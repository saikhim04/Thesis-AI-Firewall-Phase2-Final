#!/usr/bin/env python3
"""
BCC-based XDP Loader (รองรับ BCC macros)
"""

import argparse
import sys
import os
from bcc import BPF

def load_xdp_bcc(c_file, interface="veth-in"):
    if not os.path.exists(c_file):
        print(f"❌ File not found: {c_file}")
        sys.exit(1)
    
    print(f"Loading eBPF program from: {c_file}")
    
    try:
        # Read C source
        with open(c_file, 'r') as f:
            bpf_code = f.read()
        
        # Compile with BCC
        print("Compiling BPF program with BCC...")
        b = BPF(text=bpf_code)
        
        # Get XDP function (ชื่ออาจต่างกัน ลองทั้ง 2)
        try:
            fn = b.load_func("xdp_firewall", BPF.XDP)
        except:
            fn = b.load_func("firewall", BPF.XDP)
        
        # Attach to interface
        print(f"Attaching XDP to {interface}...")
        b.attach_xdp(interface, fn, 0)
        
        print(f"✅ XDP attached to {interface}")
        
    except Exception as e:
        print(f"❌ Error: {e}")
        sys.exit(1)

if __name__ == '__main__':
    parser = argparse.ArgumentParser()
    parser.add_argument('--c_file', required=True)
    parser.add_argument('--interface', default='veth-in')
    args = parser.parse_args()
    
    load_xdp_bcc(args.c_file, args.interface)

