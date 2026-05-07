import os
import re
import csv
from scapy.all import rdpcap
import matplotlib.pyplot as plt
import numpy as np

# =========================
# AUTO DETECT FILES
# =========================

def get_cases():
    cases = []

    for f in os.listdir("."):
        if f.startswith("test_") and f.endswith(".pcap"):
            name = f.replace("test_", "").replace(".pcap", "")
            cases.append(name)

    return sorted(cases)


# =========================
# FIND FILES
# =========================

def find_pcap(name):
    for f in os.listdir("."):
        if f.endswith(".pcap") and name in f:
            return f
    return None


def find_csv(name):
    for f in os.listdir("."):
        if f.endswith(".csv") and name in f:
            return f
    return None


# =========================
# ANALYSIS
# =========================

def analyze_pcap(file):
    if not file:
        return 0

    try:
        pkts = rdpcap(file)
    except Exception as e:
        print(f"[ERROR] PCAP {file}: {e}")
        return 0

    print(f"[DEBUG] {file} packets:", len(pkts))

    if len(pkts) < 2:
        return 0

    times = [pkt.time for pkt in pkts if hasattr(pkt, "time")]

    if len(times) < 2:
        return 0

    duration = max(times) - min(times)

    print(f"[DEBUG] duration:", duration)

    if duration == 0:
        return 0

    return len(times) / duration


def analyze_csv(file):
    if not file:
        return 0

    times = []

    with open(file, "r") as f:
        reader = csv.reader(f)

        header = next(reader, None)  # skip header

        for row in reader:
            try:
                # 👉 ลองเปลี่ยน index ตรงนี้
                t = float(row[0])   # <-- แก้ตรงนี้
                times.append(t)
            except:
                continue

    print(f"[DEBUG] CSV {file} entries:", len(times))

    if len(times) < 2:
        return 0

    duration = max(times) - min(times)

    print(f"[DEBUG] CSV duration:", duration)

    if duration == 0:
        return 0

    return len(times) / duration


def parse_name(name):
    m = re.match(r"(\d+)_r(\d+)", name)
    load = int(m.group(1))
    rate = int(m.group(2))  # r1, r2
    return load, rate


# =========================
# MAIN
# =========================

cases = get_cases()

print("=== DETECTED CASES ===")
print(cases)

results = {}

for name in cases:
    print(f"\n[CASE] {name}")

    pcap = find_pcap(name)
    csvf = find_csv(name)

    print(f"  PCAP: {pcap}")
    print(f"  CSV : {csvf}")

    ipt_pps = analyze_pcap(pcap)
    ebpf_pps = analyze_csv(csvf)

    print(f"  -> iptables PPS: {ipt_pps:.2f}")
    print(f"  -> eBPF PPS:     {ebpf_pps:.2f}")

    load, rate = parse_name(name)

    if load not in results:
        results[load] = []

    results[load].append((rate, ebpf_pps, ipt_pps))


# =========================
# SORT
# =========================

for load in results:
    results[load].sort()


# =========================
# PLOT PER LOAD
# =========================

for load in results:
    rates = [x[0] for x in results[load]]
    ebpf = [x[1] for x in results[load]]
    ipt  = [x[2] for x in results[load]]

    plt.figure()
    plt.plot(rates, ebpf, marker='o', label='eBPF')
    plt.plot(rates, ipt, marker='o', label='iptables')

    plt.title(f"Throughput at Load {load}")
    plt.xlabel("Rate (r1, r2)")
    plt.ylabel("Packets per second")
    plt.legend()


# =========================
# PLOT OVERALL
# =========================

loads = sorted(results.keys())

ebpf_avg = []
ipt_avg = []

for load in loads:
    ebpf_vals = [x[1] for x in results[load]]
    ipt_vals  = [x[2] for x in results[load]]

    ebpf_avg.append(np.mean(ebpf_vals))
    ipt_avg.append(np.mean(ipt_vals))


plt.figure()
plt.plot(loads, ebpf_avg, marker='o', label='eBPF avg')
plt.plot(loads, ipt_avg, marker='o', label='iptables avg')

plt.title("Average Throughput vs Load")
plt.xlabel("Load")
plt.ylabel("Packets per second")
plt.legend()

# =========================
# SAVE + SHOW
# =========================

plt.savefig("comparison.png")
print("\n[✔] Saved: comparison.png")

plt.show()