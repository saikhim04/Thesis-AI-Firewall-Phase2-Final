#!/bin/bash

BASE_DIR="$(cd "$(dirname "$0")/.." && pwd)"
TEST_DIR="$BASE_DIR/test"

RESULT="$TEST_DIR/result.csv"
echo "rules,model,type,pass_rate,latency_ms" > $RESULT

RULES=(10 50 100)
MODELS=("r1" "r2")

echo "[*] Setting up namespaces..."

sudo ip netns del server-ns 2>/dev/null
sudo ip netns del test-ns 2>/dev/null

sudo ip netns add server-ns
sudo ip netns add test-ns

sudo ip link add veth-in type veth peer name veth-out

sudo ip link set veth-in netns server-ns
sudo ip link set veth-out netns test-ns

sudo ip netns exec server-ns ip addr add 10.99.99.1/24 dev veth-in
sudo ip netns exec server-ns ip link set veth-in up
sudo ip netns exec server-ns ip link set lo up

sudo ip netns exec test-ns ip addr add 10.99.99.2/24 dev veth-out
sudo ip netns exec test-ns ip link set veth-out up
sudo ip netns exec test-ns ip link set lo up

echo "[*] Namespace ready!"

for r in "${RULES[@]}"; do
  for m in "${MODELS[@]}"; do

    echo "======================================"
    echo "TEST: $r rules | model $m"
    echo "======================================"

    DATASET="$BASE_DIR/datasets_final3/dataset${r}_final_1.0_raw.csv"
    RULE_FILE="$BASE_DIR/rules/firewall_rules${r}_final.txt"
    EBPF_FILE="$BASE_DIR/ebpf/ai_firewall_${r}_r10.c"

    PCAP="$TEST_DIR/test_${r}_${m}.pcap"
    CAPTURE="$TEST_DIR/capture.pcap"

    if [ ! -f "$DATASET" ] || [ ! -f "$RULE_FILE" ] || [ ! -f "$EBPF_FILE" ]; then
      echo "❌ Missing file → skip"
      continue
    fi

    # ---------------- CSV → PCAP ----------------
    python3 "$TEST_DIR/csv_to_pcap.py" $DATASET $PCAP

    # ---------------- iptables ----------------
    echo "[+] iptables test"

    sudo ip netns exec server-ns iptables -F

    sudo ip netns exec server-ns iptables -I INPUT 1 -i lo -j ACCEPT
    sudo ip netns exec server-ns iptables -I INPUT 1 -m state --state ESTABLISHED,RELATED -j ACCEPT

    while read rule; do
      [ -z "$rule" ] && continue
      [[ "$rule" =~ ^# ]] && continue
      sudo ip netns exec server-ns iptables $rule
    done < "$RULE_FILE"

    # capture start
    sudo ip netns exec server-ns tcpdump -i any -w $CAPTURE -U &
    TCPDUMP_PID=$!
    sleep 2

    START=$(date +%s%N)

    sudo ip netns exec test-ns tcpreplay --pps=1000 -i veth-out $PCAP

    END=$(date +%s%N)

    kill -2 $TCPDUMP_PID
    sleep 1

    LATENCY=$(( (END-START)/1000000 ))

    python3 "$TEST_DIR/measure_from_log.py" \
      $CAPTURE $DATASET iptables $r $m $LATENCY >> $RESULT

    # ---------------- eBPF ----------------
    echo "[+] eBPF test"

    sudo ip netns exec server-ns ip link set dev veth-in xdp off 2>/dev/null

    sudo ip netns exec server-ns python3 "$TEST_DIR/loader_simple.py" \
      --c_file "$EBPF_FILE" \
      --interface veth-in &

    LOADER_PID=$!
    sleep 2

    sudo ip netns exec server-ns tcpdump -i any -w $CAPTURE -U &
    TCPDUMP_PID=$!
    sleep 2

    START=$(date +%s%N)

    sudo ip netns exec test-ns tcpreplay --pps=1000 -i veth-out $PCAP

    END=$(date +%s%N)

    kill -2 $TCPDUMP_PID
    sleep 1

    LATENCY=$(( (END-START)/1000000 ))

    python3 "$TEST_DIR/measure_from_log.py" \
      $CAPTURE $DATASET ebpf $r $m $LATENCY >> $RESULT

    kill $LOADER_PID 2>/dev/null

  done
done

echo "✅ DONE → $RESULT"