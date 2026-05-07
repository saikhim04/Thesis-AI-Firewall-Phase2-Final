input_file = "datasets_final3/dataset100_final_1.0.csv"
output_file = "test_1000_packets.csv"

with open(input_file, "r") as infile, open(output_file, "w") as outfile:
    for i, line in enumerate(infile):
        if i < 1001:   # 1 header + 1000 rows
            outfile.write(line)
        else:
            break

print("✅ สร้าง test_1000_packets.csv เรียบร้อย")