"""
test_ebpf_vs_iptables.py
เทียบ decisions ระหว่าง eBPF AI model กับ iptables rules
"""

import ipaddress
import random
import numpy as np
import pandas as pd
from sklearn.metrics import confusion_matrix, classification_report, accuracy_score
import subprocess
import json

# ==========================================
# Configuration
# ==========================================

TEST_CONFIG = {
    "iptables_rules": "firewall_rules10_final.txt",
    "ebpf_model_csv": "datasets_final2/dataset10_final_0.5.csv",  # ใช้ dataset เดียวกัน
    "test_packets": 10000,  # จำนวน packets ที่จะ test
    "output_report": "validation_report.json"
}

LABEL_MAP = {
    "ACCEPT": 1,
    "DROP": 0,
    "NFQUEUE": 2
}

# ==========================================
# 1. Load iptables Rules
# ==========================================

def load_iptables_rules(rule_file: str):
    """Load rules for simulation"""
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

def iptables_decision(packet, rules):
    """Simulate iptables first-match logic"""
    for rule in rules:
        if packet_match_rule(packet, rule):
            return rule["action"]
    return "DROP"

# ==========================================
# 2. Load eBPF Model Predictions
# ==========================================

def load_ebpf_predictions(model_csv):
    """
    Load eBPF model predictions from CSV
    (ในทางปฏิบัติ eBPF จะ predict real-time แต่เราใช้ CSV เปรียบเทียบ)
    """
    df = pd.read_csv(model_csv)
    
    # Sample for testing
    if len(df) > TEST_CONFIG["test_packets"]:
        df = df.sample(n=TEST_CONFIG["test_packets"], random_state=42)
    
    return df

def ip_log_to_int(log_val):
    """แปลง log2 value กลับเป็น IP integer (approximate)"""
    return int(2 ** log_val)

def reconstruct_packet(row):
    """
    Reconstruct packet from log2-transformed values
    (approximate)
    """
    try:
        src_ip_int = ip_log_to_int(row['src_ip'])
        dst_ip_int = ip_log_to_int(row['dst_ip'])
        
        packet = {
            "src_ip": str(ipaddress.ip_address(min(src_ip_int, 2**32-1))),
            "dst_ip": str(ipaddress.ip_address(min(dst_ip_int, 2**32-1))),
            "protocol": {6: "tcp", 17: "udp", 1: "icmp"}.get(row['protocol'], "tcp"),
            "src_port": int(2 ** row['src_port']),
            "dst_port": int(2 ** row['dst_port'])
        }
    except:
        # Fallback
        packet = {
            "src_ip": "192.168.1.100",
            "dst_ip": "192.168.1.200",
            "protocol": "tcp",
            "src_port": 50000,
            "dst_port": 80
        }
    
    return packet

# ==========================================
# 3. Compare Decisions
# ==========================================

def compare_ebpf_vs_iptables(ebpf_csv, iptables_rules_file):
    """
    Compare eBPF model predictions vs iptables decisions
    """
    
    print("="*70)
    print("🧪 VALIDATION TEST: eBPF AI vs iptables")
    print("="*70)
    print(f"iptables rules: {iptables_rules_file}")
    print(f"eBPF model:     {ebpf_csv}")
    print(f"Test packets:   {TEST_CONFIG['test_packets']:,}")
    print("="*70)
    
    # Load
    rules = load_iptables_rules(iptables_rules_file)
    df = load_ebpf_predictions(ebpf_csv)
    
    print(f"\n✓ Loaded {len(rules)} iptables rules")
    print(f"✓ Loaded {len(df)} test packets from eBPF CSV")
    
    # Compare
    matches = 0
    mismatches = 0
    
    iptables_labels = []
    ebpf_labels = []
    
    mismatch_examples = []
    
    print(f"\n🔍 Comparing decisions...")
    
    for idx, row in df.iterrows():
        # Reconstruct packet
        packet = reconstruct_packet(row)
        
        # iptables decision
        ipt_action = iptables_decision(packet, rules)
        ipt_label = LABEL_MAP.get(ipt_action, 0)
        
        # eBPF decision (from CSV label)
        ebpf_label = int(row['label'])
        
        iptables_labels.append(ipt_label)
        ebpf_labels.append(ebpf_label)
        
        if ipt_label == ebpf_label:
            matches += 1
        else:
            mismatches += 1
            if len(mismatch_examples) < 5:  # เก็บแค่ 5 ตัวอย่าง
                mismatch_examples.append({
                    "packet": packet,
                    "iptables": ipt_action,
                    "ebpf": {0: "DROP", 1: "ACCEPT", 2: "NFQUEUE"}.get(ebpf_label, "UNKNOWN")
                })
        
        if (idx+1) % 1000 == 0:
            print(f"   Progress: {idx+1:,}/{len(df):,}", end='\r')
    
    print(f"\n\n✅ Comparison complete!")
    
    # Calculate metrics
    accuracy = accuracy_score(iptables_labels, ebpf_labels)
    
    # Confusion matrix
    cm = confusion_matrix(iptables_labels, ebpf_labels)
    
    # Results
    print("\n" + "="*70)
    print("📊 VALIDATION RESULTS")
    print("="*70)
    print(f"Total packets:    {len(df):,}")
    print(f"✅ Matches:       {matches:,} ({matches/len(df)*100:.2f}%)")
    print(f"❌ Mismatches:    {mismatches:,} ({mismatches/len(df)*100:.2f}%)")
    print(f"\n🎯 Agreement Rate: {accuracy*100:.2f}%")
    
    # Confusion Matrix
    print("\n📈 Confusion Matrix:")
    print("                eBPF Prediction")
    print("                DROP    ACCEPT")
    print(f"iptables DROP   {cm[0,0]:<8} {cm[0,1]:<8}")
    print(f"         ACCEPT {cm[1,0]:<8} {cm[1,1]:<8}")
    
    # Classification Report
    print("\n📋 Classification Report:")
    print(classification_report(
        iptables_labels, 
        ebpf_labels,
        target_names=['DROP', 'ACCEPT'],
        digits=4
    ))
    
    # Mismatch Examples
    if mismatch_examples:
        print("\n⚠️  Mismatch Examples (first 5):")
        for i, ex in enumerate(mismatch_examples, 1):
            pkt = ex['packet']
            print(f"\n   Example {i}:")
            print(f"      Packet: {pkt['protocol']} {pkt['src_ip']}:{pkt['src_port']} → {pkt['dst_ip']}:{pkt['dst_port']}")
            print(f"      iptables: {ex['iptables']}")
            print(f"      eBPF:     {ex['ebpf']}")
    
    # Save report
    report = {
        "test_config": TEST_CONFIG,
        "total_packets": len(df),
        "matches": int(matches),
        "mismatches": int(mismatches),
        "agreement_rate": float(accuracy),
        "confusion_matrix": cm.tolist(),
        "mismatch_examples": mismatch_examples[:10]
    }
    
    with open(TEST_CONFIG["output_report"], 'w') as f:
        json.dump(report, f, indent=4)
    
    print(f"\n✅ Report saved: {TEST_CONFIG['output_report']}")
    
    print("\n" + "="*70)
    
    if accuracy >= 0.95:
        print("✅ VALIDATION PASSED (≥95% agreement)")
    elif accuracy >= 0.90:
        print("⚠️  VALIDATION ACCEPTABLE (≥90% agreement)")
    else:
        print("❌ VALIDATION FAILED (<90% agreement)")
    
    print("="*70)
    
    return accuracy, cm

# ==========================================
# 4. Generate Fresh Test Packets
# ==========================================

def generate_test_packets_from_rules(rules_file, n_packets=10000):
    """
    Generate test packets จาก rules
    เพื่อเทียบ eBPF vs iptables
    """
    
    rules = load_iptables_rules(rules_file)
    
    print(f"\n🔧 Generating {n_packets:,} test packets from {len(rules)} rules...")
    
    test_packets = []
    
    # Generate packets that should match various rules
    for _ in range(n_packets):
        rule = random.choice(rules)
        
        # Generate packet matching this rule
        def pick_ip(cidr):
            if cidr == "any":
                return str(ipaddress.ip_address(random.randint(1, 2**32 - 1)))
            try:
                net = ipaddress.ip_network(cidr, strict=False)
                return str(ipaddress.ip_address(random.randint(int(net.network_address), int(net.broadcast_address))))
            except:
                return "192.168.1.100"
        
        def pick_port(port_rule):
            if port_rule == "any":
                return random.randint(1, 65535)
            if ":" in str(port_rule):
                start, end = str(port_rule).split(":")
                return random.randint(int(start), int(end))
            return int(port_rule)
        
        proto = rule["protocol"] if rule["protocol"] != "any" else random.choice(["tcp", "udp", "icmp"])
        
        packet = {
            "src_ip": pick_ip(rule["src_ip"]),
            "dst_ip": pick_ip(rule["dst_ip"]),
            "protocol": proto,
            "src_port": pick_port(rule["src_port"]),
            "dst_port": pick_port(rule["dst_port"])
        }
        
        # Get iptables decision
        action = iptables_decision(packet, rules)
        packet["iptables_label"] = LABEL_MAP.get(action, 0)
        
        test_packets.append(packet)
    
    df = pd.DataFrame(test_packets)
    
    print(f"✓ Generated {len(df):,} test packets")
    print(f"  Label distribution: {df['iptables_label'].value_counts().to_dict()}")
    
    return df

# ==========================================
# 5. Test with ML Model (Simulating eBPF)
# ==========================================

def test_with_ml_model(test_df, model_csv):
    """
    ใช้ ML model (จาก dataset CSV) predict test packets
    เปรียบเสมือน eBPF model
    """
    
    print(f"\n🤖 Loading eBPF model (from training dataset)...")
    
    # Load trained dataset เพื่อ train quick model
    train_df = pd.read_csv(model_csv)
    
    if len(train_df) > 100000:
        train_df = train_df.sample(n=100000, random_state=42)
    
    X_train = train_df.drop('label', axis=1).values
    y_train = train_df['label'].values
    
    # Train Decision Tree (simulate eBPF model)
    from sklearn.tree import DecisionTreeClassifier
    
    clf = DecisionTreeClassifier(max_depth=10, random_state=42)
    clf.fit(X_train, y_train)
    
    print(f"✓ Model loaded (DT depth={clf.get_depth()}, leaves={clf.get_n_leaves()})")
    
    # Transform test packets
    def ip_to_int(ip_str):
        try:
            return int(ipaddress.IPv4Address(ip_str))
        except:
            return 0
    
    test_df['src_ip_log'] = test_df['src_ip'].apply(ip_to_int).apply(lambda x: np.log2(max(x, 1)))
    test_df['dst_ip_log'] = test_df['dst_ip'].apply(ip_to_int).apply(lambda x: np.log2(max(x, 1)))
    test_df['src_port_log'] = test_df['src_port'].apply(lambda x: np.log2(max(x, 1)))
    test_df['dst_port_log'] = test_df['dst_port'].apply(lambda x: np.log2(max(x, 1)))
    
    proto_map = {"tcp": 6, "udp": 17, "icmp": 1}
    test_df['protocol_int'] = test_df['protocol'].map(proto_map).fillna(0).astype(int)
    
    # Predict
    X_test = test_df[['src_ip_log', 'dst_ip_log', 'src_port_log', 'dst_port_log', 'protocol_int']].values
    
    print(f"\n🔮 Predicting with eBPF model...")
    ebpf_predictions = clf.predict(X_test)
    
    test_df['ebpf_label'] = ebpf_predictions
    
    return test_df

# ==========================================
# 6. Main Test Function
# ==========================================

def run_validation_test():
    """
    Main validation test
    """
    
    print("="*70)
    print("🔥 eBPF AI vs iptables VALIDATION TEST")
    print("="*70)
    
    # Step 1: Generate test packets
    test_df = generate_test_packets_from_rules(
        TEST_CONFIG["iptables_rules"],
        TEST_CONFIG["test_packets"]
    )
    
    # Step 2: Get eBPF predictions
    test_df = test_with_ml_model(test_df, TEST_CONFIG["ebpf_model_csv"])
    
    # Step 3: Compare
    iptables_labels = test_df['iptables_label'].values
    ebpf_labels = test_df['ebpf_label'].values
    
    accuracy = accuracy_score(iptables_labels, ebpf_labels)
    cm = confusion_matrix(iptables_labels, ebpf_labels)
    
    matches = (iptables_labels == ebpf_labels).sum()
    mismatches = (iptables_labels != ebpf_labels).sum()
    
    # Results
    print("\n" + "="*70)
    print("📊 VALIDATION RESULTS")
    print("="*70)
    print(f"Total packets:    {len(test_df):,}")
    print(f"✅ Matches:       {matches:,} ({matches/len(test_df)*100:.2f}%)")
    print(f"❌ Mismatches:    {mismatches:,} ({mismatches/len(test_df)*100:.2f}%)")
    print(f"\n🎯 Agreement Rate: {accuracy*100:.2f}%")
    
    # Confusion Matrix
    print("\n📈 Confusion Matrix:")
    print("                eBPF AI Prediction")
    print("                DROP    ACCEPT")
    print(f"iptables DROP   {cm[0,0]:<8} {cm[0,1]:<8}")
    print(f"         ACCEPT {cm[1,0]:<8} {cm[1,1]:<8}")
    
    # Per-class metrics
    print("\n📋 Classification Report:")
    print(classification_report(
        iptables_labels,
        ebpf_labels,
        target_names=['DROP', 'ACCEPT'],
        digits=4
    ))
    
    # Analyze mismatches
    if mismatches > 0:
        print("\n⚠️  Mismatch Analysis:")
        mismatch_df = test_df[test_df['iptables_label'] != test_df['ebpf_label']].head(5)
        
        for idx, row in mismatch_df.iterrows():
            ipt = {0: "DROP", 1: "ACCEPT"}[row['iptables_label']]
            ebpf = {0: "DROP", 1: "ACCEPT"}[row['ebpf_label']]
            
            print(f"\n   Packet {idx}:")
            print(f"      {row['protocol']} {row['src_ip']}:{int(row['src_port'])} → {row['dst_ip']}:{int(row['dst_port'])}")
            print(f"      iptables: {ipt}")
            print(f"      eBPF AI:  {ebpf}")
    
    # Save report
    report = {
        "test_config": TEST_CONFIG,
        "results": {
            "total_packets": int(len(test_df)),
            "matches": int(matches),
            "mismatches": int(mismatches),
            "agreement_rate": float(accuracy),
            "confusion_matrix": cm.tolist()
        },
        "per_class_metrics": {
            "DROP": {
                "precision": float(cm[0,0] / (cm[0,0] + cm[1,0])) if (cm[0,0] + cm[1,0]) > 0 else 0,
                "recall": float(cm[0,0] / (cm[0,0] + cm[0,1])) if (cm[0,0] + cm[0,1]) > 0 else 0
            },
            "ACCEPT": {
                "precision": float(cm[1,1] / (cm[0,1] + cm[1,1])) if (cm[0,1] + cm[1,1]) > 0 else 0,
                "recall": float(cm[1,1] / (cm[1,0] + cm[1,1])) if (cm[1,0] + cm[1,1]) > 0 else 0
            }
        }
    }
    
    with open(TEST_CONFIG["output_report"], 'w') as f:
        json.dump(report, f, indent=4)
    
    print(f"\n✅ Report saved: {TEST_CONFIG['output_report']}")
    
    # Final verdict
    print("\n" + "="*70)
    if accuracy >= 0.95:
        print("✅ VALIDATION PASSED: eBPF AI matches iptables (≥95%)")
        print("   → Safe to deploy in production")
    elif accuracy >= 0.90:
        print("⚠️  VALIDATION ACCEPTABLE: eBPF AI mostly matches iptables (≥90%)")
        print("   → May need tuning before production")
    else:
        print("❌ VALIDATION FAILED: Significant discrepancy (<90%)")
        print("   → DO NOT deploy - investigate mismatches")
    print("="*70)
    
    return accuracy, report

# ==========================================
# Main
# ==========================================

if __name__ == "__main__":
    
    print("\n" + "="*70)
    print("🧪 eBPF AI Firewall Validation Suite")
    print("="*70)
    print("\nThis test validates that eBPF AI model makes")
    print("decisions consistent with original iptables rules")
    print("="*70)
    
    # Run test
    accuracy, report = run_validation_test()
    
    # Summary
    print("\n\n" + "="*70)
    print("📝 SUMMARY FOR THESIS")
    print("="*70)
    print(f"\nValidation Method:")
    print(f"  1. Generate {TEST_CONFIG['test_packets']:,} test packets")
    print(f"  2. Evaluate with iptables (ground truth)")
    print(f"  3. Evaluate with eBPF AI model")
    print(f"  4. Compare decisions")
    print(f"\nResults:")
    print(f"  Agreement Rate: {accuracy*100:.2f}%")
    print(f"  Interpretation: {'✅ Excellent' if accuracy >= 0.95 else '⚠️ Good' if accuracy >= 0.90 else '❌ Poor'}")
    print("\nConclusion:")
    if accuracy >= 0.95:
        print("  eBPF AI model successfully replicates iptables behavior")
        print("  with >95% accuracy, suitable for production deployment.")
    else:
        print(f"  Model needs refinement to improve agreement from {accuracy*100:.1f}% to >95%")
    
    print("="*70)
