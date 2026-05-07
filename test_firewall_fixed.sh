#!/bin/bash

# ===================================
# Configuration
# ===================================

IPTABLES_RULES=(
    "firewall_rules10_final.txt"
    "firewall_rules50_final.txt"
    "firewall_rules100_final.txt"
)

DATASETS=(
    "datasets_final3/dataset10_final_1.0_raw.csv"
    "datasets_final3/dataset50_final_1.0_raw.csv"
    "datasets_final3/dataset100_final_1.0_raw.csv"
)

EBPF_FILES=(
    "ebpf/ai_firewall_10_r10.c"
    "ebpf/ai_firewall_50_r10.c"
    "ebpf/ai_firewall_100_r10.c"
)

SCRIPT_DIR="/home/ubuntu/ai-firewall/phase2/final_nn"
RESULT_DIR="$SCRIPT_DIR/results_$(date +%Y%m%d_%H%M%S)"

SERVER_IP="10.99.99.1"
CLIENT_IP="10.99.99.2"

# ===================================
# Setup Namespaces (แยกเป็น function)
# ===================================

ensure_namespaces() {
    # เช็คว่ามี namespace อยู่หรือไม่
    if ! sudo ip netns exec server-ns ip a &>/dev/null; then
        echo "Creating namespaces..."
        
        # ลบของเก่า (ถ้ามี)
        sudo ip netns del server-ns 2>/dev/null
        sudo ip netns del test-ns 2>/dev/null
        
        # สร้างใหม่
        sudo ip netns add server-ns
        sudo ip netns add test-ns
        
        sudo ip link add veth-in type veth peer name veth-out
        
        sudo ip link set veth-in netns server-ns
        sudo ip link set veth-out netns test-ns
        
        sudo ip netns exec server-ns ip addr add ${SERVER_IP}/24 dev veth-in
        sudo ip netns exec server-ns ip link set veth-in up
        sudo ip netns exec server-ns ip link set lo up
        
        sudo ip netns exec test-ns ip addr add ${CLIENT_IP}/24 dev veth-out
        sudo ip netns exec test-ns ip link set veth-out up
        sudo ip netns exec test-ns ip link set lo up
        
        echo "✅ Namespaces created"
    else
        echo "✅ Namespaces already exist"
    fi
}

cleanup() {
    echo ""
    echo "Cleaning up..."
    sudo ip netns exec server-ns ip link set dev veth-in xdp off 2>/dev/null
    sudo ip netns exec server-ns iptables -F 2>/dev/null
    sudo ip netns del server-ns 2>/dev/null
    sudo ip netns del test-ns 2>/dev/null
    echo "✅ Cleanup completed"
}

# ===================================
# Test Functions
# ===================================

test_iptables() {
    local rule_file=$1
    local dataset=$2
    local test_name=$3
    
    # ⭐ เช็คและสร้าง namespace ก่อนทุกครั้ง
    ensure_namespaces
    
    echo "========================================"
    echo "Testing iptables: $test_name"
    echo "Rules: $rule_file"
    echo "Dataset: $dataset"
    echo "========================================"
    
    # ล้างและตั้งค่า
    sudo ip netns exec server-ns iptables -F 2>/dev/null || {
        echo "❌ Cannot access server-ns, recreating..."
        ensure_namespaces
    }
    
    sudo ip netns exec server-ns iptables -P INPUT ACCEPT
    sudo ip netns exec server-ns iptables -P FORWARD ACCEPT
    sudo ip netns exec server-ns iptables -P OUTPUT ACCEPT
    
    # เพิ่ม ICMP rule
    sudo ip netns exec server-ns iptables -I INPUT 1 -p icmp -j ACCEPT
    echo "✅ Added ICMP rule for latency testing"
    
    # โหลด rules
    local rule_count=0
    while read rule; do 
        [ -z "$rule" ] && continue
        [[ "$rule" =~ ^# ]] && continue
        sudo ip netns exec server-ns iptables $rule 2>/dev/null
        ((rule_count++))
    done < "$SCRIPT_DIR/$rule_file"
    
    echo "Loaded $rule_count AI-generated rules"
    echo ""
    
    # Ping Test
    echo "Running ping test to ${SERVER_IP}..."
    sudo ip netns exec test-ns ping ${SERVER_IP} -c 100 -i 0.2 -q \
        2>&1 | tee "$RESULT_DIR/${test_name}_iptables_ping.txt"
    
    # Accuracy Test
    echo ""
    echo "Running accuracy test..."
    sudo ip netns exec test-ns python3 "$SCRIPT_DIR/measure_accuracy.py" \
        --test_file "$SCRIPT_DIR/$dataset" \
        --target ${SERVER_IP} \
        2>&1 | tee "$RESULT_DIR/${test_name}_iptables_accuracy.txt"
    
    sudo ip netns exec server-ns iptables -F 2>/dev/null
    
    echo "✅ iptables test for $test_name completed!"
    echo ""
}

test_ebpf() {
    local ebpf_file=$1
    local dataset=$2
    local test_name=$3
    
    # ⭐ เช็คและสร้าง namespace ก่อนทุกครั้ง
    ensure_namespaces
    
    echo "========================================"
    echo "Testing eBPF: $test_name"
    echo "eBPF file: $ebpf_file"
    echo "Dataset: $dataset"
    echo "========================================"
    
    sudo ip netns exec server-ns iptables -F 2>/dev/null || {
        echo "❌ Cannot access server-ns, recreating..."
        ensure_namespaces
    }
    
    echo "Loading eBPF program..."
    sudo ip netns exec server-ns python3 "$SCRIPT_DIR/loader_simple.py" \
        --c_file "$SCRIPT_DIR/$ebpf_file" \
        --interface veth-in \
        2>&1 | tee "$RESULT_DIR/${test_name}_ebpf_load.txt"
    
    if [ $? -ne 0 ]; then
        echo "⚠️ eBPF load failed! Skipping tests for $test_name"
        return 1
    fi
    
    echo ""
    echo "XDP status:"
    sudo ip netns exec server-ns ip link show veth-in 2>/dev/null | grep -i xdp
    echo ""
    
    # Ping Test
    echo "Running ping test to ${SERVER_IP}..."
    sudo ip netns exec test-ns ping ${SERVER_IP} -c 100 -i 0.2 -q \
        2>&1 | tee "$RESULT_DIR/${test_name}_ebpf_ping.txt"
    
    # Accuracy Test
    echo ""
    echo "Running accuracy test..."
    sudo ip netns exec test-ns python3 "$SCRIPT_DIR/measure_accuracy.py" \
        --test_file "$SCRIPT_DIR/$dataset" \
        --target ${SERVER_IP} \
        2>&1 | tee "$RESULT_DIR/${test_name}_ebpf_accuracy.txt"
    
    sudo ip netns exec server-ns ip link set dev veth-in xdp off 2>/dev/null
    
    echo "✅ eBPF test for $test_name completed!"
    echo ""
}

# ===================================
# Main
# ===================================

# ⭐ ลบ trap cleanup EXIT (ให้ cleanup ทีเดียวตอนจบ)
trap cleanup EXIT INT TERM

echo "###############################################"
echo "#  Firewall Performance Test Suite"
echo "#  iptables vs eBPF/XDP"
echo "###############################################"
echo ""

cd "$SCRIPT_DIR" || { echo "❌ Cannot cd to $SCRIPT_DIR"; exit 1; }

mkdir -p "$RESULT_DIR"

# Check dependencies
echo "Checking dependencies..."
python3 -c "import pandas" 2>/dev/null || {
    echo "Installing pandas and scapy..."
    sudo pip3 install pandas scapy
}

which clang > /dev/null || {
    echo "Installing clang..."
    sudo apt-get update
    sudo apt-get install -y clang llvm
}

echo "✅ Dependencies ready"
echo ""

# Check files
echo "Checking files..."
all_ok=true
for i in "${!IPTABLES_RULES[@]}"; do
    [ ! -f "${IPTABLES_RULES[$i]}" ] && echo "❌ Missing: ${IPTABLES_RULES[$i]}" && all_ok=false
    [ ! -f "${DATASETS[$i]}" ] && echo "❌ Missing: ${DATASETS[$i]}" && all_ok=false
    [ ! -f "${EBPF_FILES[$i]}" ] && echo "❌ Missing: ${EBPF_FILES[$i]}" && all_ok=false
done
[ ! -f "loader_simple.py" ] && echo "❌ Missing: loader_simple.py" && all_ok=false
[ ! -f "measure_accuracy.py" ] && echo "❌ Missing: measure_accuracy.py" && all_ok=false

if [ "$all_ok" = false ]; then
    echo "Please fix missing files"
    exit 1
fi
echo "✅ All files found!"
echo ""

# ⭐ สร้าง namespace ครั้งแรก
ensure_namespaces

START_TIME=$(date +%s)

# ===================================
# Main Test Loop
# ===================================

for i in "${!IPTABLES_RULES[@]}"; do
    TEST_NAME="test$((i+1))"
    
    echo ""
    echo "###############################################"
    echo "# Test Set $((i+1))/3: $TEST_NAME"
    echo "###############################################"
    echo ""
    
    # Test iptables
    test_iptables "${IPTABLES_RULES[$i]}" "${DATASETS[$i]}" "$TEST_NAME"
    
    sleep 2
    
    # Test eBPF
    test_ebpf "${EBPF_FILES[$i]}" "${DATASETS[$i]}" "$TEST_NAME"
    
    sleep 2
done

END_TIME=$(date +%s)
ELAPSED=$((END_TIME - START_TIME))

echo ""
echo "###############################################"
echo "# All Tests Completed!"
echo "###############################################"
echo "Total time: ${ELAPSED} seconds"
echo "Results saved in: $RESULT_DIR"
echo ""

# Summary
cat > "$RESULT_DIR/SUMMARY.txt" <<EOF
Firewall Test Summary
=====================
Date: $(date)
Total Duration: ${ELAPSED} seconds
Server IP: ${SERVER_IP}
Client IP: ${CLIENT_IP}

Test Configuration:
EOF

for i in "${!IPTABLES_RULES[@]}"; do
    cat >> "$RESULT_DIR/SUMMARY.txt" <<EOF

Test $((i+1)):
  - iptables Rules: ${IPTABLES_RULES[$i]}
  - eBPF File: ${EBPF_FILES[$i]}
  - Dataset: ${DATASETS[$i]}
EOF
done

echo "✅ Done!"
