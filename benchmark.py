from pcap_referee import load_rules, check_iptables
from scapy.all import rdpcap, IP, TCP, UDP, ICMP
import time
import matplotlib.pyplot as plt

def evaluate_performance(pcap_file, rule_files):
    results = []

    packets = rdpcap(pcap_file)

    for rule_file in rule_files:
        print(f"\nTesting: {rule_file}")
        rules = load_rules(rule_file)

        start_time = time.time()

        total, accept, drop = 0, 0, 0

        for pkt in packets:
            if not pkt.haslayer(IP):
                continue

            src_ip = pkt[IP].src
            sport, dport = 0, 0
            proto_str = "unknown"

            if pkt.haslayer(TCP):
                sport, dport = pkt[TCP].sport, pkt[TCP].dport
                proto_str = "tcp"
            elif pkt.haslayer(UDP):
                sport, dport = pkt[UDP].sport, pkt[UDP].dport
                proto_str = "udp"
            elif pkt.haslayer(ICMP):
                proto_str = "icmp"

            action = check_iptables(src_ip, sport, dport, proto_str, rules)

            total += 1
            if action == "ACCEPT":
                accept += 1
            else:
                drop += 1

        duration = time.time() - start_time

        print(f"Rules: {len(rules)} | Time: {duration:.4f}s | ACCEPT: {accept} | DROP: {drop}")

        results.append({
            "rules": len(rules),
            "time": duration
        })

    return results

def plot_results(results):
    rules = [r["rules"] for r in results]
    times = [r["time"] for r in results]

    import matplotlib.pyplot as plt

    plt.figure()
    plt.plot(rules, times, marker='o')

    # ใส่ label บนจุด
    for x, y in zip(rules, times):
        plt.text(x, y, f"{y:.3f}s")

    plt.xlabel("Number of Rules")
    plt.ylabel("Processing Time (seconds)")
    plt.title("Firewall Performance (Average of Multiple Runs)")
    plt.grid()

    # เซฟกราฟ
    plt.savefig("performance_avg.png")

    plt.show()

if __name__ == "__main__":

    test_cases = [
        ("rules/firewall_rules10_final.txt", ["test_10_r1.pcap", "test_10_r2.pcap"]),
        ("rules/firewall_rules50_final.txt", ["test_50_r1.pcap", "test_50_r2.pcap"]),
        ("rules/firewall_rules100_final.txt", ["test_100_r1.pcap", "test_100_r2.pcap"]),
    ]

    final_results = []

    for rule_file, pcap_list in test_cases:
        times = []

        print(f"\n===== Testing {rule_file} =====")

        for pcap in pcap_list:
            print(f"Running on {pcap}...")
            result = evaluate_performance(pcap, [rule_file])
            times.append(result[0]["time"])

        avg_time = sum(times) / len(times)

        print(f"🔥 AVG TIME ({len(pcap_list)} runs): {avg_time:.4f}s")

        final_results.append({
            "rules": len(load_rules(rule_file)),
            "time": avg_time
        })

    plot_results(final_results)