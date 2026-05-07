from cProfile import label
import ipaddress
import random
import numpy as np
import pandas as pd
import time
import os
import json
from itertools import product

# ==========================================
# OPTIMAL CONFIGURATION
# ==========================================

R_VALUES = [0.5, 1.0]

WEIGHT_CONFIG = {
    "ip_weight": 0.5,
    "port_weight": 1.5,
    "protocol_weight": 2.0
}

LABEL_MAP = {
    "ACCEPT": 1,
    "DROP": 0,
}

# ✅ Target 500K per dataset
TARGET_PACKETS = {
    0.5: 500000,
    1.0: 1000000  # ให้ R=1.0 ได้เป้าหมายเยอะกว่า 2 เท่า
}

# ✅ Optimal traffic mix
TRAFFIC_DISTRIBUTION = {
    "targeted": 0.70,      # 70% nested loop
    "near_miss": 0.20,     # 20% boundary learning
    "background": 0.10     # 10% noise/robustness
}

# ✅ Max per rule
MAX_PACKETS_PER_RULE = {
    0.5: 50000,
    1.0: 50000
}

# ==========================================
# JSON Helper
# ==========================================

def save_json(data, path):
    def convert(obj):
        if isinstance(obj, (np.integer, np.int64, np.int32)):
            return int(obj)
        elif isinstance(obj, (np.floating, np.float64, np.float32)):
            return float(obj)
        elif isinstance(obj, np.ndarray):
            return obj.tolist()
        elif isinstance(obj, dict):
            return {k: convert(v) for k, v in obj.items()}
        elif isinstance(obj, list):
            return [convert(item) for item in obj]
        return obj
    
    with open(path, "w") as f:
        json.dump(convert(data), f, indent=4)

# ==========================================
# Load Rules & Firewall Simulation
# ==========================================

def load_iptables_rules(rule_file: str):
    """Load iptables rules"""
    rules = []
    with open(rule_file, "r") as f:
        for line in f:
            line = line.strip()
            if not line.startswith("-A"): 
                continue

            parts = line.split()
            rule = {
                "action": "DROP", 
                "protocol": "any", 
                "src_ip": "any", 
                "dst_ip": "any", 
                "src_port": "any", 
                "dst_port": "any"
            }
            
            i = 0
            while i < len(parts):
                if parts[i] == "-p": 
                    rule["protocol"] = parts[i+1].lower()
                    i += 2
                elif parts[i] == "-s": 
                    rule["src_ip"] = parts[i+1]
                    i += 2
                elif parts[i] == "-d": 
                    rule["dst_ip"] = parts[i+1]
                    i += 2
                elif parts[i] == "--sport": 
                    rule["src_port"] = parts[i+1]
                    i += 2
                elif parts[i] == "--dport": 
                    rule["dst_port"] = parts[i+1]
                    i += 2
                elif parts[i] == "-j": 
                    rule["action"] = parts[i+1].upper()
                    i += 2
                else: 
                    i += 1
            rules.append(rule)
    
    return rules

def match_ip(ip, rule_ip):
    if rule_ip == "any": return True
    try:
        return ipaddress.ip_address(ip) in ipaddress.ip_network(rule_ip, strict=False)
    except:
        return False

def match_port(port, rule_port):
    if rule_port == "any": return True
    if ":" in str(rule_port):
        start, end = rule_port.split(":")
        return int(start) <= port <= int(end)
    return port == int(rule_port)

def match_protocol(proto, rule_proto):
    if rule_proto == "any": return True
    return proto == rule_proto

def packet_match_rule(packet, rule):
    if not match_protocol(packet["protocol"], rule["protocol"]): return False
    if not match_ip(packet["src_ip"], rule["src_ip"]): return False
    if not match_ip(packet["dst_ip"], rule["dst_ip"]): return False
    if not match_port(packet["src_port"], rule["src_port"]): return False
    if not match_port(packet["dst_port"], rule["dst_port"]): return False
    return True

def firewall_decision(packet, rules):
    """First-match firewall logic"""
    for rule in rules:
        if packet_match_rule(packet, rule):
            return rule["action"]
    return "DROP"

# ==========================================
# Log-Controlled Sample Space
# ==========================================

def get_sample_space(rule, R, weight_config):
    """
    Generate sample space using log2 control
    """
    samples = {}
    
    # --- SRC_IP ---
    if rule["src_ip"] == "any":
        num_samples = int(R * weight_config["ip_weight"] * np.log2(2**32))
        num_samples = max(num_samples, 4)
        samples["src_ip"] = [
            str(ipaddress.ip_address(random.randint(1, 2**32 - 1)))
            for _ in range(num_samples)
        ]
    else:
        try:
            net = ipaddress.ip_network(rule["src_ip"], strict=False)
            num_hosts = net.num_addresses
            num_samples = int(R * weight_config["ip_weight"] * np.log2(max(num_hosts, 2)))
            num_samples = max(num_samples, 1)
            num_samples = min(num_samples, num_hosts)
            
            if num_hosts == 1:
                samples["src_ip"] = [str(net.network_address)]
            else:
                samples["src_ip"] = [
                    str(ipaddress.ip_address(random.randint(int(net.network_address), int(net.broadcast_address))))
                    for _ in range(num_samples)
                ]
        except:
            samples["src_ip"] = [rule["src_ip"]]
    
    # --- DST_IP ---
    if rule["dst_ip"] == "any":
        num_samples = int(R * weight_config["ip_weight"] * np.log2(2**32))
        num_samples = max(num_samples, 4)
        samples["dst_ip"] = [
            str(ipaddress.ip_address(random.randint(1, 2**32 - 1)))
            for _ in range(num_samples)
        ]
    else:
        try:
            net = ipaddress.ip_network(rule["dst_ip"], strict=False)
            num_hosts = net.num_addresses
            num_samples = int(R * weight_config["ip_weight"] * np.log2(max(num_hosts, 2)))
            num_samples = max(num_samples, 1)
            num_samples = min(num_samples, num_hosts)
            
            if num_hosts == 1:
                samples["dst_ip"] = [str(net.network_address)]
            else:
                samples["dst_ip"] = [
                    str(ipaddress.ip_address(random.randint(int(net.network_address), int(net.broadcast_address))))
                    for _ in range(num_samples)
                ]
        except:
            samples["dst_ip"] = [rule["dst_ip"]]
    
    # --- PROTOCOL ---
    if rule["protocol"] == "any":
        samples["protocol"] = ["tcp", "udp", "icmp"]
    else:
        samples["protocol"] = [rule["protocol"]]
    
    # --- SRC_PORT ---
    if rule["src_port"] == "any":
        num_samples = int(R * weight_config["port_weight"] * np.log2(65535))
        num_samples = max(num_samples, 4)
        samples["src_port"] = [random.randint(1024, 65535) for _ in range(num_samples)]
    elif ":" in str(rule["src_port"]):
        start, end = str(rule["src_port"]).split(":")
        start, end = int(start), int(end)
        num_samples = int(R * weight_config["port_weight"] * np.log2(max(end - start + 1, 2)))
        num_samples = max(num_samples, 1)
        num_samples = min(num_samples, end - start + 1)
        samples["src_port"] = [random.randint(start, end) for _ in range(num_samples)]
    else:
        samples["src_port"] = [int(rule["src_port"])]
    
    # --- DST_PORT ---
    if rule["dst_port"] == "any":
        num_samples = int(R * weight_config["port_weight"] * np.log2(65535))
        num_samples = max(num_samples, 4)
        samples["dst_port"] = [random.randint(1, 65535) for _ in range(num_samples)]
    elif ":" in str(rule["dst_port"]):
        start, end = str(rule["dst_port"]).split(":")
        start, end = int(start), int(end)
        num_samples = int(R * weight_config["port_weight"] * np.log2(max(end - start + 1, 2)))
        num_samples = max(num_samples, 1)
        num_samples = min(num_samples, end - start + 1)
        samples["dst_port"] = [random.randint(start, end) for _ in range(num_samples)]
    else:
        samples["dst_port"] = [int(rule["dst_port"])]
    
    return samples

# ==========================================
# Packet Generators
# ==========================================

def generate_nested_loop_packets(rule, R, weight_config, max_packets):
    """
    Generate packets using nested loop (via itertools.product)
    """
    space = get_sample_space(rule, R, weight_config)
    
    total_combinations = (
        len(space["src_ip"]) *
        len(space["dst_ip"]) *
        len(space["protocol"]) *
        len(space["src_port"]) *
        len(space["dst_port"])
    )
    
    # If over max, sample randomly
    if total_combinations > max_packets:
        packets = []
        for _ in range(max_packets):
            packet = {
                "src_ip": random.choice(space["src_ip"]),
                "dst_ip": random.choice(space["dst_ip"]),
                "protocol": random.choice(space["protocol"]),
                "src_port": random.choice(space["src_port"]),
                "dst_port": random.choice(space["dst_port"])
            }
            packets.append(packet)
        return packets, total_combinations
    
    # Generate all combinations
    packets = []
    
    for src_ip, dst_ip, protocol, src_port, dst_port in product(
        space["src_ip"],
        space["dst_ip"],
        space["protocol"],
        space["src_port"],
        space["dst_port"]
    ):
        packet = {
            "src_ip": src_ip,
            "dst_ip": dst_ip,
            "protocol": protocol,
            "src_port": src_port,
            "dst_port": dst_port
        }
        packets.append(packet)
    
    return packets, total_combinations

def generate_near_miss_packet(space):
    """
    Generate packet that mutates ONE field from space
    """
    packet = {
        "src_ip": random.choice(space["src_ip"]),
        "dst_ip": random.choice(space["dst_ip"]),
        "protocol": random.choice(space["protocol"]),
        "src_port": random.choice(space["src_port"]),
        "dst_port": random.choice(space["dst_port"])
    }
    
    # Mutate one random field
    field = random.choice(["src_ip", "dst_ip", "src_port", "dst_port", "protocol"])
    
    if field == "src_ip":
        packet["src_ip"] = str(ipaddress.ip_address(random.randint(1, 2**32 - 1)))
    elif field == "dst_ip":
        packet["dst_ip"] = str(ipaddress.ip_address(random.randint(1, 2**32 - 1)))
    elif field == "src_port":
        packet["src_port"] = random.randint(1024, 65535)
    elif field == "dst_port":
        packet["dst_port"] = random.randint(1, 65535)
    elif field == "protocol":
        packet["protocol"] = random.choice(["tcp", "udp", "icmp"])
    
    return packet

def generate_background_packet():
    """
    Generate completely random packet
    """
    return {
        "src_ip": str(ipaddress.ip_address(random.randint(1, 2**32 - 1))),
        "dst_ip": str(ipaddress.ip_address(random.randint(1, 2**32 - 1))),
        "protocol": random.choice(["tcp", "udp", "icmp"]),
        "src_port": random.randint(1024, 65535),
        "dst_port": random.randint(1, 65535)
    }

# ==========================================
# Main Dataset Builder (500K TARGET)
# ==========================================

def build_dataset_balanced(rule_file, R, weight_config):
    """
    🔥 Build balanced dataset: 70% Nested + 20% Near-miss + 10% Background
    Target: 500K packets total
    """
    
    rules = load_iptables_rules(rule_file)
    num_rules = len(rules)
    max_per_rule = MAX_PACKETS_PER_RULE[R]
    
    # Calculate targets
    current_target = TARGET_PACKETS[R] # <--- ดึงเป้าหมายตามค่า R
    
    targeted_target = int(current_target * TRAFFIC_DISTRIBUTION["targeted"])
    near_miss_target = int(current_target * TRAFFIC_DISTRIBUTION["near_miss"])
    background_target = current_target - targeted_target - near_miss_target
    
    print(f"\n   📊 R={R} | {num_rules} rules | Target: {TARGET_PACKETS} packets")
    print(f"      • Nested loop:  {targeted_target:,} (70%)")
    print(f"      • Near-miss:    {near_miss_target:,} (20%)")
    print(f"      • Background:   {background_target:,} (10%)")
    print(f"      • Max per rule: {max_per_rule:,}")
    
    all_packets = []
    total_theoretical = 0
    
    # ============================================
    # 1. Nested Loop Traffic (70%)
    # ============================================
    print(f"\n      [1/3] Generating nested loop traffic...")
    targeted_packets = []
    
    for i, rule in enumerate(rules, 1):
        packets, theoretical = generate_nested_loop_packets(rule, R, weight_config, max_per_rule)
        total_theoretical += theoretical
        
        # ✅ FIX: Label packets correctly (เรียกครั้งเดียวพอ)
        for pkt in packets:
            action = firewall_decision(pkt, rules)
            pkt["label"] = LABEL_MAP.get(action, 0)
        
        targeted_packets.extend(packets)
        
        if i % 10 == 0 or i == num_rules:
            print(f"         Rule {i}/{num_rules}: {len(targeted_packets):,} packets", end='\r')
    
    print(f"\n         Generated: {len(targeted_packets):,} packets")
    
    # Adjust to target
    if len(targeted_packets) > targeted_target:
        print(f"         ⬇️  Sampling down to {targeted_target:,}")
        targeted_packets = random.sample(targeted_packets, targeted_target)
    elif len(targeted_packets) < targeted_target:
        print(f"         ⬆️  Upsampling to {targeted_target:,}")
        deficit = targeted_target - len(targeted_packets)
        targeted_packets.extend(random.choices(targeted_packets, k=deficit))
    
    all_packets.extend(targeted_packets)
    print(f"         ✓ Final: {len(targeted_packets):,}")
    
    # ============================================
    # 2. Near-Miss Traffic (20%)
    # ============================================
    print(f"      [2/3] Generating near-miss traffic ({near_miss_target:,})...")
    
    near_miss_count = 0
    for i in range(near_miss_target):
        rule = random.choice(rules)
        space = get_sample_space(rule, R, weight_config)
        
        # ✅ FIX: Generate packet correctly
        pkt = generate_near_miss_packet(space)
        action = firewall_decision(pkt, rules)
        pkt["label"] = LABEL_MAP.get(action, 0)
        
        all_packets.append(pkt)
        near_miss_count += 1
        
        if (i+1) % 25000 == 0:
            print(f"         Progress: {i+1:,}/{near_miss_target:,}", end='\r')
    
    print(f"\n         ✓ Final: {near_miss_count:,}")
    
    # ============================================
    # 3. Background Traffic (10%) - แก้ bug
    # ============================================
    print(f"      [3/3] Generating background traffic ({background_target:,})...")

    background_count = 0
    for i in range(background_target):
        # ✅ FIX: สร้าง packet ก่อน!
        pkt = generate_background_packet()
        action = firewall_decision(pkt, rules)
        pkt["label"] = LABEL_MAP.get(action, 0)
    
        all_packets.append(pkt)
        background_count += 1
    
        if (i+1) % 25000 == 0:
            print(f"         Progress: {i+1:,}/{background_target:,}", end='\r')

    print(f"\n         ✓ Final: {background_count:,}")

    
    # ============================================
    # Finalize
    # ============================================
    print(f"\n      📊 Total packets: {len(all_packets):,}")
    print(f"         • Nested:    {len(targeted_packets):,} ({len(targeted_packets)/len(all_packets)*100:.1f}%)")
    print(f"         • Near-miss: {near_miss_count:,} ({near_miss_count/len(all_packets)*100:.1f}%)")
    print(f"         • Background: {background_count:,} ({background_count/len(all_packets)*100:.1f}%)")
    
    # Shuffle
    df = pd.DataFrame(all_packets)
    df = df.sample(frac=1, random_state=42).reset_index(drop=True)
    
    stats = {
        "total_packets": len(df),
        "targeted": len(targeted_packets),
        "near_miss": near_miss_count,
        "background": background_count,
        "theoretical_combinations": total_theoretical,
        "coverage_percent": (len(targeted_packets) / total_theoretical * 100) if total_theoretical > 0 else 100
    }
    
    return df, stats

# ==========================================
# Feature Processing
# ==========================================

def ip_to_int(ip_str):
    try:
        return int(ipaddress.IPv4Address(ip_str))
    except:
        return 0

def preprocess_with_log2(df):
    # ใช้ np.ceil() เพื่อปัดขึ้น แล้วแปลงเป็น int
    df["src_ip"] = df["src_ip"].apply(ip_to_int).apply(lambda x: int(np.ceil(np.log2(max(x, 1)))))
    df["dst_ip"] = df["dst_ip"].apply(ip_to_int).apply(lambda x: int(np.ceil(np.log2(max(x, 1)))))
    
    df["src_port"] = df["src_port"].apply(lambda x: int(np.ceil(np.log2(max(x, 1)))))
    df["dst_port"] = df["dst_port"].apply(lambda x: int(np.ceil(np.log2(max(x, 1)))))
    
    proto_map = {"tcp": 6, "udp": 17, "icmp": 1}
    df["protocol"] = df["protocol"].map(proto_map).fillna(0).astype(int)
    
    return df[["src_ip", "dst_ip", "src_port", "dst_port", "protocol", "label"]]

# ==========================================
# Quick ML Evaluation
# ==========================================

def quick_evaluate(df):
    """Quick evaluation using Random Forest"""
    from sklearn.ensemble import RandomForestClassifier
    from sklearn.model_selection import train_test_split
    from sklearn.metrics import accuracy_score
    import warnings
    warnings.filterwarnings('ignore')
    
    # Sample for speed
    if len(df) > 50000:
        df = df.sample(n=50000, random_state=42)
    
    X = df.drop("label", axis=1).values
    y = df["label"].values
    
    unique_labels = np.unique(y)
    
    if len(unique_labels) < 2:
        print(f"      ⚠️  Only {len(unique_labels)} class(es)")
        return 0.0, 0.0
    
    try:
        X_train, X_test, y_train, y_test = train_test_split(
            X, y, test_size=0.2, random_state=42, stratify=y
        )
    except:
        X_train, X_test, y_train, y_test = train_test_split(
            X, y, test_size=0.2, random_state=42
        )
    
    clf = RandomForestClassifier(
        n_estimators=30,
        max_depth=8,
        random_state=42,
        n_jobs=-1,
        verbose=0
    )
    
    try:
        start = time.time()
        clf.fit(X_train, y_train)
        train_time = time.time() - start
        
        y_pred = clf.predict(X_test)
        accuracy = accuracy_score(y_test, y_pred)
        
        return float(accuracy), float(train_time)
    except:
        return 0.0, 0.0

# ==========================================
# Main Execution
# ==========================================

if __name__ == "__main__":
    
    # ✅ 3 datasets × 2 ratios = 6 files
    DATASETS = [
        ("rules/firewall_rules10_final.txt", "dataset10_final"),
        ("rules/firewall_rules50_final.txt", "dataset50_final"),
        ("rules/firewall_rules100_final.txt", "dataset100_final"),
    ]
    
    output_dir = "datasets_final3/"
    os.makedirs(output_dir, exist_ok=True)
    
    print("="*70)
    print("🔥 BALANCED NESTED LOOP GENERATOR (500K TARGET)")
    print("="*70)
    print(f"Target: {TARGET_PACKETS} packets per dataset")
    print(f"Traffic mix: {TRAFFIC_DISTRIBUTION}")
    print(f"R values: {R_VALUES}")
    print(f"Output: {len(DATASETS) * len(R_VALUES)} CSV files")
    print("="*70)
    
    all_results = {}
    overall_start = time.time()
    
    for rule_file, dataset_name in DATASETS:
        print(f"\n{'#'*70}")
        print(f"# {dataset_name.upper()}")
        print(f"{'#'*70}")
        
        if not os.path.exists(rule_file):
            print(f"⚠️  File not found: {rule_file}")
            continue
        
        dataset_results = {}
        
        for R in R_VALUES:
            print(f"\n   🔧 Ratio R = {R}")
    
            start = time.time()
    
            # Build dataset
            df_raw, stats = build_dataset_balanced(rule_file, R, WEIGHT_CONFIG)
    
            # ✅ FIX: บันทึก RAW data ก่อน preprocess!
            raw_output_path = f"{output_dir}{dataset_name}_{R}_raw.csv"
            print(f"      💾 Saving RAW data to {raw_output_path}...")
            df_raw.to_csv(raw_output_path, index=False)
    
            # Preprocess
            print(f"      🔧 Processing features (log2 encoding)...")
            df_processed = preprocess_with_log2(df_raw.copy())
    
            # Evaluate (ใช้ processed data)
            print(f"      📊 Evaluating...")
            accuracy, train_time = quick_evaluate(df_processed)
    
            elapsed = time.time() - start
    
            # ✅ Save processed data (สำหรับ training)
            processed_output_path = f"{output_dir}{dataset_name}_{R}_processed.csv"
            print(f"      💾 Saving PROCESSED data to {processed_output_path}...")
            df_processed.to_csv(processed_output_path, index=False)
    
            # Store results
            result = {
                "R": float(R),
                "packets": len(df_processed),
                "targeted": stats["targeted"],
                "near_miss": stats["near_miss"],
                "background": stats["background"],
                "theoretical_combinations": stats["theoretical_combinations"],
                "coverage": stats["coverage_percent"],
                "generation_time": float(elapsed),
                "accuracy": float(accuracy),
                "train_time": float(train_time),
                "label_distribution": {
                    int(k): int(v) for k, v in df_processed["label"].value_counts().to_dict().items()
                }
            }

            dataset_results[R] = result
    
            print(f"\n      ✅ Saved:")
            print(f"         📄 RAW:       {raw_output_path}")
            print(f"         📄 PROCESSED: {processed_output_path}")
            print(f"      📊 Packets: {len(df_processed):,}")
            print(f"      📈 Coverage: {stats['coverage_percent']:.2f}%")
            print(f"      🎯 Quick Accuracy: {accuracy*100:.2f}%")
            print(f"      ⏱️  Time: {elapsed:.1f}s")
            print(f"      📋 Labels: {result['label_distribution']}")
        
        all_results[dataset_name] = dataset_results
    
    total_time = time.time() - overall_start
    
    # ==========================================
    # Final Summary
    # ==========================================
    
    print("\n\n" + "="*70)
    print("📊 FINAL SUMMARY")
    print("="*70)
    
    best_ratios = {}
    
    for dataset_name, results in all_results.items():
        print(f"\n{dataset_name.upper()}:")
        print(f"{'Ratio':<8} {'Packets':<12} {'Coverage':<12} {'Accuracy':<12} {'Time':<10}")
        print("-"*70)
        
        best_r = None
        best_score = -1
        
        for R in sorted(results.keys()):
            result = results[R]
            
            # Calculate score
            if result['accuracy'] > 0:
                score = result['accuracy'] * result['coverage'] / (result['generation_time'] + 1)
            else:
                score = result['coverage'] / (result['generation_time'] + 1)
            
            marker = ""
            if score > best_score:
                best_score = score
                best_r = R
                marker = "🥇"
            
            print(f"{marker} {R:<6.1f} {result['packets']:<12,} {result['coverage']:<12.1f}% {result['accuracy']*100:<12.2f}% {result['generation_time']:<10.1f}s")
        
        if best_r is None:
            best_r = 0.5
        
        best_ratios[dataset_name] = best_r
        
        best_result = results[best_r]
        print(f"\n   ✅ Best Ratio: {best_r}")
        print(f"      • Accuracy: {best_result['accuracy']*100:.2f}%")
        print(f"      • Packets: {best_result['packets']:,}")
        print(f"      • Time: {best_result['generation_time']:.1f}s")
    
    # Recommendations
    print("\n" + "="*70)
    print("🏆 RECOMMENDATIONS")
    print("="*70)
    
    for dataset_name, best_r in best_ratios.items():
        result = all_results[dataset_name][best_r]
        
        warning = ""
        if result['accuracy'] < 0.9:
            warning = " ⚠️  Consider checking data"
        
        print(f"\n  {dataset_name}:")
        print(f"    • Use R = {best_r}{warning}")
        print(f"    • Accuracy: {result['accuracy']*100:.2f}%")
        print(f"    • Composition: {result['targeted']:,} nested + {result['near_miss']:,} near-miss + {result['background']:,} background")
    
    # Check consistency
    ratios_used = list(best_ratios.values())
    if len(set(ratios_used)) == 1:
        print(f"\n  💡 Consistent choice: R = {ratios_used[0]} optimal for all datasets")
    else:
        print(f"\n  💡 Optimal R varies by dataset size")
    
    # Diagnostic info
    print("\n" + "="*70)
    print("🔍 LABEL DISTRIBUTION")
    print("="*70)
    
    for dataset_name, results in all_results.items():
        print(f"\n{dataset_name}:")
        for R, result in results.items():
            label_dist = result['label_distribution']
            num_classes = len(label_dist)
            print(f"  R={R}: {num_classes} classes → {label_dist}")
    
    # Time summary
    print(f"\n⏱️  Total generation time: {total_time/60:.1f} minutes")
    print(f"📁 Output directory: {output_dir}")
    print(f"📄 Files generated: {len(DATASETS) * len(R_VALUES)}")
    
    # Save report
    summary = {
        "configuration": {
            "method": "Balanced (Nested + Near-miss + Background)",
            "target_packets": TARGET_PACKETS,
            "traffic_distribution": TRAFFIC_DISTRIBUTION,
            "r_values": R_VALUES,
            "weight_config": WEIGHT_CONFIG,
            "max_packets_per_rule": MAX_PACKETS_PER_RULE
        },
        "datasets": list(all_results.keys()),
        "results": all_results,
        "best_ratios": best_ratios,
        "total_time_minutes": float(total_time / 60)
    }
    
    save_json(summary, f"{output_dir}comparison_report.json")
    
    print(f"\n✅ Comparison report: {output_dir}comparison_report.json")
    
    # List files
    print("\n" + "="*70)
    print("✨ GENERATION COMPLETE!")
    print("="*70)
    print("\nOutput files (500K packets each):")
    for dataset_name in all_results.keys():
        for R in R_VALUES:
            filename = f"{dataset_name}_{R}.csv"
            print(f"  • {output_dir}{filename}")
    
    print(f"\nReady for Neural Network training! 🚀")
    print("="*70)
