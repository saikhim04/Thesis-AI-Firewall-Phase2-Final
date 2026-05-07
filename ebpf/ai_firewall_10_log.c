// Auto-Generated eBPF AI Firewall (log features)
// Source: xgb_model10_log.json
// Total Trees: 100

#include <uapi/linux/bpf.h>
#include <uapi/linux/if_ether.h>
#include <uapi/linux/ip.h>
#include <uapi/linux/tcp.h>
#include <uapi/linux/udp.h>
#include <uapi/linux/in.h>

static __always_inline int predict_tree_0(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 6467) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                if (src_ip_int < 3200385500U) {
                    return -9979;
                } else {
                    return -6155;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 9970;
                } else {
                    return -9936;
                }
            }
        } else {
            if (log_dst_port < 3988) {
                if (src_ip_int < 3232235800U) {
                    return -9949;
                } else {
                    return 8354;
                }
            } else {
                if (src_ip_int < 200457730U) {
                    return 9952;
                } else {
                    return 8996;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            return -9999;
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 2892562200U) {
                    return 9440;
                } else {
                    return -1317;
                }
            } else {
                return -9999;
            }
        }
    }
}

static __always_inline int predict_tree_1(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (dst_port < 143U) {
                if (dst_port < 22U) {
                    return -7998;
                } else {
                    return 3937;
                }
            } else {
                if (src_port < 6239U) {
                    return 601;
                } else {
                    return 2168;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (protocol_int < 17U) {
                    return 7704;
                } else {
                    return -9714;
                }
            } else {
                if (dst_port < 143U) {
                    return 9241;
                } else {
                    return 8140;
                }
            }
        }
    } else {
        if (dst_port < 5050U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -1988;
                } else {
                    return -9557;
                }
            } else {
                if (protocol_int < 17U) {
                    return -8276;
                } else {
                    return -716;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -4467;
                } else {
                    return -6844;
                }
            } else {
                if (dst_port < 5436U) {
                    return -5058;
                } else {
                    return -9560;
                }
            }
        }
    }
}

static __always_inline int predict_tree_2(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 643U) {
        if (src_ip_int < 200457730U) {
            if (dst_port < 53U) {
                return -9049;
            } else {
                if (src_ip_int < 151678990U) {
                    return 7551;
                } else {
                    return 9125;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return 6635;
                } else {
                    return 8402;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -10466;
                } else {
                    return 2823;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                return -9377;
            } else {
                return -9151;
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 2892562200U) {
                    return 9062;
                } else {
                    return -918;
                }
            } else {
                return -9193;
            }
        }
    }
}

static __always_inline int predict_tree_3(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                if (dst_port < 143U) {
                    return -10039;
                } else {
                    return -9067;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 9058;
                } else {
                    return -9912;
                }
            }
        } else {
            if (src_ip_int < 200457730U) {
                if (dst_port < 53U) {
                    return -8323;
                } else {
                    return 8738;
                }
            } else {
                if (dst_port < 143U) {
                    return 7943;
                } else {
                    return -10536;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                return -8985;
            } else {
                return -8788;
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 2892562200U) {
                    return 8649;
                } else {
                    return -880;
                }
            } else {
                return -8825;
            }
        }
    }
}

static __always_inline int predict_tree_4(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                return -9277;
            } else {
                if (src_ip_int < 3244170000U) {
                    return 8705;
                } else {
                    return -9443;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (src_ip_int < 3232235800U) {
                    return -10066;
                } else {
                    return 6962;
                }
            } else {
                if (src_ip_int < 200457730U) {
                    return 8415;
                } else {
                    return 7535;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                return -8641;
            } else {
                return -8469;
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 2892562200U) {
                    return 8290;
                } else {
                    return -832;
                }
            } else {
                return -8502;
            }
        }
    }
}

static __always_inline int predict_tree_5(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (dst_port < 143U) {
                if (dst_port < 22U) {
                    return -6282;
                } else {
                    return 3143;
                }
            } else {
                if (src_port < 9577U) {
                    return 784;
                } else {
                    return 2064;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (protocol_int < 17U) {
                    return 6462;
                } else {
                    return -9655;
                }
            } else {
                if (dst_port < 143U) {
                    return 7917;
                } else {
                    return 6850;
                }
            }
        }
    } else {
        if (dst_port < 5050U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -1117;
                } else {
                    return -8260;
                }
            } else {
                if (protocol_int < 17U) {
                    return -7378;
                } else {
                    return -565;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -3493;
                } else {
                    return -5610;
                }
            } else {
                if (dst_port < 5436U) {
                    return -4089;
                } else {
                    return -8268;
                }
            }
        }
    }
}

static __always_inline int predict_tree_6(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (dst_port < 22U) {
                return -6166;
            } else {
                if (dst_port < 143U) {
                    return 2932;
                } else {
                    return 1769;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (dst_port < 25U) {
                    return 6240;
                } else {
                    return -10019;
                }
            } else {
                if (dst_port < 143U) {
                    return 7658;
                } else {
                    return 6663;
                }
            }
        }
    } else {
        if (dst_port < 5050U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -978;
                } else {
                    return -8006;
                }
            } else {
                if (protocol_int < 17U) {
                    return -6730;
                } else {
                    return -591;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -3120;
                } else {
                    return -5428;
                }
            } else {
                if (dst_port < 5436U) {
                    return -4036;
                } else {
                    return -8010;
                }
            }
        }
    }
}

static __always_inline int predict_tree_7(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 6467) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                return -9111;
            } else {
                if (src_ip_int < 3244170000U) {
                    return 8217;
                } else {
                    return -9250;
                }
            }
        } else {
            if (src_ip_int < 200457730U) {
                if (log_dst_port < 3988) {
                    return -7678;
                } else {
                    return 7697;
                }
            } else {
                if (log_dst_port < 4969) {
                    return 6892;
                } else {
                    return -11143;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (log_dst_port < 8600) {
                if (log_dst_port < 8517) {
                    return -7884;
                } else {
                    return -8363;
                }
            } else {
                if (protocol_int < 6U) {
                    return -7914;
                } else {
                    return -7682;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return 433;
                } else {
                    return 10071;
                }
            } else {
                if (log_dst_port < 8600) {
                    return -8201;
                } else {
                    return -7758;
                }
            }
        }
    }
}

static __always_inline int predict_tree_8(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3222179300U) {
                return -8781;
            } else {
                if (src_ip_int < 3244170000U) {
                    return 7936;
                } else {
                    return -8869;
                }
            }
        } else {
            if (src_ip_int < 200457730U) {
                if (dst_port < 53U) {
                    return -7342;
                } else {
                    return 7489;
                }
            } else {
                if (dst_port < 143U) {
                    return 6680;
                } else {
                    return -10499;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -7665;
                } else {
                    return -8093;
                }
            } else {
                if (protocol_int < 6U) {
                    return -7692;
                } else {
                    return -7484;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 2892562200U) {
                    return 8017;
                } else {
                    return -560;
                }
            } else {
                if (dst_port < 5436U) {
                    return -7944;
                } else {
                    return -7552;
                }
            }
        }
    }
}

static __always_inline int predict_tree_9(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                if (src_ip_int < 3200385500U) {
                    return -8462;
                } else {
                    return -4204;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 7727;
                } else {
                    return -8543;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (src_ip_int < 3232235800U) {
                    return -10057;
                } else {
                    return 5825;
                }
            } else {
                if (src_ip_int < 200457730U) {
                    return 7304;
                } else {
                    return 6411;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -7467;
                } else {
                    return -7852;
                }
            } else {
                if (protocol_int < 6U) {
                    return -7493;
                } else {
                    return -7304;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return 206;
                } else {
                    return 9531;
                }
            } else {
                if (dst_port < 5436U) {
                    return -7721;
                } else {
                    return -7366;
                }
            }
        }
    }
}

static __always_inline int predict_tree_10(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                if (src_ip_int < 3200385500U) {
                    return -8181;
                } else {
                    return -3415;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 7520;
                } else {
                    return -8255;
                }
            }
        } else {
            if (src_ip_int < 200457730U) {
                if (dst_port < 53U) {
                    return -6963;
                } else {
                    return 7140;
                }
            } else {
                if (dst_port < 143U) {
                    return 6333;
                } else {
                    return -10284;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -7292;
                } else {
                    return -7637;
                }
            } else {
                if (protocol_int < 6U) {
                    return -7313;
                } else {
                    return -7142;
                }
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 8183;
                } else {
                    return -11062;
                }
            } else {
                if (protocol_int < 6U) {
                    return -386;
                } else {
                    return -7693;
                }
            }
        }
    }
}

static __always_inline int predict_tree_11(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (dst_port < 143U) {
                if (dst_port < 22U) {
                    return -5059;
                } else {
                    return 2425;
                }
            } else {
                if (src_port < 63503U) {
                    return 1473;
                } else {
                    return -16;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (protocol_int < 17U) {
                    return 5195;
                } else {
                    return -9810;
                }
            } else {
                if (dst_port < 143U) {
                    return 6730;
                } else {
                    return 5688;
                }
            }
        }
    } else {
        if (dst_port < 5050U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -546;
                } else {
                    return -7132;
                }
            } else {
                if (protocol_int < 17U) {
                    return -5924;
                } else {
                    return -150;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -2485;
                } else {
                    return -4595;
                }
            } else {
                if (dst_port < 5436U) {
                    return -3240;
                } else {
                    return -7143;
                }
            }
        }
    }
}

static __always_inline int predict_tree_12(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                return -7974;
            } else {
                if (src_ip_int < 3244170000U) {
                    return 7283;
                } else {
                    return -8052;
                }
            }
        } else {
            if (src_ip_int < 200457730U) {
                if (dst_port < 53U) {
                    return -6756;
                } else {
                    return 6857;
                }
            } else {
                if (dst_port < 143U) {
                    return 5991;
                } else {
                    return -10047;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -7043;
                } else {
                    return -7435;
                }
            } else {
                if (protocol_int < 6U) {
                    return -7056;
                } else {
                    return -6857;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return 208;
                } else {
                    return 9290;
                }
            } else {
                if (dst_port < 5436U) {
                    return -7325;
                } else {
                    return -6971;
                }
            }
        }
    }
}

static __always_inline int predict_tree_13(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 643U) {
        if (src_ip_int < 200457730U) {
            if (dst_port < 53U) {
                return -6890;
            } else {
                if (src_ip_int < 151678990U) {
                    return 5017;
                } else {
                    return 6770;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return 4164;
                } else {
                    return 6042;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -8744;
                } else {
                    return 1488;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -6906;
                } else {
                    return -7260;
                }
            } else {
                return -6797;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 7909;
                } else {
                    return -10099;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return -570;
                } else {
                    return -6902;
                }
            }
        }
    }
}

static __always_inline int predict_tree_14(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                if (src_ip_int < 3200385500U) {
                    return -7822;
                } else {
                    return -4299;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 7030;
                } else {
                    return -7931;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (src_ip_int < 3232235800U) {
                    return -10254;
                } else {
                    return 4996;
                }
            } else {
                if (src_ip_int < 200457730U) {
                    return 6612;
                } else {
                    return 5657;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -6779;
                } else {
                    return -7102;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6789;
                } else {
                    return -6620;
                }
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 7687;
                } else {
                    return -9616;
                }
            } else {
                if (protocol_int < 6U) {
                    return -119;
                } else {
                    return -7218;
                }
            }
        }
    }
}

static __always_inline int predict_tree_15(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                if (dst_port < 143U) {
                    return -7851;
                } else {
                    return -6978;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 6896;
                } else {
                    return -7707;
                }
            }
        } else {
            if (src_ip_int < 200457730U) {
                if (dst_port < 53U) {
                    return -6259;
                } else {
                    return 6502;
                }
            } else {
                if (dst_port < 143U) {
                    return 5580;
                } else {
                    return -9574;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -6660;
                } else {
                    return -6958;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6672;
                } else {
                    return -6516;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return -23;
                } else {
                    return 8801;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6949;
                } else {
                    return -6578;
                }
            }
        }
    }
}

static __always_inline int predict_tree_16(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 643U) {
        if (src_ip_int < 200457730U) {
            if (dst_port < 53U) {
                return -6460;
            } else {
                if (src_ip_int < 151678990U) {
                    return 4556;
                } else {
                    return 6445;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return 3818;
                } else {
                    return 5683;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -8264;
                } else {
                    return 968;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -6555;
                } else {
                    return -6826;
                }
            } else {
                return -6470;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 7471;
                } else {
                    return -9184;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return -602;
                } else {
                    return -6588;
                }
            }
        }
    }
}

static __always_inline int predict_tree_17(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 6467) {
        if (protocol_int < 6U) {
            if (log_dst_port < 3135) {
                return -4818;
            } else {
                if (src_port < 4000U) {
                    return 2662;
                } else {
                    return 1599;
                }
            }
        } else {
            if (log_dst_port < 3988) {
                if (log_dst_port < 3258) {
                    return 4276;
                } else {
                    return -10862;
                }
            } else {
                if (log_dst_port < 4969) {
                    return 6010;
                } else {
                    return 4892;
                }
            }
        }
    } else {
        if (log_dst_port < 8600) {
            if (log_dst_port < 8517) {
                if (protocol_int < 6U) {
                    return -156;
                } else {
                    return -6527;
                }
            } else {
                if (protocol_int < 17U) {
                    return -5698;
                } else {
                    return 55;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (log_dst_port < 9002) {
                    return -1510;
                } else {
                    return -3846;
                }
            } else {
                return -6522;
            }
        }
    }
}

static __always_inline int predict_tree_18(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                if (dst_port < 143U) {
                    return -7814;
                } else {
                    return -6680;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 6661;
                } else {
                    return -7654;
                }
            }
        } else {
            if (src_ip_int < 200457730U) {
                if (dst_port < 53U) {
                    return -5997;
                } else {
                    return 6235;
                }
            } else {
                if (dst_port < 143U) {
                    return 5219;
                } else {
                    return -9143;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -6410;
                } else {
                    return -6704;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6412;
                } else {
                    return -6247;
                }
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 7281;
                } else {
                    return -8609;
                }
            } else {
                if (protocol_int < 6U) {
                    return 113;
                } else {
                    return -6871;
                }
            }
        }
    }
}

static __always_inline int predict_tree_19(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (log_src_port < 8232) {
                if (dst_port < 110U) {
                    return 3126;
                } else {
                    return 1448;
                }
            } else {
                if (log_src_port < 8565) {
                    return -23;
                } else {
                    return 1545;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (dst_port < 25U) {
                    return 4023;
                } else {
                    return -10727;
                }
            } else {
                if (dst_port < 143U) {
                    return 5816;
                } else {
                    return 4728;
                }
            }
        }
    } else {
        if (dst_port < 5436U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -43;
                } else {
                    return -6352;
                }
            } else {
                if (protocol_int < 17U) {
                    return -5569;
                } else {
                    return 51;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -1326;
                } else {
                    return -3613;
                }
            } else {
                return -6342;
            }
        }
    }
}

static __always_inline int predict_tree_20(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (log_src_port < 8294) {
                if (dst_port < 80U) {
                    return 3738;
                } else {
                    return 1837;
                }
            } else {
                if (log_src_port < 8565) {
                    return -500;
                } else {
                    return 1472;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (protocol_int < 17U) {
                    return 3922;
                } else {
                    return -10095;
                }
            } else {
                if (dst_port < 143U) {
                    return 5725;
                } else {
                    return 4593;
                }
            }
        }
    } else {
        if (dst_port < 5436U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -125;
                } else {
                    return -6272;
                }
            } else {
                if (protocol_int < 17U) {
                    return -5248;
                } else {
                    return 49;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -1248;
                } else {
                    return -3498;
                }
            } else {
                return -6262;
            }
        }
    }
}

static __always_inline int predict_tree_21(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (log_src_port < 11082) {
                if (log_src_port < 11042) {
                    return 1389;
                } else {
                    return 2169;
                }
            } else {
                return -855;
            }
        } else {
            if (dst_port < 53U) {
                if (protocol_int < 17U) {
                    return 3851;
                } else {
                    return -9677;
                }
            } else {
                if (dst_port < 143U) {
                    return 5645;
                } else {
                    return 4459;
                }
            }
        }
    } else {
        if (dst_port < 5436U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -1;
                } else {
                    return -6194;
                }
            } else {
                if (protocol_int < 17U) {
                    return -5101;
                } else {
                    return 12;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -1248;
                } else {
                    return -3334;
                }
            } else {
                return -6190;
            }
        }
    }
}

static __always_inline int predict_tree_22(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 1055U) {
        if (protocol_int < 6U) {
            if (dst_port < 993U) {
                if (dst_port < 643U) {
                    return 1343;
                } else {
                    return -3597;
                }
            } else {
                if (log_src_port < 10894) {
                    return 5015;
                } else {
                    return 3903;
                }
            }
        } else {
            if (dst_port < 643U) {
                if (dst_port < 53U) {
                    return 3171;
                } else {
                    return 5315;
                }
            } else {
                return -6112;
            }
        }
    } else {
        if (dst_port < 5436U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -2055;
                } else {
                    return -6128;
                }
            } else {
                if (protocol_int < 17U) {
                    return -5024;
                } else {
                    return 44;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -1214;
                } else {
                    return -3266;
                }
            } else {
                return -6119;
            }
        }
    }
}

static __always_inline int predict_tree_23(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 6467) {
        if (src_ip_int < 200457730U) {
            if (protocol_int < 6U) {
                return -7362;
            } else {
                if (src_ip_int < 151678990U) {
                    return 3933;
                } else {
                    return 5970;
                }
            }
        } else {
            if (log_dst_port < 4969) {
                if (protocol_int < 17U) {
                    return 2001;
                } else {
                    return 5571;
                }
            } else {
                if (protocol_int < 6U) {
                    return 1263;
                } else {
                    return -9580;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (log_dst_port < 8600) {
                if (log_dst_port < 8517) {
                    return -6181;
                } else {
                    return -6590;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6161;
                } else {
                    return -5913;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return 234;
                } else {
                    return 9143;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6465;
                } else {
                    return -6048;
                }
            }
        }
    }
}

static __always_inline int predict_tree_24(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 643U) {
        if (src_ip_int < 200457730U) {
            if (protocol_int < 6U) {
                return -7164;
            } else {
                if (dst_port < 53U) {
                    return -6042;
                } else {
                    return 5850;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (protocol_int < 17U) {
                    return 1888;
                } else {
                    return 5497;
                }
            } else {
                if (protocol_int < 6U) {
                    return 1473;
                } else {
                    return -9165;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -6111;
                } else {
                    return -6488;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6092;
                } else {
                    return -5860;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return 265;
                } else {
                    return 8686;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6375;
                } else {
                    return -5988;
                }
            }
        }
    }
}

static __always_inline int predict_tree_25(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 6467) {
        if (src_ip_int < 200457730U) {
            if (protocol_int < 6U) {
                return -7026;
            } else {
                if (log_dst_port < 3988) {
                    return -5968;
                } else {
                    return 5791;
                }
            }
        } else {
            if (log_dst_port < 4969) {
                if (protocol_int < 17U) {
                    return 1824;
                } else {
                    return 5407;
                }
            } else {
                if (protocol_int < 6U) {
                    return 1315;
                } else {
                    return -8800;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (log_dst_port < 8600) {
                if (log_dst_port < 8517) {
                    return -6046;
                } else {
                    return -6395;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6027;
                } else {
                    return -5811;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return 236;
                } else {
                    return 8285;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6290;
                } else {
                    return -5931;
                }
            }
        }
    }
}

static __always_inline int predict_tree_26(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 643U) {
        if (src_ip_int < 200457730U) {
            if (protocol_int < 6U) {
                return -6863;
            } else {
                if (src_ip_int < 151678990U) {
                    return 3561;
                } else {
                    return 5806;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (protocol_int < 17U) {
                    return 1738;
                } else {
                    return 5345;
                }
            } else {
                if (protocol_int < 6U) {
                    return 1324;
                } else {
                    return -8483;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -5986;
                } else {
                    return -6308;
                }
            } else {
                if (protocol_int < 6U) {
                    return -5967;
                } else {
                    return -5765;
                }
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 7104;
                } else {
                    return -7721;
                }
            } else {
                if (protocol_int < 6U) {
                    return 466;
                } else {
                    return -6454;
                }
            }
        }
    }
}

static __always_inline int predict_tree_27(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 151678990U) {
                if (dst_port < 143U) {
                    return 4191;
                } else {
                    return -15011;
                }
            } else {
                if (src_ip_int < 167957470U) {
                    return 4636;
                } else {
                    return 5757;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 123U) {
                    return 3398;
                } else {
                    return 5326;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -7118;
                } else {
                    return 2593;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -5921;
                } else {
                    return -6228;
                }
            } else {
                return -5793;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 6942;
                } else {
                    return -7502;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return -484;
                } else {
                    return -5966;
                }
            }
        }
    }
}

static __always_inline int predict_tree_28(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (src_ip_int < 184395410U) {
        if (src_ip_int < 167957470U) {
            if (protocol_int < 17U) {
                if (src_ip_int < 151678990U) {
                    return -6399;
                } else {
                    return 137;
                }
            } else {
                if (src_port < 45339U) {
                    return -304;
                } else {
                    return -885;
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -5794;
            } else {
                if (protocol_int < 17U) {
                    return 5702;
                } else {
                    return -1059;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (protocol_int < 17U) {
                if (src_ip_int < 200457730U) {
                    return -185;
                } else {
                    return -6269;
                }
            } else {
                if (src_port < 47111U) {
                    return -362;
                } else {
                    return -502;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232236000U) {
                    return 634;
                } else {
                    return 7179;
                }
            } else {
                if (protocol_int < 17U) {
                    return -6468;
                } else {
                    return -409;
                }
            }
        }
    }
}

static __always_inline int predict_tree_29(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 151678990U) {
                if (dst_port < 143U) {
                    return 4138;
                } else {
                    return -13567;
                }
            } else {
                if (src_ip_int < 167957470U) {
                    return 4431;
                } else {
                    return 5672;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 123U) {
                    return 3251;
                } else {
                    return 5262;
                }
            } else {
                if (src_ip_int < 3232235800U) {
                    return -6895;
                } else {
                    return 2513;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -5827;
                } else {
                    return -6148;
                }
            } else {
                return -5715;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 6787;
                } else {
                    return -7344;
                }
            } else {
                if (src_ip_int < 3232235800U) {
                    return -7542;
                } else {
                    return -1492;
                }
            }
        }
    }
}

static __always_inline int predict_tree_30(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (protocol_int < 6U) {
                return -6503;
            } else {
                if (src_ip_int < 151678990U) {
                    return 3206;
                } else {
                    return 5633;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232235800U) {
                    return -10624;
                } else {
                    return 3455;
                }
            } else {
                if (dst_port < 143U) {
                    return 5150;
                } else {
                    return -7353;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -5781;
                } else {
                    return -6079;
                }
            } else {
                if (protocol_int < 6U) {
                    return -5763;
                } else {
                    return -5623;
                }
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 6660;
                } else {
                    return -7164;
                }
            } else {
                if (protocol_int < 6U) {
                    return 271;
                } else {
                    return -6292;
                }
            }
        }
    }
}

static __always_inline int predict_tree_31(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (protocol_int < 6U) {
                return -6388;
            } else {
                if (src_ip_int < 151678990U) {
                    return 3054;
                } else {
                    return 5593;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232235800U) {
                    return -10353;
                } else {
                    return 3250;
                }
            } else {
                if (dst_port < 143U) {
                    return 5085;
                } else {
                    return -7222;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -5735;
                } else {
                    return -6016;
                }
            } else {
                if (protocol_int < 6U) {
                    return -5720;
                } else {
                    return -5589;
                }
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 6532;
                } else {
                    return -7018;
                }
            } else {
                if (protocol_int < 6U) {
                    return 231;
                } else {
                    return -6224;
                }
            }
        }
    }
}

static __always_inline int predict_tree_32(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 1055U) {
        if (src_ip_int < 184395410U) {
            if (protocol_int < 6U) {
                return -6280;
            } else {
                if (src_ip_int < 151678990U) {
                    return 3043;
                } else {
                    return 5569;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232235800U) {
                    return -9221;
                } else {
                    return 3181;
                }
            } else {
                if (dst_port < 143U) {
                    return 5018;
                } else {
                    return -7111;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5050U) {
                return -5891;
            } else {
                return -5605;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 6419;
                } else {
                    return -6865;
                }
            } else {
                if (protocol_int < 6U) {
                    return 226;
                } else {
                    return -6157;
                }
            }
        }
    }
}

static __always_inline int predict_tree_33(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 151678990U) {
                if (dst_port < 143U) {
                    return 3816;
                } else {
                    return -13076;
                }
            } else {
                if (src_ip_int < 167957470U) {
                    return 4175;
                } else {
                    return 5526;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 123U) {
                    return 2849;
                } else {
                    return 5043;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -6416;
                } else {
                    return 2022;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5050U) {
                return -5840;
            } else {
                return -5572;
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return -233;
                } else {
                    return 7809;
                }
            } else {
                return -5797;
            }
        }
    }
}

static __always_inline int predict_tree_34(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 1055U) {
        if (src_ip_int < 184395410U) {
            if (src_ip_int < 151678990U) {
                if (dst_port < 143U) {
                    return 3759;
                } else {
                    return -13888;
                }
            } else {
                if (src_ip_int < 167957470U) {
                    return 4161;
                } else {
                    return 5507;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 123U) {
                    return 2871;
                } else {
                    return 4997;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5819;
                } else {
                    return 1906;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                return -5788;
            } else {
                return -5540;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 6333;
                } else {
                    return -6735;
                }
            } else {
                if (src_ip_int < 3232235800U) {
                    return -7157;
                } else {
                    return -1069;
                }
            }
        }
    }
}

static __always_inline int predict_tree_35(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 167957470U) {
                if (dst_port < 143U) {
                    return 3796;
                } else {
                    return -4731;
                }
            } else {
                if (src_ip_int < 184395410U) {
                    return 5480;
                } else {
                    return 4293;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 123U) {
                    return 2698;
                } else {
                    return 4937;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -6260;
                } else {
                    return 1825;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5050U) {
                return -5748;
            } else {
                return -5512;
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return -165;
                } else {
                    return 7556;
                }
            } else {
                return -5746;
            }
        }
    }
}

static __always_inline int predict_tree_36(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (src_ip_int < 184395410U) {
        if (src_ip_int < 167957470U) {
            if (protocol_int < 17U) {
                if (src_ip_int < 151678990U) {
                    return -6317;
                } else {
                    return 96;
                }
            } else {
                if (src_port < 41818U) {
                    return -57;
                } else {
                    return -742;
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -5435;
            } else {
                if (protocol_int < 17U) {
                    return 5431;
                } else {
                    return -1513;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (protocol_int < 17U) {
                if (src_ip_int < 200457730U) {
                    return 163;
                } else {
                    return -6062;
                }
            } else {
                if (src_port < 28719U) {
                    return -202;
                } else {
                    return -294;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232236000U) {
                    return 279;
                } else {
                    return 6684;
                }
            } else {
                if (protocol_int < 17U) {
                    return -6482;
                } else {
                    return -523;
                }
            }
        }
    }
}

static __always_inline int predict_tree_37(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 1055U) {
        if (dst_port < 53U) {
            if (protocol_int < 17U) {
                if (dst_port < 25U) {
                    return 2676;
                } else {
                    return -3217;
                }
            } else {
                if (dst_port < 25U) {
                    return -13578;
                } else {
                    return -10767;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 993U) {
                    return 334;
                } else {
                    return 3906;
                }
            } else {
                if (dst_port < 643U) {
                    return 4453;
                } else {
                    return -5629;
                }
            }
        }
    } else {
        if (dst_port < 5436U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -1234;
                } else {
                    return -5694;
                }
            } else {
                if (protocol_int < 17U) {
                    return -3919;
                } else {
                    return 530;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -363;
                } else {
                    return -2250;
                }
            } else {
                return -5623;
            }
        }
    }
}

static __always_inline int predict_tree_38(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 6962) {
        if (log_dst_port < 3988) {
            if (protocol_int < 17U) {
                if (log_dst_port < 3258) {
                    return 2621;
                } else {
                    return -2631;
                }
            } else {
                if (log_dst_port < 3258) {
                    return -12441;
                } else {
                    return -10180;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (log_dst_port < 6901) {
                    return 289;
                } else {
                    return 3683;
                }
            } else {
                if (log_dst_port < 6467) {
                    return 4365;
                } else {
                    return -5589;
                }
            }
        }
    } else {
        if (log_dst_port < 8600) {
            if (log_dst_port < 8517) {
                if (protocol_int < 6U) {
                    return -1219;
                } else {
                    return -5668;
                }
            } else {
                if (protocol_int < 17U) {
                    return -4081;
                } else {
                    return 503;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (log_dst_port < 9002) {
                    return -333;
                } else {
                    return -2121;
                }
            } else {
                return -5592;
            }
        }
    }
}

static __always_inline int predict_tree_39(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (protocol_int < 6U) {
                return -6239;
            } else {
                if (src_ip_int < 151678990U) {
                    return 2652;
                } else {
                    return 5364;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232235800U) {
                    return -10219;
                } else {
                    return 2591;
                }
            } else {
                if (dst_port < 143U) {
                    return 4717;
                } else {
                    return -7004;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                return -5697;
            } else {
                return -5428;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 6215;
                } else {
                    return -6481;
                }
            } else {
                if (protocol_int < 6U) {
                    return 347;
                } else {
                    return -5994;
                }
            }
        }
    }
}

static __always_inline int predict_tree_40(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 1055U) {
        if (src_ip_int < 184395410U) {
            if (src_ip_int < 151678990U) {
                if (protocol_int < 17U) {
                    return -13658;
                } else {
                    return 4013;
                }
            } else {
                if (protocol_int < 6U) {
                    return -5746;
                } else {
                    return 5359;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232235800U) {
                    return -9243;
                } else {
                    return 2451;
                }
            } else {
                if (dst_port < 53U) {
                    return -11171;
                } else {
                    return 4562;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                return -5657;
            } else {
                return -5405;
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return -151;
                } else {
                    return 7164;
                }
            } else {
                if (protocol_int < 6U) {
                    return -5843;
                } else {
                    return -5489;
                }
            }
        }
    }
}

static __always_inline int predict_tree_41(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5050U) {
        if (dst_port < 643U) {
            if (dst_port < 53U) {
                if (protocol_int < 17U) {
                    return 2038;
                } else {
                    return -10357;
                }
            } else {
                if (protocol_int < 6U) {
                    return 572;
                } else {
                    return 4195;
                }
            }
        } else {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return 370;
                } else {
                    return -5616;
                }
            } else {
                if (protocol_int < 17U) {
                    return -3127;
                } else {
                    return 645;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            if (dst_port < 8125U) {
                if (dst_port < 8080U) {
                    return -3178;
                } else {
                    return 4610;
                }
            } else {
                if (src_port < 32783U) {
                    return -1824;
                } else {
                    return -2144;
                }
            }
        } else {
            if (dst_port < 5436U) {
                if (protocol_int < 17U) {
                    return -5449;
                } else {
                    return -539;
                }
            } else {
                return -5527;
            }
        }
    }
}

static __always_inline int predict_tree_42(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5050U) {
        if (dst_port < 643U) {
            if (src_ip_int < 200457730U) {
                if (protocol_int < 6U) {
                    return -6109;
                } else {
                    return 5152;
                }
            } else {
                if (protocol_int < 17U) {
                    return 49;
                } else {
                    return 4159;
                }
            }
        } else {
            if (src_ip_int < 2880514000U) {
                return -5618;
            } else {
                if (src_ip_int < 2892562200U) {
                    return 6120;
                } else {
                    return -2710;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (src_ip_int < 2892562200U) {
                if (src_ip_int < 2886735600U) {
                    return -5364;
                } else {
                    return 1044;
                }
            } else {
                if (protocol_int < 6U) {
                    return -7546;
                } else {
                    return -6088;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (dst_port < 8125U) {
                    return 7386;
                } else {
                    return 8138;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return -795;
                } else {
                    return -5545;
                }
            }
        }
    }
}

static __always_inline int predict_tree_43(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5050U) {
        if (dst_port < 643U) {
            if (src_ip_int < 200457730U) {
                if (src_ip_int < 151678990U) {
                    return 1725;
                } else {
                    return 5274;
                }
            } else {
                if (protocol_int < 17U) {
                    return -71;
                } else {
                    return 4092;
                }
            }
        } else {
            if (src_ip_int < 2880514000U) {
                return -5584;
            } else {
                if (src_ip_int < 2892562200U) {
                    return 6043;
                } else {
                    return -2613;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5404;
                } else {
                    return 3163;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5350;
                } else {
                    return -6597;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (dst_port < 8125U) {
                    return 7214;
                } else {
                    return 7891;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return -888;
                } else {
                    return -5516;
                }
            }
        }
    }
}

static __always_inline int predict_tree_44(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5050U) {
        if (dst_port < 643U) {
            if (src_ip_int < 200457730U) {
                if (src_ip_int < 167957470U) {
                    return 2018;
                } else {
                    return 5275;
                }
            } else {
                if (dst_port < 143U) {
                    return 2790;
                } else {
                    return -3317;
                }
            }
        } else {
            if (src_ip_int < 2880514000U) {
                return -5552;
            } else {
                if (src_ip_int < 2892562200U) {
                    return 5962;
                } else {
                    return -2476;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5368;
                } else {
                    return 3064;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5332;
                } else {
                    return -6493;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (dst_port < 8125U) {
                    return 7054;
                } else {
                    return 7673;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return -807;
                } else {
                    return -5488;
                }
            }
        }
    }
}

static __always_inline int predict_tree_45(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5050U) {
        if (dst_port < 643U) {
            if (src_ip_int < 200457730U) {
                if (src_ip_int < 151678990U) {
                    return 1686;
                } else {
                    return 5228;
                }
            } else {
                if (dst_port < 143U) {
                    return 2750;
                } else {
                    return -3138;
                }
            }
        } else {
            if (src_ip_int < 2880514000U) {
                return -5522;
            } else {
                if (src_ip_int < 2892562200U) {
                    return 5877;
                } else {
                    return -2443;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5341;
                } else {
                    return 3121;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5314;
                } else {
                    return -6397;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 7415;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -859;
                } else {
                    return -5464;
                }
            }
        }
    }
}

static __always_inline int predict_tree_46(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 8527) {
        if (log_dst_port < 6962) {
            if (log_dst_port < 3988) {
                if (protocol_int < 17U) {
                    return 1754;
                } else {
                    return -10525;
                }
            } else {
                if (protocol_int < 6U) {
                    return 1399;
                } else {
                    return 3766;
                }
            }
        } else {
            if (log_dst_port < 8517) {
                if (protocol_int < 6U) {
                    return -547;
                } else {
                    return -5553;
                }
            } else {
                if (protocol_int < 17U) {
                    return -2556;
                } else {
                    return 455;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            if (log_dst_port < 9002) {
                if (log_dst_port < 8997) {
                    return -2915;
                } else {
                    return 4292;
                }
            } else {
                if (src_port < 32032U) {
                    return -1699;
                } else {
                    return -1928;
                }
            }
        } else {
            if (log_dst_port < 8600) {
                if (protocol_int < 17U) {
                    return -5365;
                } else {
                    return -482;
                }
            } else {
                return -5411;
            }
        }
    }
}

static __always_inline int predict_tree_47(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5050U) {
        if (src_ip_int < 3244170000U) {
            if (src_ip_int < 3232236000U) {
                if (src_ip_int < 184395410U) {
                    return 4657;
                } else {
                    return 984;
                }
            } else {
                if (dst_port < 5002U) {
                    return 6003;
                } else {
                    return -10025;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return -14010;
                } else {
                    return 2966;
                }
            } else {
                if (dst_port < 643U) {
                    return -9018;
                } else {
                    return -5754;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5309;
                } else {
                    return 2619;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5288;
                } else {
                    return -6266;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 7281;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -491;
                } else {
                    return -5429;
                }
            }
        }
    }
}

static __always_inline int predict_tree_48(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5050U) {
        if (dst_port < 643U) {
            if (src_ip_int < 200457730U) {
                if (src_ip_int < 167957470U) {
                    return 1682;
                } else {
                    return 5204;
                }
            } else {
                if (protocol_int < 17U) {
                    return -401;
                } else {
                    return 3853;
                }
            }
        } else {
            if (src_ip_int < 2880514000U) {
                return -5502;
            } else {
                if (src_ip_int < 2892562200U) {
                    return 5806;
                } else {
                    return -2370;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5285;
                } else {
                    return 2594;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5273;
                } else {
                    return -6205;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 7122;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -859;
                } else {
                    return -5406;
                }
            }
        }
    }
}

static __always_inline int predict_tree_49(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5050U) {
        if (dst_port < 1055U) {
            if (dst_port < 53U) {
                if (protocol_int < 17U) {
                    return 1593;
                } else {
                    return -10011;
                }
            } else {
                if (protocol_int < 17U) {
                    return 2358;
                } else {
                    return 4076;
                }
            }
        } else {
            if (dst_port < 3306U) {
                if (protocol_int < 6U) {
                    return -2331;
                } else {
                    return -5502;
                }
            } else {
                if (dst_port < 5000U) {
                    return -991;
                } else {
                    return 369;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            if (dst_port < 8125U) {
                if (dst_port < 8080U) {
                    return -2575;
                } else {
                    return 4098;
                }
            } else {
                if (log_src_port < 10420) {
                    return -1591;
                } else {
                    return -1821;
                }
            }
        } else {
            if (dst_port < 5436U) {
                if (protocol_int < 17U) {
                    return -5291;
                } else {
                    return -439;
                }
            } else {
                return -5357;
            }
        }
    }
}

static __always_inline int predict_tree_50(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5050U) {
        if (src_ip_int < 3244170000U) {
            if (src_ip_int < 3232236000U) {
                if (protocol_int < 6U) {
                    return -6429;
                } else {
                    return 2241;
                }
            } else {
                if (dst_port < 5000U) {
                    return 5959;
                } else {
                    return -9619;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (dst_port < 143U) {
                    return -17362;
                } else {
                    return -6867;
                }
            } else {
                if (dst_port < 143U) {
                    return 4157;
                } else {
                    return -5976;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5258;
                } else {
                    return 2872;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5250;
                } else {
                    return -6109;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 7002;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -788;
                } else {
                    return -5378;
                }
            }
        }
    }
}

static __always_inline int predict_tree_51(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5050U) {
        if (src_ip_int < 184395410U) {
            if (dst_port < 643U) {
                if (src_ip_int < 167957470U) {
                    return 1215;
                } else {
                    return 5203;
                }
            } else {
                return -5458;
            }
        } else {
            if (src_ip_int < 2880514000U) {
                if (dst_port < 143U) {
                    return 2096;
                } else {
                    return -5546;
                }
            } else {
                if (src_ip_int < 3232297700U) {
                    return 3447;
                } else {
                    return -1587;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5233;
                } else {
                    return 2468;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5237;
                } else {
                    return -6038;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6866;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -391;
                } else {
                    return -5358;
                }
            }
        }
    }
}

static __always_inline int predict_tree_52(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5050U) {
        if (src_ip_int < 184395410U) {
            if (dst_port < 643U) {
                if (src_ip_int < 151678990U) {
                    return 990;
                } else {
                    return 5165;
                }
            } else {
                return -5429;
            }
        } else {
            if (dst_port < 143U) {
                if (protocol_int < 17U) {
                    return -561;
                } else {
                    return 4166;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5494;
                } else {
                    return 1712;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5210;
                } else {
                    return 2334;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5225;
                } else {
                    return -5951;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6742;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -131;
                } else {
                    return -5339;
                }
            }
        }
    }
}

static __always_inline int predict_tree_53(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5050U) {
        if (src_ip_int < 184395410U) {
            if (dst_port < 643U) {
                if (src_ip_int < 151678990U) {
                    return 917;
                } else {
                    return 5152;
                }
            } else {
                return -5402;
            }
        } else {
            if (src_ip_int < 2880514000U) {
                if (protocol_int < 17U) {
                    return -8660;
                } else {
                    return 1139;
                }
            } else {
                if (src_ip_int < 3232297700U) {
                    return 3283;
                } else {
                    return -1651;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5193;
                } else {
                    return 2459;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5214;
                } else {
                    return -5919;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6630;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -159;
                } else {
                    return -5322;
                }
            }
        }
    }
}

static __always_inline int predict_tree_54(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5050U) {
        if (dst_port < 1055U) {
            if (dst_port < 53U) {
                if (dst_port < 25U) {
                    return 1206;
                } else {
                    return -4798;
                }
            } else {
                if (dst_port < 143U) {
                    return 3484;
                } else {
                    return 1522;
                }
            }
        } else {
            if (dst_port < 3306U) {
                if (src_port < 43079U) {
                    return -3648;
                } else {
                    return -3087;
                }
            } else {
                if (dst_port < 5000U) {
                    return -1052;
                } else {
                    return 191;
                }
            }
        }
    } else {
        if (dst_port < 8125U) {
            if (dst_port < 8080U) {
                if (dst_port < 5436U) {
                    return -1207;
                } else {
                    return -3823;
                }
            } else {
                if (src_port < 39331U) {
                    return 2498;
                } else {
                    return 1857;
                }
            }
        } else {
            if (src_port < 32499U) {
                if (dst_port < 10532U) {
                    return -2588;
                } else {
                    return -3168;
                }
            } else {
                if (dst_port < 24004U) {
                    return -3214;
                } else {
                    return -3379;
                }
            }
        }
    }
}

static __always_inline int predict_tree_55(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 8527) {
        if (log_dst_port < 6962) {
            if (log_dst_port < 3988) {
                if (protocol_int < 17U) {
                    return 1140;
                } else {
                    return -9828;
                }
            } else {
                if (protocol_int < 17U) {
                    return 1930;
                } else {
                    return 3840;
                }
            }
        } else {
            if (log_dst_port < 8103) {
                if (protocol_int < 6U) {
                    return -2074;
                } else {
                    return -5508;
                }
            } else {
                if (log_dst_port < 8230) {
                    return 1594;
                } else {
                    return -19;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            if (log_dst_port < 9002) {
                if (log_dst_port < 8997) {
                    return -2495;
                } else {
                    return 3531;
                }
            } else {
                if (log_dst_port < 10106) {
                    return -1238;
                } else {
                    return -1504;
                }
            }
        } else {
            if (log_dst_port < 8600) {
                if (protocol_int < 17U) {
                    return -5362;
                } else {
                    return 132;
                }
            } else {
                return -5278;
            }
        }
    }
}

static __always_inline int predict_tree_56(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5050U) {
        if (src_ip_int < 184395410U) {
            if (src_ip_int < 167957470U) {
                if (dst_port < 143U) {
                    return 2327;
                } else {
                    return -6463;
                }
            } else {
                if (dst_port < 643U) {
                    return 5152;
                } else {
                    return -4953;
                }
            }
        } else {
            if (src_ip_int < 2880514000U) {
                if (protocol_int < 17U) {
                    return -8607;
                } else {
                    return 902;
                }
            } else {
                if (src_ip_int < 2892562200U) {
                    return 5566;
                } else {
                    return 513;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5160;
                } else {
                    return 2318;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5190;
                } else {
                    return -5795;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6590;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -109;
                } else {
                    return -5290;
                }
            }
        }
    }
}

static __always_inline int predict_tree_57(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 167957470U) {
                if (dst_port < 143U) {
                    return 2334;
                } else {
                    return -7784;
                }
            } else {
                if (dst_port < 80U) {
                    return 1427;
                } else {
                    return 5115;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 123U) {
                    return 1166;
                } else {
                    return 4152;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -6270;
                } else {
                    return 1058;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5050U) {
                return -5441;
            } else {
                return -5182;
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return 200;
                } else {
                    return 5685;
                }
            } else {
                if (dst_port < 5050U) {
                    return -5588;
                } else {
                    return -5276;
                }
            }
        }
    }
}

static __always_inline int predict_tree_58(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 6962) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 167957470U) {
                if (protocol_int < 17U) {
                    return -6146;
                } else {
                    return 3274;
                }
            } else {
                if (protocol_int < 6U) {
                    return -5926;
                } else {
                    return 5107;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232235800U) {
                    return -10362;
                } else {
                    return 1623;
                }
            } else {
                if (log_dst_port < 4969) {
                    return 4020;
                } else {
                    return -7246;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (log_dst_port < 8527) {
                return -5418;
            } else {
                return -5172;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (protocol_int < 17U) {
                    return -7544;
                } else {
                    return 5566;
                }
            } else {
                if (protocol_int < 6U) {
                    return 664;
                } else {
                    return -5815;
                }
            }
        }
    }
}

static __always_inline int predict_tree_59(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 167957470U) {
                if (protocol_int < 17U) {
                    return -5715;
                } else {
                    return 3152;
                }
            } else {
                if (protocol_int < 17U) {
                    return 5104;
                } else {
                    return 1506;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232235800U) {
                    return -10201;
                } else {
                    return 1580;
                }
            } else {
                if (dst_port < 143U) {
                    return 3928;
                } else {
                    return -7091;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5050U) {
                return -5395;
            } else {
                return -5163;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (protocol_int < 17U) {
                    return -7290;
                } else {
                    return 5522;
                }
            } else {
                if (protocol_int < 6U) {
                    return 605;
                } else {
                    return -5787;
                }
            }
        }
    }
}

static __always_inline int predict_tree_60(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 167957470U) {
                if (dst_port < 143U) {
                    return 2343;
                } else {
                    return -6466;
                }
            } else {
                if (dst_port < 80U) {
                    return 1155;
                } else {
                    return 5081;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 123U) {
                    return 989;
                } else {
                    return 4049;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 715;
                } else {
                    return -7843;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5050U) {
                return -5374;
            } else {
                return -5155;
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return 17;
                } else {
                    return 5540;
                }
            } else {
                return -5338;
            }
        }
    }
}

static __always_inline int predict_tree_61(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 8527) {
        if (src_ip_int < 3244170000U) {
            if (src_ip_int < 3232236000U) {
                if (protocol_int < 6U) {
                    return -6265;
                } else {
                    return 1651;
                }
            } else {
                if (log_dst_port < 8517) {
                    return 5726;
                } else {
                    return -8637;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (log_dst_port < 4969) {
                    return -16579;
                } else {
                    return -6789;
                }
            } else {
                if (log_dst_port < 4969) {
                    return 3791;
                } else {
                    return -5813;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (log_dst_port < 8600) {
                if (src_ip_int < 2880514000U) {
                    return -5063;
                } else {
                    return 1865;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5146;
                } else {
                    return -5757;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6315;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -608;
                } else {
                    return -5250;
                }
            }
        }
    }
}

static __always_inline int predict_tree_62(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5050U) {
        if (src_ip_int < 3244170000U) {
            if (src_ip_int < 3232236000U) {
                if (src_ip_int < 200457730U) {
                    return 4228;
                } else {
                    return 298;
                }
            } else {
                if (dst_port < 5002U) {
                    return 5675;
                } else {
                    return -8224;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return -12231;
                } else {
                    return 2071;
                }
            } else {
                if (dst_port < 643U) {
                    return -8155;
                } else {
                    return -5529;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5044;
                } else {
                    return 1754;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5139;
                } else {
                    return -5711;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6230;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -583;
                } else {
                    return -5236;
                }
            }
        }
    }
}

static __always_inline int predict_tree_63(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 8527) {
        if (src_ip_int < 3244170000U) {
            if (src_ip_int < 3232236000U) {
                if (src_ip_int < 184395410U) {
                    return 4240;
                } else {
                    return 277;
                }
            } else {
                if (log_dst_port < 8517) {
                    return 5630;
                } else {
                    return -7844;
                }
            }
        } else {
            if (log_dst_port < 4969) {
                if (log_dst_port < 3988) {
                    return -11549;
                } else {
                    return 1959;
                }
            } else {
                if (log_dst_port < 6467) {
                    return -7909;
                } else {
                    return -5499;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (log_dst_port < 8600) {
                if (src_ip_int < 2880514000U) {
                    return -5029;
                } else {
                    return 1911;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5320;
                } else {
                    return -2701;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6155;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -476;
                } else {
                    return -5225;
                }
            }
        }
    }
}

static __always_inline int predict_tree_64(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5050U) {
        if (src_ip_int < 184395410U) {
            if (src_ip_int < 167957470U) {
                if (dst_port < 143U) {
                    return 1839;
                } else {
                    return -6154;
                }
            } else {
                if (dst_port < 643U) {
                    return 5079;
                } else {
                    return -4843;
                }
            }
        } else {
            if (src_ip_int < 2880514000U) {
                if (dst_port < 143U) {
                    return 1385;
                } else {
                    return -5372;
                }
            } else {
                if (src_ip_int < 2892562200U) {
                    return 5405;
                } else {
                    return 230;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5011;
                } else {
                    return 1957;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5124;
                } else {
                    return -5643;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6090;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -344;
                } else {
                    return -5212;
                }
            }
        }
    }
}

static __always_inline int predict_tree_65(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5436U) {
        if (src_ip_int < 3244170000U) {
            if (src_ip_int < 3232236000U) {
                if (protocol_int < 6U) {
                    return -6134;
                } else {
                    return 1440;
                }
            } else {
                if (protocol_int < 17U) {
                    return 5611;
                } else {
                    return -5035;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (dst_port < 143U) {
                    return -15297;
                } else {
                    return -6479;
                }
            } else {
                if (dst_port < 143U) {
                    return 3704;
                } else {
                    return -5671;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (src_ip_int < 3222179300U) {
                if (src_ip_int < 2880514000U) {
                    return -5118;
                } else {
                    return -5677;
                }
            } else {
                if (protocol_int < 6U) {
                    return -635;
                } else {
                    return -4960;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6017;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -224;
                } else {
                    return -5201;
                }
            }
        }
    }
}

static __always_inline int predict_tree_66(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5050U) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 151678990U) {
                if (protocol_int < 17U) {
                    return -13092;
                } else {
                    return 483;
                }
            } else {
                if (dst_port < 643U) {
                    return 4973;
                } else {
                    return -5173;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232235800U) {
                    return -9099;
                } else {
                    return 1372;
                }
            } else {
                if (dst_port < 143U) {
                    return 3723;
                } else {
                    return -467;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2892562200U) {
                    return 1433;
                } else {
                    return -6998;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5276;
                } else {
                    return -2646;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5956;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -169;
                } else {
                    return -5190;
                }
            }
        }
    }
}

static __always_inline int predict_tree_67(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 8600) {
        if (src_ip_int < 3244170000U) {
            if (src_ip_int < 3232236000U) {
                if (src_ip_int < 2892562200U) {
                    return 1802;
                } else {
                    return -2360;
                }
            } else {
                if (protocol_int < 17U) {
                    return 5557;
                } else {
                    return -4925;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (log_dst_port < 4969) {
                    return -14237;
                } else {
                    return -6402;
                }
            } else {
                if (log_dst_port < 4969) {
                    return 3557;
                } else {
                    return -5649;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (src_ip_int < 3222179300U) {
                if (src_ip_int < 2880514000U) {
                    return -5106;
                } else {
                    return -5606;
                }
            } else {
                if (protocol_int < 6U) {
                    return -553;
                } else {
                    return -4930;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5899;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -287;
                } else {
                    return -5180;
                }
            }
        }
    }
}

static __always_inline int predict_tree_68(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5436U) {
        if (dst_port < 1055U) {
            if (dst_port < 53U) {
                if (dst_port < 25U) {
                    return 404;
                } else {
                    return -4867;
                }
            } else {
                if (dst_port < 80U) {
                    return 4098;
                } else {
                    return 1639;
                }
            }
        } else {
            if (dst_port < 3306U) {
                if (dst_port < 2862U) {
                    return -3598;
                } else {
                    return -2612;
                }
            } else {
                if (dst_port < 5000U) {
                    return -1245;
                } else {
                    return 66;
                }
            }
        }
    } else {
        if (dst_port < 8125U) {
            if (dst_port < 8080U) {
                if (src_port < 3016U) {
                    return -1623;
                } else {
                    return -3443;
                }
            } else {
                return 2166;
            }
        } else {
            if (src_port < 32499U) {
                if (src_port < 29201U) {
                    return -2736;
                } else {
                    return -2384;
                }
            } else {
                if (src_port < 39076U) {
                    return -3074;
                } else {
                    return -2834;
                }
            }
        }
    }
}

static __always_inline int predict_tree_69(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5050U) {
        if (src_ip_int < 184395410U) {
            if (src_ip_int < 167957470U) {
                if (dst_port < 143U) {
                    return 1830;
                } else {
                    return -5928;
                }
            } else {
                if (protocol_int < 17U) {
                    return 5069;
                } else {
                    return -2916;
                }
            }
        } else {
            if (src_ip_int < 2880514000U) {
                if (protocol_int < 17U) {
                    return -8525;
                } else {
                    return 491;
                }
            } else {
                if (src_ip_int < 2892562200U) {
                    return 5348;
                } else {
                    return 90;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5009;
                } else {
                    return 1810;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5242;
                } else {
                    return -2260;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5879;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -550;
                } else {
                    return -5166;
                }
            }
        }
    }
}

static __always_inline int predict_tree_70(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 1055U) {
        if (dst_port < 53U) {
            if (protocol_int < 17U) {
                if (dst_port < 25U) {
                    return 1033;
                } else {
                    return -2767;
                }
            } else {
                if (dst_port < 25U) {
                    return -11078;
                } else {
                    return -8667;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (dst_port < 80U) {
                    return -7453;
                } else {
                    return 1473;
                }
            } else {
                if (dst_port < 143U) {
                    return 4236;
                } else {
                    return -7329;
                }
            }
        }
    } else {
        if (dst_port < 5436U) {
            if (dst_port < 3306U) {
                if (protocol_int < 6U) {
                    return -1623;
                } else {
                    return -5549;
                }
            } else {
                if (dst_port < 3754U) {
                    return 1429;
                } else {
                    return -251;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -2;
                } else {
                    return -1060;
                }
            } else {
                return -5195;
            }
        }
    }
}

static __always_inline int predict_tree_71(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 151678990U) {
                if (dst_port < 143U) {
                    return 1342;
                } else {
                    return -15384;
                }
            } else {
                if (dst_port < 80U) {
                    return 20;
                } else {
                    return 4954;
                }
            }
        } else {
            if (src_ip_int < 3232236000U) {
                if (dst_port < 143U) {
                    return 517;
                } else {
                    return -5752;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 5385;
                } else {
                    return -1220;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5050U) {
                return -5353;
            } else {
                return -5091;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5000U) {
                    return -16519;
                } else {
                    return 5289;
                }
            } else {
                if (src_ip_int < 3232235800U) {
                    return -6057;
                } else {
                    return 108;
                }
            }
        }
    }
}

static __always_inline int predict_tree_72(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 6962) {
        if (log_dst_port < 3988) {
            if (protocol_int < 17U) {
                if (log_dst_port < 3258) {
                    return 739;
                } else {
                    return -2593;
                }
            } else {
                if (log_dst_port < 3258) {
                    return -10471;
                } else {
                    return -8353;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (log_dst_port < 4394) {
                    return -7302;
                } else {
                    return 1345;
                }
            } else {
                if (log_dst_port < 4969) {
                    return 4160;
                } else {
                    return -7135;
                }
            }
        }
    } else {
        if (log_dst_port < 8600) {
            if (log_dst_port < 8103) {
                if (protocol_int < 6U) {
                    return -1166;
                } else {
                    return -5469;
                }
            } else {
                if (log_dst_port < 8230) {
                    return 1315;
                } else {
                    return -279;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (log_dst_port < 8997) {
                    return -2033;
                } else {
                    return -787;
                }
            } else {
                return -5182;
            }
        }
    }
}

static __always_inline int predict_tree_73(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 1055U) {
        if (dst_port < 53U) {
            if (dst_port < 25U) {
                if (dst_port < 22U) {
                    return -8856;
                } else {
                    return 405;
                }
            } else {
                if (src_port < 64001U) {
                    return -4235;
                } else {
                    return -2299;
                }
            }
        } else {
            if (dst_port < 80U) {
                return 3969;
            } else {
                if (dst_port < 123U) {
                    return -819;
                } else {
                    return 2205;
                }
            }
        }
    } else {
        if (dst_port < 5436U) {
            if (dst_port < 3306U) {
                if (src_port < 43079U) {
                    return -3158;
                } else {
                    return -2504;
                }
            } else {
                if (dst_port < 3754U) {
                    return 1236;
                } else {
                    return -294;
                }
            }
        } else {
            if (dst_port < 8125U) {
                if (dst_port < 8080U) {
                    return -3116;
                } else {
                    return 2206;
                }
            } else {
                if (src_port < 33548U) {
                    return -2382;
                } else {
                    return -2560;
                }
            }
        }
    }
}

static __always_inline int predict_tree_74(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 151678990U) {
                if (dst_port < 143U) {
                    return 977;
                } else {
                    return -14769;
                }
            } else {
                if (dst_port < 80U) {
                    return 52;
                } else {
                    return 4907;
                }
            }
        } else {
            if (src_ip_int < 3232236000U) {
                if (dst_port < 143U) {
                    return 296;
                } else {
                    return -5734;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 5356;
                } else {
                    return -1378;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5050U) {
                return -5333;
            } else {
                return -5082;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5000U) {
                    return -14474;
                } else {
                    return 5219;
                }
            } else {
                if (src_ip_int < 3232235800U) {
                    return -5984;
                } else {
                    return 295;
                }
            }
        }
    }
}

static __always_inline int predict_tree_75(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (log_dst_port < 8600) {
                if (src_ip_int < 2892562200U) {
                    return 1500;
                } else {
                    return -2361;
                }
            } else {
                if (src_ip_int < 3232235800U) {
                    return -5171;
                } else {
                    return 5022;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (log_dst_port < 6467) {
                    return 5378;
                } else {
                    return 5938;
                }
            } else {
                if (log_dst_port < 6962) {
                    return 1810;
                } else {
                    return -244;
                }
            }
        }
    } else {
        if (log_dst_port < 4969) {
            if (log_dst_port < 3988) {
                if (log_dst_port < 3258) {
                    return -11082;
                } else {
                    return -8272;
                }
            } else {
                if (log_dst_port < 4394) {
                    return 3763;
                } else {
                    return -917;
                }
            }
        } else {
            if (log_dst_port < 6467) {
                return -7389;
            } else {
                return -5258;
            }
        }
    }
}

static __always_inline int predict_tree_76(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (log_dst_port < 8600) {
                if (src_ip_int < 200457730U) {
                    return 3839;
                } else {
                    return -123;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5191;
                } else {
                    return 20;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (log_dst_port < 6467) {
                    return 5357;
                } else {
                    return 5877;
                }
            } else {
                if (protocol_int < 6U) {
                    return 3494;
                } else {
                    return -7100;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (log_dst_port < 4969) {
                if (protocol_int < 6U) {
                    return -7226;
                } else {
                    return -21369;
                }
            } else {
                if (log_dst_port < 6467) {
                    return -7336;
                } else {
                    return -5245;
                }
            }
        } else {
            if (log_dst_port < 4969) {
                if (log_dst_port < 3988) {
                    return -9102;
                } else {
                    return 4129;
                }
            } else {
                if (log_dst_port < 6467) {
                    return -6778;
                } else {
                    return -5231;
                }
            }
        }
    }
}

static __always_inline int predict_tree_77(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2892562200U) {
                    return 1429;
                } else {
                    return -2174;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5181;
                } else {
                    return -37;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (dst_port < 643U) {
                    return 5338;
                } else {
                    return 5823;
                }
            } else {
                if (dst_port < 55338U) {
                    return 209;
                } else {
                    return -2905;
                }
            }
        }
    } else {
        if (dst_port < 143U) {
            if (dst_port < 53U) {
                if (dst_port < 25U) {
                    return -9894;
                } else {
                    return -7578;
                }
            } else {
                if (dst_port < 80U) {
                    return 3599;
                } else {
                    return -535;
                }
            }
        } else {
            if (dst_port < 643U) {
                return -7027;
            } else {
                return -5233;
            }
        }
    }
}

static __always_inline int predict_tree_78(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (dst_port < 5436U) {
                if (protocol_int < 6U) {
                    return -5918;
                } else {
                    return 957;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5172;
                } else {
                    return -551;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (dst_port < 643U) {
                    return 5320;
                } else {
                    return 5778;
                }
            } else {
                if (protocol_int < 6U) {
                    return 3182;
                } else {
                    return -6697;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (dst_port < 143U) {
                if (protocol_int < 6U) {
                    return -7050;
                } else {
                    return -18526;
                }
            } else {
                if (dst_port < 643U) {
                    return -7035;
                } else {
                    return -5221;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return -8447;
                } else {
                    return 4087;
                }
            } else {
                if (dst_port < 643U) {
                    return -6530;
                } else {
                    return -5206;
                }
            }
        }
    }
}

static __always_inline int predict_tree_79(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 184395410U) {
                    return 3800;
                } else {
                    return -119;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5164;
                } else {
                    return -1108;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (dst_port < 643U) {
                    return 5302;
                } else {
                    return 5743;
                }
            } else {
                if (protocol_int < 6U) {
                    return 3030;
                } else {
                    return -6679;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (dst_port < 143U) {
                if (protocol_int < 6U) {
                    return -6913;
                } else {
                    return -16611;
                }
            } else {
                if (dst_port < 643U) {
                    return -6880;
                } else {
                    return -5211;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return -8159;
                } else {
                    return 4063;
                }
            } else {
                if (dst_port < 643U) {
                    return -6425;
                } else {
                    return -5196;
                }
            }
        }
    }
}

static __always_inline int predict_tree_80(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 6962) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 151678990U) {
                if (protocol_int < 17U) {
                    return -14083;
                } else {
                    return 1872;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6656;
                } else {
                    return 4914;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232235800U) {
                    return -10190;
                } else {
                    return 595;
                }
            } else {
                if (log_dst_port < 3988) {
                    return -8765;
                } else {
                    return 3293;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (log_dst_port < 8527) {
                return -5329;
            } else {
                return -5059;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (protocol_int < 17U) {
                    return -7524;
                } else {
                    return 5258;
                }
            } else {
                if (protocol_int < 6U) {
                    return 880;
                } else {
                    return -5752;
                }
            }
        }
    }
}

static __always_inline int predict_tree_81(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (dst_port < 5436U) {
                if (protocol_int < 6U) {
                    return -5748;
                } else {
                    return 852;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5157;
                } else {
                    return 203;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (dst_port < 643U) {
                    return 5284;
                } else {
                    return 5693;
                }
            } else {
                if (protocol_int < 6U) {
                    return 2768;
                } else {
                    return -6379;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (dst_port < 143U) {
                if (protocol_int < 6U) {
                    return -6791;
                } else {
                    return -14980;
                }
            } else {
                if (dst_port < 643U) {
                    return -6766;
                } else {
                    return -5202;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return -7617;
                } else {
                    return 3863;
                }
            } else {
                if (dst_port < 643U) {
                    return -6378;
                } else {
                    return -5174;
                }
            }
        }
    }
}

static __always_inline int predict_tree_82(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (log_dst_port < 8600) {
                if (src_ip_int < 200457730U) {
                    return 3664;
                } else {
                    return -180;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5149;
                } else {
                    return 194;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (log_dst_port < 6467) {
                    return 5270;
                } else {
                    return 5643;
                }
            } else {
                if (log_dst_port < 6095) {
                    return 2560;
                } else {
                    return -263;
                }
            }
        }
    } else {
        if (log_dst_port < 4969) {
            if (log_dst_port < 3988) {
                return -7404;
            } else {
                if (log_dst_port < 4394) {
                    return 3416;
                } else {
                    return -1065;
                }
            }
        } else {
            if (log_dst_port < 6467) {
                return -6561;
            } else {
                return -5187;
            }
        }
    }
}

static __always_inline int predict_tree_83(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (dst_port < 5436U) {
                if (protocol_int < 6U) {
                    return -5688;
                } else {
                    return 794;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5142;
                } else {
                    return -723;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (dst_port < 643U) {
                    return 5254;
                } else {
                    return 5610;
                }
            } else {
                if (protocol_int < 6U) {
                    return 2905;
                } else {
                    return -6164;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (dst_port < 143U) {
                if (protocol_int < 6U) {
                    return -6672;
                } else {
                    return -13933;
                }
            } else {
                if (dst_port < 643U) {
                    return -6543;
                } else {
                    return -5181;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return -7265;
                } else {
                    return 3888;
                }
            } else {
                if (dst_port < 643U) {
                    return -6180;
                } else {
                    return -5152;
                }
            }
        }
    }
}

static __always_inline int predict_tree_84(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (protocol_int < 6U) {
                if (src_ip_int < 3222179300U) {
                    return -5460;
                } else {
                    return 2834;
                }
            } else {
                if (src_ip_int < 184395410U) {
                    return 3607;
                } else {
                    return -401;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (protocol_int < 6U) {
                    return 5525;
                } else {
                    return 5156;
                }
            } else {
                if (protocol_int < 6U) {
                    return 2610;
                } else {
                    return -6085;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -5463;
            } else {
                return -8118;
            }
        } else {
            if (src_port < 59192U) {
                if (src_ip_int < 4096941300U) {
                    return -238;
                } else {
                    return -678;
                }
            } else {
                if (src_port < 65028U) {
                    return 460;
                } else {
                    return -1629;
                }
            }
        }
    }
}

static __always_inline int predict_tree_85(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2892562200U) {
                    return 1222;
                } else {
                    return -2174;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5127;
                } else {
                    return -241;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (dst_port < 643U) {
                    return 5227;
                } else {
                    return 5556;
                }
            } else {
                if (protocol_int < 6U) {
                    return 2769;
                } else {
                    return -5933;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (dst_port < 143U) {
                if (protocol_int < 6U) {
                    return -6484;
                } else {
                    return -12250;
                }
            } else {
                if (dst_port < 643U) {
                    return -6338;
                } else {
                    return -5161;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return -7068;
                } else {
                    return 3827;
                }
            } else {
                if (dst_port < 643U) {
                    return -6098;
                } else {
                    return -5143;
                }
            }
        }
    }
}

static __always_inline int predict_tree_86(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 1055U) {
        if (src_ip_int < 184395410U) {
            if (src_ip_int < 151678990U) {
                if (protocol_int < 17U) {
                    return -15155;
                } else {
                    return 1390;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6161;
                } else {
                    return 4936;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3222179300U) {
                    return -9487;
                } else {
                    return 372;
                }
            } else {
                if (dst_port < 143U) {
                    return 3270;
                } else {
                    return -6324;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5050U) {
                return -5322;
            } else {
                return -5043;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5000U) {
                    return -12939;
                } else {
                    return 5163;
                }
            } else {
                if (protocol_int < 6U) {
                    return 758;
                } else {
                    return -5738;
                }
            }
        }
    }
}

static __always_inline int predict_tree_87(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 200457730U) {
                    return 3475;
                } else {
                    return -219;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5122;
                } else {
                    return -257;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5393;
            } else {
                if (dst_port < 443U) {
                    return 2792;
                } else {
                    return 14;
                }
            }
        }
    } else {
        if (dst_port < 143U) {
            if (dst_port < 123U) {
                if (dst_port < 80U) {
                    return 1138;
                } else {
                    return -19312;
                }
            } else {
                if (src_ip_int < 3528674300U) {
                    return 3716;
                } else {
                    return 2990;
                }
            }
        } else {
            if (dst_port < 643U) {
                return -6199;
            } else {
                return -5152;
            }
        }
    }
}

static __always_inline int predict_tree_88(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2892562200U) {
                    return 1136;
                } else {
                    return -1975;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5116;
                } else {
                    return -331;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5376;
            } else {
                if (src_port < 6760U) {
                    return 2419;
                } else {
                    return -387;
                }
            }
        }
    } else {
        if (dst_port < 143U) {
            if (dst_port < 53U) {
                return -6863;
            } else {
                if (dst_port < 80U) {
                    return 3377;
                } else {
                    return -1086;
                }
            }
        } else {
            if (dst_port < 643U) {
                return -6124;
            } else {
                return -5142;
            }
        }
    }
}

static __always_inline int predict_tree_89(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (dst_port < 5436U) {
                if (protocol_int < 6U) {
                    return -5455;
                } else {
                    return 638;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5111;
                } else {
                    return -71;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5356;
            } else {
                if (protocol_int < 6U) {
                    return 2984;
                } else {
                    return -5631;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (dst_port < 143U) {
                if (protocol_int < 6U) {
                    return -6295;
                } else {
                    return -10994;
                }
            } else {
                if (dst_port < 643U) {
                    return -6097;
                } else {
                    return -5139;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return -6873;
                } else {
                    return 3646;
                }
            } else {
                return -5208;
            }
        }
    }
}

static __always_inline int predict_tree_90(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 184395410U) {
                    return 3401;
                } else {
                    return -223;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5105;
                } else {
                    return 239;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5334;
            } else {
                if (dst_port < 51190U) {
                    return 420;
                } else {
                    return -2004;
                }
            }
        }
    } else {
        if (dst_port < 143U) {
            if (dst_port < 123U) {
                if (dst_port < 80U) {
                    return 1090;
                } else {
                    return -17899;
                }
            } else {
                if (src_ip_int < 4230428700U) {
                    return 3007;
                } else {
                    return 4028;
                }
            }
        } else {
            if (dst_port < 643U) {
                return -5990;
            } else {
                return -5128;
            }
        }
    }
}

static __always_inline int predict_tree_91(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 184395410U) {
                    return 3342;
                } else {
                    return -227;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5099;
                } else {
                    return -265;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5316;
            } else {
                if (protocol_int < 6U) {
                    return 2461;
                } else {
                    return -5408;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (dst_port < 143U) {
                if (protocol_int < 6U) {
                    return -6180;
                } else {
                    return -10254;
                }
            } else {
                if (dst_port < 1055U) {
                    return -5816;
                } else {
                    return -5090;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return -6767;
                } else {
                    return 3463;
                }
            } else {
                return -5184;
            }
        }
    }
}

static __always_inline int predict_tree_92(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (dst_port < 5436U) {
                if (protocol_int < 6U) {
                    return -5377;
                } else {
                    return 601;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5094;
                } else {
                    return 122;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5296;
            } else {
                if (protocol_int < 6U) {
                    return 2555;
                } else {
                    return -5529;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (dst_port < 143U) {
                if (protocol_int < 6U) {
                    return -6109;
                } else {
                    return -9822;
                }
            } else {
                if (dst_port < 1055U) {
                    return -5759;
                } else {
                    return -5084;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return -6587;
                } else {
                    return 3477;
                }
            } else {
                return -5173;
            }
        }
    }
}

static __always_inline int predict_tree_93(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 143U) {
        if (protocol_int < 17U) {
            if (dst_port < 110U) {
                if (dst_port < 80U) {
                    return -1048;
                } else {
                    return 2465;
                }
            } else {
                if (protocol_int < 6U) {
                    return -2399;
                } else {
                    return -17803;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (dst_port < 25U) {
                    return -8995;
                } else {
                    return -7349;
                }
            } else {
                if (dst_port < 80U) {
                    return 5092;
                } else {
                    return 2419;
                }
            }
        }
    } else {
        if (dst_port < 8125U) {
            if (dst_port < 443U) {
                if (protocol_int < 6U) {
                    return 622;
                } else {
                    return -7218;
                }
            } else {
                if (dst_port < 643U) {
                    return 1781;
                } else {
                    return -479;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 55338U) {
                    return -481;
                } else {
                    return -829;
                }
            } else {
                return -5093;
            }
        }
    }
}

static __always_inline int predict_tree_94(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2892562200U) {
                    return 997;
                } else {
                    return -1921;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5088;
                } else {
                    return -966;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5284;
            } else {
                if (protocol_int < 6U) {
                    return 2524;
                } else {
                    return -5081;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (dst_port < 143U) {
                if (protocol_int < 6U) {
                    return -6017;
                } else {
                    return -9054;
                }
            } else {
                return -5225;
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return -6356;
                } else {
                    return 3278;
                }
            } else {
                return -5163;
            }
        }
    }
}

static __always_inline int predict_tree_95(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 200457730U) {
                    return 3154;
                } else {
                    return -202;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5084;
                } else {
                    return 16;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5267;
            } else {
                if (dst_port < 143U) {
                    return 2036;
                } else {
                    return -4;
                }
            }
        }
    } else {
        if (dst_port < 143U) {
            if (dst_port < 123U) {
                if (dst_port < 80U) {
                    return 1003;
                } else {
                    return -17190;
                }
            } else {
                if (src_ip_int < 3660077300U) {
                    return 3457;
                } else {
                    return 2748;
                }
            }
        } else {
            if (dst_port < 643U) {
                return -5755;
            } else {
                return -5102;
            }
        }
    }
}

static __always_inline int predict_tree_96(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (src_ip_int < 184395410U) {
        if (src_ip_int < 167957470U) {
            if (dst_port < 143U) {
                if (dst_port < 123U) {
                    return -2794;
                } else {
                    return 3232;
                }
            } else {
                if (dst_port < 443U) {
                    return -16632;
                } else {
                    return -5241;
                }
            }
        } else {
            if (dst_port < 643U) {
                return 4918;
            } else {
                return -4963;
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return -8039;
                } else {
                    return 1473;
                }
            } else {
                if (src_ip_int < 200457730U) {
                    return -819;
                } else {
                    return -5294;
                }
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5000U) {
                    return -7671;
                } else {
                    return 5160;
                }
            } else {
                if (src_ip_int < 3232235800U) {
                    return -3947;
                } else {
                    return 511;
                }
            }
        }
    }
}

static __always_inline int predict_tree_97(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 143U) {
        if (protocol_int < 17U) {
            if (dst_port < 110U) {
                if (dst_port < 80U) {
                    return -945;
                } else {
                    return 2156;
                }
            } else {
                if (protocol_int < 6U) {
                    return -2452;
                } else {
                    return -15751;
                }
            }
        } else {
            if (dst_port < 53U) {
                return -7867;
            } else {
                if (dst_port < 80U) {
                    return 5089;
                } else {
                    return 2307;
                }
            }
        }
    } else {
        if (dst_port < 443U) {
            if (protocol_int < 6U) {
                if (src_port < 24683U) {
                    return 1198;
                } else {
                    return 313;
                }
            } else {
                return -7199;
            }
        } else {
            if (dst_port < 8125U) {
                if (dst_port < 643U) {
                    return 1621;
                } else {
                    return -439;
                }
            } else {
                if (protocol_int < 6U) {
                    return -378;
                } else {
                    return -5088;
                }
            }
        }
    }
}

static __always_inline int predict_tree_98(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (dst_port < 5436U) {
                if (protocol_int < 6U) {
                    return -5321;
                } else {
                    return 484;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5076;
                } else {
                    return -778;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5251;
            } else {
                if (protocol_int < 6U) {
                    return 2400;
                } else {
                    return -5031;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (dst_port < 143U) {
                if (protocol_int < 6U) {
                    return -5931;
                } else {
                    return -8394;
                }
            } else {
                return -5198;
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return -6177;
                } else {
                    return 3128;
                }
            } else {
                return -5140;
            }
        }
    }
}

static __always_inline int predict_tree_99(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (protocol_int < 6U) {
                if (src_ip_int < 3222179300U) {
                    return -5384;
                } else {
                    return 3622;
                }
            } else {
                if (src_ip_int < 200457730U) {
                    return 2990;
                } else {
                    return -301;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5246;
            } else {
                if (protocol_int < 6U) {
                    return 2114;
                } else {
                    return -4784;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -5280;
            } else {
                return -6756;
            }
        } else {
            if (src_port < 57949U) {
                if (src_port < 53633U) {
                    return -219;
                } else {
                    return -1121;
                }
            } else {
                if (src_port < 63756U) {
                    return 850;
                } else {
                    return -432;
                }
            }
        }
    }
}

static __always_inline int ai_predict(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    long total_score = 0;
    total_score += predict_tree_0(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_1(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_2(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_3(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_4(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_5(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_6(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_7(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_8(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_9(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_10(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_11(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_12(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_13(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_14(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_15(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_16(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_17(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_18(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_19(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_20(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_21(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_22(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_23(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_24(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_25(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_26(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_27(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_28(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_29(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_30(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_31(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_32(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_33(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_34(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_35(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_36(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_37(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_38(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_39(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_40(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_41(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_42(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_43(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_44(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_45(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_46(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_47(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_48(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_49(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_50(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_51(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_52(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_53(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_54(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_55(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_56(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_57(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_58(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_59(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_60(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_61(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_62(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_63(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_64(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_65(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_66(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_67(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_68(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_69(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_70(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_71(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_72(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_73(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_74(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_75(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_76(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_77(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_78(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_79(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_80(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_81(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_82(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_83(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_84(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_85(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_86(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_87(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_88(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_89(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_90(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_91(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_92(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_93(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_94(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_95(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_96(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_97(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_98(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_99(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    return (total_score > 0) ? 1 : 0;  // 1=ACCEPT, 0=DROP
}


BPF_PERF_OUTPUT(events);

struct event_t {
    u32 src_ip;
    u16 src_port;
    u16 dst_port;
    u8  protocol;
    u8  action;
};

int xdp_firewall_prog(struct xdp_md *ctx) {
    void *data = (void *)(long)ctx->data;
    void *data_end = (void *)(long)ctx->data_end;

    // Parse Ethernet
    struct ethhdr *eth = data;
    if ((void *)(eth + 1) > data_end) return XDP_PASS;
    if (eth->h_proto != bpf_htons(ETH_P_IP)) return XDP_PASS;

    // Parse IP
    struct iphdr *ip = (struct iphdr *)(eth + 1);
    if ((void *)(ip + 1) > data_end) return XDP_PASS;
    if (ip->ihl < 5) return XDP_PASS;

    u32 src_ip_int = bpf_ntohl(ip->saddr);
    u32 dst_ip_int = bpf_ntohl(ip->daddr);
    u8 protocol_int = ip->protocol;

    u16 src_port = 0, dst_port = 0;

    // Parse TCP/UDP
    void *l4 = (void *)ip + (ip->ihl * 4);
    if (protocol_int == IPPROTO_TCP) {
        struct tcphdr *tcp = l4;
        if ((void *)(tcp + 1) <= data_end) {
            src_port = bpf_ntohs(tcp->source);
            dst_port = bpf_ntohs(tcp->dest);
        }
    } else if (protocol_int == IPPROTO_UDP) {
        struct udphdr *udp = l4;
        if ((void *)(udp + 1) <= data_end) {
            src_port = bpf_ntohs(udp->source);
            dst_port = bpf_ntohs(udp->dest);
        }
    }

    // คำนวณ log features (scale x1000 เพื่อเก็บเป็น int)
    int log_src_port = 0;
    int log_dst_port = 0;
    if (src_port > 0) {
        // ประมาณ log1p โดยใช้ __builtin_clz (count leading zeros)
        log_src_port = (32 - __builtin_clz(src_port + 1)) * 693; // ln(2)*1000 ≈ 693
    }
    if (dst_port > 0) {
        log_dst_port = (32 - __builtin_clz(dst_port + 1)) * 693;
    }

    int action = ai_predict(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);


    // Log event
    struct event_t ev = {};
    ev.src_ip = ip->saddr; 
    ev.src_port = src_port;
    ev.dst_port = dst_port;
    ev.protocol = protocol_int;
    ev.action = action;
    events.perf_submit(ctx, &ev, sizeof(ev));

    // Execute action
    if (action == 1) {
        return XDP_PASS;   // Allow
    } else {
        return XDP_DROP;   // Block
    }
}
