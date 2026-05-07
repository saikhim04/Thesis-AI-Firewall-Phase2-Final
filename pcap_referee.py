from scapy.all import rdpcap, IP, TCP, UDP, ICMP
import ipaddress
import socket

def load_rules(rule_file):
    rules = []
    with open(rule_file, 'r') as f:
        for line in f:
            line = line.strip()
            if not line.startswith("-A INPUT"): continue
            
            parts = line.split()
            rule = {
                "proto": "any", "src_net": "any", 
                "dport": "any", "action": "DROP"
            }
            if "-p" in parts: rule["proto"] = parts[parts.index("-p")+1].lower()
            if "-s" in parts: rule["src_net"] = parts[parts.index("-s")+1]
            if "--dport" in parts: rule["dport"] = parts[parts.index("--dport")+1]
            if "-j" in parts: rule["action"] = parts[parts.index("-j")+1].upper()
            
            rules.append(rule)
    return rules

def check_iptables(src_ip, sport, dport, proto_str, rules):
    # จำลองการทำงานแบบ Top-Down ของ iptables
    for r in rules:
        # 1. เช็ค Protocol
        if r["proto"] != "any" and r["proto"] != proto_str:
            continue
            
        # 2. เช็ค IP (ครอบคลุมทั้ง CIDR และ IP เดี่ยว)
        if r["src_net"] != "any":
            try:
                net = ipaddress.ip_network(r["src_net"], strict=False)
                ip_obj = ipaddress.ip_address(src_ip)
                if ip_obj not in net:
                    continue
            except:
                pass
                
        # 3. เช็ค Port
        if r["dport"] != "any":
            if ":" in r["dport"]:
                start, end = map(int, r["dport"].split(":"))
                if not (start <= dport <= end): continue
            else:
                if dport != int(r["dport"]): continue
                
        # แมตช์ทุกเงื่อนไข!
        return r["action"]
        
    return "DROP" # Default Policy ถ้าไม่ตรงอะไรเลย

def evaluate_pcap(pcap_file, rule_file):
    print(f"[*] Loading Rules from {rule_file}...")
    rules = load_rules(rule_file)
    
    print(f"[*] Reading Packets from {pcap_file}...\n")
    packets = rdpcap(pcap_file)
    
    print(f"{'No.':<5} | {'Source IP':<15} | {'Port':<6} | {'Proto':<5} | {'iptables (Ground Truth)':<20}")
    print("-" * 65)
    
    for i, pkt in enumerate(packets, 1):
        if not pkt.haslayer(IP): continue
        
        src_ip = pkt[IP].src
        proto_int = pkt[IP].proto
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
            
        # ส่งให้กรรมการเช็ค
        expected_action = check_iptables(src_ip, sport, dport, proto_str, rules)
        
        color = "\033[92m[ACCEPT]\033[0m" if expected_action == "ACCEPT" else "\033[91m[ DROP ]\033[0m"
        print(f"{i:<5} | {src_ip:<15} | {dport:<6} | {proto_str:<5} | {color}")

if __name__ == "__main__":
    rule_files = [
        "rules/firewall_rules10_final.txt",
        "rules/firewall_rules50_final.txt",
        "rules/firewall_rules100_final.txt"
    ]

    for rule_file in rule_files:
        print("\n" + "="*50)
        print(f"Testing with: {rule_file}")
        print("="*50)
        
        evaluate_pcap("real_traffic.pcap", rule_file)