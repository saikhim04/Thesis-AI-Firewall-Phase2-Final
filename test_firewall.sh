#!/bin/bash

echo "🧪 Testing AI Firewall with diverse traffic..."
echo "=============================================="

# ICMP
echo "1. ICMP Ping..."
ping -c 3 -W 1 10.0.0.2 &

# TCP Low Ports (0-255)
echo "2. TCP Low Ports..."
for port in 22 53 80 110 143 443; do
    nc -zv -w 1 10.0.0.2 $port 2>/dev/null &
done

# TCP High Ports (>255)
echo "3. TCP High Ports..."
for port in 8080 8888 9000 9999 12345 54321; do
    nc -zv -w 1 10.0.0.2 $port 2>/dev/null &
done

# UDP Different Ports
echo "4. UDP Ports..."
for port in 53 123 161 514 1194 5353; do
    echo "test" | nc -u -w 1 10.0.0.2 $port 2>/dev/null &
done

sleep 2
wait

echo "=============================================="
echo "✅ Traffic generation complete!"
echo "Check the firewall terminal for results."
