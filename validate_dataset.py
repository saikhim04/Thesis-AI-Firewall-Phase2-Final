"""
validate_dataset.py - ตรวจสอบความถูกต้องของ dataset และสร้างกราฟสวยงาม
"""

import pandas as pd
import numpy as np
import os
import matplotlib.pyplot as plt
import seaborn as sns

from generate_final import load_iptables_rules, firewall_decision, LABEL_MAP

# ================================
# CONFIG
# ================================
DATASETS = [
    ("datasets_final3/dataset10_final_0.5_raw.csv", "rules/firewall_rules10_final.txt"),
    ("datasets_final3/dataset10_final_1.0_raw.csv", "rules/firewall_rules10_final.txt"),
    ("datasets_final3/dataset50_final_0.5_raw.csv", "rules/firewall_rules50_final.txt"),
    ("datasets_final3/dataset50_final_1.0_raw.csv", "rules/firewall_rules50_final.txt"),
    ("datasets_final3/dataset100_final_0.5_raw.csv", "rules/firewall_rules100_final.txt"),
    ("datasets_final3/dataset100_final_1.0_raw.csv", "rules/firewall_rules100_final.txt"),
    ("datasets_final3/dataset1000_final_0.5_raw.csv", "rules/firewall_rules1000_final.txt"),
    ("datasets_final3/dataset1000_final_1.0_raw.csv", "rules/firewall_rules1000_final.txt"),
]

# ================================
# VALIDATE FUNCTION
# ================================
def validate_dataset(csv_path, rule_file):
    """ตรวจสอบความถูกต้องของ dataset"""
    print(f"\n🔍 Checking: {csv_path}")
    
    # ✅ ตรวจสอบว่าเป็น raw file
    if "_raw.csv" not in csv_path:
        print("   ⚠️  WARNING: Not a RAW file! Use '*_raw.csv' for validation.")
    
    df = pd.read_csv(csv_path)
    rules = load_iptables_rules(rule_file)

    errors = 0
    error_samples = []

    # ✅ ตรวจสอบ protocol format
    sample_protocol = df["protocol"].iloc[0]
    if isinstance(sample_protocol, (int, np.integer)):
        print(f"   ⚠️  WARNING: Protocol is numeric ({sample_protocol}), expected string!")
        print("   This file appears to be PROCESSED data, not RAW data.")
        print("   Please use the '*_raw.csv' file instead.\n")
        return {
            "file": csv_path,
            "total": len(df),
            "errors": -1,
            "accuracy": 0.0,
            "error_samples": []
        }

    # ✅ ตรวจสอบ IP format
    sample_ip = str(df["src_ip"].iloc[0])
    if sample_ip.isdigit() and int(sample_ip) < 33:
        print(f"   ⚠️  WARNING: IP is log2-encoded ({sample_ip}), expected dotted format!")
        print("   This file appears to be PROCESSED data, not RAW data.")
        print("   Please use the '*_raw.csv' file instead.\n")
        return {
            "file": csv_path,
            "total": len(df),
            "errors": -1,
            "accuracy": 0.0,
            "error_samples": []
        }

    # Validate each packet
    for i, row in df.iterrows():
        packet = {
            "src_ip": str(row["src_ip"]),
            "dst_ip": str(row["dst_ip"]),
            "protocol": str(row["protocol"]).lower(),
            "src_port": int(row["src_port"]),
            "dst_port": int(row["dst_port"])
        }

        action = firewall_decision(packet, rules)
        expected = LABEL_MAP.get(action, 0)

        if row["label"] != expected:
            errors += 1
            if len(error_samples) < 5:
                error_samples.append({
                    "row": i,
                    "packet": packet,
                    "stored_label": int(row["label"]),
                    "expected_label": expected,
                    "action": action
                })

        if i % 100000 == 0:
            print(f"   Checked {i:,}", end='\r')

    total = len(df)
    accuracy = (total - errors) / total * 100 if total > 0 else 0

    print(f"\n   ---------- RESULT ----------")
    print(f"   Total: {total:,}")
    print(f"   Errors: {errors:,}")
    print(f"   Correctness: {accuracy:.4f}%")
    
    # แสดงตัวอย่าง error
    if error_samples:
        print(f"\n   📋 Error Samples (first 5):")
        for sample in error_samples:
            print(f"      Row {sample['row']}:")
            print(f"         Packet: {sample['packet']}")
            print(f"         Stored: {sample['stored_label']}, Expected: {sample['expected_label']} ({sample['action']})")

    return {
        "file": csv_path,
        "total": total,
        "errors": errors,
        "accuracy": accuracy,
        "error_samples": error_samples
    }

# ================================
# VISUALIZATION
# ================================

def plot_grouped_bar_chart(results):
    """สร้าง Grouped Bar Chart สวยงามแบบรูปที่แนบมา"""
    
    # Filter valid results
    valid_results = [r for r in results if r["errors"] >= 0]
    
    if not valid_results:
        print("⚠️  No valid results to plot")
        return
    
    # Prepare data
    dataset_names = []
    correct_counts = []
    error_counts = []
    
    for r in valid_results:
        filename = os.path.basename(r["file"])
        # แปลงชื่อไฟล์ให้สั้นลง เช่น dataset10_final_0.5_raw.csv → D10-R0.5
        parts = filename.replace("dataset", "D").replace("_final_", "-R").replace("_raw.csv", "")
        dataset_names.append(parts)
        
        correct = r["total"] - r["errors"]
        correct_counts.append(correct)
        error_counts.append(r["errors"])
    
    # Set style
    plt.style.use('seaborn-v0_8-darkgrid')
    sns.set_palette("husl")
    
    # Create figure
    fig, ax = plt.subplots(figsize=(14, 7))
    
    x = np.arange(len(dataset_names))
    width = 0.35
    
    # Colors (เหมือนรูปตัวอย่าง: ฟ้า กับ แดง)
    color_correct = '#5B9BD5'  # น้ำเงิน
    color_error = '#ED7D31'     # แดง
    
    # Plot bars
    bars1 = ax.bar(x - width/2, correct_counts, width, 
                   label='Correct', color=color_correct, 
                   edgecolor='black', linewidth=1.5)
    bars2 = ax.bar(x + width/2, error_counts, width, 
                   label='Errors', color=color_error, 
                   edgecolor='black', linewidth=1.5)
    
    # Styling
    ax.set_xlabel('Dataset', fontsize=14, fontweight='bold')
    ax.set_ylabel('Number of Samples', fontsize=14, fontweight='bold')
    ax.set_title('Dataset Validation: Correct vs Errors', 
                 fontsize=16, fontweight='bold', pad=20)
    ax.set_xticks(x)
    ax.set_xticklabels(dataset_names, rotation=45, ha='right', fontsize=11)
    
    # Legend
    ax.legend(loc='upper right', frameon=True, shadow=True, 
             fontsize=12, title='Status', title_fontsize=13)
    
    # Grid
    ax.grid(axis='y', alpha=0.4, linestyle='--', linewidth=0.8)
    ax.set_axisbelow(True)
    
    # Add value labels on bars
    def add_labels(bars):
        for bar in bars:
            height = bar.get_height()
            if height > 0:
                ax.text(bar.get_x() + bar.get_width()/2., height,
                       f'{int(height):,}',
                       ha='center', va='bottom', 
                       fontsize=9, fontweight='bold')
    
    add_labels(bars1)
    add_labels(bars2)
    
    # Add horizontal line at y=0
    ax.axhline(y=0, color='black', linewidth=1.5)
    
    plt.tight_layout()
    plt.savefig("validation_grouped.png", dpi=200, bbox_inches='tight')
    print("\n📊 Saved: validation_grouped.png")
    plt.close()

def plot_accuracy_chart(results):
    """สร้างกราฟแสดง Accuracy เปอร์เซ็นต์"""
    
    valid_results = [r for r in results if r["errors"] >= 0]
    
    if not valid_results:
        return
    
    # Prepare data
    dataset_names = []
    accuracies = []
    
    for r in valid_results:
        filename = os.path.basename(r["file"])
        parts = filename.replace("dataset", "D").replace("_final_", "-R").replace("_raw.csv", "")
        dataset_names.append(parts)
        accuracies.append(r["accuracy"])
    
    # Create figure
    fig, ax = plt.subplots(figsize=(14, 7))
    
    # Color bars based on accuracy
    colors = ['#50C878' if acc == 100 else '#FFA500' if acc >= 95 else '#E74C3C' 
              for acc in accuracies]
    
    bars = ax.bar(dataset_names, accuracies, color=colors, 
                  edgecolor='black', linewidth=1.5)
    
    # Styling
    ax.set_xlabel('Dataset', fontsize=14, fontweight='bold')
    ax.set_ylabel('Accuracy (%)', fontsize=14, fontweight='bold')
    ax.set_title('Dataset Validation Accuracy', 
                 fontsize=16, fontweight='bold', pad=20)
    ax.set_ylim([0, 105])
    
    # Reference lines
    ax.axhline(y=100, color='#50C878', linestyle='--', linewidth=2, 
              label='Perfect: 100%', alpha=0.7)
    ax.axhline(y=95, color='#FFA500', linestyle='--', linewidth=1.5, 
              label='Warning: 95%', alpha=0.7)
    
    # Grid
    ax.grid(axis='y', alpha=0.4, linestyle='--', linewidth=0.8)
    ax.set_axisbelow(True)
    
    # Legend
    ax.legend(loc='lower left', frameon=True, shadow=True, fontsize=11)
    
    # Rotate x labels
    plt.xticks(rotation=45, ha='right')
    
    # Add value labels on bars
    for bar, acc in zip(bars, accuracies):
        height = bar.get_height()
        ax.text(bar.get_x() + bar.get_width()/2., height + 1,
               f'{acc:.2f}%',
               ha='center', va='bottom', 
               fontsize=10, fontweight='bold')
    
    plt.tight_layout()
    plt.savefig("validation_accuracy_styled.png", dpi=200, bbox_inches='tight')
    print("📊 Saved: validation_accuracy_styled.png")
    plt.close()

def plot_error_breakdown(results):
    """สร้างกราฟแสดง Error Distribution"""
    
    valid_results = [r for r in results if r["errors"] >= 0 and r["errors"] > 0]
    
    if not valid_results:
        print("✅ No errors to plot!")
        return
    
    # Prepare data
    dataset_names = []
    error_rates = []
    
    for r in valid_results:
        filename = os.path.basename(r["file"])
        parts = filename.replace("dataset", "D").replace("_final_", "-R").replace("_raw.csv", "")
        dataset_names.append(parts)
        error_rate = (r["errors"] / r["total"]) * 100
        error_rates.append(error_rate)
    
    # Create figure
    fig, ax = plt.subplots(figsize=(12, 6))
    
    bars = ax.barh(dataset_names, error_rates, color='#E74C3C', 
                   edgecolor='black', linewidth=1.5)
    
    ax.set_xlabel('Error Rate (%)', fontsize=13, fontweight='bold')
    ax.set_ylabel('Dataset', fontsize=13, fontweight='bold')
    ax.set_title('Error Rate Distribution', fontsize=15, fontweight='bold', pad=15)
    ax.grid(axis='x', alpha=0.3, linestyle='--')
    
    # Add value labels
    for bar, rate in zip(bars, error_rates):
        width = bar.get_width()
        ax.text(width + 0.1, bar.get_y() + bar.get_height()/2.,
               f'{rate:.3f}%',
               va='center', fontsize=10, fontweight='bold')
    
    plt.tight_layout()
    plt.savefig("validation_errors_styled.png", dpi=150, bbox_inches='tight')
    print("📊 Saved: validation_errors_styled.png")
    plt.close()

# ================================
# MAIN
# ================================

if __name__ == "__main__":
    results = []

    print("="*70)
    print("🔍 DATASET VALIDATION")
    print("="*70)

    for csv_path, rule_file in DATASETS:
        if not os.path.exists(csv_path):
            print(f"\n❌ File not found: {csv_path}")
            print(f"   Expected location: {os.path.abspath(csv_path)}")
            continue

        if not os.path.exists(rule_file):
            print(f"\n❌ Rule file not found: {rule_file}")
            continue

        result = validate_dataset(csv_path, rule_file)
        results.append(result)

    # ================================
    # GENERATE BEAUTIFUL PLOTS
    # ================================
    if results:
        print("\n" + "="*70)
        print("📊 GENERATING STYLED VISUALIZATIONS")
        print("="*70)
        
        plot_grouped_bar_chart(results)
        plot_accuracy_chart(results)
        plot_error_breakdown(results)

    # ================================
    # SUMMARY
    # ================================
    print("\n\n" + "="*70)
    print("📋 VALIDATION SUMMARY")
    print("="*70)
    
    passed = 0
    failed = 0
    invalid = 0
    
    for r in results:
        if r["errors"] == -1:
            status = "⚠️  INVALID"
            invalid += 1
        elif r["errors"] == 0:
            status = "✅ PASS"
            passed += 1
        else:
            status = "❌ FAIL"
            failed += 1
        
        filename = os.path.basename(r['file'])
        print(f"\n{status} | {filename}")
        if r["errors"] >= 0:
            print(f"      Total: {r['total']:,} | Errors: {r['errors']:,} | Accuracy: {r['accuracy']:.4f}%")
            
            # แสดง error samples
            if r.get("error_samples"):
                print(f"      Sample errors:")
                for sample in r["error_samples"][:3]:
                    print(f"        • Row {sample['row']}: expected {sample['action']}")

    print("\n" + "="*70)
    print(f"✅ Passed: {passed}")
    print(f"❌ Failed: {failed}")
    print(f"⚠️  Invalid: {invalid}")
    print("="*70)
    
    if failed == 0 and invalid == 0:
        print("\n🎉 All datasets validated successfully!")
    elif invalid > 0:
        print("\n⚠️  Some files contain processed data. Please re-generate with raw data output.")
    else:
        print("\n⚠️  Some datasets failed validation. Check error samples above.")
