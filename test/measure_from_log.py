import pandas as pd
from scapy.all import rdpcap
import sys

pcap_file = sys.argv[1]
dataset_file = sys.argv[2]
fw_type = sys.argv[3]
rules = sys.argv[4]
model = sys.argv[5]
latency = sys.argv[6]

try:
    pcap = rdpcap(pcap_file)
    captured = len(pcap)
except:
    captured = 0

df = pd.read_csv(dataset_file)
total = len(df)

pass_rate = (captured / total * 100) if total > 0 else 0

print(f"{rules},{model},{fw_type},{pass_rate:.2f},{latency}")