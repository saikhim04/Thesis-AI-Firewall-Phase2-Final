struct ethhdr {
    unsigned char   h_dest[6];
    unsigned char   h_source[6];
    unsigned short  h_proto;
} __attribute__((packed));

struct iphdr {
    unsigned char    ihl:4, version:4;
    unsigned char    tos;
    unsigned short   tot_len, id, frag_off;
    unsigned char    ttl, protocol;
    unsigned short   check;
    unsigned int     saddr, daddr;
} __attribute__((packed));

struct tcphdr {
    unsigned short source, dest;
    unsigned int seq, ack_seq;
    unsigned short res1:4, doff:4, fin:1, syn:1, rst:1, psh:1, ack:1, urg:1, res2:2;
    unsigned short window, check, urg_ptr;
} __attribute__((packed));

struct udphdr {
    unsigned short source, dest, len, check;
} __attribute__((packed));

#define ETH_P_IP 0x0800
#define IPPROTO_TCP 6
#define IPPROTO_UDP 17
#define IPPROTO_ICMP 1

struct packet_event {
    u32 src_ip, dst_ip;
    u16 src_port, dst_port;
    u8 protocol, action;
};

BPF_PERF_OUTPUT(events);
BPF_HASH(stats, u32, u64);

#define STAT_TOTAL 0
#define STAT_DROP 1
#define STAT_PASS 2

static inline void update_stats(u32 key) {
    u64 *val = stats.lookup(&key);
    if (val) {
        (*val)++;
    } else {
        u64 init_val = 1;
        stats.update(&key, &init_val);
    }
}

// ✅ Check if IP is in private range
static inline int is_private_ip(u32 ip) {
    // 192.168.0.0/16
    if ((ip & 0xFFFF0000) == 0xC0A80000) return 1;
    // 10.0.0.0/8
    if ((ip & 0xFF000000) == 0x0A000000) return 1;
    // 172.16.0.0/12
    if ((ip & 0xFFF00000) == 0xAC100000) return 1;
    return 0;
}

// ✅ eBPF-compatible version (แทนที่ __builtin_clz)
static inline int fast_ceil_log2(unsigned int v) {
    if (v <= 1) return 0;
    
    v--;  // For ceil behavior
    int r = 0;
    
    // Binary search for highest bit set (eBPF-compatible)
    if (v & 0xFFFF0000) { r += 16; v >>= 16; }
    if (v & 0xFF00)     { r += 8;  v >>= 8;  }
    if (v & 0xF0)       { r += 4;  v >>= 4;  }
    if (v & 0x0C)       { r += 2;  v >>= 2;  }
    if (v & 0x02)       { r += 1;  v >>= 1;  }
    if (v & 0x01)       { r += 1; }
    
    return r;
}

static inline int classify_packet(u32 src_ip, u32 dst_ip, u16 src_port, u16 dst_port, u8 protocol) {
    int f0 = fast_ceil_log2(src_ip);
    int f1 = fast_ceil_log2(dst_ip);
    int f2 = fast_ceil_log2(src_port);
    int f3 = fast_ceil_log2(dst_port);
    int f4 = (int)protocol;
    if (f3 <= 12) {
        if (f4 <= 3) {
            return 0;
        } else {
            if (f0 <= 31) {
                if (f3 <= 8) {
                    if (f4 <= 11) {
                        if (f0 <= 27) {
                            if (f0 <= 27) {
                                return 0;
                            } else {
                                if (f0 <= 27) {
                                    return 1;
                                } else {
                                    return 1;
                                }
                            }
                        } else {
                            if (f3 <= 8) {
                                if (f3 <= 4) {
                                    return 0;
                                } else {
                                    return 0;
                                }
                            } else {
                                if (f0 <= 31) {
                                    return 1;
                                } else {
                                    return 1;
                                }
                            }
                        }
                    } else {
                        if (f3 <= 6) {
                            if (f0 <= 27) {
                                if (f2 <= 15) {
                                    return 1;
                                } else {
                                    return 1;
                                }
                            } else {
                                if (f1 <= 31) {
                                    return 0;
                                } else {
                                    return 1;
                                }
                            }
                        } else {
                            if (f3 <= 6) {
                                if (f2 <= 11) {
                                    return 1;
                                } else {
                                    return 1;
                                }
                            } else {
                                if (f0 <= 27) {
                                    return 1;
                                } else {
                                    return 1;
                                }
                            }
                        }
                    }
                } else {
                    if (f4 <= 11) {
                        if (f2 <= 15) {
                            if (f0 <= 31) {
                                if (f0 <= 27) {
                                    return 0;
                                } else {
                                    return 0;
                                }
                            } else {
                                if (f0 <= 31) {
                                    return 1;
                                } else {
                                    return 0;
                                }
                            }
                        } else {
                            if (f3 <= 12) {
                                if (f3 <= 12) {
                                    return 0;
                                } else {
                                    return 1;
                                }
                            } else {
                                if (f2 <= 15) {
                                    return 0;
                                } else {
                                    return 1;
                                }
                            }
                        }
                    } else {
                        return 0;
                    }
                }
            } else {
                if (f0 <= 31) {
                    if (f3 <= 7) {
                        if (f3 <= 6) {
                            if (f4 <= 11) {
                                if (f3 <= 5) {
                                    return 1;
                                } else {
                                    return 1;
                                }
                            } else {
                                return 1;
                            }
                        } else {
                            if (f1 <= 28) {
                                return 1;
                            } else {
                                if (f1 <= 31) {
                                    return 1;
                                } else {
                                    return 1;
                                }
                            }
                        }
                    } else {
                        if (f4 <= 11) {
                            if (f3 <= 12) {
                                if (f1 <= 31) {
                                    return 0;
                                } else {
                                    return 1;
                                }
                            } else {
                                if (f3 <= 12) {
                                    return 1;
                                } else {
                                    return 1;
                                }
                            }
                        } else {
                            if (f3 <= 12) {
                                if (f0 <= 31) {
                                    return 1;
                                } else {
                                    return 1;
                                }
                            } else {
                                if (f0 <= 31) {
                                    return 1;
                                } else {
                                    return 1;
                                }
                            }
                        }
                    }
                } else {
                    if (f3 <= 6) {
                        return 0;
                    } else {
                        if (f3 <= 7) {
                            if (f1 <= 31) {
                                if (f1 <= 31) {
                                    return 1;
                                } else {
                                    return 1;
                                }
                            } else {
                                return 1;
                            }
                        } else {
                            if (f3 <= 12) {
                                if (f1 <= 28) {
                                    return 0;
                                } else {
                                    return 0;
                                }
                            } else {
                                if (f3 <= 12) {
                                    return 1;
                                } else {
                                    return 0;
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        return 0;
    }
}


int xdp_firewall_prog(struct xdp_md *ctx) {
    void *data_end = (void *)(long)ctx->data_end;
    void *data = (void *)(long)ctx->data;
    
    struct ethhdr *eth = data;
    if ((void *)(eth + 1) > data_end) return XDP_PASS;
    if (eth->h_proto != bpf_htons(ETH_P_IP)) return XDP_PASS;
    
    struct iphdr *ip = (void *)(eth + 1);
    if ((void *)(ip + 1) > data_end) return XDP_PASS;
    
    u32 src_ip = bpf_ntohl(ip->saddr);
    u32 dst_ip = bpf_ntohl(ip->daddr);
    u8 protocol = ip->protocol;
    u16 src_port = 0, dst_port = 0;
    
    void *l4 = (void *)ip + (ip->ihl * 4);
    
    if (protocol == IPPROTO_TCP) {
        struct tcphdr *tcp = l4;
        if ((void *)(tcp + 1) > data_end) return XDP_PASS;
        src_port = bpf_ntohs(tcp->source);
        dst_port = bpf_ntohs(tcp->dest);
    } else if (protocol == IPPROTO_UDP) {
        struct udphdr *udp = l4;
        if ((void *)(udp + 1) > data_end) return XDP_PASS;
        src_port = bpf_ntohs(udp->source);
        dst_port = bpf_ntohs(udp->dest);
    }
    
    // ✅ Selective Whitelist for Private IPs
    if (is_private_ip(src_ip) || is_private_ip(dst_ip)) {
        // Allow ICMP (ping) always
        if (protocol == IPPROTO_ICMP) {
            u32 key = STAT_TOTAL;
            update_stats(key);
            key = STAT_PASS;
            update_stats(key);
            
            struct packet_event evt = {src_ip, dst_ip, src_port, dst_port, protocol, 1};
            events.perf_submit(ctx, &evt, sizeof(evt));
            
            return XDP_PASS;
        }
        
        // Allow specific TCP ports only (8000, 80, 443, 22)
        if (protocol == IPPROTO_TCP) {
            if (dst_port == 8000 || dst_port == 80 || dst_port == 443 || dst_port == 22) {
                u32 key = STAT_TOTAL;
                update_stats(key);
                key = STAT_PASS;
                update_stats(key);
                
                struct packet_event evt = {src_ip, dst_ip, src_port, dst_port, protocol, 1};
                events.perf_submit(ctx, &evt, sizeof(evt));
                
                return XDP_PASS;
            }
        }
        
        // For other private IP traffic, go through AI classification
    }
    
    // ✅ AI Classification for everything else
    int action = classify_packet(src_ip, dst_ip, src_port, dst_port, protocol);
    
    u32 key = STAT_TOTAL;
    update_stats(key);
    key = (action == 0) ? STAT_DROP : STAT_PASS;
    update_stats(key);
    
    struct packet_event evt = {src_ip, dst_ip, src_port, dst_port, protocol, (u8)action};
    events.perf_submit(ctx, &evt, sizeof(evt));
    
    return (action == 1) ? XDP_PASS : XDP_DROP;
}
