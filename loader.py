#!/usr/bin/env python3
"""
eBPF/XDP Loader
Load and attach XDP program to network interface
"""

import argparse
import sys
import os
from bcc import BPF

def load_xdp(c_file, interface="veth-in", flags=0):
    """
    Load and attach XDP program
    
    Args:
        c_file: Path to C source file
        interface: Network interface name
        flags: XDP flags (0=SKB mode, 2=DRV mode, 4=HW mode)
    """
    
    if not os.path.exists(c_file):
        print(f"❌ Error: C file not found: {c_file}")
        sys.exit(1)
    
    print(f"Loading eBPF program from: {c_file}")
    print(f"Target interface: {interface}")
    
    try:
        # Read C source code
        with open(c_file, 'r') as f:
            bpf_code = f.read()
        
        # Compile and load BPF program
        print("Compiling BPF program...")
        b = BPF(text=bpf_code)
        
        # Get the XDP function
        fn = b.load_func("xdp_firewall", BPF.XDP)
        
        # Attach to interface
        print(f"Attaching XDP program to {interface}...")
        b.attach_xdp(interface, fn, flags)
        
        print("✅ XDP program loaded successfully!")
        print(f"   Interface: {interface}")
        print(f"   Mode: {'SKB' if flags == 0 else 'DRV' if flags == 2 else 'HW'}")
        print("")
        print("⚠️  Press Ctrl+C to detach and exit...")
        
        # Keep running
        try:
            b.trace_print()
        except KeyboardInterrupt:
            print("\n")
            print("Detaching XDP program...")
        
    except Exception as e:
        print(f"❌ Error loading XDP program: {e}")
        sys.exit(1)
    
    finally:
        try:
            b.remove_xdp(interface, flags)
            print("✅ XDP program detached")
        except:
            pass

def main():
    parser = argparse.ArgumentParser(description='Load eBPF/XDP firewall program')
    parser.add_argument('--c_file', required=True, help='Path to C source file')
    parser.add_argument('--interface', default='veth-in', help='Network interface (default: veth-in)')
    parser.add_argument('--mode', choices=['skb', 'drv', 'hw'], default='skb',
                        help='XDP mode: skb (generic), drv (native), hw (offload)')
    
    args = parser.parse_args()
    
    # Convert mode to flags
    mode_flags = {
        'skb': 0,  # XDP_FLAGS_SKB_MODE
        'drv': 2,  # XDP_FLAGS_DRV_MODE
        'hw': 4    # XDP_FLAGS_HW_MODE
    }
    
    flags = mode_flags[args.mode]
    
    load_xdp(args.c_file, args.interface, flags)

if __name__ == '__main__':
    main()
