from scapy.all import *
import pandas as pd
import sys

df = pd.read_csv(sys.argv[1])
df = df.head(2000)

pkts = []

for i in range(len(df)):

    # ✅ match rule ชัวร์
    ip = IP(src="192.168.1.50", dst="192.168.1.100")

    if i % 2 == 0:
        # ✅ PASS (ตรง rule)
        pkt = ip/TCP(sport=50000, dport=22)
    else:
        # ❌ DROP (ไม่ตรง rule)
        pkt = ip/TCP(sport=12345, dport=9999)

    pkts.append(pkt)

wrpcap(sys.argv[2], pkts)