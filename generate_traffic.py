from scapy.all import Ether, IP, TCP, UDP, ICMP, sendp
import time

def send_traffic():
    packets = []

    packets.append(Ether()/IP(dst="192.168.100.1")/TCP(dport=22))
    packets.append(Ether()/IP(dst="192.168.100.1")/TCP(dport=23))
    packets.append(Ether()/IP(dst="192.168.100.1")/UDP(dport=53))
    packets.append(Ether()/IP(dst="192.168.100.1")/ICMP())

    for i in range(20):
        for pkt in packets:
            sendp(pkt, iface="veth-out", verbose=0)
            time.sleep(0.005)

if __name__ == "__main__":
    send_traffic()