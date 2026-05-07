import pandas as pd
import time
from scapy.all import *
import argparse
import warnings
warnings.filterwarnings('ignore')

# ปิดข้อความรกๆ ของ Scapy
conf.verb = 0 

def test_single_packet(src_ip, dst_ip, sport, dport, proto):
    """
    สร้างและยิงแพ็กเก็ต 1 ตัว แล้วรอฟังคำตอบ
    ถ้าได้คำตอบกลับมา = PASS (1)
    ถ้าเงียบหาย (Timeout) = DROP (0)
    """
    # 1. คราฟต์แพ็กเก็ตตามโปรโตคอล
    if proto == 6 or proto == 'tcp':
        # ยิง TCP SYN
        pkt = IP(src=src_ip, dst=dst_ip) / TCP(sport=sport, dport=dport, flags="S")
    elif proto == 17 or proto == 'udp':
        pkt = IP(src=src_ip, dst=dst_ip) / UDP(sport=sport, dport=dport)
    else:
        pkt = IP(src=src_ip, dst=dst_ip) / ICMP()
        
    # 2. ยิงและรอรับ 1 แพ็กเก็ต (sr1 = send and receive 1)
    # ให้เวลาตั้งรับ 0.1 วินาที (เพราะรันในเครื่องเดียวกันมันเร็วมากอยู่แล้ว)
    ans = sr1(pkt, timeout=0.1, verbose=0)
    
    # 3. ถ้า ans ไม่ใช่ None แปลว่า OS ปลายทางได้รับและตอบกลับมา = Firewall ให้ผ่าน!
    if ans is not None:
        return 1  # ACCEPT / PASS
    else:
        return 0  # DROP (Timeout)

if __name__ == "__main__":
    parser = argparse.ArgumentParser()
    parser.add_argument("--test_file", "--target", required=True, help="ไฟล์ CSV ที่มี IP จริง (ตัวหนังสือ)")
    args = parser.parse_args()

    print(f"📂 โหลดไฟล์ข้อสอบ: {args.test_file}")
    df = pd.read_csv(args.test_file)
    
    # ถ้าไฟล์ใหญ่ไป เอามาเทสแค่ 1000 บรรทัดแรก จะได้ไม่รอนาน
    if len(df) > 1000:
        df = df.head(1000)
        
    total = len(df)
    correct = 0
    
    print(f"🚀 เริ่มวัดความแม่นยำ (Accuracy) ทั้งหมด {total} แพ็กเก็ต...\n")
    
    start_time = time.time()
    
    for index, row in df.iterrows():
        src_ip = str(row['src_ip'])
        dst_ip = args.target
        sport = int(row['src_port'])
        dport = int(row['dst_port'])
        proto = row['protocol']
        expected_label = int(row['label'])
        
        # ยิงทดสอบ
        actual = test_single_packet(src_ip, dst_ip, sport, dport, proto)
        
        # เทียบกับความเป็นจริง (ที่ควรจะเป็น)
        if actual == expected_label:
            correct += 1
            
        if (index + 1) % 100 == 0:
            print(f"  > ดำเนินการแล้ว: {index + 1}/{total} แพ็กเก็ต | ทายถูก: {correct} | Acc: {(correct/(index+1))*100:.2f}%")
            
    elapsed_time = time.time() - start_time
    acc = (correct / total) * 100
    
    print("-" * 50)
    print(f"✅ ทดสอบเสร็จสิ้น ใช้เวลา {elapsed_time:.2f} วินาที")
    print(f"🎯 ความแม่นยำที่ทำได้ (Accuracy): {acc:.2f}% ({correct}/{total})")
    print("-" * 50)