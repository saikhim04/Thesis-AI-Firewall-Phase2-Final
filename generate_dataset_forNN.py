import ipaddress
import random
import numpy as np
import pandas as pd
import time
import os
import json

# ==========================================
# STREAMLINED CONFIGURATION
# ==========================================

# ✅ R values (3 ค่า)
R_VALUES = [0.3, 0.5, 1.0]

# Sampling constraints
MIN_SAMPLES_PER_RULE = 100
MAX_DEFAULT_RATIO = 0.05
SPECIFIC_RULE_BOOST = 2.0

# Weight Configuration
WEIGHT_CONFIG = {
    "ip_weight": 0.5,
    "port_weight": 1.5,
    "protocol_weight": 2.0
}

COMMON_PORTS = [80, 443, 53, 22, 123, 25, 110, 143, 993, 995, 3306, 8080]

LABEL_MAP = {
    "ACCEPT": 1,
    "DROP": 0,
    "NFQUEUE": 2
}

def save_json(data, path):
    """Safe JSON save with type conversion"""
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
# 1. Load Rules & Simulation Engine
# ==========================================

def load_iptables_rules(rule_file: str):
    """Load iptables rules and add default DROP rule"""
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
    
    # Default Rule
    default_rule = {
        "action": "DROP",
        "protocol": "any",
        "src_ip": "any",
        "dst_ip": "any",
        "src_port": "any",
        "dst_port": "any",
        "is_default": True
    }
    rules.append(default_rule)
    
    return rules

def match_ip(ip, rule_ip):
    if rule_ip == "any": return True
    try:
        return ipaddress.ip_address(ip) in ipaddress.ip_network(rule_ip, strict=False)
    except:
        return False

def match_port(port, rule_port):
    if rule_port == "any":
        return True

    try:
        port = int(port)

        if ":" in str(rule_port):
            start, end = map(int, rule_port.split(":"))
            return start <= port <= end

        return port == int(rule_port)

    except:
        return False

def match_protocol(proto, rule_proto):
    if rule_proto == "any":
        return True

    proto_map = {
        6: "tcp",
        17: "udp",
        1: "icmp",
        "tcp": "tcp",
        "udp": "udp",
        "icmp": "icmp"
    }

    proto = proto_map.get(proto, proto)
    
    return proto == rule_proto

def packet_match_rule(packet, rule):
    if not match_protocol(packet["protocol"], rule["protocol"]): return False
    if not match_ip(packet["src_ip"], rule["src_ip"]): return False
    if not match_ip(packet["dst_ip"], rule["dst_ip"]): return False
    if not match_port(packet["src_port"], rule["src_port"]): return False
    if not match_port(packet["dst_port"], rule["dst_port"]): return False
    return True

def firewall_decision(packet, rules):
    """Return action and matched rule index"""
    for idx, rule in enumerate(rules):
        if packet_match_rule(packet, rule):
            return rule["action"], idx
    return "DROP", len(rules) - 1

# ==========================================
# 2. Rule Analysis (Simplified)
# ==========================================

def calculate_rule_specificity(rule):
    """Count non-any fields"""
    specificity = 0
    if rule["src_ip"] != "any": specificity += 1
    if rule["dst_ip"] != "any": specificity += 1
    if rule["protocol"] != "any": specificity += 1
    if rule["src_port"] != "any": specificity += 1
    if rule["dst_port"] != "any": specificity += 1
    return specificity

def is_highly_specific_rule(rule):
    """Check if rule is highly specific"""
    if rule["src_ip"] != "any":
        try:
            net = ipaddress.ip_network(rule["src_ip"], strict=False)
            if net.num_addresses == 1:
                return True
        except:
            pass
    
    if rule["dst_ip"] != "any":
        try:
            net = ipaddress.ip_network(rule["dst_ip"], strict=False)
            if net.num_addresses == 1:
                return True
        except:
            pass
    
    if rule["dst_port"] != "any" and ":" not in str(rule["dst_port"]):
        return True
    
    return False

# ==========================================
# 3. Complexity Calculation (Additive with Log)
# ==========================================

def calculate_rule_complexity_additive(rule, R, weight_config):
    """
    Additive complexity with log2 transformation
    เพื่อควบคุมค่าที่เป็นไปได้ของแต่ละ field
    """
    
    is_default = rule.get("is_default", False)
    complexity = 0.0
    
    # SRC_IP
    if rule["src_ip"] == "any":
        src_ip_space = 2**32
    else:
        try:
            net = ipaddress.ip_network(rule["src_ip"], strict=False)
            src_ip_space = net.num_addresses
        except:
            src_ip_space = 1
    
    complexity += R * weight_config["ip_weight"] * np.log2(max(src_ip_space, 2))
    
    # DST_IP
    if rule["dst_ip"] == "any":
        dst_ip_space = 2**32
    else:
        try:
            net = ipaddress.ip_network(rule["dst_ip"], strict=False)
            dst_ip_space = net.num_addresses
        except:
            dst_ip_space = 1
    
    complexity += R * weight_config["ip_weight"] * np.log2(max(dst_ip_space, 2))
    
    # PROTOCOL
    if rule["protocol"] == "any":
        proto_space = 3
    else:
        proto_space = 1
    
    complexity += R * weight_config["protocol_weight"] * np.log2(max(proto_space, 2))
    
    # SRC_PORT
    if rule["src_port"] == "any":
        src_port_space = 65535
    elif ":" in str(rule["src_port"]):
        start, end = str(rule["src_port"]).split(":")
        src_port_space = int(end) - int(start) + 1
    else:
        src_port_space = 1
    
    complexity += R * weight_config["port_weight"] * np.log2(max(src_port_space, 2))
    
    # DST_PORT
    if rule["dst_port"] == "any":
        dst_port_space = 65535
    elif ":" in str(rule["dst_port"]):
        start, end = str(rule["dst_port"]).split(":")
        dst_port_space = int(end) - int(start) + 1
    else:
        dst_port_space = 1
    
    complexity += R * weight_config["port_weight"] * np.log2(max(dst_port_space, 2))
    
    complexity = max(complexity, 1.0)
    
    if is_default:
        complexity *= 0.1
    
    return complexity

# ==========================================
# 4. Data Generators
# ==========================================

def random_ip():
    return str(ipaddress.ip_address(random.randint(1, 2**32 - 1)))

def generate_random_packet():
    proto = random.choice(["tcp", "udp", "icmp"])
    dst_ip_choice = random.choice([
        "192.168.1.100",
        "192.168.1.101",
        "10.0.0.1",
        random_ip()
    ])
    
    return {
        "src_ip": random_ip(),
        "dst_ip": dst_ip_choice,
        "src_port": random.randint(1024, 65535),
        "dst_port": random.randint(1, 65535),
        "protocol": proto
    }

def generate_packet_for_rule(rule):
    """Generate packet matching rule"""
    def pick_ip(cidr):
        if cidr == "any": 
            return random_ip()
        try:
            net = ipaddress.ip_network(cidr, strict=False)
            return str(ipaddress.ip_address(random.randint(int(net.network_address), int(net.broadcast_address))))
        except:
            return random_ip()

    def pick_port(port_rule, is_dst=False):
        if port_rule != "any":
            if ":" in str(port_rule):
                start, end = str(port_rule).split(":")
                return random.randint(int(start), int(end))
            return int(port_rule)
        if is_dst:
            return random.choice(COMMON_PORTS) if random.random() < 0.5 else random.randint(1, 65535)
        return random.randint(1024, 65535)

    proto = rule["protocol"] if rule["protocol"] != "any" else random.choice(["tcp", "udp", "icmp"])

    packet = {
        "src_ip": pick_ip(rule["src_ip"]),
        "dst_ip": pick_ip(rule["dst_ip"]) if rule["dst_ip"] != "any" else "192.168.1.100",
        "src_port": pick_port(rule["src_port"], is_dst=False),
        "dst_port": pick_port(rule["dst_port"], is_dst=True),
        "protocol": proto
    }

    return packet

def generate_near_miss_packet(rule):
    """Generate near-miss packet"""
    packet = generate_packet_for_rule(rule)
    
    specific_fields = []
    if rule["src_port"] != "any": specific_fields.append("src_port")
    if rule["dst_port"] != "any": specific_fields.append("dst_port")
    if rule["protocol"] != "any": specific_fields.append("protocol")
    if rule["src_ip"] != "any": specific_fields.append("src_ip")
    if rule["dst_ip"] != "any": specific_fields.append("dst_ip")
    
    if not specific_fields:
        return generate_random_packet()
        
    mutate_field = random.choice(specific_fields)
    
    if mutate_field == "dst_port":
        new_port = random.randint(1, 65535)
        attempts = 0
        while match_port(new_port, rule["dst_port"]) and attempts < 100:
            new_port = random.randint(1, 65535)
            attempts += 1
        packet["dst_port"] = new_port
        
    elif mutate_field == "src_port":
        new_port = random.randint(1024, 65535)
        attempts = 0
        while match_port(new_port, rule["src_port"]) and attempts < 100:
            new_port = random.randint(1024, 65535)
            attempts += 1
        packet["src_port"] = new_port
        
    elif mutate_field == "protocol":
        protos = ["tcp", "udp", "icmp"]
        if packet["protocol"] in protos:
            protos.remove(packet["protocol"])
        if protos:
            packet["protocol"] = random.choice(protos)
    
    elif mutate_field in ["src_ip", "dst_ip"]:
        try:
            rule_ip = rule[mutate_field]
            net = ipaddress.ip_network(rule_ip, strict=False)
            for _ in range(10):
                new_ip = random_ip()
                if new_ip not in net:
                    packet[mutate_field] = new_ip
                    break
        except:
            packet[mutate_field] = random_ip()

    return packet

# ==========================================
# 5. Controlled Sampling
# ==========================================

def apply_controlled_sampling(sample_counts, rules, total_samples):
    """Apply controlled sampling constraints"""
    
    n_rules = len(rules)
    adjusted_counts = sample_counts.copy()
    
    # Minimum samples
    adjusted_counts = np.maximum(adjusted_counts, MIN_SAMPLES_PER_RULE)
    
    # Cap default rule
    default_idx = n_rules - 1
    max_default_samples = int(total_samples * MAX_DEFAULT_RATIO)
    adjusted_counts[default_idx] = min(adjusted_counts[default_idx], max_default_samples)
    
    # Boost specific rules
    for i, rule in enumerate(rules):
        if i != default_idx and is_highly_specific_rule(rule):
            adjusted_counts[i] = int(adjusted_counts[i] * SPECIFIC_RULE_BOOST)
    
    # Normalize
    current_sum = adjusted_counts.sum()
    if current_sum != total_samples:
        adjusted_counts = (adjusted_counts / current_sum * total_samples).astype(int)
        
        diff = total_samples - adjusted_counts.sum()
        if diff != 0:
            non_default_indices = [i for i in range(n_rules) if i != default_idx]
            if non_default_indices:
                idx = non_default_indices[np.argmax(adjusted_counts[non_default_indices])]
                adjusted_counts[idx] += diff
    
    return adjusted_counts

# ==========================================
# 6. Core: Dataset Builder (MINIMAL OUTPUT)
# ==========================================

def build_dataset(rule_file, total_samples, R, weight_config):
    """
    ⚡ Fast dataset generation with minimal output
    """
    
    rules = load_iptables_rules(rule_file)
    dataset = []
    
    targeted_samples = int(total_samples * 0.50)
    adversarial_samples = int(total_samples * 0.25)
    background_samples = total_samples - targeted_samples - adversarial_samples
    
    # Calculate complexity
    complexities = []
    specificities = []
    
    for i, r in enumerate(rules):
        complexity = calculate_rule_complexity_additive(r, R, weight_config)
        specificity = calculate_rule_specificity(r)
        complexities.append(complexity)
        specificities.append(specificity)
    
    complexities = np.array(complexities)
    probs = complexities / complexities.sum()
    
    # Allocate samples
    targeted_counts = np.round(probs * targeted_samples).astype(int)
    adversarial_counts = np.round(probs * adversarial_samples).astype(int)
    
    # Apply constraints
    targeted_counts = apply_controlled_sampling(targeted_counts, rules, targeted_samples)
    adversarial_counts = apply_controlled_sampling(adversarial_counts, rules, adversarial_samples)
    
    # ✅ Summary statistics only
    total_allocated = targeted_counts + adversarial_counts
    default_idx = len(rules) - 1
    
    print(f"      • Total rules: {len(rules)-1} + 1 default")
    print(f"      • Min/Max/Avg samples: {total_allocated[:-1].min()}/{total_allocated[:-1].max()}/{total_allocated[:-1].mean():.0f}")
    print(f"      • Default: {total_allocated[default_idx]} ({total_allocated[default_idx]/total_allocated.sum()*100:.2f}%)")
    
    # Generate data
    print(f"      [1/3] Targeted...", end='', flush=True)
    for i, rule in enumerate(rules):
        for _ in range(targeted_counts[i]):
            pkt = generate_packet_for_rule(rule)
            action, matched_idx = firewall_decision(pkt, rules)
            pkt["label"] = LABEL_MAP.get(action, 0)
            dataset.append(pkt)
    print(" ✓")
    
    print(f"      [2/3] Adversarial...", end='', flush=True)
    for i, rule in enumerate(rules):
        for _ in range(adversarial_counts[i]):
            pkt = generate_near_miss_packet(rule)
            action, matched_idx = firewall_decision(pkt, rules)
            pkt["label"] = LABEL_MAP.get(action, 0)
            dataset.append(pkt)
    print(" ✓")
    
    print(f"      [3/3] Background...", end='', flush=True)
    for _ in range(background_samples):
        pkt = generate_random_packet()
        action, matched_idx = firewall_decision(pkt, rules)
        pkt["label"] = LABEL_MAP.get(action, 0)
        dataset.append(pkt)
    print(" ✓")
    
    df = pd.DataFrame(dataset)
    df = df.sample(frac=1, random_state=42).reset_index(drop=True)
    
    # Stats
    default_usage = int((df["label"] == 0).sum())  # Simplified
    default_percentage = float(default_usage / len(df) * 100)
    
    stats = {
        "total_samples": int(len(df)),
        "default_percentage": default_percentage
    }
    
    return df, stats

# ==========================================
# 7. Feature Extraction (6 FIELDS ONLY)
# ==========================================

def ip_to_int(ip_str):
    try:
        return int(ipaddress.IPv4Address(ip_str))
    except:
        return 0

def preprocess_simple(df):
    """
    ✅ 6 Fields Only: src_ip, dst_ip, src_port, dst_port, protocol, label
    All with log2 transformation applied
    """
    
    # IP → Integer → Log2
    df["src_ip"] = df["src_ip"].apply(ip_to_int).apply(lambda x: np.log2(max(x, 1)))
    df["dst_ip"] = df["dst_ip"].apply(ip_to_int).apply(lambda x: np.log2(max(x, 1)))
    
    # Port → Log2
    df["src_port"] = df["src_port"].apply(lambda x: np.log2(max(x, 1)))
    df["dst_port"] = df["dst_port"].apply(lambda x: np.log2(max(x, 1)))
    
    # Protocol → Integer
    proto_map = {"tcp": 6, "udp": 17, "icmp": 1}
    df["protocol"] = df["protocol"].map(proto_map).fillna(0).astype(int)
    
    # Select only 6 columns
    return df[["src_ip", "dst_ip", "src_port", "dst_port", "protocol", "label"]]

# ==========================================
# 8. Quick ML Evaluation
# ==========================================

def quick_ml_evaluation(df, max_samples=30000):
    """Quick ML evaluation"""
    from sklearn.ensemble import RandomForestClassifier
    from sklearn.model_selection import train_test_split
    from sklearn.metrics import accuracy_score
    import warnings
    warnings.filterwarnings('ignore')
    
    if len(df) > max_samples:
        df = df.sample(n=max_samples, random_state=42)
    
    X = df.drop("label", axis=1).values
    y = df["label"].values
    
    X_train, X_test, y_train, y_test = train_test_split(
        X, y, test_size=0.2, random_state=42
    )
    
    clf = RandomForestClassifier(
        n_estimators=20,
        max_depth=6,
        min_samples_split=20,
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
        return 0.5, 1.0

# ==========================================
# 9. R-Value Tuning (STREAMLINED)
# ==========================================

def tune_r_value(rule_file, total_samples, r_values, weight_config, output_dir):
    """Test R values and select best"""
    
    print(f"\n   🔍 Testing R values: {r_values}")
    
    results = []
    
    for R in r_values:
        print(f"\n      R = {R}")
        
        start = time.time()
        df, stats = build_dataset(rule_file, total_samples, R, weight_config)
        gen_time = time.time() - start
        
        # Preprocess
        df_processed = preprocess_simple(df)
        
        # Evaluate
        accuracy, train_time = quick_ml_evaluation(df_processed)
        
        total_time = gen_time + train_time
        efficiency = accuracy / (1 + np.log1p(total_time))
        
        result = {
            "R": float(R),
            "accuracy": float(accuracy),
            "total_time": float(total_time),
            "efficiency": float(efficiency),
            "default_percentage": float(stats["default_percentage"])
        }
        
        results.append(result)
        
        print(f"      ✓ Acc: {accuracy*100:.2f}%, Time: {total_time:.1f}s, Eff: {efficiency:.4f}")
    
    # Select best
    best = max(results, key=lambda x: x["efficiency"])
    
    print(f"\n   🥇 Best R = {best['R']} (Efficiency: {best['efficiency']:.4f})")
    
    # Save report
    save_json({
        "rule_file": rule_file,
        "results": results,
        "best_R": best["R"]
    }, f"{output_dir}r_tuning_report.json")
    
    return best["R"], results

# ==========================================
# 10. Main Execution
# ==========================================

if __name__ == "__main__":
    
    # ✅ Updated dataset configurations
    DATASETS = [
        ("rules/firewall_rules10_2.txt", 500000, "dataset10"),
        ("rules/firewall_rules100_2.txt", 500000, "dataset100"),
        ("rules/firewall_rules1000_2.txt", 200000, "dataset1000"),  # ลดลง
    ]
    
    output_dir = "datasets_final/"
    os.makedirs(output_dir, exist_ok=True)
    
    print("="*70)
    print("⚡ STREAMLINED FIREWALL DATASET GENERATOR")
    print("="*70)
    print(f"R values: {R_VALUES}")
    print(f"Features: 6 fields (log2 transformed)")
    print(f"Samples: 10/100=500k, 1000=200k")
    print("="*70)
    
    all_results = {}
    overall_start = time.time()
    
    for rule_file, samples, name in DATASETS:
        print(f"\n{'#'*70}")
        print(f"# {name} ({samples:,} samples)")
        print(f"{'#'*70}")
        
        if not os.path.exists(rule_file):
            print(f"⚠️  File not found: {rule_file}")
            continue
        
        # Tune R
        best_R, tuning_results = tune_r_value(
            rule_file, samples, R_VALUES, WEIGHT_CONFIG, output_dir
        )
        
        # Generate final dataset
        print(f"\n   📊 Generating final dataset (R={best_R})...")
        start = time.time()
        
        df_final, stats_final = build_dataset(rule_file, samples, best_R, WEIGHT_CONFIG)
        df_processed = preprocess_simple(df_final)
        
        # Save
        output_path = f"{output_dir}{name}_log.csv"
        df_processed.to_csv(output_path, index=False)
        
        elapsed = time.time() - start
        
        print(f"\n   ✅ Saved: {output_path}")
        print(f"      Shape: {df_processed.shape}")
        print(f"      Time: {elapsed:.1f}s")
        print(f"      Label dist: {df_processed['label'].value_counts().to_dict()}")
        
        all_results[name] = {
            "R": best_R,
            "samples": len(df_processed),
            "time": elapsed,
            "tuning_results": tuning_results
        }
    
    # Summary
    total_time = time.time() - overall_start
    
    print("\n" + "="*70)
    print("📊 SUMMARY")
    print("="*70)
    
    for name, result in all_results.items():
        print(f"\n{name}:")
        print(f"  Best R: {result['R']}")
        print(f"  Samples: {result['samples']:,}")
        print(f"  Time: {result['time']:.1f}s")
        best = [r for r in result['tuning_results'] if r['R'] == result['R']][0]
        print(f"  Accuracy: {best['accuracy']*100:.2f}%")
        print(f"  Efficiency: {best['efficiency']:.4f}")
    
    print(f"\n⏱️  Total: {total_time/60:.1f} minutes")
    print(f"✅ Output: {output_dir}")
    print("="*70)
