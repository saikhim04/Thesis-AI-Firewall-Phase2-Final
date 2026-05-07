import random

def random_ip():
    return f"{random.randint(1,223)}.{random.randint(0,255)}.{random.randint(0,255)}.{random.randint(1,254)}"

def random_subnet():
    return f"{random.randint(1,223)}.{random.randint(0,255)}.0.0/16"

def random_port():
    return random.randint(1, 65535)

# 🔥 HIGH PRIORITY (specific มาก)
def high_priority_rule():
    return f"-A INPUT -p tcp -s {random_ip()}/32 -d {random_ip()}/32 --sport {random_port()} --dport {random_port()} -j {random.choice(['ACCEPT','DROP'])}"

# ⚠️ MEDIUM PRIORITY
def medium_priority_rule():
    return f"-A INPUT -p tcp -s {random_subnet()} --dport {random.choice([22,80,443])} -j {random.choice(['ACCEPT','DROP'])}"

# 🌐 LOW PRIORITY
def low_priority_rule():
    return f"-A INPUT -p {random.choice(['tcp','udp'])} -s 0.0.0.0/0 --dport {random.choice([22,80,443,53])} -j {random.choice(['ACCEPT','DROP'])}"

def generate_priority_rules(num_rules, filename):
    rules = []

    # 📊 สัดส่วน rule (เหมือนระบบจริง)
    high_count = int(num_rules * 0.2)
    medium_count = int(num_rules * 0.3)
    low_count = num_rules - high_count - medium_count

    # 🔥 High priority (อยู่บนสุด)
    for _ in range(high_count):
        rules.append(high_priority_rule())

    # ⚠️ Medium
    for _ in range(medium_count):
        rules.append(medium_priority_rule())

    # 🌐 Low priority
    for _ in range(low_count):
        rules.append(low_priority_rule())

    # ❌ Default rule (ท้ายสุด)
    rules.append("-A INPUT -j DROP")

    with open(filename, "w") as f:
        for r in rules:
            f.write(r + "\n")

    print(f"Generated {num_rules} priority rules -> {filename}")


# 🔹 ใช้งาน
generate_priority_rules(1000, "firewall_rules1000_final.txt")
generate_priority_rules(10000, "firewall_rules10000_final.txt")