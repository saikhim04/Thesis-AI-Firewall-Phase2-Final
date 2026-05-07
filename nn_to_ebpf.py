import json

SCALE = 100  # quantization

def generate(json_path, output_c):
    with open(json_path) as f:
        model = json.load(f)

    layers = model["layers"]

    with open(output_c, "w") as f:
        f.write('#include <uapi/linux/bpf.h>\n')
        f.write('#include <linux/ip.h>\n')
        f.write('#include <linux/if_ether.h>\n')
        f.write('#define SEC(NAME) __attribute__((section(NAME), used))\n\n')

        f.write("SEC(\"xdp\")\n")
        f.write("int xdp_firewall_prog(struct xdp_md *ctx) {\n")

        f.write("    void *data_end = (void *)(long)ctx->data_end;\n")
        f.write("    void *data = (void *)(long)ctx->data;\n")

        f.write("    struct ethhdr *eth = data;\n")
        f.write("    if ((void*)(eth + 1) > data_end) return XDP_PASS;\n")

        f.write("    struct iphdr *ip = data + sizeof(*eth);\n")
        f.write("    if ((void*)(ip + 1) > data_end) return XDP_PASS;\n\n")

        # input
        f.write("    int x0 = ip->saddr;\n")
        f.write("    int x1 = ip->daddr;\n")
        f.write("    int x2 = ip->protocol;\n")
        f.write("    int x3 = 0;\n")
        f.write("    int x4 = 0;\n\n")

        prev = ["x0", "x1", "x2", "x3", "x4"]

        # layers
        for li, layer in enumerate(layers):
            w = layer["weight"]
            b = layer["bias"]

            new_vars = []

            for i in range(len(w)):
                terms = []

                for j in range(len(w[i])):
                    weight = int(w[i][j] * SCALE)
                    terms.append(f"{prev[j]}*{weight}")

                expr = " + ".join(terms)
                bias = int(b[i] * SCALE)

                var = f"h{li}_{i}"
                f.write(f"    int {var} = {expr} + {bias};\n")

                # ReLU
                if li < len(layers) - 1:
                    f.write(f"    if ({var} < 0) {var} = 0;\n")

                new_vars.append(var)

            prev = new_vars
            f.write("\n")

        # output
        f.write(f"    return ({prev[1]} > {prev[0]}) ? XDP_PASS : XDP_DROP;\n")
        f.write("}\n\n")


# 🔥 ใช้งานตรงนี้
generate(
    "models_final/dataset10_R0.5_export.json",
    "../ebpf/ai_firewall_nn.c"
)