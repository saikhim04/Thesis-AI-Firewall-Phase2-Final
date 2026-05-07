"""
extract_decision_tree.py
แปลง trained NN → Decision Tree → eBPF C code
"""

import os
import sys
import torch
import numpy as np
import pandas as pd
from sklearn.tree import DecisionTreeClassifier
from sklearn.preprocessing import StandardScaler

from eBPF import MODEL_NAME_MAP

# ==========================================
# Helper Functions
# ==========================================

def get_dataset_path(model_name):
    """แปลง model_name → dataset path"""
    parts = model_name.split('_')
    dataset_num = parts[0]
    ratio = parts[1].replace('R', '')
    return f"datasets_final2/{dataset_num}_final_{ratio}.csv"

# ==========================================
# Data Loading
# ==========================================

def extract_nn_predictions(model_path, dataset_path, n_samples=50000):
    """โหลด dataset"""
    print(f"Loading dataset: {dataset_path}")
    df = pd.read_csv(dataset_path)
    
    print(f"   Total samples: {len(df):,}")
    
    if len(df) > n_samples:
        print(f"   Sampling down to {n_samples:,} samples...")
        df = df.sample(n=n_samples, random_state=42)
    
    X = df.drop('label', axis=1).values
    y = df['label'].values
    
    unique, counts = np.unique(y, return_counts=True)
    print(f"   Shape: X={X.shape}, y={y.shape}")
    print(f"   Labels: {dict(zip(unique, counts))}")
    
    print(f"   Normalizing...")
    scaler = StandardScaler()
    X_scaled = scaler.fit_transform(X)
    
    return X, y, scaler

# ==========================================
# Decision Tree Training
# ==========================================

def train_decision_tree(X, y, max_depth=10):
    """Train decision tree"""
    print(f"\n🌳 Training Decision Tree (max_depth={max_depth})...")
    
    clf = DecisionTreeClassifier(
        class_weight='balanced',
        max_depth=max_depth,
        min_samples_split=100,
        min_samples_leaf=50,
        random_state=42
    )
    
    clf.fit(X, y)
    
    accuracy = clf.score(X, y)
    print(f"   Accuracy: {accuracy*100:.2f}%")
    print(f"   Depth: {clf.get_depth()}")
    print(f"   Leaves: {clf.get_n_leaves()}")
    
    return clf, accuracy

# ==========================================
# eBPF C Code Generation
# ==========================================

def generate_ebpf_code(clf, scaler, feature_names, output_path):
    """Generate eBPF code"""
    print(f"\n🔧 Generating eBPF C code...")
    
    tree = clf.tree_
    
    c_code = """
struct ethhdr {
    unsigned char   h_dest[6];
    unsigned char   h_source[6];
    unsigned short  h_proto;
} __attribute__((packed));

struct iphdr {
    unsigned char    ihl:4, version:4;
    unsigned char    tos;
    unsigned short   tot_len, id, frag_off;
    unsigned char    ttl, protocol;
    unsigned short   check;
    unsigned int     saddr, daddr;
} __attribute__((packed));

struct tcphdr {
    unsigned short source, dest;
    unsigned int seq, ack_seq;
    unsigned short res1:4, doff:4, fin:1, syn:1, rst:1, psh:1, ack:1, urg:1, res2:2;
    unsigned short window, check, urg_ptr;
} __attribute__((packed));

struct udphdr {
    unsigned short source, dest, len, check;
} __attribute__((packed));

#define ETH_P_IP 0x0800
#define IPPROTO_TCP 6
#define IPPROTO_UDP 17

struct packet_event {
    u32 src_ip, dst_ip;
    u16 src_port, dst_port;
    u8 protocol, action;
};

BPF_PERF_OUTPUT(events);
BPF_HASH(stats, u32, u64);

#define STAT_TOTAL 0
#define STAT_DROP 1
#define STAT_PASS 2

static inline void update_stats(u32 key) {
    u64 *val = stats.lookup(&key);
    if (val) {
        (*val)++;
    } else {
        u64 init_val = 1;
        stats.update(&key, &init_val);
    }
}

static inline int fast_ceil_log2(unsigned int v) {
    if (v <= 1) return 0;
    return 32 - __builtin_clz(v - 1);
}

static inline int classify_packet(u32 src_ip, u32 dst_ip, u16 src_port, u16 dst_port, u8 protocol) {
    int f0 = fast_ceil_log2(src_ip);
    int f1 = fast_ceil_log2(dst_ip);
    int f2 = fast_ceil_log2(src_port);
    int f3 = fast_ceil_log2(dst_port);
    int f4 = (int)protocol;
"""
    
    # Decision tree
    def recurse(node, indent=1):
        ind = "    " * indent
        if tree.feature[node] == -2:
            max_class = np.argmax(tree.value[node][0])
            return f"{ind}return {max_class};\n"
        
        feat = tree.feature[node]
        thresh = int(tree.threshold[node])
        left = tree.children_left[node]
        right = tree.children_right[node]
        
        code = f"{ind}if (f{feat} <= {thresh}) {{\n"
        code += recurse(left, indent+1)
        code += f"{ind}}} else {{\n"
        code += recurse(right, indent+1)
        code += f"{ind}}}\n"
        return code
    
    c_code += recurse(0)
    c_code += "}\n\n"
    
    c_code += """
int xdp_firewall_prog(struct xdp_md *ctx) {
    void *data_end = (void *)(long)ctx->data_end;
    void *data = (void *)(long)ctx->data;
    
    struct ethhdr *eth = data;
    if ((void *)(eth + 1) > data_end) return XDP_PASS;
    if (eth->h_proto != bpf_htons(ETH_P_IP)) return XDP_PASS;
    
    struct iphdr *ip = (void *)(eth + 1);
    if ((void *)(ip + 1) > data_end) return XDP_PASS;
    
    u32 src_ip = bpf_ntohl(ip->saddr);
    u32 dst_ip = bpf_ntohl(ip->daddr);
    u8 protocol = ip->protocol;
    u16 src_port = 0, dst_port = 0;
    
    void *l4 = (void *)ip + (ip->ihl * 4);
    
    if (protocol == IPPROTO_TCP) {
        struct tcphdr *tcp = l4;
        if ((void *)(tcp + 1) > data_end) return XDP_PASS;
        src_port = bpf_ntohs(tcp->source);
        dst_port = bpf_ntohs(tcp->dest);
    } else if (protocol == IPPROTO_UDP) {
        struct udphdr *udp = l4;
        if ((void *)(udp + 1) > data_end) return XDP_PASS;
        src_port = bpf_ntohs(udp->source);
        dst_port = bpf_ntohs(udp->dest);
    }
    
    int action = classify_packet(src_ip, dst_ip, src_port, dst_port, protocol);
    
    u32 key = STAT_TOTAL;
    update_stats(key);
    key = (action == 0) ? STAT_DROP : STAT_PASS;
    update_stats(key);
    
    struct packet_event evt = {src_ip, dst_ip, src_port, dst_port, protocol, (u8)action};
    events.perf_submit(ctx, &evt, sizeof(evt));
    
    return (action == 1) ? XDP_PASS : XDP_DROP;
}
"""
    
    with open(output_path, 'w') as f:
        f.write(c_code)
    
    print(f"   ✅ {output_path} (depth={clf.get_depth()}, leaves={clf.get_n_leaves()})")
    return output_path

# ==========================================
# Main Extractor
# ==========================================

def extract_for_ebpf(model_name, max_depth=8):
    """Convert NN → Decision Tree → eBPF"""
    
    print("="*70)
    print(f"🔄 Converting {model_name}")
    print("="*70)
    
    model_path = f"models_final/{model_name}_best.pth"
    dataset_path = get_dataset_path(model_name)
    output_path = MODEL_NAME_MAP.get(model_name, f"ebpf/ai_firewall_{model_name}.c")
    
    print(f"NN Model:  {model_path}")
    print(f"Dataset:   {dataset_path}")
    print(f"Output:    {output_path}")
    
    if not os.path.exists(model_path):
        raise FileNotFoundError(f"Model not found: {model_path}")
    if not os.path.exists(dataset_path):
        raise FileNotFoundError(f"Dataset not found: {dataset_path}")
    
    X, y, scaler = extract_nn_predictions(model_path, dataset_path)
    clf, accuracy = train_decision_tree(X, y, max_depth=max_depth)
    
    feature_names = ["src_ip", "dst_ip", "src_port", "dst_port", "protocol"]
    os.makedirs("ebpf", exist_ok=True)
    generate_ebpf_code(clf, scaler, feature_names, output_path)
    
    print(f"\n✅ Done: Accuracy={accuracy*100:.2f}%, Depth={clf.get_depth()}, Leaves={clf.get_n_leaves()}\n")
    
    return output_path

# ==========================================
# Main
# ==========================================

if __name__ == "__main__":
    print("="*70)
    print("🔥 NN → eBPF Decision Tree Converter")
    print("="*70)
    
    models_to_convert = [
        "dataset10_R0.5", "dataset10_R1.0",
        "dataset50_R0.5", "dataset50_R1.0",
        "dataset100_R0.5", "dataset100_R1.0",
    ]
    
    print("\n🔍 Checking required files...")
    
    missing_files = []
    for model_name in models_to_convert:
        model_path = f"models_final/{model_name}_best.pth"
        dataset_path = get_dataset_path(model_name)
        
        print(f"\n  Checking: {model_name}")
        
        if not os.path.exists(model_path):
            print(f"    ❌ Model not found: {model_path}")
            missing_files.append(model_path)
        else:
            print(f"    ✅ Model found")
            
        if not os.path.exists(dataset_path):
            print(f"    ❌ Dataset not found: {dataset_path}")
            missing_files.append(dataset_path)
        else:
            print(f"    ✅ Dataset found")
    
    if missing_files:
        print(f"\n❌ Missing {len(missing_files)} file(s)")
        sys.exit(1)
    
    print("\n✅ All files found. Starting conversion...\n")
    
    results = []
    
    for model_name in models_to_convert:
        try:
            output_path = extract_for_ebpf(model_name, max_depth=8)
            results.append({
                "model": model_name,
                "status": "✅ Success",
                "output": output_path
            })
        except Exception as e:
            print(f"\n❌ Error: {e}\n")
            results.append({
                "model": model_name,
                "status": f"❌ Failed",
                "output": None
            })
    
    print("\n" + "="*70)
    print("📊 SUMMARY")
    print("="*70)
    
    for r in results:
        print(f"{r['status']:<15} {r['model']:<25} → {r['output']}")
    
    success_count = sum(1 for r in results if "Success" in r['status'])
    print(f"\n✅ Success: {success_count}/{len(results)}")
    print("="*70)
