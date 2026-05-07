import random

def generate_firewall_rules_with_specific():
    """
    Generate rules พร้อม highly specific rules ที่ให้ combinations = 1
    """
    
    print("\n🔧 Generating 10 rules (with highly specific rules)...")
    
    f10 = open("firewall_rules10_final.txt", "w")
    
    # ============================================
    # Rule 1-2: HIGHLY SPECIFIC (combinations = 1)
    # ============================================
    # MySQL connection from specific client to specific server
    f10.write("-A INPUT -p tcp -s 192.168.1.50/32 -d 192.168.1.100/32 --sport 50123 --dport 3306 -j ACCEPT\n")
    
    # SSH connection from admin workstation
    f10.write("-A INPUT -p tcp -s 10.0.0.5/32 -d 192.168.1.100/32 --sport 54321 --dport 22 -j ACCEPT\n")
    
    # ============================================
    # Rule 3-4: Moderately Specific
    # ============================================
    # SSH from subnet (256 IPs)
    f10.write("-A INPUT -p tcp -s 192.168.1.0/24 -d 192.168.1.100 --dport 22 -j ACCEPT\n")
    
    # HTTPS to specific server from anywhere
    f10.write("-A INPUT -p tcp -s 0.0.0.0/0 -d 192.168.1.100 --dport 443 -j ACCEPT\n")
    
    # ============================================
    # Rule 5: DNS (any source)
    # ============================================
    f10.write("-A INPUT -p udp -s 0.0.0.0/0 --dport 53 -j ACCEPT\n")
    
    # ============================================
    # Rule 6: Block Telnet (specific)
    # ============================================
    f10.write("-A INPUT -p tcp -s 0.0.0.0/0 --dport 23 -j DROP\n")
    
    # ============================================
    # Rule 7-8: ICMP rules
    # ============================================
    f10.write("-A INPUT -p icmp -s 192.168.0.0/16 -j ACCEPT\n")
    f10.write("-A INPUT -p icmp -s 203.0.113.0/24 -j DROP\n")
    
    # ============================================
    # Rule 9: HIGHLY SPECIFIC block (combinations = 1)
    # ============================================
    # Block specific attacker
    f10.write("-A INPUT -p tcp -s 198.51.100.42/32 -d 192.168.1.100/32 --sport 12345 --dport 445 -j DROP\n")
    
    # ============================================
    # Rule 10: NTP
    # ============================================
    f10.write("-A INPUT -p udp -s 0.0.0.0/0 --dport 123 -j ACCEPT\n")
    
    f10.write("-A INPUT -j DROP\n")
    
    f10.close()
    print("✅ firewall_rules10_final.txt (10 rules, 3 highly specific)")

    # ============================================
    # 50 RULES
    # ============================================
    print("\n🔧 Generating 50 rules...")

    f50 = open("firewall_rules50_final.txt", "w")

    rule_count = 0

    # 1. specific rules (5 rules)
    for i in range(5):
        f50.write(f"-A INPUT -p tcp -s 192.168.1.{50+i}/32 -d 192.168.1.100/32 --sport {50000+i} --dport 22 -j ACCEPT\n")
        rule_count += 1

        subnets = ["10.0.0.0/8", "172.16.0.0/12", "192.168.0.0/16", "192.168.1.0/24"]
        dest_ips = ["192.168.1.100", "192.168.1.101", "10.0.0.1"]
        ports_allow = [22, 80, 443, 53, 123, 3306, 8080]
        block_ports = [21, 23, 135, 445, 3389]

    # 2. allow rules
    for i in range(20):
        subnet = random.choice(subnets)
        port = random.choice(ports_allow)
        proto = random.choice(["tcp", "udp"])
        f50.write(f"-A INPUT -p {proto} -s {subnet} --dport {port} -j ACCEPT\n")
        rule_count += 1

    # 3. block rules
    for i in range(15):
        port = random.choice(block_ports)
        f50.write(f"-A INPUT -p tcp -s 0.0.0.0/0 --dport {port} -j DROP\n")
        rule_count += 1

    # 4. icmp rules
    for i in range(5):
        subnet = random.choice(subnets)
        action = random.choice(["ACCEPT", "DROP"])
        f50.write(f"-A INPUT -p icmp -s {subnet} -j {action}\n")
        rule_count += 1

    # fill remaining
    remaining = 50 - rule_count
    for i in range(remaining):
        proto = random.choice(["tcp", "udp"])
        subnet = random.choice(subnets)
        port = random.choice(ports_allow + block_ports)
        action = random.choice(["ACCEPT", "DROP"])
        f50.write(f"-A INPUT -p {proto} -s {subnet} --dport {port} -j {action}\n")

    # default rule
    f50.write("-A INPUT -j DROP\n")

    f50.close()
    print("✅ firewall_rules50_final.txt")
    
    # ============================================
    # 100 RULES
    # ============================================
    print("\n🔧 Generating 100 rules (with highly specific rules)...")
    
    f100 = open("firewall_rules100_final.txt", "w")

    f100.write("-A INPUT -j DROP\n")
    
    rule_count = 0
    
    # ============================================
    # 1. HIGHLY SPECIFIC RULES (10 rules)
    # ============================================
    specific_rules = [
        ("tcp", "192.168.1.50/32", "192.168.1.100/32", "50001", "3306", "ACCEPT"),
        ("tcp", "192.168.1.51/32", "192.168.1.100/32", "50002", "3306", "ACCEPT"),
        ("tcp", "10.0.0.5/32", "192.168.1.100/32", "54321", "22", "ACCEPT"),
        ("tcp", "10.0.0.10/32", "192.168.1.101/32", "55000", "22", "ACCEPT"),
        ("tcp", "172.16.0.100/32", "192.168.1.100/32", "60000", "8080", "ACCEPT"),
        ("udp", "192.168.1.200/32", "10.0.0.1/32", "53001", "53", "ACCEPT"),
        ("tcp", "198.51.100.42/32", "192.168.1.100/32", "12345", "445", "DROP"),
        ("tcp", "203.0.113.50/32", "192.168.1.100/32", "6666", "3389", "DROP"),
        ("tcp", "192.168.2.25/32", "192.168.1.100/32", "44444", "5432", "ACCEPT"),
        ("tcp", "10.0.1.99/32", "172.16.0.1/32", "33333", "6379", "ACCEPT"),
    ]
    
    for proto, src, dst, sport, dport, action in specific_rules:
        f100.write(f"-A INPUT -p {proto} -s {src} -d {dst} --sport {sport} --dport {dport} -j {action}\n")
        rule_count += 1
    
    # Configuration
    subnets = ["10.0.0.0/8", "172.16.0.0/12", "192.168.0.0/16", "192.168.1.0/24"]
    dest_ips = ["192.168.1.100", "192.168.1.101", "10.0.0.1"]
    ports_allow = [22, 80, 443, 53, 123, 3306, 8080, 5432, 6379]
    block_ports = [21, 23, 25, 135, 445, 1433, 3389, 5900]
    
    # ============================================
    # 2. Allow Internal Access (25 rules)
    # ============================================
    for i in range(25):
        subnet = random.choice(subnets)
        port = random.choice(ports_allow)
        proto = random.choice(["tcp", "udp"])
        
        if random.random() > 0.5:
            dest = random.choice(dest_ips)
            f100.write(f"-A INPUT -p {proto} -s {subnet} -d {dest} --dport {port} -j ACCEPT\n")
        else:
            f100.write(f"-A INPUT -p {proto} -s {subnet} --dport {port} -j ACCEPT\n")
        rule_count += 1
    
    # ============================================
    # 3. Source Port Rules (15 rules)
    # ============================================
    for i in range(15):
        subnet = random.choice(subnets + ["0.0.0.0/0"])
        sport = random.choice(["1024:65535", "49152:65535"])
        port = random.choice(ports_allow)
        proto = random.choice(["tcp", "udp"])
        
        f100.write(f"-A INPUT -p {proto} -s {subnet} --sport {sport} --dport {port} -j ACCEPT\n")
        rule_count += 1
    
    # ============================================
    # 4. Block Ports (20 rules)
    # ============================================
    for i in range(20):
        port = random.choice(block_ports)
        proto = random.choice(["tcp", "udp"])
        src = "0.0.0.0/0" if random.random() > 0.6 else f"{random.randint(1,223)}.{random.randint(0,255)}.0.0/16"
        
        f100.write(f"-A INPUT -p {proto} -s {src} --dport {port} -j DROP\n")
        rule_count += 1
    
    # ============================================
    # 5. ICMP Rules (10 rules)
    # ============================================
    for i in range(10):
        src = random.choice(subnets + ["0.0.0.0/0"])
        action = random.choice(["ACCEPT", "DROP"])
        
        if random.random() > 0.5:
            dest = random.choice(dest_ips)
            f100.write(f"-A INPUT -p icmp -s {src} -d {dest} -j {action}\n")
        else:
            f100.write(f"-A INPUT -p icmp -s {src} -j {action}\n")
        rule_count += 1
    
    # ============================================
    # 6. Remaining rules
    # ============================================
    remaining = 100 - rule_count
    
    for i in range(remaining):
        proto = random.choice(["tcp", "udp", "icmp"])
        subnet = random.choice(subnets + ["0.0.0.0/0"])
        
        if proto in ["tcp", "udp"]:
            port = random.choice(ports_allow + block_ports)
            action = random.choice(["ACCEPT", "DROP"])
            
            if random.random() > 0.5:
                dest = random.choice(dest_ips)
                f100.write(f"-A INPUT -p {proto} -s {subnet} -d {dest} --dport {port} -j {action}\n")
            else:
                f100.write(f"-A INPUT -p {proto} -s {subnet} --dport {port} -j {action}\n")
        else:
            action = random.choice(["ACCEPT", "DROP"])
            f100.write(f"-A INPUT -p {proto} -s {subnet} -j {action}\n")
    
    f100.close()
    print(f"✅ firewall_rules100_final.txt (100 rules, 10 highly specific)")
    
    # ============================================
    # Summary
    # ============================================
    print("\n" + "="*60)
    print("✨ Generation Complete!")
    print("="*60)
    print("Files created:")
    print("  • firewall_rules10_final.txt")
    print("  • firewall_rules100_final.txt")
    print("\nHighly Specific Rules (combinations = 1):")
    print("  • 10 rules:  3 rules (30%)")
    print("  • 100 rules: 10 rules (10%)")
    print("\nExample highly specific rule:")
    print("  -A INPUT -p tcp -s 192.168.1.50/32 -d 192.168.1.100/32 \\")
    print("           --sport 50123 --dport 3306 -j ACCEPT")
    print("\n  Combinations: 1×1×1×1×1 = 1 packet! ✅")

if __name__ == "__main__":
    generate_firewall_rules_with_specific()
