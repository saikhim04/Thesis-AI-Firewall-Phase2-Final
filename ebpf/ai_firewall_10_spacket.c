// Auto-Generated eBPF AI Firewall (spacket features)
// Source: xgb_model10_spacket.json
// Total Trees: 100

#include <uapi/linux/bpf.h>
#include <uapi/linux/if_ether.h>
#include <uapi/linux/ip.h>
#include <uapi/linux/tcp.h>
#include <uapi/linux/udp.h>
#include <uapi/linux/in.h>

static __always_inline int predict_tree_0(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 643U) {
        if (src_ip_int < 200457730U) {
            if (dst_port < 53U) {
                return -9545;
            } else {
                if (src_ip_int < 151678990U) {
                    return 8455;
                } else {
                    return 9980;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return 7316;
                } else {
                    return 9210;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -9978;
                } else {
                    return 3468;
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

static __always_inline int predict_tree_1(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (S_packet < 30U) {
                if (dst_port < 22U) {
                    return -8683;
                } else {
                    return 3547;
                }
            } else {
                if (dst_port < 443U) {
                    return -8114;
                } else {
                    return 2403;
                }
            }
        } else {
            if (S_packet < 30U) {
                if (dst_port < 53U) {
                    return 7183;
                } else {
                    return 9093;
                }
            } else {
                return -9678;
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
                if (S_packet < 33U) {
                    return -1491;
                } else {
                    return 590;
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

static __always_inline int predict_tree_2(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (S_packet < 30U) {
                if (dst_port < 22U) {
                    return -7340;
                } else {
                    return 3424;
                }
            } else {
                if (dst_port < 443U) {
                    return -8052;
                } else {
                    return 2283;
                }
            }
        } else {
            if (S_packet < 30U) {
                if (dst_port < 53U) {
                    return 6877;
                } else {
                    return 8693;
                }
            } else {
                return -9229;
            }
        }
    } else {
        if (dst_port < 5050U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -1786;
                } else {
                    return -9142;
                }
            } else {
                if (S_packet < 34U) {
                    return -1331;
                } else {
                    return 848;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -4229;
                } else {
                    return -6470;
                }
            } else {
                if (dst_port < 5436U) {
                    return -4584;
                } else {
                    return -9144;
                }
            }
        }
    }
}

static __always_inline int predict_tree_3(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                if (dst_port < 143U) {
                    return -10775;
                } else {
                    return -9611;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 9310;
                } else {
                    return -10619;
                }
            }
        } else {
            if (S_packet < 30U) {
                if (dst_port < 53U) {
                    return 6585;
                } else {
                    return 8349;
                }
            } else {
                return -8866;
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -8950;
                } else {
                    return -9414;
                }
            } else {
                if (protocol_int < 6U) {
                    return -8968;
                } else {
                    return -8751;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 2892562200U) {
                    return 9087;
                } else {
                    return -613;
                }
            } else {
                if (dst_port < 5436U) {
                    return -9261;
                } else {
                    return -8825;
                }
            }
        }
    }
}

static __always_inline int predict_tree_4(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (dst_port < 143U) {
                if (dst_port < 22U) {
                    return -6254;
                } else {
                    return 3157;
                }
            } else {
                if (src_port < 6760U) {
                    return -207;
                } else {
                    return 1909;
                }
            }
        } else {
            if (S_packet < 30U) {
                if (dst_port < 53U) {
                    return 6277;
                } else {
                    return 8028;
                }
            } else {
                return -8530;
            }
        }
    } else {
        if (dst_port < 5050U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -1533;
                } else {
                    return -8484;
                }
            } else {
                if (S_packet < 33U) {
                    return -1406;
                } else {
                    return 373;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -3730;
                } else {
                    return -5907;
                }
            } else {
                if (dst_port < 5436U) {
                    return -4347;
                } else {
                    return -8494;
                }
            }
        }
    }
}

static __always_inline int predict_tree_5(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 6467) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                if (src_ip_int < 3200385500U) {
                    return -10012;
                } else {
                    return -5523;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 8825;
                } else {
                    return -10166;
                }
            }
        } else {
            if (S_packet < 30U) {
                if (log_dst_port < 3988) {
                    return 5990;
                } else {
                    return 7756;
                }
            } else {
                return -8239;
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (log_dst_port < 8600) {
                if (log_dst_port < 8517) {
                    return -8408;
                } else {
                    return -8979;
                }
            } else {
                if (protocol_int < 6U) {
                    return -8424;
                } else {
                    return -8157;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 2892562200U) {
                    return 8731;
                } else {
                    return -261;
                }
            } else {
                if (log_dst_port < 8600) {
                    return -8795;
                } else {
                    return -8247;
                }
            }
        }
    }
}

static __always_inline int predict_tree_6(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (S_packet < 30U) {
                if (dst_port < 22U) {
                    return -6147;
                } else {
                    return 2791;
                }
            } else {
                if (dst_port < 443U) {
                    return -6560;
                } else {
                    return 2037;
                }
            }
        } else {
            if (S_packet < 30U) {
                if (dst_port < 53U) {
                    return 5789;
                } else {
                    return 7508;
                }
            } else {
                return -7980;
            }
        }
    } else {
        if (dst_port < 5050U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -1156;
                } else {
                    return -7973;
                }
            } else {
                if (S_packet < 33U) {
                    return -1186;
                } else {
                    return 475;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -3211;
                } else {
                    return -5447;
                }
            } else {
                if (dst_port < 5436U) {
                    return -3960;
                } else {
                    return -7985;
                }
            }
        }
    }
}

static __always_inline int predict_tree_7(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                if (dst_port < 143U) {
                    return -9942;
                } else {
                    return -8954;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 8403;
                } else {
                    return -9777;
                }
            }
        } else {
            if (S_packet < 30U) {
                if (dst_port < 53U) {
                    return 5568;
                } else {
                    return 7283;
                }
            } else {
                return -7741;
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -7977;
                } else {
                    return -8603;
                }
            } else {
                if (protocol_int < 6U) {
                    return -7984;
                } else {
                    return -7686;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return 800;
                } else {
                    return 10310;
                }
            } else {
                if (dst_port < 5436U) {
                    return -8412;
                } else {
                    return -7788;
                }
            }
        }
    }
}

static __always_inline int predict_tree_8(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                if (src_ip_int < 3200385500U) {
                    return -9229;
                } else {
                    return -4049;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 8123;
                } else {
                    return -9332;
                }
            }
        } else {
            if (S_packet < 30U) {
                if (src_ip_int < 200457730U) {
                    return 7497;
                } else {
                    return 6344;
                }
            } else {
                return -7532;
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -7749;
                } else {
                    return -8305;
                }
            } else {
                if (protocol_int < 6U) {
                    return -7754;
                } else {
                    return -7487;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 2892562200U) {
                    return 8344;
                } else {
                    return -337;
                }
            } else {
                if (dst_port < 5436U) {
                    return -8131;
                } else {
                    return -7580;
                }
            }
        }
    }
}

static __always_inline int predict_tree_9(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 6467) {
        if (src_ip_int < 200457730U) {
            if (log_dst_port < 3988) {
                return -10549;
            } else {
                if (src_ip_int < 151678990U) {
                    return 5666;
                } else {
                    return 7362;
                }
            }
        } else {
            if (log_dst_port < 4969) {
                if (log_dst_port < 3988) {
                    return 4992;
                } else {
                    return 6618;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -10790;
                } else {
                    return 1812;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (log_dst_port < 8600) {
                if (log_dst_port < 8517) {
                    return -7543;
                } else {
                    return -8042;
                }
            } else {
                return -7391;
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return 541;
                } else {
                    return 9723;
                }
            } else {
                if (log_dst_port < 8600) {
                    return -7888;
                } else {
                    return -7391;
                }
            }
        }
    }
}

static __always_inline int predict_tree_10(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 6467) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                if (log_dst_port < 4969) {
                    return -9324;
                } else {
                    return -7944;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 7734;
                } else {
                    return -9156;
                }
            }
        } else {
            if (S_packet < 30U) {
                if (log_dst_port < 3988) {
                    return 5018;
                } else {
                    return 6721;
                }
            } else {
                return -7227;
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (log_dst_port < 8600) {
                if (log_dst_port < 8517) {
                    return -7362;
                } else {
                    return -7807;
                }
            } else {
                if (protocol_int < 6U) {
                    return -7367;
                } else {
                    return -7143;
                }
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (log_dst_port < 8600) {
                    return 8447;
                } else {
                    return -10186;
                }
            } else {
                if (protocol_int < 6U) {
                    return -355;
                } else {
                    return -7666;
                }
            }
        }
    }
}

static __always_inline int predict_tree_11(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 643U) {
        if (S_packet < 30U) {
            if (dst_port < 53U) {
                if (dst_port < 25U) {
                    return 5191;
                } else {
                    return -4151;
                }
            } else {
                if (dst_port < 143U) {
                    return 6555;
                } else {
                    return 5517;
                }
            }
        } else {
            if (dst_port < 443U) {
                return -6615;
            } else {
                if (S_packet < 31U) {
                    return -1113;
                } else {
                    return -6836;
                }
            }
        }
    } else {
        if (dst_port < 5050U) {
            if (dst_port < 5000U) {
                if (dst_port < 1055U) {
                    return -687;
                } else {
                    return -5256;
                }
            } else {
                if (S_packet < 34U) {
                    return -554;
                } else {
                    return 1016;
                }
            }
        } else {
            if (dst_port < 8125U) {
                if (dst_port < 8080U) {
                    return -5810;
                } else {
                    return 665;
                }
            } else {
                if (S_packet < 36U) {
                    return -6203;
                } else {
                    return -5824;
                }
            }
        }
    }
}

static __always_inline int predict_tree_12(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                if (dst_port < 143U) {
                    return -9139;
                } else {
                    return -7880;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 7420;
                } else {
                    return -8942;
                }
            }
        } else {
            if (src_ip_int < 200457730U) {
                if (dst_port < 53U) {
                    return -11399;
                } else {
                    return 6886;
                }
            } else {
                if (dst_port < 143U) {
                    return 5979;
                } else {
                    return -12551;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5050U) {
                if (dst_port < 5000U) {
                    return -7104;
                } else {
                    return -7609;
                }
            } else {
                if (protocol_int < 6U) {
                    return -7070;
                } else {
                    return -6880;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return 511;
                } else {
                    return 9539;
                }
            } else {
                if (dst_port < 5050U) {
                    return -7479;
                } else {
                    return -6995;
                }
            }
        }
    }
}

static __always_inline int predict_tree_13(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (dst_port < 22U) {
                return -6333;
            } else {
                if (S_packet < 30U) {
                    return 1968;
                } else {
                    return 927;
                }
            }
        } else {
            if (S_packet < 30U) {
                if (dst_port < 53U) {
                    return 4388;
                } else {
                    return 6280;
                }
            } else {
                return -6762;
            }
        }
    } else {
        if (dst_port < 5436U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -670;
                } else {
                    return -6905;
                }
            } else {
                if (protocol_int < 17U) {
                    return -6312;
                } else {
                    return -31;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -2059;
                } else {
                    return -4288;
                }
            } else {
                return -6889;
            }
        }
    }
}

static __always_inline int predict_tree_14(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 6467) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                if (log_dst_port < 4969) {
                    return -8842;
                } else {
                    return -7652;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 7204;
                } else {
                    return -8666;
                }
            }
        } else {
            if (src_ip_int < 200457730U) {
                if (log_dst_port < 3988) {
                    return -10997;
                } else {
                    return 6643;
                }
            } else {
                if (log_dst_port < 4969) {
                    return 5698;
                } else {
                    return -12184;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (log_dst_port < 8527) {
                if (log_dst_port < 8517) {
                    return -6885;
                } else {
                    return -7417;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6849;
                } else {
                    return -6639;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 2892562200U) {
                    return 7748;
                } else {
                    return -157;
                }
            } else {
                if (log_dst_port < 8527) {
                    return -7279;
                } else {
                    return -6758;
                }
            }
        }
    }
}

static __always_inline int predict_tree_15(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 6467) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                if (log_dst_port < 4969) {
                    return -8518;
                } else {
                    return -7490;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 7054;
                } else {
                    return -8360;
                }
            }
        } else {
            if (src_ip_int < 200457730U) {
                if (log_dst_port < 3988) {
                    return -10326;
                } else {
                    return 6532;
                }
            } else {
                if (log_dst_port < 4969) {
                    return 5552;
                } else {
                    return -11491;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (log_dst_port < 8527) {
                if (log_dst_port < 8517) {
                    return -6758;
                } else {
                    return -7243;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6727;
                } else {
                    return -6534;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return 452;
                } else {
                    return 9152;
                }
            } else {
                if (log_dst_port < 8527) {
                    return -7116;
                } else {
                    return -6643;
                }
            }
        }
    }
}

static __always_inline int predict_tree_16(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 6467) {
        if (src_ip_int < 200457730U) {
            if (log_dst_port < 3988) {
                return -9060;
            } else {
                if (src_ip_int < 151678990U) {
                    return 4563;
                } else {
                    return 6471;
                }
            }
        } else {
            if (log_dst_port < 4969) {
                if (log_dst_port < 3988) {
                    return 3848;
                } else {
                    return 5628;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -9486;
                } else {
                    return 1092;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (log_dst_port < 8527) {
                if (log_dst_port < 8517) {
                    return -6645;
                } else {
                    return -7086;
                }
            } else {
                return -6499;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (log_dst_port < 8600) {
                    return 7882;
                } else {
                    return -9535;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return -360;
                } else {
                    return -6624;
                }
            }
        }
    }
}

static __always_inline int predict_tree_17(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 643U) {
        if (src_ip_int < 200457730U) {
            if (dst_port < 53U) {
                return -8739;
            } else {
                if (src_ip_int < 151678990U) {
                    return 4438;
                } else {
                    return 6376;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return 3615;
                } else {
                    return 5515;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -9136;
                } else {
                    return 972;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5050U) {
                if (dst_port < 5000U) {
                    return -6541;
                } else {
                    return -6943;
                }
            } else {
                return -6405;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 7666;
                } else {
                    return -9109;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return -315;
                } else {
                    return -6521;
                }
            }
        }
    }
}

static __always_inline int predict_tree_18(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                if (dst_port < 143U) {
                    return -8562;
                } else {
                    return -6930;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 6762;
                } else {
                    return -8357;
                }
            }
        } else {
            if (src_ip_int < 200457730U) {
                if (dst_port < 53U) {
                    return -8915;
                } else {
                    return 6250;
                }
            } else {
                if (dst_port < 143U) {
                    return 5201;
                } else {
                    return -10206;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -6446;
                } else {
                    return -6795;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6419;
                } else {
                    return -6260;
                }
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 7447;
                } else {
                    return -8756;
                }
            } else {
                if (protocol_int < 6U) {
                    return 346;
                } else {
                    return -6941;
                }
            }
        }
    }
}

static __always_inline int predict_tree_19(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                if (dst_port < 143U) {
                    return -8275;
                } else {
                    return -6831;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 6638;
                } else {
                    return -8089;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (src_ip_int < 3232235800U) {
                    return -17985;
                } else {
                    return 4481;
                }
            } else {
                if (S_packet < 30U) {
                    return 5641;
                } else {
                    return -6057;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5050U) {
                if (dst_port < 5000U) {
                    return -6353;
                } else {
                    return -6693;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6331;
                } else {
                    return -6186;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return -35;
                } else {
                    return 8777;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6567;
                } else {
                    return -6272;
                }
            }
        }
    }
}

static __always_inline int predict_tree_20(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3222179300U) {
                if (dst_port < 143U) {
                    return -8035;
                } else {
                    return -6775;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 6528;
                } else {
                    return -7839;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (src_ip_int < 3232235800U) {
                    return -15897;
                } else {
                    return 4371;
                }
            } else {
                if (S_packet < 30U) {
                    return 5542;
                } else {
                    return -5985;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -6271;
                } else {
                    return -6568;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6249;
                } else {
                    return -6112;
                }
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 7266;
                } else {
                    return -8430;
                }
            } else {
                if (protocol_int < 6U) {
                    return 262;
                } else {
                    return -6790;
                }
            }
        }
    }
}

static __always_inline int predict_tree_21(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 643U) {
        if (src_ip_int < 200457730U) {
            if (dst_port < 53U) {
                return -7125;
            } else {
                if (src_ip_int < 151678990U) {
                    return 3949;
                } else {
                    return 6076;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 123U) {
                    return 3998;
                } else {
                    return 5755;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -8855;
                } else {
                    return 521;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5050U) {
                if (dst_port < 5000U) {
                    return -6195;
                } else {
                    return -6483;
                }
            } else {
                return -6093;
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return -147;
                } else {
                    return 8391;
                }
            } else {
                if (dst_port < 5050U) {
                    return -6456;
                } else {
                    return -6182;
                }
            }
        }
    }
}

static __always_inline int predict_tree_22(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                if (dst_port < 143U) {
                    return -7928;
                } else {
                    return -6446;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 6390;
                } else {
                    return -7717;
                }
            }
        } else {
            if (src_ip_int < 200457730U) {
                if (dst_port < 53U) {
                    return -7220;
                } else {
                    return 5963;
                }
            } else {
                if (dst_port < 143U) {
                    return 4773;
                } else {
                    return -10070;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -6121;
                } else {
                    return -6376;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6103;
                } else {
                    return -5984;
                }
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 7096;
                } else {
                    return -8149;
                }
            } else {
                if (protocol_int < 6U) {
                    return 187;
                } else {
                    return -6658;
                }
            }
        }
    }
}

static __always_inline int predict_tree_23(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                if (dst_port < 143U) {
                    return -7697;
                } else {
                    return -6435;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 6297;
                } else {
                    return -7506;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (src_ip_int < 3232235800U) {
                    return -15205;
                } else {
                    return 4033;
                }
            } else {
                if (src_ip_int < 200457730U) {
                    return 5894;
                } else {
                    return 4696;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5050U) {
                if (dst_port < 5000U) {
                    return -6056;
                } else {
                    return -6303;
                }
            } else {
                return -5968;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 6947;
                } else {
                    return -7886;
                }
            } else {
                if (protocol_int < 6U) {
                    return 159;
                } else {
                    return -6561;
                }
            }
        }
    }
}

static __always_inline int predict_tree_24(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 643U) {
        if (src_ip_int < 200457730U) {
            if (protocol_int < 6U) {
                return -7199;
            } else {
                if (dst_port < 53U) {
                    return -6688;
                } else {
                    return 5840;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (protocol_int < 17U) {
                    return 1903;
                } else {
                    return 5465;
                }
            } else {
                if (protocol_int < 6U) {
                    return 1817;
                } else {
                    return -9861;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5050U) {
                return -6141;
            } else {
                return -5912;
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return -237;
                } else {
                    return 8045;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6386;
                } else {
                    return -5921;
                }
            }
        }
    }
}

static __always_inline int predict_tree_25(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 643U) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 151678990U) {
                if (dst_port < 143U) {
                    return 4364;
                } else {
                    return -18024;
                }
            } else {
                if (dst_port < 80U) {
                    return 4487;
                } else {
                    return 5843;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return 2755;
                } else {
                    return 4777;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -8090;
                } else {
                    return 556;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5050U) {
                return -6074;
            } else {
                return -5859;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 6810;
                } else {
                    return -7670;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return -407;
                } else {
                    return -6026;
                }
            }
        }
    }
}

static __always_inline int predict_tree_26(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (protocol_int < 6U) {
                return -6832;
            } else {
                if (dst_port < 53U) {
                    return -6604;
                } else {
                    return 5712;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (protocol_int < 17U) {
                    return 1698;
                } else {
                    return 5323;
                }
            } else {
                if (protocol_int < 6U) {
                    return 2793;
                } else {
                    return -8127;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5050U) {
                return -6018;
            } else {
                return -5810;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 6687;
                } else {
                    return -7461;
                }
            } else {
                if (protocol_int < 6U) {
                    return -132;
                } else {
                    return -6439;
                }
            }
        }
    }
}

static __always_inline int predict_tree_27(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 151678990U) {
                if (dst_port < 143U) {
                    return 4167;
                } else {
                    return -13978;
                }
            } else {
                if (src_ip_int < 167957470U) {
                    return 4600;
                } else {
                    return 5748;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 123U) {
                    return 3382;
                } else {
                    return 5334;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -7170;
                } else {
                    return 2612;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5050U) {
                return -5959;
            } else {
                return -5765;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 6554;
                } else {
                    return -7271;
                }
            } else {
                if (src_ip_int < 3232235800U) {
                    return -7612;
                } else {
                    return -1653;
                }
            }
        }
    }
}

static __always_inline int predict_tree_28(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 1055U) {
        if (src_ip_int < 184395410U) {
            if (protocol_int < 6U) {
                return -6639;
            } else {
                if (src_ip_int < 151678990U) {
                    return 3284;
                } else {
                    return 5711;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232235800U) {
                    return -10029;
                } else {
                    return 3608;
                }
            } else {
                if (dst_port < 53U) {
                    return -18003;
                } else {
                    return 5042;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5050U) {
                return -5902;
            } else {
                return -5722;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 6447;
                } else {
                    return -7112;
                }
            } else {
                if (protocol_int < 6U) {
                    return 22;
                } else {
                    return -6292;
                }
            }
        }
    }
}

static __always_inline int predict_tree_29(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 1055U) {
        if (protocol_int < 6U) {
            if (dst_port < 993U) {
                if (dst_port < 643U) {
                    return 825;
                } else {
                    return -3163;
                }
            } else {
                if (S_packet < 31U) {
                    return 3119;
                } else {
                    return 4595;
                }
            }
        } else {
            if (dst_port < 643U) {
                if (dst_port < 53U) {
                    return 2478;
                } else {
                    return 4852;
                }
            } else {
                return -5920;
            }
        }
    } else {
        if (dst_port < 5436U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -1106;
                } else {
                    return -5887;
                }
            } else {
                if (protocol_int < 17U) {
                    return -4601;
                } else {
                    return 391;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -655;
                } else {
                    return -2757;
                }
            } else {
                return -5826;
            }
        }
    }
}

static __always_inline int predict_tree_30(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 151678990U) {
                if (dst_port < 143U) {
                    return 3928;
                } else {
                    return -13217;
                }
            } else {
                if (src_ip_int < 167957470U) {
                    return 4352;
                } else {
                    return 5630;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 123U) {
                    return 3093;
                } else {
                    return 5136;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -7047;
                } else {
                    return 2321;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                return -5844;
            } else {
                return -5651;
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return -344;
                } else {
                    return 7967;
                }
            } else {
                return -5873;
            }
        }
    }
}

static __always_inline int predict_tree_31(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (protocol_int < 6U) {
                return -6584;
            } else {
                if (src_ip_int < 151678990U) {
                    return 2885;
                } else {
                    return 5590;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232235800U) {
                    return -10982;
                } else {
                    return 3270;
                }
            } else {
                if (dst_port < 53U) {
                    return -16673;
                } else {
                    return 4836;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                return -5795;
            } else {
                return -5615;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 6333;
                } else {
                    return -6866;
                }
            } else {
                if (protocol_int < 6U) {
                    return 15;
                } else {
                    return -6168;
                }
            }
        }
    }
}

static __always_inline int predict_tree_32(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 1055U) {
        if (protocol_int < 6U) {
            if (dst_port < 993U) {
                if (dst_port < 643U) {
                    return 567;
                } else {
                    return -2988;
                }
            } else {
                if (S_packet < 31U) {
                    return 3673;
                } else {
                    return 4625;
                }
            }
        } else {
            if (S_packet < 30U) {
                if (dst_port < 53U) {
                    return 2197;
                } else {
                    return 4653;
                }
            } else {
                return -5866;
            }
        }
    } else {
        if (dst_port < 5436U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -1175;
                } else {
                    return -5794;
                }
            } else {
                if (protocol_int < 17U) {
                    return -4605;
                } else {
                    return 449;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -464;
                } else {
                    return -2543;
                }
            } else {
                return -5721;
            }
        }
    }
}

static __always_inline int predict_tree_33(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (protocol_int < 6U) {
                return -6465;
            } else {
                if (src_ip_int < 151678990U) {
                    return 2793;
                } else {
                    return 5526;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232235800U) {
                    return -10758;
                } else {
                    return 3111;
                }
            } else {
                if (dst_port < 143U) {
                    return 4895;
                } else {
                    return -8330;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                return -5749;
            } else {
                return -5557;
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return -375;
                } else {
                    return 7738;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6076;
                } else {
                    return -5587;
                }
            }
        }
    }
}

static __always_inline int predict_tree_34(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 1055U) {
        if (dst_port < 53U) {
            if (protocol_int < 17U) {
                if (dst_port < 25U) {
                    return 3166;
                } else {
                    return -3025;
                }
            } else {
                return -15108;
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 993U) {
                    return 429;
                } else {
                    return 3990;
                }
            } else {
                if (S_packet < 30U) {
                    return 4536;
                } else {
                    return -5769;
                }
            }
        }
    } else {
        if (dst_port < 5436U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -944;
                } else {
                    return -5734;
                }
            } else {
                if (protocol_int < 17U) {
                    return -4391;
                } else {
                    return 561;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -426;
                } else {
                    return -2424;
                }
            } else {
                return -5668;
            }
        }
    }
}

static __always_inline int predict_tree_35(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 6962) {
        if (src_ip_int < 200457730U) {
            if (protocol_int < 6U) {
                return -6416;
            } else {
                if (src_ip_int < 151678990U) {
                    return 2623;
                } else {
                    return 5466;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232235800U) {
                    return -10555;
                } else {
                    return 2993;
                }
            } else {
                if (log_dst_port < 4969) {
                    return 4793;
                } else {
                    return -8264;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (log_dst_port < 8600) {
                return -5707;
            } else {
                return -5505;
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return -231;
                } else {
                    return 7536;
                }
            } else {
                if (protocol_int < 6U) {
                    return -5991;
                } else {
                    return -5539;
                }
            }
        }
    }
}

static __always_inline int predict_tree_36(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5050U) {
        if (dst_port < 643U) {
            if (src_ip_int < 200457730U) {
                if (protocol_int < 6U) {
                    return -6461;
                } else {
                    return 5312;
                }
            } else {
                if (protocol_int < 17U) {
                    return 548;
                } else {
                    return 4328;
                }
            }
        } else {
            if (src_ip_int < 2880514000U) {
                return -5665;
            } else {
                if (src_ip_int < 2892562200U) {
                    return 6221;
                } else {
                    return -2574;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (src_ip_int < 2892562200U) {
                if (src_ip_int < 2886735600U) {
                    return -5473;
                } else {
                    return 1367;
                }
            } else {
                if (protocol_int < 6U) {
                    return -7882;
                } else {
                    return -6374;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (dst_port < 8125U) {
                    return 7686;
                } else {
                    return 8357;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return -465;
                } else {
                    return -5661;
                }
            }
        }
    }
}

static __always_inline int predict_tree_37(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (S_packet < 30U) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 151678990U) {
                if (protocol_int < 17U) {
                    return -12887;
                } else {
                    return 3644;
                }
            } else {
                if (protocol_int < 6U) {
                    return -5960;
                } else {
                    return 5412;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232235800U) {
                    return -10970;
                } else {
                    return 2725;
                }
            } else {
                if (S_packet < 30U) {
                    return 4402;
                } else {
                    return -3630;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            return -5491;
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return -385;
                } else {
                    return 7022;
                }
            } else {
                if (protocol_int < 6U) {
                    return -5923;
                } else {
                    return -5497;
                }
            }
        }
    }
}

static __always_inline int predict_tree_38(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5050U) {
        if (dst_port < 643U) {
            if (src_ip_int < 200457730U) {
                if (src_ip_int < 151678990U) {
                    return 1942;
                } else {
                    return 5378;
                }
            } else {
                if (dst_port < 143U) {
                    return 3156;
                } else {
                    return -3692;
                }
            }
        } else {
            if (src_ip_int < 2880514000U) {
                return -5594;
            } else {
                if (src_ip_int < 2892562200U) {
                    return 6144;
                } else {
                    return -2558;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return -185;
                } else {
                    return -5441;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -6877;
                } else {
                    return -5388;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 7821;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -1286;
                } else {
                    return -5591;
                }
            }
        }
    }
}

static __always_inline int predict_tree_39(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5050U) {
        if (dst_port < 643U) {
            if (src_ip_int < 184395410U) {
                if (src_ip_int < 167957470U) {
                    return 2288;
                } else {
                    return 5390;
                }
            } else {
                if (protocol_int < 17U) {
                    return 408;
                } else {
                    return 4128;
                }
            }
        } else {
            if (src_ip_int < 2880514000U) {
                return -5563;
            } else {
                if (src_ip_int < 2892562200U) {
                    return 6058;
                } else {
                    return -2434;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5442;
                } else {
                    return 3533;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5406;
                } else {
                    return -6718;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 7611;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -1121;
                } else {
                    return -5559;
                }
            }
        }
    }
}

static __always_inline int predict_tree_40(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 8527) {
        if (log_dst_port < 6467) {
            if (src_ip_int < 184395410U) {
                if (src_ip_int < 151678990U) {
                    return 1631;
                } else {
                    return 5348;
                }
            } else {
                if (protocol_int < 17U) {
                    return 307;
                } else {
                    return 4089;
                }
            }
        } else {
            if (src_ip_int < 2880514000U) {
                return -5532;
            } else {
                if (src_ip_int < 2892562200U) {
                    return 5979;
                } else {
                    return -2286;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (log_dst_port < 8600) {
                if (src_ip_int < 2880514000U) {
                    return -5413;
                } else {
                    return 3547;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5384;
                } else {
                    return -6591;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 7414;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -1183;
                } else {
                    return -5530;
                }
            }
        }
    }
}

static __always_inline int predict_tree_41(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 8527) {
        if (log_dst_port < 6467) {
            if (src_ip_int < 200457730U) {
                if (protocol_int < 6U) {
                    return -6272;
                } else {
                    return 5170;
                }
            } else {
                if (protocol_int < 17U) {
                    return 353;
                } else {
                    return 3988;
                }
            }
        } else {
            if (src_ip_int < 2880514000U) {
                return -5503;
            } else {
                if (src_ip_int < 2892562200U) {
                    return 5911;
                } else {
                    return -2210;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (log_dst_port < 8600) {
                if (src_ip_int < 2880514000U) {
                    return -5382;
                } else {
                    return 3360;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5364;
                } else {
                    return -6491;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 7242;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -1013;
                } else {
                    return -5502;
                }
            }
        }
    }
}

static __always_inline int predict_tree_42(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5050U) {
        if (dst_port < 643U) {
            if (dst_port < 53U) {
                if (protocol_int < 17U) {
                    return 2305;
                } else {
                    return -16589;
                }
            } else {
                if (protocol_int < 6U) {
                    return 608;
                } else {
                    return 4003;
                }
            }
        } else {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return 1371;
                } else {
                    return -5631;
                }
            } else {
                if (src_port < 40075U) {
                    return 751;
                } else {
                    return 267;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            if (dst_port < 8125U) {
                if (dst_port < 8080U) {
                    return -3165;
                } else {
                    return 4073;
                }
            } else {
                if (src_port < 33780U) {
                    return -2039;
                } else {
                    return -2268;
                }
            }
        } else {
            if (dst_port < 5436U) {
                if (protocol_int < 17U) {
                    return -5468;
                } else {
                    return -42;
                }
            } else {
                return -5471;
            }
        }
    }
}

static __always_inline int predict_tree_43(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5050U) {
        if (dst_port < 1055U) {
            if (src_ip_int < 200457730U) {
                if (src_ip_int < 151678990U) {
                    return 1189;
                } else {
                    return 5260;
                }
            } else {
                if (protocol_int < 17U) {
                    return 423;
                } else {
                    return 3728;
                }
            }
        } else {
            if (src_ip_int < 2880514000U) {
                return -5482;
            } else {
                if (src_ip_int < 2892562200U) {
                    return 5848;
                } else {
                    return -3743;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5349;
                } else {
                    return 3116;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5332;
                } else {
                    return -6363;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 7123;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -714;
                } else {
                    return -5463;
                }
            }
        }
    }
}

static __always_inline int predict_tree_44(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5050U) {
        if (src_ip_int < 184395410U) {
            if (dst_port < 643U) {
                if (src_ip_int < 167957470U) {
                    return 1697;
                } else {
                    return 5290;
                }
            } else {
                return -5409;
            }
        } else {
            if (dst_port < 143U) {
                if (protocol_int < 17U) {
                    return 415;
                } else {
                    return 4322;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5694;
                } else {
                    return 1909;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5317;
                } else {
                    return 3019;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5314;
                } else {
                    return -6275;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6979;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -634;
                } else {
                    return -5438;
                }
            }
        }
    }
}

static __always_inline int predict_tree_45(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5050U) {
        if (dst_port < 1055U) {
            if (dst_port < 53U) {
                if (protocol_int < 17U) {
                    return 2236;
                } else {
                    return -15620;
                }
            } else {
                if (S_packet < 28U) {
                    return 4199;
                } else {
                    return 2441;
                }
            }
        } else {
            if (dst_port < 3306U) {
                if (protocol_int < 6U) {
                    return -2189;
                } else {
                    return -5591;
                }
            } else {
                if (dst_port < 5000U) {
                    return -1036;
                } else {
                    return 500;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            if (dst_port < 8125U) {
                if (dst_port < 8080U) {
                    return -3002;
                } else {
                    return 3959;
                }
            } else {
                if (S_packet < 36U) {
                    return -2147;
                } else {
                    return -1506;
                }
            }
        } else {
            if (dst_port < 5436U) {
                if (protocol_int < 17U) {
                    return -5268;
                } else {
                    return 265;
                }
            } else {
                return -5407;
            }
        }
    }
}

static __always_inline int predict_tree_46(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 8527) {
        if (src_ip_int < 3244170000U) {
            if (src_ip_int < 3232236000U) {
                if (protocol_int < 6U) {
                    return -6294;
                } else {
                    return 2420;
                }
            } else {
                if (log_dst_port < 8517) {
                    return 6133;
                } else {
                    return -9618;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (log_dst_port < 4969) {
                    return -18378;
                } else {
                    return -7226;
                }
            } else {
                if (log_dst_port < 4969) {
                    return 4198;
                } else {
                    return -6254;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (log_dst_port < 8600) {
                if (src_ip_int < 2880514000U) {
                    return -5290;
                } else {
                    return 2648;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5287;
                } else {
                    return -6153;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6874;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -561;
                } else {
                    return -5405;
                }
            }
        }
    }
}

static __always_inline int predict_tree_47(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5050U) {
        if (src_ip_int < 3244170000U) {
            if (src_ip_int < 3232236000U) {
                if (src_ip_int < 184395410U) {
                    return 4683;
                } else {
                    return 807;
                }
            } else {
                if (dst_port < 5002U) {
                    return 6055;
                } else {
                    return -9188;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return -16690;
                } else {
                    return 2813;
                }
            } else {
                if (S_packet < 30U) {
                    return -11001;
                } else {
                    return -5699;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5264;
                } else {
                    return 2564;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5272;
                } else {
                    return -6074;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6752;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -334;
                } else {
                    return -5384;
                }
            }
        }
    }
}

static __always_inline int predict_tree_48(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5050U) {
        if (src_ip_int < 184395410U) {
            if (dst_port < 643U) {
                if (src_ip_int < 167957470U) {
                    return 1370;
                } else {
                    return 5239;
                }
            } else {
                return -5414;
            }
        } else {
            if (dst_port < 143U) {
                if (protocol_int < 17U) {
                    return 108;
                } else {
                    return 4144;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5707;
                } else {
                    return 1768;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5242;
                } else {
                    return 2545;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5258;
                } else {
                    return -6026;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6639;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -712;
                } else {
                    return -5364;
                }
            }
        }
    }
}

static __always_inline int predict_tree_49(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5050U) {
        if (src_ip_int < 3244170000U) {
            if (src_ip_int < 3232236000U) {
                if (protocol_int < 6U) {
                    return -6237;
                } else {
                    return 2212;
                }
            } else {
                if (dst_port < 5000U) {
                    return 5988;
                } else {
                    return -8471;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (dst_port < 143U) {
                    return -17003;
                } else {
                    return -6970;
                }
            } else {
                if (dst_port < 143U) {
                    return 3970;
                } else {
                    return -6170;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5224;
                } else {
                    return 2607;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5245;
                } else {
                    return -5951;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6537;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -253;
                } else {
                    return -5346;
                }
            }
        }
    }
}

static __always_inline int predict_tree_50(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 8527) {
        if (src_ip_int < 184395410U) {
            if (log_dst_port < 6467) {
                if (src_ip_int < 167957470U) {
                    return 1238;
                } else {
                    return 5219;
                }
            } else {
                return -5391;
            }
        } else {
            if (src_ip_int < 2880514000U) {
                if (protocol_int < 17U) {
                    return -8811;
                } else {
                    return 1104;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 3385;
                } else {
                    return -1811;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (log_dst_port < 8600) {
                if (src_ip_int < 2880514000U) {
                    return -5198;
                } else {
                    return 2690;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5232;
                } else {
                    return -5906;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6432;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -771;
                } else {
                    return -5327;
                }
            }
        }
    }
}

static __always_inline int predict_tree_51(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5050U) {
        if (src_ip_int < 184395410U) {
            if (src_ip_int < 167957470U) {
                if (dst_port < 143U) {
                    return 2549;
                } else {
                    return -6813;
                }
            } else {
                if (dst_port < 643U) {
                    return 5203;
                } else {
                    return -4903;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 123U) {
                    return 1424;
                } else {
                    return 4303;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5636;
                } else {
                    return 1622;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5177;
                } else {
                    return 2284;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5220;
                } else {
                    return -5848;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6340;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -382;
                } else {
                    return -5310;
                }
            }
        }
    }
}

static __always_inline int predict_tree_52(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5050U) {
        if (src_ip_int < 200457730U) {
            if (dst_port < 643U) {
                if (src_ip_int < 151678990U) {
                    return 780;
                } else {
                    return 5141;
                }
            } else {
                return -5344;
            }
        } else {
            if (src_ip_int < 2880514000U) {
                if (dst_port < 143U) {
                    return 1816;
                } else {
                    return -5728;
                }
            } else {
                if (src_ip_int < 3232297700U) {
                    return 3266;
                } else {
                    return -1740;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5155;
                } else {
                    return 2153;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5209;
                } else {
                    return -5770;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6257;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -107;
                } else {
                    return -5294;
                }
            }
        }
    }
}

static __always_inline int predict_tree_53(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5050U) {
        if (src_ip_int < 184395410U) {
            if (src_ip_int < 167957470U) {
                if (dst_port < 143U) {
                    return 2504;
                } else {
                    return -6456;
                }
            } else {
                if (dst_port < 643U) {
                    return 5183;
                } else {
                    return -4810;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 123U) {
                    return 1252;
                } else {
                    return 4262;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5592;
                } else {
                    return 1423;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5138;
                } else {
                    return 2292;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5198;
                } else {
                    return -5748;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6183;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -139;
                } else {
                    return -5279;
                }
            }
        }
    }
}

static __always_inline int predict_tree_54(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5050U) {
        if (dst_port < 143U) {
            if (dst_port < 53U) {
                if (protocol_int < 17U) {
                    return 1470;
                } else {
                    return -15033;
                }
            } else {
                if (protocol_int < 17U) {
                    return 1437;
                } else {
                    return 4573;
                }
            }
        } else {
            if (dst_port < 443U) {
                if (protocol_int < 6U) {
                    return 1534;
                } else {
                    return -9972;
                }
            } else {
                if (dst_port < 643U) {
                    return 3240;
                } else {
                    return -38;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            if (dst_port < 8595U) {
                if (dst_port < 8080U) {
                    return -2799;
                } else {
                    return 2333;
                }
            } else {
                if (S_packet < 36U) {
                    return -1870;
                } else {
                    return -1291;
                }
            }
        } else {
            if (dst_port < 5436U) {
                if (protocol_int < 17U) {
                    return -5483;
                } else {
                    return 259;
                }
            } else {
                return -5283;
            }
        }
    }
}

static __always_inline int predict_tree_55(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5050U) {
        if (src_ip_int < 184395410U) {
            if (src_ip_int < 167957470U) {
                if (dst_port < 143U) {
                    return 2386;
                } else {
                    return -6426;
                }
            } else {
                if (dst_port < 643U) {
                    return 5159;
                } else {
                    return -4805;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232236000U) {
                    return 433;
                } else {
                    return 5675;
                }
            } else {
                if (protocol_int < 17U) {
                    return -10077;
                } else {
                    return 378;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5109;
                } else {
                    return 2118;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5182;
                } else {
                    return -5690;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6129;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -344;
                } else {
                    return -5258;
                }
            }
        }
    }
}

static __always_inline int predict_tree_56(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5050U) {
        if (src_ip_int < 184395410U) {
            if (src_ip_int < 167957470U) {
                if (dst_port < 143U) {
                    return 2128;
                } else {
                    return -6478;
                }
            } else {
                if (dst_port < 643U) {
                    return 5145;
                } else {
                    return -4768;
                }
            }
        } else {
            if (src_ip_int < 2880514000U) {
                if (dst_port < 143U) {
                    return 1550;
                } else {
                    return -5535;
                }
            } else {
                if (src_ip_int < 2892562200U) {
                    return 5507;
                } else {
                    return 484;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2892562200U) {
                    return 1282;
                } else {
                    return -7304;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5314;
                } else {
                    return -2604;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6055;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -219;
                } else {
                    return -5245;
                }
            }
        }
    }
}

static __always_inline int predict_tree_57(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5050U) {
        if (dst_port < 143U) {
            if (protocol_int < 17U) {
                if (dst_port < 110U) {
                    return 1927;
                } else {
                    return -7971;
                }
            } else {
                if (dst_port < 53U) {
                    return -13890;
                } else {
                    return 4521;
                }
            }
        } else {
            if (dst_port < 443U) {
                if (protocol_int < 6U) {
                    return 1289;
                } else {
                    return -9494;
                }
            } else {
                if (dst_port < 643U) {
                    return 3054;
                } else {
                    return -120;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            if (dst_port < 8125U) {
                if (dst_port < 8080U) {
                    return -2473;
                } else {
                    return 3368;
                }
            } else {
                if (S_packet < 36U) {
                    return -1794;
                } else {
                    return -1267;
                }
            }
        } else {
            if (dst_port < 5436U) {
                if (protocol_int < 17U) {
                    return -5207;
                } else {
                    return 274;
                }
            } else {
                return -5249;
            }
        }
    }
}

static __always_inline int predict_tree_58(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5050U) {
        if (src_ip_int < 184395410U) {
            if (src_ip_int < 167957470U) {
                if (dst_port < 143U) {
                    return 2111;
                } else {
                    return -6214;
                }
            } else {
                if (dst_port < 643U) {
                    return 5124;
                } else {
                    return -4722;
                }
            }
        } else {
            if (src_ip_int < 2880514000U) {
                if (protocol_int < 17U) {
                    return -9066;
                } else {
                    return 971;
                }
            } else {
                if (src_ip_int < 2892562200U) {
                    return 5453;
                } else {
                    return 454;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5096;
                } else {
                    return 2221;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5158;
                } else {
                    return -5607;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6013;
            } else {
                if (src_ip_int < 3244170000U) {
                    return 52;
                } else {
                    return -5228;
                }
            }
        }
    }
}

static __always_inline int predict_tree_59(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 167957470U) {
                if (protocol_int < 17U) {
                    return -6248;
                } else {
                    return 2974;
                }
            } else {
                if (protocol_int < 17U) {
                    return 5107;
                } else {
                    return 1314;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232235800U) {
                    return -10869;
                } else {
                    return 1800;
                }
            } else {
                if (dst_port < 53U) {
                    return -13016;
                } else {
                    return 3578;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            return -5206;
        } else {
            if (src_ip_int < 2892562200U) {
                if (protocol_int < 17U) {
                    return -7745;
                } else {
                    return 5491;
                }
            } else {
                if (protocol_int < 6U) {
                    return 470;
                } else {
                    return -5917;
                }
            }
        }
    }
}

static __always_inline int predict_tree_60(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (S_packet < 30U) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 151678990U) {
                if (protocol_int < 17U) {
                    return -13970;
                } else {
                    return 2762;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6155;
                } else {
                    return 5048;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232235800U) {
                    return -11060;
                } else {
                    return 1577;
                }
            } else {
                if (S_packet < 30U) {
                    return 3322;
                } else {
                    return -5053;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (S_packet < 30U) {
                if (src_port < 62224U) {
                    return -6215;
                } else {
                    return 4638;
                }
            } else {
                return -5196;
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 2892562200U) {
                    return 5245;
                } else {
                    return 32;
                }
            } else {
                if (S_packet < 32U) {
                    return -6015;
                } else {
                    return -5318;
                }
            }
        }
    }
}

static __always_inline int predict_tree_61(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 151678990U) {
                if (dst_port < 143U) {
                    return 1759;
                } else {
                    return -15072;
                }
            } else {
                if (dst_port < 80U) {
                    return 1204;
                } else {
                    return 5029;
                }
            }
        } else {
            if (src_ip_int < 3232236000U) {
                if (dst_port < 143U) {
                    return 849;
                } else {
                    return -6560;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 5608;
                } else {
                    return -809;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            return -5186;
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5000U) {
                    return -19938;
                } else {
                    return 5292;
                }
            } else {
                if (src_ip_int < 3232235800U) {
                    return -6206;
                } else {
                    return -312;
                }
            }
        }
    }
}

static __always_inline int predict_tree_62(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 6962) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 151678990U) {
                if (protocol_int < 17U) {
                    return -14099;
                } else {
                    return 2648;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6267;
                } else {
                    return 5031;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3222179300U) {
                    return -10402;
                } else {
                    return 1575;
                }
            } else {
                if (log_dst_port < 4969) {
                    return 3737;
                } else {
                    return -8199;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            return -5176;
        } else {
            if (src_ip_int < 2892562200U) {
                if (protocol_int < 17U) {
                    return -7461;
                } else {
                    return 5332;
                }
            } else {
                if (protocol_int < 6U) {
                    return 618;
                } else {
                    return -5843;
                }
            }
        }
    }
}

static __always_inline int predict_tree_63(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 151678990U) {
                if (dst_port < 143U) {
                    return 1594;
                } else {
                    return -14493;
                }
            } else {
                if (dst_port < 80U) {
                    return 1240;
                } else {
                    return 5008;
                }
            }
        } else {
            if (src_ip_int < 3232236000U) {
                if (dst_port < 143U) {
                    return 766;
                } else {
                    return -6294;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 5563;
                } else {
                    return -933;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            return -5167;
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5000U) {
                    return -17586;
                } else {
                    return 5193;
                }
            } else {
                if (src_ip_int < 3232235800U) {
                    return -6106;
                } else {
                    return -235;
                }
            }
        }
    }
}

static __always_inline int predict_tree_64(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 6962) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 167957470U) {
                if (protocol_int < 17U) {
                    return -5842;
                } else {
                    return 2529;
                }
            } else {
                if (protocol_int < 17U) {
                    return 5052;
                } else {
                    return 1084;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3222179300U) {
                    return -10398;
                } else {
                    return 1328;
                }
            } else {
                if (log_dst_port < 3988) {
                    return -12655;
                } else {
                    return 3463;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            return -5158;
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return -72;
                } else {
                    return 5126;
                }
            } else {
                return -5290;
            }
        }
    }
}

static __always_inline int predict_tree_65(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5436U) {
        if (src_ip_int < 3232297700U) {
            if (src_ip_int < 3232236000U) {
                if (src_ip_int < 2892562200U) {
                    return 1901;
                } else {
                    return -2236;
                }
            } else {
                if (dst_port < 643U) {
                    return 5495;
                } else {
                    return 6512;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return -12312;
                } else {
                    return 2054;
                }
            } else {
                if (dst_port < 643U) {
                    return -8773;
                } else {
                    return -5295;
                }
            }
        }
    } else {
        if (src_ip_int < 3222179300U) {
            if (src_ip_int < 2880514000U) {
                return -5108;
            } else {
                return -5558;
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (src_ip_int < 3232235800U) {
                    return -2226;
                } else {
                    return 5893;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 33;
                } else {
                    return -5193;
                }
            }
        }
    }
}

static __always_inline int predict_tree_66(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 8527) {
        if (src_ip_int < 3244170000U) {
            if (src_ip_int < 3232236000U) {
                if (src_ip_int < 200457730U) {
                    return 4157;
                } else {
                    return 128;
                }
            } else {
                if (protocol_int < 17U) {
                    return 5627;
                } else {
                    return -5741;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (protocol_int < 6U) {
                    return -6620;
                } else {
                    return -15549;
                }
            } else {
                if (log_dst_port < 4969) {
                    return 3517;
                } else {
                    return -6011;
                }
            }
        }
    } else {
        if (src_ip_int < 3222179300U) {
            if (log_dst_port < 8600) {
                if (src_ip_int < 2892562200U) {
                    return 1213;
                } else {
                    return -6643;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5103;
                } else {
                    return -5527;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (protocol_int < 6U) {
                    return 5792;
                } else {
                    return -5403;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 88;
                } else {
                    return -5183;
                }
            }
        }
    }
}

static __always_inline int predict_tree_67(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5050U) {
        if (src_ip_int < 3244170000U) {
            if (src_ip_int < 3232236000U) {
                if (src_ip_int < 200457730U) {
                    return 4130;
                } else {
                    return 130;
                }
            } else {
                if (protocol_int < 17U) {
                    return 5585;
                } else {
                    return -5242;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (protocol_int < 6U) {
                    return -6535;
                } else {
                    return -14717;
                }
            } else {
                if (dst_port < 143U) {
                    return 3517;
                } else {
                    return -6017;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -4983;
                } else {
                    return 1901;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5219;
                } else {
                    return -2406;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5791;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -110;
                } else {
                    return -5173;
                }
            }
        }
    }
}

static __always_inline int predict_tree_68(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5436U) {
        if (dst_port < 143U) {
            if (protocol_int < 17U) {
                if (S_packet < 28U) {
                    return 1170;
                } else {
                    return -7211;
                }
            } else {
                if (dst_port < 53U) {
                    return -11512;
                } else {
                    return 4243;
                }
            }
        } else {
            if (dst_port < 443U) {
                if (protocol_int < 6U) {
                    return 1235;
                } else {
                    return -8639;
                }
            } else {
                if (dst_port < 1055U) {
                    return 2033;
                } else {
                    return -368;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            if (dst_port < 8125U) {
                if (dst_port < 8080U) {
                    return -2016;
                } else {
                    return 3469;
                }
            } else {
                if (S_packet < 36U) {
                    return -1263;
                } else {
                    return -850;
                }
            }
        } else {
            return -5202;
        }
    }
}

static __always_inline int predict_tree_69(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5050U) {
        if (dst_port < 143U) {
            if (protocol_int < 17U) {
                if (dst_port < 110U) {
                    return 1083;
                } else {
                    return -7045;
                }
            } else {
                if (dst_port < 53U) {
                    return -10791;
                } else {
                    return 4204;
                }
            }
        } else {
            if (dst_port < 443U) {
                if (protocol_int < 6U) {
                    return 1172;
                } else {
                    return -8347;
                }
            } else {
                if (protocol_int < 17U) {
                    return 1625;
                } else {
                    return -500;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            if (dst_port < 8125U) {
                if (dst_port < 8080U) {
                    return -2076;
                } else {
                    return 3452;
                }
            } else {
                if (S_packet < 35U) {
                    return -1405;
                } else {
                    return -1022;
                }
            }
        } else {
            if (dst_port < 5436U) {
                if (protocol_int < 17U) {
                    return -5155;
                } else {
                    return 322;
                }
            } else {
                return -5197;
            }
        }
    }
}

static __always_inline int predict_tree_70(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5436U) {
        if (src_ip_int < 3232297700U) {
            if (src_ip_int < 3232236000U) {
                if (src_ip_int < 2892562200U) {
                    return 1699;
                } else {
                    return -2238;
                }
            } else {
                if (dst_port < 643U) {
                    return 5414;
                } else {
                    return 6243;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (protocol_int < 6U) {
                    return -4599;
                } else {
                    return -13664;
                }
            } else {
                if (dst_port < 143U) {
                    return 3363;
                } else {
                    return -6024;
                }
            }
        }
    } else {
        if (src_ip_int < 3222179300U) {
            if (src_ip_int < 2880514000U) {
                return -5087;
            } else {
                return -5463;
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (protocol_int < 6U) {
                    return 5707;
                } else {
                    return -5311;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 110;
                } else {
                    return -5160;
                }
            }
        }
    }
}

static __always_inline int predict_tree_71(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5050U) {
        if (src_ip_int < 3232297700U) {
            if (src_ip_int < 3232236000U) {
                if (src_ip_int < 184395410U) {
                    return 4070;
                } else {
                    return -2;
                }
            } else {
                if (dst_port < 643U) {
                    return 5391;
                } else {
                    return 6174;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return -10316;
                } else {
                    return 1610;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return -2004;
                } else {
                    return -6035;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2892562200U) {
                    return 1143;
                } else {
                    return -6487;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5192;
                } else {
                    return -2867;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5723;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -182;
                } else {
                    return -5152;
                }
            }
        }
    }
}

static __always_inline int predict_tree_72(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5050U) {
        if (src_ip_int < 184395410U) {
            if (src_ip_int < 167957470U) {
                if (dst_port < 143U) {
                    return 1103;
                } else {
                    return -6080;
                }
            } else {
                if (protocol_int < 17U) {
                    return 5043;
                } else {
                    return -4553;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232235800U) {
                    return -8449;
                } else {
                    return 1230;
                }
            } else {
                if (dst_port < 143U) {
                    return 3393;
                } else {
                    return -609;
                }
            }
        }
    } else {
        if (src_ip_int < 3222179300U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -4968;
                } else {
                    return 1881;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5078;
                } else {
                    return -5416;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (src_ip_int < 3232235800U) {
                    return -1849;
                } else {
                    return 5682;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 62;
                } else {
                    return -5143;
                }
            }
        }
    }
}

static __always_inline int predict_tree_73(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 8527) {
        if (src_ip_int < 3244170000U) {
            if (src_ip_int < 3232236000U) {
                if (src_ip_int < 2892562200U) {
                    return 1566;
                } else {
                    return -2151;
                }
            } else {
                if (protocol_int < 17U) {
                    return 5454;
                } else {
                    return -4992;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (protocol_int < 6U) {
                    return -6328;
                } else {
                    return -13392;
                }
            } else {
                if (log_dst_port < 4969) {
                    return 3217;
                } else {
                    return -5828;
                }
            }
        }
    } else {
        if (src_ip_int < 3222179300U) {
            if (log_dst_port < 8600) {
                if (src_ip_int < 2892562200U) {
                    return 1066;
                } else {
                    return -6405;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5073;
                } else {
                    return -5393;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (protocol_int < 6U) {
                    return 5277;
                } else {
                    return -6944;
                }
            } else {
                return -5136;
            }
        }
    }
}

static __always_inline int predict_tree_74(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 8527) {
        if (src_ip_int < 184395410U) {
            if (src_ip_int < 167957470U) {
                if (log_dst_port < 4969) {
                    return 742;
                } else {
                    return -5928;
                }
            } else {
                if (protocol_int < 17U) {
                    return 5021;
                } else {
                    return -3844;
                }
            }
        } else {
            if (src_ip_int < 2880514000U) {
                if (protocol_int < 17U) {
                    return -8477;
                } else {
                    return 460;
                }
            } else {
                if (src_ip_int < 2892562200U) {
                    return 5128;
                } else {
                    return -29;
                }
            }
        }
    } else {
        if (src_ip_int < 3222179300U) {
            if (log_dst_port < 8600) {
                if (src_ip_int < 2880514000U) {
                    return -4953;
                } else {
                    return 1752;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5069;
                } else {
                    return -5371;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (protocol_int < 6U) {
                    return 5544;
                } else {
                    return -5288;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 43;
                } else {
                    return -5128;
                }
            }
        }
    }
}

static __always_inline int predict_tree_75(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5050U) {
        if (dst_port < 143U) {
            if (dst_port < 53U) {
                if (dst_port < 25U) {
                    return 416;
                } else {
                    return -6017;
                }
            } else {
                if (dst_port < 80U) {
                    return 3853;
                } else {
                    return 1735;
                }
            }
        } else {
            if (dst_port < 443U) {
                if (S_packet < 30U) {
                    return -4498;
                } else {
                    return -6311;
                }
            } else {
                if (dst_port < 643U) {
                    return 2178;
                } else {
                    return -274;
                }
            }
        }
    } else {
        if (dst_port < 8125U) {
            if (dst_port < 8080U) {
                if (dst_port < 5436U) {
                    return -1063;
                } else {
                    return -3008;
                }
            } else {
                if (S_packet < 33U) {
                    return 950;
                } else {
                    return 2607;
                }
            }
        } else {
            if (S_packet < 36U) {
                if (src_port < 33000U) {
                    return -2566;
                } else {
                    return -3052;
                }
            } else {
                if (dst_port < 49299U) {
                    return -2106;
                } else {
                    return -2583;
                }
            }
        }
    }
}

static __always_inline int predict_tree_76(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 6962) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 151678990U) {
                if (protocol_int < 17U) {
                    return -12872;
                } else {
                    return 1639;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6495;
                } else {
                    return 4910;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3222179300U) {
                    return -9774;
                } else {
                    return 956;
                }
            } else {
                if (log_dst_port < 3988) {
                    return -10438;
                } else {
                    return 3068;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            return -5144;
        } else {
            if (src_ip_int < 2892562200U) {
                if (protocol_int < 17U) {
                    return -7838;
                } else {
                    return 5222;
                }
            } else {
                if (protocol_int < 6U) {
                    return 781;
                } else {
                    return -5821;
                }
            }
        }
    }
}

static __always_inline int predict_tree_77(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2892562200U) {
                    return 1443;
                } else {
                    return -2050;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5153;
                } else {
                    return -606;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (dst_port < 643U) {
                    return 5343;
                } else {
                    return 5723;
                }
            } else {
                if (dst_port < 50236U) {
                    return 494;
                } else {
                    return -2372;
                }
            }
        }
    } else {
        if (dst_port < 143U) {
            if (dst_port < 53U) {
                return -10084;
            } else {
                if (dst_port < 80U) {
                    return 3466;
                } else {
                    return -639;
                }
            }
        } else {
            if (dst_port < 643U) {
                if (S_packet < 30U) {
                    return -8243;
                } else {
                    return -5637;
                }
            } else {
                return -5211;
            }
        }
    }
}

static __always_inline int predict_tree_78(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (log_dst_port < 8600) {
                if (src_ip_int < 184395410U) {
                    return 3840;
                } else {
                    return -136;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5146;
                } else {
                    return -1139;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (log_dst_port < 6467) {
                    return 5324;
                } else {
                    return 5684;
                }
            } else {
                if (log_dst_port < 6962) {
                    return 2538;
                } else {
                    return -468;
                }
            }
        }
    } else {
        if (log_dst_port < 4969) {
            if (log_dst_port < 3988) {
                return -9720;
            } else {
                if (log_dst_port < 4394) {
                    return 3449;
                } else {
                    return -823;
                }
            }
        } else {
            if (log_dst_port < 6467) {
                if (S_packet < 30U) {
                    return -7963;
                } else {
                    return -5590;
                }
            } else {
                return -5199;
            }
        }
    }
}

static __always_inline int predict_tree_79(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (dst_port < 5436U) {
                if (protocol_int < 6U) {
                    return -5761;
                } else {
                    return 880;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5138;
                } else {
                    return -1678;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (dst_port < 643U) {
                    return 5306;
                } else {
                    return 5656;
                }
            } else {
                if (protocol_int < 6U) {
                    return 3344;
                } else {
                    return -6886;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (dst_port < 143U) {
                if (protocol_int < 6U) {
                    return -6886;
                } else {
                    return -17310;
                }
            } else {
                if (dst_port < 643U) {
                    return -6728;
                } else {
                    return -5190;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return -9489;
                } else {
                    return 4021;
                }
            } else {
                if (dst_port < 643U) {
                    return -8200;
                } else {
                    return -5173;
                }
            }
        }
    }
}

static __always_inline int predict_tree_80(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 151678990U) {
                if (protocol_int < 17U) {
                    return -13041;
                } else {
                    return 1519;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6614;
                } else {
                    return 4887;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232235800U) {
                    return -9602;
                } else {
                    return 797;
                }
            } else {
                if (dst_port < 143U) {
                    return 3219;
                } else {
                    return -7261;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            return -5142;
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5000U) {
                    return -15479;
                } else {
                    return 5100;
                }
            } else {
                if (protocol_int < 6U) {
                    return 700;
                } else {
                    return -5796;
                }
            }
        }
    }
}

static __always_inline int predict_tree_81(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (log_dst_port < 8600) {
                if (src_ip_int < 184395410U) {
                    return 3725;
                } else {
                    return -164;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5133;
                } else {
                    return -354;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (log_dst_port < 6467) {
                    return 5287;
                } else {
                    return 5614;
                }
            } else {
                if (protocol_int < 6U) {
                    return 3075;
                } else {
                    return -6546;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (log_dst_port < 4969) {
                if (protocol_int < 6U) {
                    return -6760;
                } else {
                    return -15443;
                }
            } else {
                if (log_dst_port < 6467) {
                    return -6629;
                } else {
                    return -5181;
                }
            }
        } else {
            if (log_dst_port < 4969) {
                if (log_dst_port < 3988) {
                    return -9197;
                } else {
                    return 3817;
                }
            } else {
                if (S_packet < 30U) {
                    return -7814;
                } else {
                    return -5158;
                }
            }
        }
    }
}

static __always_inline int predict_tree_82(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5050U) {
        if (dst_port < 143U) {
            if (protocol_int < 17U) {
                if (dst_port < 110U) {
                    return 549;
                } else {
                    return -7105;
                }
            } else {
                if (dst_port < 53U) {
                    return -9468;
                } else {
                    return 3899;
                }
            }
        } else {
            if (dst_port < 443U) {
                if (protocol_int < 6U) {
                    return 1370;
                } else {
                    return -7585;
                }
            } else {
                if (protocol_int < 17U) {
                    return 1216;
                } else {
                    return -536;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            if (dst_port < 7194U) {
                if (dst_port < 5436U) {
                    return -3614;
                } else {
                    return -1603;
                }
            } else {
                if (dst_port < 8125U) {
                    return 1673;
                } else {
                    return -755;
                }
            }
        } else {
            if (dst_port < 5436U) {
                if (protocol_int < 17U) {
                    return -5074;
                } else {
                    return 431;
                }
            } else {
                return -5147;
            }
        }
    }
}

static __always_inline int predict_tree_83(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2892562200U) {
                    return 1250;
                } else {
                    return -2007;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5125;
                } else {
                    return -1200;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (dst_port < 643U) {
                    return 5272;
                } else {
                    return 5570;
                }
            } else {
                if (dst_port < 1055U) {
                    return 2114;
                } else {
                    return -101;
                }
            }
        }
    } else {
        if (dst_port < 143U) {
            if (dst_port < 53U) {
                return -8256;
            } else {
                if (dst_port < 123U) {
                    return -1160;
                } else {
                    return 3206;
                }
            }
        } else {
            if (dst_port < 643U) {
                return -6959;
            } else {
                return -5168;
            }
        }
    }
}

static __always_inline int predict_tree_84(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (log_dst_port < 8600) {
                if (src_ip_int < 184395410U) {
                    return 3653;
                } else {
                    return -210;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5118;
                } else {
                    return -503;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5419;
            } else {
                if (protocol_int < 6U) {
                    return 3033;
                } else {
                    return -6407;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (log_dst_port < 4969) {
                if (protocol_int < 6U) {
                    return -6597;
                } else {
                    return -13793;
                }
            } else {
                if (log_dst_port < 6467) {
                    return -6411;
                } else {
                    return -5163;
                }
            }
        } else {
            if (log_dst_port < 4969) {
                if (log_dst_port < 3988) {
                    return -8175;
                } else {
                    return 3753;
                }
            } else {
                if (log_dst_port < 6467) {
                    return -7288;
                } else {
                    return -5133;
                }
            }
        }
    }
}

static __always_inline int predict_tree_85(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (dst_port < 5436U) {
                if (protocol_int < 6U) {
                    return -5672;
                } else {
                    return 710;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5112;
                } else {
                    return -448;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5407;
            } else {
                if (protocol_int < 6U) {
                    return 3160;
                } else {
                    return -6255;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (dst_port < 143U) {
                if (protocol_int < 6U) {
                    return -6512;
                } else {
                    return -12769;
                }
            } else {
                if (dst_port < 643U) {
                    return -6335;
                } else {
                    return -5154;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return -7916;
                } else {
                    return 3725;
                }
            } else {
                if (dst_port < 643U) {
                    return -7090;
                } else {
                    return -5125;
                }
            }
        }
    }
}

static __always_inline int predict_tree_86(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 184395410U) {
                    return 3515;
                } else {
                    return -219;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5107;
                } else {
                    return -282;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5373;
            } else {
                if (protocol_int < 6U) {
                    return 3034;
                } else {
                    return -6044;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (dst_port < 143U) {
                if (protocol_int < 6U) {
                    return -6402;
                } else {
                    return -12010;
                }
            } else {
                if (dst_port < 643U) {
                    return -6258;
                } else {
                    return -5148;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return -7675;
                } else {
                    return 3650;
                }
            } else {
                if (dst_port < 643U) {
                    return -6975;
                } else {
                    return -5118;
                }
            }
        }
    }
}

static __always_inline int predict_tree_87(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 200457730U) {
                    return 3416;
                } else {
                    return -245;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5101;
                } else {
                    return -602;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5352;
            } else {
                if (dst_port < 443U) {
                    return 2953;
                } else {
                    return 156;
                }
            }
        }
    } else {
        if (dst_port < 143U) {
            if (dst_port < 123U) {
                if (dst_port < 80U) {
                    return 672;
                } else {
                    return -19426;
                }
            } else {
                if (src_ip_int < 3528674300U) {
                    return 3690;
                } else {
                    return 2977;
                }
            }
        } else {
            if (dst_port < 643U) {
                return -6493;
            } else {
                return -5137;
            }
        }
    }
}

static __always_inline int predict_tree_88(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 4969) {
        if (protocol_int < 17U) {
            if (S_packet < 28U) {
                if (log_dst_port < 4709) {
                    return 580;
                } else {
                    return -7857;
                }
            } else {
                if (protocol_int < 6U) {
                    return -436;
                } else {
                    return -13598;
                }
            }
        } else {
            if (log_dst_port < 3988) {
                return -8862;
            } else {
                if (log_dst_port < 4394) {
                    return 5087;
                } else {
                    return 2378;
                }
            }
        }
    } else {
        if (log_dst_port < 9002) {
            if (log_dst_port < 6095) {
                if (protocol_int < 6U) {
                    return 1109;
                } else {
                    return -7416;
                }
            } else {
                if (log_dst_port < 6467) {
                    return 1608;
                } else {
                    return -382;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (log_dst_port < 10921) {
                    return -630;
                } else {
                    return -1169;
                }
            } else {
                return -5124;
            }
        }
    }
}

static __always_inline int predict_tree_89(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (protocol_int < 6U) {
                if (src_ip_int < 3222179300U) {
                    return -5453;
                } else {
                    return 2422;
                }
            } else {
                if (src_ip_int < 200457730U) {
                    return 3297;
                } else {
                    return -353;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5339;
            } else {
                if (protocol_int < 6U) {
                    return 3275;
                } else {
                    return -5824;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (S_packet < 30U) {
                if (protocol_int < 6U) {
                    return -6163;
                } else {
                    return -9735;
                }
            } else {
                return -5184;
            }
        } else {
            if (S_packet < 30U) {
                if (S_packet < 27U) {
                    return 710;
                } else {
                    return 2620;
                }
            } else {
                return -5187;
            }
        }
    }
}

static __always_inline int predict_tree_90(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (protocol_int < 6U) {
                if (src_ip_int < 3222179300U) {
                    return -5433;
                } else {
                    return 2548;
                }
            } else {
                if (S_packet < 34U) {
                    return 496;
                } else {
                    return -5037;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5320;
            } else {
                if (protocol_int < 6U) {
                    return 2882;
                } else {
                    return -5636;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (S_packet < 30U) {
                if (protocol_int < 6U) {
                    return -6092;
                } else {
                    return -9368;
                }
            } else {
                return -5173;
            }
        } else {
            if (S_packet < 30U) {
                if (S_packet < 27U) {
                    return 856;
                } else {
                    return 2521;
                }
            } else {
                return -5185;
            }
        }
    }
}

static __always_inline int predict_tree_91(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2892562200U) {
                    return 1063;
                } else {
                    return -1978;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5084;
                } else {
                    return -649;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5301;
            } else {
                if (S_packet < 30U) {
                    return 2371;
                } else {
                    return -169;
                }
            }
        }
    } else {
        if (dst_port < 143U) {
            if (dst_port < 123U) {
                if (dst_port < 80U) {
                    return 492;
                } else {
                    return -18694;
                }
            } else {
                if (src_ip_int < 4230428700U) {
                    return 2987;
                } else {
                    return 4187;
                }
            }
        } else {
            if (S_packet < 30U) {
                return -6361;
            } else {
                return -5121;
            }
        }
    }
}

static __always_inline int predict_tree_92(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (log_dst_port < 8600) {
                if (protocol_int < 6U) {
                    return -5429;
                } else {
                    return 576;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5080;
                } else {
                    return -218;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5282;
            } else {
                if (protocol_int < 6U) {
                    return 2833;
                } else {
                    return -5717;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (log_dst_port < 4969) {
                if (protocol_int < 6U) {
                    return -6034;
                } else {
                    return -9344;
                }
            } else {
                return -5217;
            }
        } else {
            if (log_dst_port < 4969) {
                if (log_dst_port < 3988) {
                    return -7290;
                } else {
                    return 3360;
                }
            } else {
                if (log_dst_port < 6467) {
                    return -6607;
                } else {
                    return -5081;
                }
            }
        }
    }
}

static __always_inline int predict_tree_93(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2892562200U) {
                    return 994;
                } else {
                    return -1873;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5076;
                } else {
                    return -1319;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5272;
            } else {
                if (S_packet < 30U) {
                    return 2444;
                } else {
                    return 54;
                }
            }
        }
    } else {
        if (dst_port < 143U) {
            if (dst_port < 123U) {
                if (dst_port < 80U) {
                    return 489;
                } else {
                    return -17283;
                }
            } else {
                if (src_ip_int < 4230428700U) {
                    return 2907;
                } else {
                    return 4093;
                }
            }
        } else {
            if (dst_port < 643U) {
                return -6168;
            } else {
                return -5101;
            }
        }
    }
}

static __always_inline int predict_tree_94(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (log_dst_port < 8600) {
                if (src_ip_int < 184395410U) {
                    return 3286;
                } else {
                    return -240;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5071;
                } else {
                    return -1386;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5254;
            } else {
                if (protocol_int < 6U) {
                    return 2762;
                } else {
                    return -5336;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (log_dst_port < 4969) {
                if (protocol_int < 6U) {
                    return -5958;
                } else {
                    return -8802;
                }
            } else {
                return -5196;
            }
        } else {
            if (log_dst_port < 4969) {
                if (log_dst_port < 3988) {
                    return -7158;
                } else {
                    return 3197;
                }
            } else {
                if (log_dst_port < 6467) {
                    return -6392;
                } else {
                    return -5067;
                }
            }
        }
    }
}

static __always_inline int predict_tree_95(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (protocol_int < 6U) {
                if (src_ip_int < 3222179300U) {
                    return -5410;
                } else {
                    return 2403;
                }
            } else {
                if (src_ip_int < 184395410U) {
                    return 3258;
                } else {
                    return -259;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5239;
            } else {
                if (protocol_int < 6U) {
                    return 2606;
                } else {
                    return -5222;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (S_packet < 30U) {
                if (protocol_int < 6U) {
                    return -5835;
                } else {
                    return -8194;
                }
            } else {
                return -5131;
            }
        } else {
            if (S_packet < 30U) {
                if (S_packet < 27U) {
                    return 536;
                } else {
                    return 2336;
                }
            } else {
                return -5135;
            }
        }
    }
}

static __always_inline int predict_tree_96(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 4969) {
        if (protocol_int < 17U) {
            if (src_ip_int < 200457730U) {
                if (src_ip_int < 151678990U) {
                    return -16189;
                } else {
                    return 4791;
                }
            } else {
                if (src_ip_int < 3232235800U) {
                    return -10383;
                } else {
                    return 259;
                }
            }
        } else {
            if (log_dst_port < 3988) {
                if (src_ip_int < 3244170000U) {
                    return -8990;
                } else {
                    return -7010;
                }
            } else {
                if (log_dst_port < 4394) {
                    return 5051;
                } else {
                    return 2198;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (src_ip_int < 200457730U) {
                if (src_ip_int < 167957470U) {
                    return -6275;
                } else {
                    return 4121;
                }
            } else {
                if (log_dst_port < 6467) {
                    return -6624;
                } else {
                    return -5160;
                }
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (log_dst_port < 8517) {
                    return -13083;
                } else {
                    return 5125;
                }
            } else {
                if (protocol_int < 6U) {
                    return 842;
                } else {
                    return -5906;
                }
            }
        }
    }
}

static __always_inline int predict_tree_97(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (protocol_int < 6U) {
                if (src_ip_int < 3222179300U) {
                    return -5389;
                } else {
                    return 2491;
                }
            } else {
                if (src_ip_int < 184395410U) {
                    return 3116;
                } else {
                    return -269;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5232;
            } else {
                if (protocol_int < 6U) {
                    return 2365;
                } else {
                    return -4861;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (S_packet < 30U) {
                if (protocol_int < 6U) {
                    return -5773;
                } else {
                    return -8032;
                }
            } else {
                return -5127;
            }
        } else {
            if (S_packet < 30U) {
                if (S_packet < 27U) {
                    return 630;
                } else {
                    return 2205;
                }
            } else {
                return -5119;
            }
        }
    }
}

static __always_inline int predict_tree_98(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2892562200U) {
                    return 943;
                } else {
                    return -1648;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5060;
                } else {
                    return -1503;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5208;
            } else {
                if (protocol_int < 6U) {
                    return 2405;
                } else {
                    return -4863;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (dst_port < 143U) {
                if (protocol_int < 6U) {
                    return -5786;
                } else {
                    return -8055;
                }
            } else {
                return -5157;
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return -6876;
                } else {
                    return 3011;
                }
            } else {
                if (dst_port < 643U) {
                    return -6182;
                } else {
                    return -5044;
                }
            }
        }
    }
}

static __always_inline int predict_tree_99(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 4969) {
        if (log_dst_port < 4820) {
            if (log_dst_port < 4709) {
                if (log_dst_port < 3988) {
                    return -839;
                } else {
                    return 2256;
                }
            } else {
                if (src_ip_int < 3232235800U) {
                    return -23898;
                } else {
                    return -6438;
                }
            }
        } else {
            if (src_ip_int < 3310428700U) {
                if (src_ip_int < 200457730U) {
                    return 2351;
                } else {
                    return 3841;
                }
            } else {
                if (S_packet < 28U) {
                    return 3561;
                } else {
                    return 2710;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (src_ip_int < 200457730U) {
                if (src_ip_int < 167957470U) {
                    return -6376;
                } else {
                    return 4052;
                }
            } else {
                if (log_dst_port < 6467) {
                    return -6577;
                } else {
                    return -5155;
                }
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (log_dst_port < 8517) {
                    return -12100;
                } else {
                    return 5082;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5954;
                } else {
                    return 222;
                }
            }
        }
    }
}

static __always_inline int ai_predict(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    long total_score = 0;
    total_score += predict_tree_0(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_1(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_2(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_3(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_4(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_5(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_6(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_7(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_8(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_9(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_10(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_11(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_12(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_13(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_14(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_15(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_16(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_17(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_18(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_19(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_20(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_21(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_22(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_23(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_24(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_25(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_26(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_27(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_28(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_29(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_30(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_31(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_32(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_33(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_34(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_35(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_36(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_37(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_38(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_39(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_40(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_41(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_42(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_43(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_44(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_45(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_46(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_47(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_48(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_49(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_50(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_51(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_52(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_53(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_54(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_55(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_56(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_57(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_58(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_59(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_60(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_61(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_62(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_63(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_64(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_65(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_66(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_67(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_68(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_69(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_70(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_71(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_72(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_73(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_74(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_75(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_76(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_77(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_78(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_79(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_80(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_81(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_82(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_83(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_84(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_85(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_86(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_87(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_88(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_89(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_90(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_91(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_92(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_93(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_94(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_95(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_96(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_97(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_98(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_99(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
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

    // คำนวณ S_packet feature
    u32 S_packet = (log_src_port * 1000 / 1000) + 
                   (log_dst_port * 1200 / 1000) + 
                   (src_ip_int >> 24) * 300 / 1000 + 
                   (dst_ip_int >> 24) * 300 / 1000;

    int action = ai_predict(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);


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
