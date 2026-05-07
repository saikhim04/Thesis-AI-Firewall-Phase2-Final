#!/usr/bin/env python3
"""
eBPF AI Firewall Loader
โหลดและรัน Decision Tree-based firewall บน XDP
รองรับ: 10/50/100 rules × R0.5/R1.0 datasets
"""

import os
import sys
import json
import time
import signal
import socket
import struct
import ctypes
import argparse
import subprocess
from datetime import datetime
import csv

# Global variable สำหรับ cleanup
b         = None
interface = None
csv_file  = None

# ===========================
# Signal Handler
# ===========================
def signal_handler(sig, frame):
    print("\n[!] Received Ctrl-C, cleaning up...")
    cleanup()
    sys.exit(0)

def cleanup():
    """ถอด XDP program ก่อนออก"""
    global b, interface, csv_file
    if b and interface:
        try:
            b.remove_xdp(interface, 0)
            print(f"[+] Removed XDP from {interface}")
        except Exception:
            pass
    if csv_file:
        try:
            csv_file.close()
            print(f"[+] CSV file closed")
        except:
            pass

# ===========================
# Packet Event Structure
# ===========================
class PacketEvent(ctypes.Structure):
    _fields_ = [
        ("src_ip",   ctypes.c_uint32),
        ("dst_ip",   ctypes.c_uint32),
        ("src_port", ctypes.c_uint16),
        ("dst_port", ctypes.c_uint16),
        ("protocol", ctypes.c_uint8),
        ("action",   ctypes.c_uint8),
    ]

# ===========================
# Helper Functions
# ===========================
def ip_to_str(ip_int):
    """แปลง IP integer เป็น string"""
    return socket.inet_ntoa(struct.pack("!I", ip_int))

def protocol_to_str(proto):
    """แปลง protocol number เป็น string"""
    protocols = {1: "ICMP", 6: "TCP", 17: "UDP", 47: "GRE", 50: "ESP"}
    return protocols.get(proto, f"PROTO-{proto}")

def print_banner(model_path, iface):
    """แสดง banner"""
    print("=" * 70)
    print("🔥 eBPF AI Firewall - Decision Tree Edition")
    print("=" * 70)
    print(f"Model:     {model_path}")
    print(f"Interface: {iface}")
    print(f"Time:      {datetime.now().strftime('%Y-%m-%d %H:%M:%S')}")
    print("=" * 70)

# ===========================
# Model Name → eBPF C File Mapping
# ===========================
MODEL_NAME_MAP = {
    "dataset10_R0.5":  "ebpf/ai_firewall_10_r05.c",
    "dataset10_R1.0":  "ebpf/ai_firewall_10_r10.c",
    "dataset50_R0.5":  "ebpf/ai_firewall_50_r05.c",
    "dataset50_R1.0":  "ebpf/ai_firewall_50_r10.c",
    "dataset100_R0.5": "ebpf/ai_firewall_100_r05.c",
    "dataset100_R1.0": "ebpf/ai_firewall_100_r10.c",
}

# ===========================
# BPF Stats Keys
# ===========================
STAT_TOTAL = 0
STAT_DROP  = 1
STAT_PASS  = 2

# ===========================
# Main Loader
# ===========================
def load_and_run(c_file_path, iface):
    """โหลดและรัน eBPF AI Firewall"""
    global b, interface, csv_file
    interface = iface

    print_banner(c_file_path, iface)

    # ===========================
    # เปิดไฟล์ CSV เพื่อเขียน Log
    # ===========================
    csv_filename = f"ebpf_log_{int(time.time())}.csv"
    csv_file = open(csv_filename, mode='w', newline='')
    csv_writer = csv.writer(csv_file)
    csv_writer.writerow(['time','src','dst','proto','sport','dport','action','latency'])
    print(f"[*] Logging data to {csv_filename}\n")

    # ตรวจสอบไฟล์
    if not os.path.exists(c_file_path):
        print(f"\n[ERROR] File not found: {c_file_path}")
        print("\nAvailable models in ebpf/:")
        if os.path.exists("ebpf"):
            for f in sorted(os.listdir("ebpf")):
                if f.endswith(".c"):
                    print(f"  - {f}")
        return

    with open(c_file_path, "r") as f:
        bpf_code = f.read()

    print(f"[*] Compiling eBPF program: {c_file_path} ...")

    try:
        from bcc import BPF
    except ImportError:
        print("[ERROR] BCC not found. Install with: sudo apt install python3-bcc")
        return

    try:
        b = BPF(text=bpf_code, debug=0)
        fn = b.load_func("xdp_firewall_prog", BPF.XDP)
        
        # ✅ Generic XDP mode (flags=2)
        print(f"[*] Attaching to {iface} with Generic XDP mode...")
        b.attach_xdp(iface, fn, flags=(1 << 2))  # SKB_MODE
        
        print(f"[+] Attached XDP program to {iface}")
        
        # Verify attachment
        result = subprocess.run(['ip', 'link', 'show', iface], 
                              capture_output=True, text=True)
        if 'xdp' in result.stdout.lower():
            print(f"[+] ✓ XDP confirmed attached")
        else:
            print(f"[!] Warning: XDP may not be attached properly")
            
    except Exception as e:
        print(f"[ERROR] Failed to load/attach BPF: {e}")
        import traceback
        traceback.print_exc()
        return

    # Print Header
    print("\n[+] Firewall is running... (Press Ctrl-C to stop)\n")
    print("-" * 76)
    print(f"{'Time':<20} {'Src IP':<16} {'Sport':<7} {'Dport':<7} {'Proto':<7} {'Action'}")
    print("-" * 76)

    # Counters
    counters      = [0, 0, 0]   # [total, dropped, passed]
    start_time    = [time.time()]
    last_stat     = [time.time()]

    # ===========================
    # Event Handler
    # ===========================
    def handle_event(cpu, data, size):
        evt = ctypes.cast(data, ctypes.POINTER(PacketEvent)).contents
        latency = time.time()

        counters[0] += 1
        if evt.action == 1:
            counters[2] += 1
            action_str = "PASS"
        else:
            counters[1] += 1
            action_str = "DROP"

        ts       = datetime.now().strftime("%H:%M:%S.%f")[:-3]
        src_ip   = ip_to_str(evt.src_ip)
        dst_ip   = ip_to_str(evt.dst_ip)
        proto    = protocol_to_str(evt.protocol)

        # Print to console
        print(f"{ts:<20} {src_ip:<16} {evt.src_port:<7} {evt.dst_port:<7} {proto:<7} {action_str}")

        # Write to CSV
        try:
            csv_writer.writerow([
                ts,
                src_ip,
                dst_ip,
                proto,
                evt.src_port,
                evt.dst_port,
                action_str,
                latency
            ])
            csv_file.flush()  # Force write
        except Exception:
            pass

        # Stats every 5 seconds
        now = time.time()
        if now - last_stat[0] >= 5:
            elapsed  = now - start_time[0]
            pps      = counters[0] / elapsed if elapsed > 0 else 0
            drop_pct = (counters[1] / counters[0] * 100) if counters[0] > 0 else 0
            print("-" * 76)
            print(f"📊 Stats | Total={counters[0]:,} Pass={counters[2]:,} "
                  f"Drop={counters[1]:,} ({drop_pct:.1f}%) | {pps:.1f} pkt/s")
            print("-" * 76)
            last_stat[0] = now

    # Open perf buffer
    b["events"].open_perf_buffer(handle_event)

    # Main Loop
    print("[*] Polling for events... (send some packets to test)\n")
    
    try:
        while True:
            b.perf_buffer_poll(timeout=100)
    except KeyboardInterrupt:
        pass

    # ===========================
    # Final Statistics
    # ===========================
    elapsed  = time.time() - start_time[0]
    total, dropped, passed = counters
    pps      = total / elapsed if elapsed > 0 else 0
    drop_pct = (dropped / total * 100) if total > 0 else 0
    pass_pct = (passed  / total * 100) if total > 0 else 0

    print("\n" + "=" * 70)
    print("📈 FINAL STATISTICS")
    print("=" * 70)
    print(f"Runtime:        {elapsed:.2f} seconds")
    print(f"Total Packets:  {total:,}")
    print(f"  ✅ Passed:    {passed:,} ({pass_pct:.1f}%)")
    print(f"  ❌ Dropped:   {dropped:,} ({drop_pct:.1f}%)")
    print(f"Throughput:     {pps:.1f} packets/sec")

    # BPF kernel-side counters
    try:
        stats_map = b.get_table("stats")
        k_total   = stats_map[ctypes.c_uint32(STAT_TOTAL)].value
        k_drop    = stats_map[ctypes.c_uint32(STAT_DROP)].value
        k_pass    = stats_map[ctypes.c_uint32(STAT_PASS)].value
        print(f"\nKernel counters (BPF map):")
        print(f"  Total:   {k_total:,}")
        print(f"  Dropped: {k_drop:,}")
        print(f"  Passed:  {k_pass:,}")
    except Exception:
        pass

    print("=" * 70)
    cleanup()

# ===========================
# Auto-select Best Model
# ===========================
def select_best_model():
    """เลือก model ที่มี test_accuracy สูงสุดจาก results_final/"""
    results_dir = "results_final/"

    if not os.path.exists(results_dir):
        print("[WARNING] results_final/ not found — ใช้ default model")
        return "ebpf/ai_firewall_10_r05.c"

    best_name     = None
    best_accuracy = -1.0
    best_val_acc  = 0.0
    best_epochs   = "?"

    for fname in sorted(os.listdir(results_dir)):
        if not fname.endswith("_results.json"):
            continue
        fpath = os.path.join(results_dir, fname)
        try:
            with open(fpath) as f:
                data = json.load(f)
            acc = data.get("test_accuracy", 0.0)
            if acc > best_accuracy:
                best_accuracy = acc
                best_name     = data.get("model_name", "")
                best_val_acc  = data.get("best_val_acc", 0.0)
                best_epochs   = data.get("training_epochs", "?")
        except Exception as e:
            print(f"[WARNING] อ่าน {fpath} ไม่ได้: {e}")

    if not best_name:
        print("[WARNING] ไม่พบ JSON ที่ valid — ใช้ default model")
        return "ebpf/ai_firewall_10_r05.c"

    model_path = MODEL_NAME_MAP.get(best_name)
    if not model_path:
        print(f"[WARNING] ไม่มี mapping สำหรับ '{best_name}' — ใช้ default model")
        return "ebpf/ai_firewall_10_r05.c"

    print(f"[*] Auto-selected best model: {model_path}")
    print(f"    NN Model:       {best_name}")
    print(f"    Test Accuracy:  {best_accuracy*100:.4f}%")
    print(f"    Val  Accuracy:  {best_val_acc:.4f}%")
    print(f"    Epochs:         {best_epochs}")
    return model_path

# ===========================
# CLI
# ===========================
def main():
    signal.signal(signal.SIGINT, signal_handler)

    parser = argparse.ArgumentParser(
        description="eBPF AI Firewall Loader (Decision Tree Edition)",
        formatter_class=argparse.RawDescriptionHelpFormatter,
        epilog="""
Examples:
  sudo python3 eBPF.py -m ebpf/ai_firewall_10_r05.c -i veth-in
  sudo python3 eBPF.py -m ebpf/ai_firewall_10_r05.c -i lo
  sudo python3 eBPF.py --quick -i ens33
  sudo python3 eBPF.py --list
        """
    )
    parser.add_argument("-m", "--model",     type=str, help="Path to eBPF C file")
    parser.add_argument("-i", "--interface", type=str, default="eth0",
                        help="Network interface (default: eth0)")
    parser.add_argument("--quick",  action="store_true",
                        help="Auto-select best model from results_final/")
    parser.add_argument("--list",   action="store_true",
                        help="List available eBPF models")

    args = parser.parse_args()

    # --list
    if args.list:
        print("\n📁 Available eBPF Models:\n")
        print(f"  {'C File':<40} {'NN Model':<25} Status")
        print("  " + "-" * 72)
        for nn_name, c_path in MODEL_NAME_MAP.items():
            exists = "✅ found" if os.path.exists(c_path) else "❌ missing"
            size_str = ""
            if os.path.exists(c_path):
                size_str = f"({os.path.getsize(c_path)/1024:.1f} KB)"
            print(f"  {c_path:<40} {nn_name:<25} {exists} {size_str}")
        print()
        return

    # เลือก model
    if args.quick:
        model_path = select_best_model()
    elif args.model:
        model_path = args.model
    else:
        parser.print_help()
        return

    # ต้องรันด้วย root
    if os.geteuid() != 0:
        print("[ERROR] ต้องรันด้วย sudo")
        print(f"        sudo python3 eBPF.py -m {model_path} -i {args.interface}")
        return

    load_and_run(model_path, args.interface)

if __name__ == "__main__":
    main()
