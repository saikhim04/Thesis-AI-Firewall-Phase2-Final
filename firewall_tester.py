#!/usr/bin/env python3
"""
Firewall Traffic Generator
ใช้อ่านไฟล์ iptables rules .txt แล้วคราฟต์แพ็กเก็ตด้วย Scapy ส่งไปทดสอบ
"""

import re
import sys
import time
import random
import ipaddress
import argparse
from scapy.all import IP, TCP, UDP, ICMP, send

def get_random_ip(subnet_str):
    """สุ่ม IP จาก Subnet ที่กำหนด"""
    if subnet_str == '0.0.0.0/0':
        return f"{random.randint(1,223)}.{random.randint(0,255)}.{random.randint(0,255)}.{random.randint(1,254)}"
    if '/' not in subnet_str or subnet_str.endswith('/32'):
        return subnet_str.split('/')[0]
    
    network = ipaddress.IPv4Network(subnet_str, strict=False)
    net_int = int(network.network_address)
    brd_int = int(network.broadcast_address)
    
    if net_int + 1 > brd_int - 1:
        return str(network.network_address)
    
    return str(ipaddress.IPv4Address(random.randint(net_int + 1, brd_int - 1)))

def parse_rule_line(line):
    """ดึงข้อมูล IP, Port, Protocol จากบรรทัด iptables"""
    proto = re.search(r'-p\s+(\w+)', line)
    src   = re.search(r'-s\s+([\d\.\/]+)', line)
    dst   = re.search(r'-d\s+([\d\.\/]+)', line)
    sport = re.search(r'--sport\s+(\d+)', line)
    dport = re.search(r'--dport\s+(\d+)', line)
    action = re.search(r'-j\s+(\w+)', line)
    
    # กรณีเป็น Default Rule (บรรทัดสุดท้าย: -A INPUT -j DROP)
    if action and not proto and not src:
        return {'default': True, 'action': action.group(1)}

    if not proto and not action:
        return None

    return {
        'default': False,
        'proto': proto.group(1) if proto else 'tcp',
        'src_net': src.group(1) if src else '0.0.0.0/0',
        'dst_net': dst.group(1) if dst else '192.168.1.100',
        'sport': int(sport.group(1)) if sport else random.randint(10000, 60000),
        'dport': int(dport.group(1)) if dport else 80,
        'action': action.group(1) if action else 'DROP',
    }

def main():
    parser = argparse.ArgumentParser(description="AI Firewall Traffic Tester")
    parser.add_argument("-r", "--rules", required=True, help="Path to rules txt file (e.g. firewall_rules10_final.txt)")
    parser.add_argument("-t", "--target", default="192.168.1.100", help="Target Destination IP")
    parser.add_argument("-n", "--count", type=int, default=10, help="Number of packets per rule")
    args = parser.parse_args()

    print(f"[*] Parsing rules from {args.rules}...")
    try:
        with open(args.rules, 'r') as f:
            lines = f.readlines()
    except Exception as e:
        print(f"[!] Error reading file: {e}")
        sys.exit(1)

    rules_parsed = []
    for line in lines:
        parsed = parse_rule_line(line.strip())
        if parsed and not parsed.get('default'):
            rules_parsed.append(parsed)

    print(f"[+] Found {len(rules_parsed)} specific rules. Starting packet generation...\n")
    
    total_sent = 0
    expected_pass = 0
    expected_drop = 0

    # ยิงแพ็กเก็ตตาม Rules ที่ดึงมาได้
    for i, rule in enumerate(rules_parsed):
        action = rule['action']
        
        print(f"--- Firing Rule #{i+1} | Expected: {action} ---")
        for _ in range(args.count):
            src_ip = get_random_ip(rule['src_net'])
            dst_ip = rule['dst_net'].split('/')[0] if rule['dst_net'] != '192.168.1.100' else args.target
            sport = rule['sport']
            dport = rule['dport']
            proto = rule['proto']

            # สร้าง Packet ฝัง Magic Tag (tos=0x88) เพื่อให้ eBPF รู้จัก
            pkt = IP(src=src_ip, dst=dst_ip, tos=0x88)
            if proto == 'tcp':
                pkt = pkt / TCP(sport=sport, dport=dport, flags="S")
            elif proto == 'udp':
                pkt = pkt / UDP(sport=sport, dport=dport)
            elif proto == 'icmp':
                pkt = pkt / ICMP()
            
            # ยิง Packet (ตั้ง verbose=0 จะได้ไม่รกหน้าจอ)
            send(pkt, verbose=0)
            total_sent += 1
            if action == 'ACCEPT': expected_pass += 1
            else: expected_drop += 1
            
        print(f"    Sent {args.count} packets (Proto: {proto.upper()}, Src: {rule['src_net']} -> Dport: {rule['dport']})")
        time.sleep(0.1) # พักเครื่องนิดหน่อย

    print("\n" + "="*50)
    print("🎯 TRAFFIC GENERATION COMPLETE")
    print("="*50)
    print(f"Total Packets Sent : {total_sent}")
    print(f"Expected to PASS   : {expected_pass}")
    print(f"Expected to DROP   : {expected_drop}")
    print("="*50)
    print("[*] Now check the logs/statistics on Target Machine!")

if __name__ == "__main__":
    main()