#!/usr/bin/env python3
"""
analyze_results.py
Analyze benchmark results and generate graphs
"""

import json
import os
import matplotlib.pyplot as plt
import pandas as pd
import numpy as np

RESULTS_DIR = "benchmark_results"

def load_results():
    """Load all benchmark results"""
    summary_file = f"{RESULTS_DIR}/summary.json"
    
    if not os.path.exists(summary_file):
        print(f"[ERROR] {summary_file} not found. Run benchmark.py first.")
        return None
    
    with open(summary_file) as f:
        data = json.load(f)
    
    return pd.DataFrame(data["results"])

def plot_throughput_comparison(df):
    """Plot throughput: eBPF vs iptables"""
    
    fig, ax = plt.subplots(figsize=(12, 6))
    
    # Separate eBPF and iptables
    ebpf_df = df[df["name"].str.contains("eBPF")]
    iptables_df = df[df["name"].str.contains("iptables")]
    
    # Group by rule count
    rule_counts = [10, 50, 100]
    
    ebpf_throughput = []
    iptables_throughput = []
    
    for count in rule_counts:
        # eBPF (average of R0.5 and R1.0)
        ebpf_subset = ebpf_df[ebpf_df["name"].str.contains(f"_{count}_")]
        ebpf_throughput.append(ebpf_subset["throughput_pps"].mean())
        
        # iptables
        ipt_subset = iptables_df[iptables_df["name"] == f"iptables_{count}"]
        if not ipt_subset.empty:
            iptables_throughput.append(ipt_subset["throughput_pps"].values[0])
    
    x = np.arange(len(rule_counts))
    width = 0.35
    
    ax.bar(x - width/2, ebpf_throughput, width, label='eBPF (avg)', color='#2ecc71')
    ax.bar(x + width/2, iptables_throughput, width, label='iptables', color='#e74c3c')
    
    ax.set_xlabel('Number of Rules', fontsize=12, fontweight='bold')
    ax.set_ylabel('Throughput (packets/sec)', fontsize=12, fontweight='bold')
    ax.set_title('eBPF vs iptables: Throughput Comparison', fontsize=14, fontweight='bold')
    ax.set_xticks(x)
    ax.set_xticklabels(rule_counts)
    ax.legend()
    ax.grid(axis='y', alpha=0.3)
    
    plt.tight_layout()
    plt.savefig(f"{RESULTS_DIR}/throughput_comparison.png", dpi=300)
    print(f"✓ Saved: {RESULTS_DIR}/throughput_comparison.png")

def plot_latency_comparison(df):
    """Plot processing time per packet"""
    
    df["latency_us"] = (df["elapsed_time"] / df["packets"]) * 1_000_000  # microseconds
    
    fig, ax = plt.subplots(figsize=(12, 6))
    
    rule_counts = [10, 50, 100]
    ebpf_latency = []
    iptables_latency = []
    
    ebpf_df = df[df["name"].str.contains("eBPF")]
    iptables_df = df[df["name"].str.contains("iptables")]
    
    for count in rule_counts:
        ebpf_subset = ebpf_df[ebpf_df["name"].str.contains(f"_{count}_")]
        ebpf_latency.append(ebpf_subset["latency_us"].mean())
        
        ipt_subset = iptables_df[iptables_df["name"] == f"iptables_{count}"]
        if not ipt_subset.empty:
            iptables_latency.append(ipt_subset["latency_us"].values[0])
    
    x = np.arange(len(rule_counts))
    width = 0.35
    
    ax.bar(x - width/2, ebpf_latency, width, label='eBPF (avg)', color='#3498db')
    ax.bar(x + width/2, iptables_latency, width, label='iptables', color='#e67e22')
    
    ax.set_xlabel('Number of Rules', fontsize=12, fontweight='bold')
    ax.set_ylabel('Latency per Packet (µs)', fontsize=12, fontweight='bold')
    ax.set_title('eBPF vs iptables: Latency Comparison', fontsize=14, fontweight='bold')
    ax.set_xticks(x)
    ax.set_xticklabels(rule_counts)
    ax.legend()
    ax.grid(axis='y', alpha=0.3)
    
    plt.tight_layout()
    plt.savefig(f"{RESULTS_DIR}/latency_comparison.png", dpi=300)
    print(f"✓ Saved: {RESULTS_DIR}/latency_comparison.png")

def plot_scaling(df):
    """Plot how performance scales with rules"""
    
    fig, (ax1, ax2) = plt.subplots(1, 2, figsize=(15, 6))
    
    rule_counts = [10, 50, 100]
    
    # eBPF scaling
    ebpf_df = df[df["name"].str.contains("eBPF")]
    ebpf_times = [ebpf_df[ebpf_df["name"].str.contains(f"_{count}_")]["elapsed_time"].mean() 
                  for count in rule_counts]
    
    # iptables scaling
    iptables_df = df[df["name"].str.contains("iptables")]
    iptables_times = [iptables_df[iptables_df["name"] == f"iptables_{count}"]["elapsed_time"].values[0] 
                      for count in rule_counts if not iptables_df[iptables_df["name"] == f"iptables_{count}"].empty]
    
    # Plot 1: Processing time vs rules
    ax1.plot(rule_counts, ebpf_times, marker='o', linewidth=2, label='eBPF', color='#27ae60')
    ax1.plot(rule_counts[:len(iptables_times)], iptables_times, marker='s', linewidth=2, label='iptables', color='#c0392b')
    ax1.set_xlabel('Number of Rules', fontsize=12, fontweight='bold')
    ax1.set_ylabel('Total Processing Time (sec)', fontsize=12, fontweight='bold')
    ax1.set_title('Scaling: Processing Time vs Rules', fontsize=13, fontweight='bold')
    ax1.legend()
    ax1.grid(alpha=0.3)
    
    # Plot 2: Speedup factor
    speedup = [iptables_times[i] / ebpf_times[i] for i in range(len(iptables_times))]
    ax2.bar(rule_counts[:len(speedup)], speedup, color='#9b59b6')
    ax2.axhline(y=1.0, color='red', linestyle='--', label='No speedup')
    ax2.set_xlabel('Number of Rules', fontsize=12, fontweight='bold')
    ax2.set_ylabel('Speedup Factor (iptables/eBPF)', fontsize=12, fontweight='bold')
    ax2.set_title('eBPF Speedup over iptables', fontsize=13, fontweight='bold')
    ax2.legend()
    ax2.grid(axis='y', alpha=0.3)
    
    plt.tight_layout()
    plt.savefig(f"{RESULTS_DIR}/scaling_analysis.png", dpi=300)
    print(f"✓ Saved: {RESULTS_DIR}/scaling_analysis.png")

def generate_report(df):
    """Generate text report"""
    
    report = []
    report.append("="*70)
    report.append("📊 BENCHMARK RESULTS SUMMARY")
    report.append("="*70)
    report.append("")
    
    # eBPF Results
    report.append("🔥 eBPF Models:")
    report.append("-"*70)
    ebpf_df = df[df["name"].str.contains("eBPF")]
    for _, row in ebpf_df.iterrows():
        report.append(f"  {row['name']:<25} {row['throughput_pps']:>12,.0f} pps  ({row['elapsed_time']:.3f}s)")
    
    report.append("")
    
    # iptables Results
    report.append("🛡️  iptables:")
    report.append("-"*70)
    iptables_df = df[df["name"].str.contains("iptables")]
    for _, row in iptables_df.iterrows():
        report.append(f"  {row['name']:<25} {row['throughput_pps']:>12,.0f} pps  ({row['elapsed_time']:.3f}s)")
    
    report.append("")
    report.append("="*70)
    
    # Key findings
    avg_ebpf = ebpf_df["throughput_pps"].mean()
    avg_iptables = iptables_df["throughput_pps"].mean()
    speedup = avg_ebpf / avg_iptables if avg_iptables > 0 else 0
    
    report.append("🎯 KEY FINDINGS:")
    report.append(f"  • Average eBPF throughput:    {avg_ebpf:,.0f} pps")
    report.append(f"  • Average iptables throughput: {avg_iptables:,.0f} pps")
    report.append(f"  • Overall speedup:             {speedup:.2f}x")
    report.append("="*70)
    
    report_text = "\n".join(report)
    
    with open(f"{RESULTS_DIR}/report.txt", 'w') as f:
        f.write(report_text)
    
    print(report_text)
    print(f"\n✓ Saved: {RESULTS_DIR}/report.txt")

def main():
    print("="*70)
    print("📊 Analyzing Benchmark Results")
    print("="*70)
    
    df = load_results()
    
    if df is None:
        return
    
    print(f"\nLoaded {len(df)} results")
    print("\nGenerating visualizations...")
    
    plot_throughput_comparison(df)
    plot_latency_comparison(df)
    plot_scaling(df)
    generate_report(df)
    
    print("\n" + "="*70)
    print("✅ Analysis Complete!")
    print("="*70)
    print(f"\nOutputs in: {RESULTS_DIR}/")
    print("  - throughput_comparison.png")
    print("  - latency_comparison.png")
    print("  - scaling_analysis.png")
    print("  - report.txt")

if __name__ == "__main__":
    main()
