// Auto-Generated eBPF AI Firewall (spacket features)
// Source: xgb_model100_spacket.json
// Total Trees: 150

#include <uapi/linux/bpf.h>
#include <uapi/linux/if_ether.h>
#include <uapi/linux/ip.h>
#include <uapi/linux/tcp.h>
#include <uapi/linux/udp.h>
#include <uapi/linux/in.h>

static __always_inline int predict_tree_0(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (src_ip_int < 184066830U) {
                    if (src_ip_int < 168072690U) {
                        return 2674;
                    } else {
                        return -7991;
                    }
                } else {
                    if (dst_port < 53U) {
                        return 1168;
                    } else {
                        return 6823;
                    }
                }
            } else {
                if (src_ip_int < 2663304000U) {
                    if (dst_port < 685U) {
                        return -7998;
                    } else {
                        return -4356;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -7997;
                    } else {
                        return 5723;
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (src_ip_int < 3596590600U) {
                    if (src_ip_int < 167772160U) {
                        return -7835;
                    } else {
                        return 7219;
                    }
                } else {
                    return -7959;
                }
            } else {
                if (dst_port < 3442U) {
                    if (src_ip_int < 1689080600U) {
                        return -7993;
                    } else {
                        return -3583;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 5574;
                    } else {
                        return 304;
                    }
                }
            }
        }
    } else {
        return -7999;
    }
}

static __always_inline int predict_tree_1(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        return 6964;
                    } else {
                        return -8056;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 4295;
                    } else {
                        return 6790;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 685U) {
                        return -7730;
                    } else {
                        return -4260;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -7688;
                    } else {
                        return 4039;
                    }
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -8121;
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 3306U) {
                        return 6777;
                    } else {
                        return 7611;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -5179;
                    } else {
                        return 4340;
                    }
                }
            }
        }
    } else {
        return -7692;
    }
}

static __always_inline int predict_tree_2(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        return 6682;
                    } else {
                        return -7742;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 4111;
                    } else {
                        return 6523;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 685U) {
                        return -7452;
                    } else {
                        return -4261;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -7415;
                    } else {
                        return 3874;
                    }
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -7799;
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 3306U) {
                        return 6523;
                    } else {
                        return 7336;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -5066;
                    } else {
                        return 4174;
                    }
                }
            }
        }
    } else {
        return -7418;
    }
}

static __always_inline int predict_tree_3(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (src_ip_int < 184066830U) {
                    if (src_ip_int < 168072690U) {
                        return 2307;
                    } else {
                        return -8107;
                    }
                } else {
                    if (dst_port < 53U) {
                        return 955;
                    } else {
                        return 6148;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 685U) {
                        return -7204;
                    } else {
                        return -3785;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -7571;
                    } else {
                        return 6149;
                    }
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -7515;
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 3596590600U) {
                        return 6662;
                    } else {
                        return -8161;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -4925;
                    } else {
                        return 4011;
                    }
                }
            }
        }
    } else {
        return -7174;
    }
}

static __always_inline int predict_tree_4(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        return 6441;
                    } else {
                        return -7508;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 3825;
                    } else {
                        return 6124;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 685U) {
                        return -6982;
                    } else {
                        return -4019;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -7029;
                    } else {
                        return 3582;
                    }
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -7260;
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 3306U) {
                        return 6090;
                    } else {
                        return 6887;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -4697;
                    } else {
                        return 3868;
                    }
                }
            }
        }
    } else {
        return -6954;
    }
}

static __always_inline int predict_tree_5(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9032) {
        if (log_dst_port < 6981) {
            if (log_dst_port < 4912) {
                if (src_ip_int < 184066830U) {
                    if (src_ip_int < 168072690U) {
                        return 2246;
                    } else {
                        return -7981;
                    }
                } else {
                    if (log_dst_port < 3988) {
                        return 796;
                    } else {
                        return 5781;
                    }
                }
            } else {
                if (src_ip_int < 2663304000U) {
                    if (log_dst_port < 6530) {
                        return -6923;
                    } else {
                        return -3437;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -6848;
                    } else {
                        return 5812;
                    }
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -7032;
            } else {
                if (log_dst_port < 8128) {
                    if (src_ip_int < 3596590600U) {
                        return 6252;
                    } else {
                        return -8078;
                    }
                } else {
                    if (log_dst_port < 8144) {
                        return -4580;
                    } else {
                        return 3721;
                    }
                }
            }
        }
    } else {
        return -6756;
    }
}

static __always_inline int predict_tree_6(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        return 6150;
                    } else {
                        return -7291;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 3475;
                    } else {
                        return 5809;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 685U) {
                        return -6595;
                    } else {
                        return -3329;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -6720;
                    } else {
                        return 3353;
                    }
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -6826;
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 3306U) {
                        return 5715;
                    } else {
                        return 6508;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -4430;
                    } else {
                        return 3564;
                    }
                }
            }
        }
    } else {
        return -6576;
    }
}

static __always_inline int predict_tree_7(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (src_ip_int < 184066830U) {
                    if (src_ip_int < 168072690U) {
                        return 2142;
                    } else {
                        return -7851;
                    }
                } else {
                    if (dst_port < 53U) {
                        return 853;
                    } else {
                        return 5449;
                    }
                }
            } else {
                if (src_ip_int < 2663304000U) {
                    if (dst_port < 685U) {
                        return -6615;
                    } else {
                        return -3353;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -6494;
                    } else {
                        return 5553;
                    }
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -6640;
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 3596590600U) {
                        return 5909;
                    } else {
                        return -7985;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -4274;
                    } else {
                        return 3470;
                    }
                }
            }
        }
    } else {
        return -6412;
    }
}

static __always_inline int predict_tree_8(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (src_ip_int < 184066830U) {
                    if (src_ip_int < 168072690U) {
                        return 1913;
                    } else {
                        return -7559;
                    }
                } else {
                    if (dst_port < 53U) {
                        return 786;
                    } else {
                        return 5305;
                    }
                }
            } else {
                if (src_ip_int < 2663304000U) {
                    if (dst_port < 685U) {
                        return -6449;
                    } else {
                        return -3466;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -6337;
                    } else {
                        return 5370;
                    }
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -6470;
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 3596590600U) {
                        return 5760;
                    } else {
                        return -7674;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -4110;
                    } else {
                        return 3316;
                    }
                }
            }
        }
    } else {
        return -6262;
    }
}

static __always_inline int predict_tree_9(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9032) {
        if (src_ip_int < 3717290200U) {
            if (log_dst_port < 6981) {
                if (log_dst_port < 4912) {
                    if (src_ip_int < 184066830U) {
                        return -2394;
                    } else {
                        return 4467;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -6224;
                    } else {
                        return 1808;
                    }
                }
            } else {
                if (log_dst_port < 8634) {
                    if (src_ip_int < 2667586000U) {
                        return 5054;
                    } else {
                        return 822;
                    }
                } else {
                    if (log_dst_port < 8997) {
                        return -8454;
                    } else {
                        return 1506;
                    }
                }
            }
        } else {
            if (log_dst_port < 8144) {
                if (log_dst_port < 4912) {
                    return -9318;
                } else {
                    if (log_dst_port < 4941) {
                        return -6105;
                    } else {
                        return -6784;
                    }
                }
            } else {
                return -8478;
            }
        }
    } else {
        return -6124;
    }
}

static __always_inline int predict_tree_10(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9032) {
        if (src_ip_int < 3717290200U) {
            if (log_dst_port < 6981) {
                if (log_dst_port < 4912) {
                    if (src_ip_int < 184066830U) {
                        return -2423;
                    } else {
                        return 4331;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -6077;
                    } else {
                        return 1732;
                    }
                }
            } else {
                if (log_dst_port < 8634) {
                    if (protocol_int < 6U) {
                        return -6464;
                    } else {
                        return 4458;
                    }
                } else {
                    if (log_dst_port < 8997) {
                        return -8093;
                    } else {
                        return 1474;
                    }
                }
            }
        } else {
            if (log_dst_port < 8144) {
                if (protocol_int < 17U) {
                    if (log_dst_port < 4912) {
                        return -8700;
                    } else {
                        return -6200;
                    }
                } else {
                    if (log_dst_port < 6981) {
                        return -8855;
                    } else {
                        return -7084;
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -6066;
                } else {
                    return -9081;
                }
            }
        }
    } else {
        return -5998;
    }
}

static __always_inline int predict_tree_11(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        return 5667;
                    } else {
                        return -7305;
                    }
                } else {
                    if (dst_port < 80U) {
                        return 2954;
                    } else {
                        return 4712;
                    }
                }
            } else {
                if (dst_port < 443U) {
                    if (dst_port < 138U) {
                        return -5937;
                    } else {
                        return -6251;
                    }
                } else {
                    if (dst_port < 445U) {
                        return 4916;
                    } else {
                        return -6046;
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (dst_port < 3306U) {
                    if (S_packet < 33U) {
                        return 4752;
                    } else {
                        return -7258;
                    }
                } else {
                    if (S_packet < 33U) {
                        return 5838;
                    } else {
                        return 2494;
                    }
                }
            } else {
                if (dst_port < 3442U) {
                    if (S_packet < 32U) {
                        return -4752;
                    } else {
                        return -3658;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 4120;
                    } else {
                        return -529;
                    }
                }
            }
        }
    } else {
        return -5882;
    }
}

static __always_inline int predict_tree_12(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (src_ip_int < 184066830U) {
                        return -2427;
                    } else {
                        return 4113;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -5843;
                    } else {
                        return 1637;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (protocol_int < 6U) {
                        return -6422;
                    } else {
                        return 5280;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -3950;
                    } else {
                        return 2746;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                if (protocol_int < 17U) {
                    if (dst_port < 135U) {
                        return -8466;
                    } else {
                        return -5985;
                    }
                } else {
                    return -7628;
                }
            } else {
                if (protocol_int < 6U) {
                    return -5969;
                } else {
                    return -8718;
                }
            }
        }
    } else {
        return -5774;
    }
}

static __always_inline int predict_tree_13(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                if (dst_port < 53U) {
                    return -8440;
                } else {
                    return -10927;
                }
            } else {
                return -6174;
            }
        } else {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        return 262;
                    } else {
                        return 4022;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5698;
                    } else {
                        return 979;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 3306U) {
                        return 4809;
                    } else {
                        return 5672;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -4016;
                    } else {
                        return 2849;
                    }
                }
            }
        }
    } else {
        return -5675;
    }
}

static __always_inline int predict_tree_14(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9032) {
        if (src_ip_int < 3717290200U) {
            if (protocol_int < 6U) {
                if (log_dst_port < 4912) {
                    return -9819;
                } else {
                    return -6086;
                }
            } else {
                if (log_dst_port < 6981) {
                    if (log_dst_port < 4912) {
                        return 3223;
                    } else {
                        return -2190;
                    }
                } else {
                    if (log_dst_port < 8128) {
                        return 5057;
                    } else {
                        return 2042;
                    }
                }
            }
        } else {
            if (log_dst_port < 8144) {
                if (protocol_int < 17U) {
                    if (log_dst_port < 4912) {
                        return -8036;
                    } else {
                        return -5794;
                    }
                } else {
                    return -7423;
                }
            } else {
                if (protocol_int < 6U) {
                    return -5739;
                } else {
                    return -8440;
                }
            }
        }
    } else {
        return -5582;
    }
}

static __always_inline int predict_tree_15(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9032) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 203480600U) {
                if (log_dst_port < 8436) {
                    if (log_dst_port < 3178) {
                        return 6598;
                    } else {
                        return -4374;
                    }
                } else {
                    if (log_dst_port < 8600) {
                        return 5965;
                    } else {
                        return -8045;
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    if (log_dst_port < 4912) {
                        return -9314;
                    } else {
                        return -5965;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 1661;
                    } else {
                        return 3544;
                    }
                }
            }
        } else {
            if (log_dst_port < 8144) {
                if (protocol_int < 17U) {
                    if (log_dst_port < 4912) {
                        return -7762;
                    } else {
                        return -5693;
                    }
                } else {
                    return -7223;
                }
            } else {
                if (protocol_int < 6U) {
                    return -5642;
                } else {
                    return -8084;
                }
            }
        }
    } else {
        return -5496;
    }
}

static __always_inline int predict_tree_16(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9032) {
        if (src_ip_int < 3717290200U) {
            if (log_dst_port < 6981) {
                if (log_dst_port < 4912) {
                    if (src_ip_int < 184066830U) {
                        return -2412;
                    } else {
                        return 3763;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -5653;
                    } else {
                        return 1579;
                    }
                }
            } else {
                if (log_dst_port < 8634) {
                    if (src_ip_int < 2667586000U) {
                        return 4389;
                    } else {
                        return 172;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -3158;
                    } else {
                        return 4779;
                    }
                }
            }
        } else {
            if (log_dst_port < 8144) {
                if (log_dst_port < 4912) {
                    return -7652;
                } else {
                    if (log_dst_port < 6530) {
                        return -5489;
                    } else {
                        return -6118;
                    }
                }
            } else {
                return -7107;
            }
        }
    } else {
        return -5416;
    }
}

static __always_inline int predict_tree_17(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 203480600U) {
                if (dst_port < 4612U) {
                    if (dst_port < 23U) {
                        return 6466;
                    } else {
                        return -4191;
                    }
                } else {
                    if (dst_port < 5432U) {
                        return 5745;
                    } else {
                        return -7718;
                    }
                }
            } else {
                if (dst_port < 5623U) {
                    if (dst_port < 1076U) {
                        return 1374;
                    } else {
                        return 3660;
                    }
                } else {
                    if (dst_port < 8080U) {
                        return -8013;
                    } else {
                        return 1056;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                if (dst_port < 135U) {
                    return -7390;
                } else {
                    if (dst_port < 685U) {
                        return -5408;
                    } else {
                        return -6005;
                    }
                }
            } else {
                return -6935;
            }
        }
    } else {
        return -5341;
    }
}

static __always_inline int predict_tree_18(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3232247300U) {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return 2705;
                    } else {
                        return -5453;
                    }
                } else {
                    if (src_ip_int < 481714370U) {
                        return -7205;
                    } else {
                        return 3531;
                    }
                }
            } else {
                if (src_ip_int < 3232299800U) {
                    return -12575;
                } else {
                    if (src_ip_int < 3717290200U) {
                        return -6978;
                    } else {
                        return -5677;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 1706U) {
                        return -537;
                    } else {
                        return 4742;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -6676;
                    } else {
                        return -8846;
                    }
                }
            } else {
                if (dst_port < 4612U) {
                    if (src_ip_int < 3717290200U) {
                        return 4982;
                    } else {
                        return -6822;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -1698;
                    } else {
                        return 5490;
                    }
                }
            }
        }
    } else {
        return -5272;
    }
}

static __always_inline int predict_tree_19(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                if (src_ip_int < 3701697800U) {
                    return -9133;
                } else {
                    return -6036;
                }
            } else {
                if (dst_port < 5623U) {
                    if (src_ip_int < 3717290200U) {
                        return -6047;
                    } else {
                        return -5288;
                    }
                } else {
                    return -5497;
                }
            }
        } else {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (src_ip_int < 184066830U) {
                        return -2177;
                    } else {
                        return 3580;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5662;
                    } else {
                        return 800;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 3596590600U) {
                        return 4716;
                    } else {
                        return -6664;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -3983;
                    } else {
                        return 2374;
                    }
                }
            }
        }
    } else {
        return -5206;
    }
}

static __always_inline int predict_tree_20(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3232247300U) {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return 2550;
                    } else {
                        return -5308;
                    }
                } else {
                    if (src_ip_int < 481714370U) {
                        return -6997;
                    } else {
                        return 3370;
                    }
                }
            } else {
                if (src_ip_int < 3232299800U) {
                    return -11832;
                } else {
                    if (dst_port < 135U) {
                        return -7928;
                    } else {
                        return -6109;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 1706U) {
                        return -517;
                    } else {
                        return 4613;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -6562;
                    } else {
                        return -8550;
                    }
                }
            } else {
                if (dst_port < 4612U) {
                    if (src_ip_int < 3717290200U) {
                        return 4830;
                    } else {
                        return -6620;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -1725;
                    } else {
                        return 5299;
                    }
                }
            }
        }
    } else {
        return -5145;
    }
}

static __always_inline int predict_tree_21(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 203480600U) {
                if (dst_port < 4612U) {
                    if (dst_port < 23U) {
                        return 6396;
                    } else {
                        return -4001;
                    }
                } else {
                    if (src_ip_int < 58154816U) {
                        return 5397;
                    } else {
                        return -8124;
                    }
                }
            } else {
                if (dst_port < 5623U) {
                    if (dst_port < 1076U) {
                        return 1258;
                    } else {
                        return 3360;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -3026;
                    } else {
                        return 4385;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                if (dst_port < 135U) {
                    return -6779;
                } else {
                    if (dst_port < 334U) {
                        return -5048;
                    } else {
                        return -5515;
                    }
                }
            } else {
                return -6659;
            }
        }
    } else {
        return -5088;
    }
}

static __always_inline int predict_tree_22(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                if (src_ip_int < 3701697800U) {
                    return -8811;
                } else {
                    return -5655;
                }
            } else {
                if (src_ip_int < 3717290200U) {
                    if (dst_port < 5623U) {
                        return -5996;
                    } else {
                        return -5438;
                    }
                } else {
                    return -5059;
                }
            }
        } else {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (src_ip_int < 184066830U) {
                        return -2166;
                    } else {
                        return 3401;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -5389;
                    } else {
                        return 912;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 3596590600U) {
                        return 4521;
                    } else {
                        return -6309;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -3824;
                    } else {
                        return 2162;
                    }
                }
            }
        }
    } else {
        return -5034;
    }
}

static __always_inline int predict_tree_23(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                if (src_ip_int < 3701697800U) {
                    return -8431;
                } else {
                    return -5418;
                }
            } else {
                if (src_ip_int < 3717290200U) {
                    if (dst_port < 5623U) {
                        return -5881;
                    } else {
                        return -5361;
                    }
                } else {
                    return -5007;
                }
            }
        } else {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (src_ip_int < 184066830U) {
                        return -2000;
                    } else {
                        return 3307;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5508;
                    } else {
                        return 823;
                    }
                }
            } else {
                if (src_ip_int < 2667586000U) {
                    if (dst_port < 5623U) {
                        return 4068;
                    } else {
                        return -1736;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -8686;
                    } else {
                        return 2679;
                    }
                }
            }
        }
    } else {
        return -4983;
    }
}

static __always_inline int predict_tree_24(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3232247300U) {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return 2275;
                    } else {
                        return -5137;
                    }
                } else {
                    if (src_ip_int < 481714370U) {
                        return -6808;
                    } else {
                        return 3100;
                    }
                }
            } else {
                if (src_ip_int < 3232299800U) {
                    return -11535;
                } else {
                    if (dst_port < 135U) {
                        return -7868;
                    } else {
                        return -6002;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 1706U) {
                        return -367;
                    } else {
                        return 4267;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -6433;
                    } else {
                        return -8426;
                    }
                }
            } else {
                if (dst_port < 4612U) {
                    if (src_ip_int < 3717290200U) {
                        return 4591;
                    } else {
                        return -6348;
                    }
                } else {
                    if (src_ip_int < 2428486700U) {
                        return -9784;
                    } else {
                        return 1828;
                    }
                }
            }
        }
    } else {
        return -4935;
    }
}

static __always_inline int predict_tree_25(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 203480600U) {
                if (src_ip_int < 168072690U) {
                    if (src_ip_int < 167772160U) {
                        return -1617;
                    } else {
                        return 6075;
                    }
                } else {
                    if (src_ip_int < 184066830U) {
                        return -6661;
                    } else {
                        return -125;
                    }
                }
            } else {
                if (dst_port < 5623U) {
                    if (dst_port < 1076U) {
                        return 1155;
                    } else {
                        return 3060;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -2971;
                    } else {
                        return 4162;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                if (dst_port < 135U) {
                    return -6458;
                } else {
                    if (dst_port < 334U) {
                        return -4893;
                    } else {
                        return -5336;
                    }
                }
            } else {
                return -6554;
            }
        }
    } else {
        return -4890;
    }
}

static __always_inline int predict_tree_26(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 2667586000U) {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 135U) {
                        return -6740;
                    } else {
                        return -5584;
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -5922;
                    } else {
                        return 2157;
                    }
                }
            } else {
                if (dst_port < 3306U) {
                    if (dst_port < 135U) {
                        return -9528;
                    } else {
                        return -5774;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return 4943;
                    } else {
                        return -4413;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 1706U) {
                        return -351;
                    } else {
                        return 4166;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -6319;
                    } else {
                        return -8227;
                    }
                }
            } else {
                if (dst_port < 4612U) {
                    if (src_ip_int < 3717290200U) {
                        return 4484;
                    } else {
                        return -6077;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -1860;
                    } else {
                        return 4860;
                    }
                }
            }
        }
    } else {
        return -4847;
    }
}

static __always_inline int predict_tree_27(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 203480600U) {
                if (dst_port < 4612U) {
                    if (dst_port < 23U) {
                        return 6233;
                    } else {
                        return -3653;
                    }
                } else {
                    if (src_ip_int < 58154816U) {
                        return 5082;
                    } else {
                        return -7808;
                    }
                }
            } else {
                if (dst_port < 5623U) {
                    if (dst_port < 1076U) {
                        return 1064;
                    } else {
                        return 2949;
                    }
                } else {
                    if (dst_port < 8080U) {
                        return -7643;
                    } else {
                        return 626;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                if (dst_port < 135U) {
                    return -6133;
                } else {
                    if (dst_port < 334U) {
                        return -4801;
                    } else {
                        return -5204;
                    }
                }
            } else {
                return -6387;
            }
        }
    } else {
        return -4807;
    }
}

static __always_inline int predict_tree_28(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3232247300U) {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return 2151;
                    } else {
                        return -5099;
                    }
                } else {
                    if (src_ip_int < 481714370U) {
                        return -6601;
                    } else {
                        return 2883;
                    }
                }
            } else {
                if (src_ip_int < 3232299800U) {
                    return -10241;
                } else {
                    if (src_ip_int < 3717290200U) {
                        return -6491;
                    } else {
                        return -5128;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 1706U) {
                        return -229;
                    } else {
                        return 4075;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -6206;
                    } else {
                        return -7953;
                    }
                }
            } else {
                if (dst_port < 4612U) {
                    if (src_ip_int < 3717290200U) {
                        return 4351;
                    } else {
                        return -5863;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -1918;
                    } else {
                        return 4745;
                    }
                }
            }
        }
    } else {
        return -4769;
    }
}

static __always_inline int predict_tree_29(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -7763;
            } else {
                if (dst_port < 5623U) {
                    if (dst_port < 1076U) {
                        return -5045;
                    } else {
                        return -5824;
                    }
                } else {
                    return -5107;
                }
            }
        } else {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return 805;
                    } else {
                        return 3745;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5380;
                    } else {
                        return 688;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 3306U) {
                        return 3664;
                    } else {
                        return 4824;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -3995;
                    } else {
                        return 1808;
                    }
                }
            }
        }
    } else {
        return -4733;
    }
}

static __always_inline int predict_tree_30(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 203480600U) {
                if (src_ip_int < 168072690U) {
                    if (src_ip_int < 167772160U) {
                        return -1562;
                    } else {
                        return 5860;
                    }
                } else {
                    if (src_ip_int < 184066830U) {
                        return -6393;
                    } else {
                        return -585;
                    }
                }
            } else {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 2936U) {
                        return 4478;
                    } else {
                        return -8375;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return -3514;
                    } else {
                        return 1589;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                if (dst_port < 135U) {
                    return -5962;
                } else {
                    if (dst_port < 334U) {
                        return -4683;
                    } else {
                        return -5086;
                    }
                }
            } else {
                return -6305;
            }
        }
    } else {
        return -4699;
    }
}

static __always_inline int predict_tree_31(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 2667586000U) {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 135U) {
                        return -6470;
                    } else {
                        return -5352;
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -5768;
                    } else {
                        return 1906;
                    }
                }
            } else {
                if (dst_port < 3306U) {
                    if (dst_port < 135U) {
                        return -9008;
                    } else {
                        return -5615;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return 4747;
                    } else {
                        return -4283;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 1706U) {
                        return -331;
                    } else {
                        return 3923;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -6053;
                    } else {
                        return -7721;
                    }
                }
            } else {
                if (dst_port < 4612U) {
                    if (src_ip_int < 3717290200U) {
                        return 4219;
                    } else {
                        return -5691;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -1963;
                    } else {
                        return 4585;
                    }
                }
            }
        }
    } else {
        return -4667;
    }
}

static __always_inline int predict_tree_32(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return -548;
                    } else {
                        return 2128;
                    }
                } else {
                    if (dst_port < 685U) {
                        return -5147;
                    } else {
                        return -947;
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    if (dst_port < 5623U) {
                        return -5641;
                    } else {
                        return -4992;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return 4040;
                    } else {
                        return 551;
                    }
                }
            }
        } else {
            if (dst_port < 5623U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        return 5406;
                    } else {
                        return -6550;
                    }
                } else {
                    if (dst_port < 135U) {
                        return 4210;
                    } else {
                        return 2162;
                    }
                }
            } else {
                if (dst_port < 8080U) {
                    return -7945;
                } else {
                    if (S_packet < 34U) {
                        return -1142;
                    } else {
                        return 2429;
                    }
                }
            }
        }
    } else {
        return -4637;
    }
}

static __always_inline int predict_tree_33(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                if (src_ip_int < 3701697800U) {
                    return -7546;
                } else {
                    return -4570;
                }
            } else {
                if (src_ip_int < 3717290200U) {
                    if (dst_port < 5623U) {
                        return -5538;
                    } else {
                        return -4989;
                    }
                } else {
                    return -4561;
                }
            }
        } else {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (src_ip_int < 184066830U) {
                        return -1845;
                    } else {
                        return 2824;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -5135;
                    } else {
                        return 831;
                    }
                }
            } else {
                if (src_ip_int < 2667586000U) {
                    if (dst_port < 5623U) {
                        return 3594;
                    } else {
                        return -1773;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -8671;
                    } else {
                        return 2234;
                    }
                }
            }
        }
    } else {
        return -4608;
    }
}

static __always_inline int predict_tree_34(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 23U) {
                        return 4057;
                    } else {
                        return 282;
                    }
                } else {
                    if (dst_port < 685U) {
                        return -5062;
                    } else {
                        return -447;
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    if (dst_port < 5623U) {
                        return -5479;
                    } else {
                        return -4900;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return 3961;
                    } else {
                        return 549;
                    }
                }
            }
        } else {
            if (dst_port < 5623U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        return 5329;
                    } else {
                        return -6406;
                    }
                } else {
                    if (dst_port < 135U) {
                        return 4114;
                    } else {
                        return 2077;
                    }
                }
            } else {
                if (dst_port < 8080U) {
                    return -7622;
                } else {
                    if (S_packet < 34U) {
                        return -1102;
                    } else {
                        return 2108;
                    }
                }
            }
        }
    } else {
        return -4581;
    }
}

static __always_inline int predict_tree_35(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9032) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3232247300U) {
                if (log_dst_port < 6981) {
                    if (src_ip_int < 522968100U) {
                        return 2814;
                    } else {
                        return -3763;
                    }
                } else {
                    if (src_ip_int < 481714370U) {
                        return -6437;
                    } else {
                        return 2552;
                    }
                }
            } else {
                if (src_ip_int < 3232299800U) {
                    return -9721;
                } else {
                    if (src_ip_int < 3717290200U) {
                        return -6264;
                    } else {
                        return -4963;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (log_dst_port < 7442) {
                        return -491;
                    } else {
                        return 3753;
                    }
                } else {
                    if (log_dst_port < 6981) {
                        return -5859;
                    } else {
                        return -7604;
                    }
                }
            } else {
                if (log_dst_port < 8436) {
                    if (src_ip_int < 3717290200U) {
                        return 4025;
                    } else {
                        return -5693;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -1920;
                    } else {
                        return 4477;
                    }
                }
            }
        }
    } else {
        return -4554;
    }
}

static __always_inline int predict_tree_36(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                if (src_ip_int < 3701697800U) {
                    return -7231;
                } else {
                    return -4467;
                }
            } else {
                if (src_ip_int < 3232235500U) {
                    if (dst_port < 5623U) {
                        return -5451;
                    } else {
                        return -4923;
                    }
                } else {
                    return -4736;
                }
            }
        } else {
            if (src_ip_int < 203480600U) {
                if (src_ip_int < 168072690U) {
                    if (src_ip_int < 167772160U) {
                        return -1510;
                    } else {
                        return 5612;
                    }
                } else {
                    if (src_ip_int < 184066830U) {
                        return -6262;
                    } else {
                        return -674;
                    }
                }
            } else {
                if (src_ip_int < 2677258500U) {
                    if (src_ip_int < 2361346800U) {
                        return 1419;
                    } else {
                        return 4244;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4146;
                    } else {
                        return 1840;
                    }
                }
            }
        }
    } else {
        return -4530;
    }
}

static __always_inline int predict_tree_37(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (S_packet < 34U) {
        if (protocol_int < 6U) {
            if (S_packet < 29U) {
                return -6310;
            } else {
                if (src_port < 12878U) {
                    if (S_packet < 32U) {
                        return -5034;
                    } else {
                        return -4529;
                    }
                } else {
                    if (S_packet < 33U) {
                        return -5144;
                    } else {
                        return -4726;
                    }
                }
            }
        } else {
            if (src_ip_int < 203480600U) {
                if (src_ip_int < 168072690U) {
                    if (src_ip_int < 167772160U) {
                        return -1624;
                    } else {
                        return 5476;
                    }
                } else {
                    if (src_ip_int < 184066830U) {
                        return -6115;
                    } else {
                        return -1239;
                    }
                }
            } else {
                if (src_ip_int < 2677258500U) {
                    if (src_ip_int < 2361346800U) {
                        return 1271;
                    } else {
                        return 4075;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4071;
                    } else {
                        return 1713;
                    }
                }
            }
        }
    } else {
        if (S_packet < 35U) {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1682305900U) {
                    if (src_port < 54917U) {
                        return -4228;
                    } else {
                        return 2708;
                    }
                } else {
                    if (src_port < 42796U) {
                        return -4512;
                    } else {
                        return -8632;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (src_port < 40267U) {
                        return -4482;
                    } else {
                        return -6180;
                    }
                } else {
                    if (src_ip_int < 3588857900U) {
                        return 4354;
                    } else {
                        return -5340;
                    }
                }
            }
        } else {
            if (S_packet < 35U) {
                if (src_port < 64521U) {
                    return -4478;
                } else {
                    return 4000;
                }
            } else {
                return -4506;
            }
        }
    }
}

static __always_inline int predict_tree_38(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (dst_port < 5623U) {
                        return 1551;
                    } else {
                        return -2449;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -6965;
                    } else {
                        return -9171;
                    }
                }
            } else {
                if (dst_port < 123U) {
                    return -8769;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4915;
                    } else {
                        return 3401;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                return -4796;
            } else {
                return -6127;
            }
        }
    } else {
        return -4487;
    }
}

static __always_inline int predict_tree_39(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -6723;
            } else {
                if (src_ip_int < 3232235500U) {
                    if (dst_port < 5623U) {
                        return -5328;
                    } else {
                        return -4810;
                    }
                } else {
                    return -4631;
                }
            }
        } else {
            if (S_packet < 30U) {
                if (dst_port < 135U) {
                    if (src_ip_int < 184066830U) {
                        return -2022;
                    } else {
                        return 2590;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5238;
                    } else {
                        return 172;
                    }
                }
            } else {
                if (dst_port < 5623U) {
                    if (src_ip_int < 2677258500U) {
                        return 3062;
                    } else {
                        return -121;
                    }
                } else {
                    if (dst_port < 8080U) {
                        return -7654;
                    } else {
                        return 211;
                    }
                }
            }
        }
    } else {
        return -4466;
    }
}

static __always_inline int predict_tree_40(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9032) {
        if (protocol_int < 6U) {
            if (log_dst_port < 4912) {
                return -6532;
            } else {
                if (src_ip_int < 3232235500U) {
                    if (log_dst_port < 8634) {
                        return -5259;
                    } else {
                        return -4775;
                    }
                } else {
                    return -4598;
                }
            }
        } else {
            if (log_dst_port < 6981) {
                if (log_dst_port < 4912) {
                    if (log_dst_port < 4394) {
                        return 303;
                    } else {
                        return 3342;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -5047;
                    } else {
                        return 897;
                    }
                }
            } else {
                if (src_ip_int < 2667586000U) {
                    if (log_dst_port < 8634) {
                        return 3260;
                    } else {
                        return -1710;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -8243;
                    } else {
                        return 2155;
                    }
                }
            }
        }
    } else {
        return -4445;
    }
}

static __always_inline int predict_tree_41(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9032) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3232247300U) {
                if (src_ip_int < 184066830U) {
                    if (log_dst_port < 4912) {
                        return -6193;
                    } else {
                        return -5270;
                    }
                } else {
                    if (src_ip_int < 610955800U) {
                        return 3587;
                    } else {
                        return 260;
                    }
                }
            } else {
                if (src_ip_int < 3232299800U) {
                    return -8732;
                } else {
                    if (src_ip_int < 3717290200U) {
                        return -5910;
                    } else {
                        return -4810;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (log_dst_port < 7442) {
                        return -397;
                    } else {
                        return 3581;
                    }
                } else {
                    if (log_dst_port < 6981) {
                        return -5836;
                    } else {
                        return -7699;
                    }
                }
            } else {
                if (log_dst_port < 8436) {
                    if (src_ip_int < 3717290200U) {
                        return 3793;
                    } else {
                        return -5600;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -2135;
                    } else {
                        return 4209;
                    }
                }
            }
        }
    } else {
        return -4426;
    }
}

static __always_inline int predict_tree_42(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return -942;
                    } else {
                        return 1856;
                    }
                } else {
                    if (dst_port < 685U) {
                        return -4907;
                    } else {
                        return -369;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (protocol_int < 6U) {
                        return -5129;
                    } else {
                        return 3727;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -3640;
                    } else {
                        return 1382;
                    }
                }
            }
        } else {
            if (dst_port < 5623U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        return 5015;
                    } else {
                        return -6183;
                    }
                } else {
                    if (dst_port < 135U) {
                        return 3847;
                    } else {
                        return 1723;
                    }
                }
            } else {
                if (dst_port < 8080U) {
                    return -7134;
                } else {
                    if (src_port < 58183U) {
                        return -835;
                    } else {
                        return -1478;
                    }
                }
            }
        }
    } else {
        return -4407;
    }
}

static __always_inline int predict_tree_43(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -6369;
            } else {
                if (src_ip_int < 3232235500U) {
                    return -5071;
                } else {
                    return -4529;
                }
            }
        } else {
            if (src_ip_int < 203480600U) {
                if (src_ip_int < 168072690U) {
                    if (src_ip_int < 167772160U) {
                        return -1563;
                    } else {
                        return 5251;
                    }
                } else {
                    if (src_ip_int < 184066830U) {
                        return -6013;
                    } else {
                        return -735;
                    }
                }
            } else {
                if (src_ip_int < 522968100U) {
                    if (dst_port < 2936U) {
                        return 4314;
                    } else {
                        return -8939;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -1256;
                    } else {
                        return 1615;
                    }
                }
            }
        }
    } else {
        return -4390;
    }
}

static __always_inline int predict_tree_44(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3232247300U) {
                if (dst_port < 1076U) {
                    if (src_ip_int < 522968100U) {
                        return 2594;
                    } else {
                        return -3826;
                    }
                } else {
                    if (src_ip_int < 481714370U) {
                        return -6363;
                    } else {
                        return 2304;
                    }
                }
            } else {
                if (src_ip_int < 3232299800U) {
                    return -8361;
                } else {
                    if (src_ip_int < 3717290200U) {
                        return -5812;
                    } else {
                        return -4781;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 1706U) {
                        return -516;
                    } else {
                        return 3404;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -5709;
                    } else {
                        return -7538;
                    }
                }
            } else {
                if (dst_port < 4612U) {
                    if (src_ip_int < 3093261000U) {
                        return 4019;
                    } else {
                        return 2061;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -2085;
                    } else {
                        return 4143;
                    }
                }
            }
        }
    } else {
        return -4373;
    }
}

static __always_inline int predict_tree_45(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (dst_port < 685U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return -1035;
                    } else {
                        return 1831;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4758;
                    } else {
                        return -5016;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (protocol_int < 6U) {
                        return -5001;
                    } else {
                        return 3559;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -3508;
                    } else {
                        return 1238;
                    }
                }
            }
        } else {
            if (dst_port < 5623U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        return 4888;
                    } else {
                        return -5955;
                    }
                } else {
                    if (dst_port < 135U) {
                        return 3740;
                    } else {
                        return 1624;
                    }
                }
            } else {
                if (dst_port < 8080U) {
                    return -6981;
                } else {
                    if (S_packet < 34U) {
                        return -1428;
                    } else {
                        return 1548;
                    }
                }
            }
        }
    } else {
        return -4357;
    }
}

static __always_inline int predict_tree_46(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9032) {
        if (protocol_int < 6U) {
            if (log_dst_port < 4912) {
                return -6193;
            } else {
                if (src_ip_int < 3232235500U) {
                    return -5024;
                } else {
                    return -4467;
                }
            }
        } else {
            if (src_ip_int < 203480600U) {
                if (log_dst_port < 8436) {
                    if (log_dst_port < 3178) {
                        return 5379;
                    } else {
                        return -3617;
                    }
                } else {
                    if (src_ip_int < 58154816U) {
                        return 4728;
                    } else {
                        return -8028;
                    }
                }
            } else {
                if (src_ip_int < 522968100U) {
                    if (log_dst_port < 4820) {
                        return 5011;
                    } else {
                        return -1362;
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -1224;
                    } else {
                        return 1514;
                    }
                }
            }
        }
    } else {
        return -4342;
    }
}

static __always_inline int predict_tree_47(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (dst_port < 5623U) {
                        return 1303;
                    } else {
                        return -2368;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -6774;
                    } else {
                        return -8875;
                    }
                }
            } else {
                if (dst_port < 123U) {
                    return -7910;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4734;
                    } else {
                        return 3240;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                return -4730;
            } else {
                return -6048;
            }
        }
    } else {
        return -4327;
    }
}

static __always_inline int predict_tree_48(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -6120;
            } else {
                if (src_ip_int < 3232235500U) {
                    return -4984;
                } else {
                    return -4426;
                }
            }
        } else {
            if (src_ip_int < 203480600U) {
                if (src_ip_int < 168072690U) {
                    if (src_ip_int < 167772160U) {
                        return -1577;
                    } else {
                        return 5074;
                    }
                } else {
                    if (src_ip_int < 184066830U) {
                        return -5911;
                    } else {
                        return -1025;
                    }
                }
            } else {
                if (src_ip_int < 2677258500U) {
                    if (src_ip_int < 2361346800U) {
                        return 1010;
                    } else {
                        return 3905;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -3735;
                    } else {
                        return 1332;
                    }
                }
            }
        }
    } else {
        return -4313;
    }
}

static __always_inline int predict_tree_49(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -5978;
            } else {
                if (src_ip_int < 3232235500U) {
                    return -4938;
                } else {
                    return -4400;
                }
            }
        } else {
            if (src_ip_int < 203480600U) {
                if (dst_port < 4612U) {
                    if (dst_port < 23U) {
                        return 5208;
                    } else {
                        return -3510;
                    }
                } else {
                    if (src_ip_int < 58154816U) {
                        return 4649;
                    } else {
                        return -7495;
                    }
                }
            } else {
                if (src_ip_int < 522968100U) {
                    if (dst_port < 123U) {
                        return 4936;
                    } else {
                        return -1402;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -1216;
                    } else {
                        return 1404;
                    }
                }
            }
        }
    } else {
        return -4300;
    }
}

static __always_inline int predict_tree_50(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9032) {
        if (protocol_int < 6U) {
            if (log_dst_port < 4912) {
                return -5861;
            } else {
                if (src_ip_int < 3232235500U) {
                    return -4894;
                } else {
                    return -4384;
                }
            }
        } else {
            if (src_ip_int < 203480600U) {
                if (log_dst_port < 8436) {
                    if (log_dst_port < 3178) {
                        return 5140;
                    } else {
                        return -3435;
                    }
                } else {
                    if (src_ip_int < 58154816U) {
                        return 4585;
                    } else {
                        return -7484;
                    }
                }
            } else {
                if (src_ip_int < 522968100U) {
                    if (log_dst_port < 7985) {
                        return 4046;
                    } else {
                        return -8422;
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -1175;
                    } else {
                        return 1347;
                    }
                }
            }
        }
    } else {
        return -4287;
    }
}

static __always_inline int predict_tree_51(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (dst_port < 5623U) {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return -29;
                    } else {
                        return 3099;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -4912;
                    } else {
                        return 799;
                    }
                }
            } else {
                if (src_ip_int < 2667586000U) {
                    if (src_ip_int < 1527483600U) {
                        return 423;
                    } else {
                        return 3773;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -8164;
                    } else {
                        return 1356;
                    }
                }
            }
        } else {
            if (src_ip_int < 1682305900U) {
                if (dst_port < 8080U) {
                    return -6703;
                } else {
                    if (src_ip_int < 1136056700U) {
                        return -7766;
                    } else {
                        return 4917;
                    }
                }
            } else {
                if (src_ip_int < 3232235500U) {
                    if (src_ip_int < 1689080600U) {
                        return -10029;
                    } else {
                        return -7650;
                    }
                } else {
                    if (dst_port < 8080U) {
                        return -6795;
                    } else {
                        return 4276;
                    }
                }
            }
        }
    } else {
        return -4275;
    }
}

static __always_inline int predict_tree_52(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (dst_port < 5623U) {
                        return 1171;
                    } else {
                        return -2231;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -6602;
                    } else {
                        return -8574;
                    }
                }
            } else {
                if (dst_port < 123U) {
                    return -7417;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4622;
                    } else {
                        return 3091;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                return -4709;
            } else {
                return -5976;
            }
        }
    } else {
        return -4264;
    }
}

static __always_inline int predict_tree_53(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (dst_port < 5623U) {
                        return 1132;
                    } else {
                        return -2190;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -6477;
                    } else {
                        return -8301;
                    }
                }
            } else {
                if (dst_port < 123U) {
                    return -7206;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4570;
                    } else {
                        return 3003;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                return -4676;
            } else {
                return -5913;
            }
        }
    } else {
        return -4252;
    }
}

static __always_inline int predict_tree_54(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (dst_port < 685U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return -1347;
                    } else {
                        return 1604;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4687;
                    } else {
                        return -4995;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (protocol_int < 6U) {
                        return -4811;
                    } else {
                        return 3389;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -3795;
                    } else {
                        return 1180;
                    }
                }
            }
        } else {
            if (dst_port < 5623U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        return 4572;
                    } else {
                        return -5801;
                    }
                } else {
                    if (dst_port < 135U) {
                        return 3642;
                    } else {
                        return 1284;
                    }
                }
            } else {
                if (dst_port < 8080U) {
                    return -6429;
                } else {
                    if (S_packet < 34U) {
                        return -1667;
                    } else {
                        return 1241;
                    }
                }
            }
        }
    } else {
        return -4242;
    }
}

static __always_inline int predict_tree_55(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -5846;
            } else {
                return -4776;
            }
        } else {
            if (src_ip_int < 203480600U) {
                if (src_ip_int < 168072690U) {
                    if (src_ip_int < 167772160U) {
                        return -1548;
                    } else {
                        return 4953;
                    }
                } else {
                    if (src_ip_int < 184066830U) {
                        return -5764;
                    } else {
                        return -741;
                    }
                }
            } else {
                if (src_ip_int < 522968100U) {
                    if (dst_port < 123U) {
                        return 4817;
                    } else {
                        return -1449;
                    }
                } else {
                    if (dst_port < 80U) {
                        return -3713;
                    } else {
                        return 884;
                    }
                }
            }
        }
    } else {
        return -4232;
    }
}

static __always_inline int predict_tree_56(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (dst_port < 5623U) {
                        return 1051;
                    } else {
                        return -2065;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -6416;
                    } else {
                        return -8083;
                    }
                }
            } else {
                if (dst_port < 123U) {
                    return -6836;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4517;
                    } else {
                        return 2909;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                return -4656;
            } else {
                return -5789;
            }
        }
    } else {
        return -4222;
    }
}

static __always_inline int predict_tree_57(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (dst_port < 685U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return -1427;
                    } else {
                        return 1529;
                    }
                } else {
                    if (dst_port < 445U) {
                        return -4666;
                    } else {
                        return -4963;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (protocol_int < 6U) {
                        return -4744;
                    } else {
                        return 3318;
                    }
                } else {
                    if (dst_port < 5432U) {
                        return -2585;
                    } else {
                        return 1719;
                    }
                }
            }
        } else {
            if (dst_port < 5623U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return 914;
                    } else {
                        return 4563;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5890;
                    } else {
                        return 1845;
                    }
                }
            } else {
                if (dst_port < 8080U) {
                    return -6242;
                } else {
                    if (S_packet < 34U) {
                        return -1678;
                    } else {
                        return 1242;
                    }
                }
            }
        }
    } else {
        return -4213;
    }
}

static __always_inline int predict_tree_58(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -5787;
            } else {
                return -4728;
            }
        } else {
            if (src_ip_int < 203480600U) {
                if (dst_port < 4612U) {
                    if (dst_port < 23U) {
                        return 4923;
                    } else {
                        return -3469;
                    }
                } else {
                    if (src_ip_int < 58154816U) {
                        return 4492;
                    } else {
                        return -6935;
                    }
                }
            } else {
                if (src_ip_int < 522968100U) {
                    if (dst_port < 123U) {
                        return 4757;
                    } else {
                        return -1438;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -1235;
                    } else {
                        return 1179;
                    }
                }
            }
        }
    } else {
        return -4204;
    }
}

static __always_inline int predict_tree_59(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3232247300U) {
                if (dst_port < 685U) {
                    if (src_ip_int < 522968100U) {
                        return 2246;
                    } else {
                        return -3772;
                    }
                } else {
                    if (src_ip_int < 481714370U) {
                        return -6127;
                    } else {
                        return 1896;
                    }
                }
            } else {
                if (src_ip_int < 3259709000U) {
                    if (dst_port < 123U) {
                        return -7115;
                    } else {
                        return -5601;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -4843;
                    } else {
                        return -5634;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 1706U) {
                        return -884;
                    } else {
                        return 3122;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -5636;
                    } else {
                        return -7770;
                    }
                }
            } else {
                if (dst_port < 4612U) {
                    if (src_ip_int < 3093261000U) {
                        return 3735;
                    } else {
                        return 1551;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -2532;
                    } else {
                        return 3834;
                    }
                }
            }
        }
    } else {
        return -4196;
    }
}

static __always_inline int predict_tree_60(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (S_packet < 34U) {
        if (protocol_int < 6U) {
            if (S_packet < 29U) {
                return -5374;
            } else {
                return -4517;
            }
        } else {
            if (src_ip_int < 203480600U) {
                if (src_ip_int < 168072690U) {
                    if (src_ip_int < 167772160U) {
                        return -1691;
                    } else {
                        return 4769;
                    }
                } else {
                    if (src_ip_int < 184066830U) {
                        return -5649;
                    } else {
                        return -823;
                    }
                }
            } else {
                if (src_ip_int < 2677258500U) {
                    if (src_ip_int < 2361346800U) {
                        return 615;
                    } else {
                        return 3639;
                    }
                } else {
                    if (src_ip_int < 2981840000U) {
                        return -4879;
                    } else {
                        return 537;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 3232235500U) {
            if (S_packet < 34U) {
                if (src_ip_int < 1682305900U) {
                    if (src_ip_int < 1681915900U) {
                        return -4112;
                    } else {
                        return 2095;
                    }
                } else {
                    if (src_port < 49368U) {
                        return -4158;
                    } else {
                        return -7836;
                    }
                }
            } else {
                return -4189;
            }
        } else {
            if (S_packet < 35U) {
                if (protocol_int < 17U) {
                    if (src_port < 47341U) {
                        return -4131;
                    } else {
                        return -5595;
                    }
                } else {
                    if (src_ip_int < 3588857900U) {
                        return 4228;
                    } else {
                        return -4997;
                    }
                }
            } else {
                return -4183;
            }
        }
    }
}

static __always_inline int predict_tree_61(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (dst_port < 5623U) {
                        return 962;
                    } else {
                        return -2043;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -6241;
                    } else {
                        return -7949;
                    }
                }
            } else {
                if (dst_port < 123U) {
                    return -6484;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4439;
                    } else {
                        return 2809;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                return -4637;
            } else {
                return -5713;
            }
        }
    } else {
        return -4181;
    }
}

static __always_inline int predict_tree_62(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9032) {
        if (protocol_int < 6U) {
            if (log_dst_port < 4912) {
                return -5558;
            } else {
                return -4683;
            }
        } else {
            if (src_ip_int < 203480600U) {
                if (log_dst_port < 8436) {
                    if (log_dst_port < 3178) {
                        return 4823;
                    } else {
                        return -3408;
                    }
                } else {
                    if (src_ip_int < 58154816U) {
                        return 4437;
                    } else {
                        return -6726;
                    }
                }
            } else {
                if (src_ip_int < 522968100U) {
                    if (log_dst_port < 4820) {
                        return 4692;
                    } else {
                        return -1496;
                    }
                } else {
                    if (log_dst_port < 4394) {
                        return -3404;
                    } else {
                        return 723;
                    }
                }
            }
        }
    } else {
        return -4173;
    }
}

static __always_inline int predict_tree_63(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (dst_port < 5623U) {
                        return 908;
                    } else {
                        return -2048;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -6153;
                    } else {
                        return -7734;
                    }
                }
            } else {
                if (dst_port < 123U) {
                    return -6267;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4393;
                    } else {
                        return 2691;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                return -4620;
            } else {
                return -5695;
            }
        }
    } else {
        return -4166;
    }
}

static __always_inline int predict_tree_64(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9032) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3232247300U) {
                if (log_dst_port < 6530) {
                    if (src_ip_int < 522968100U) {
                        return 2073;
                    } else {
                        return -3753;
                    }
                } else {
                    if (src_ip_int < 481714370U) {
                        return -6008;
                    } else {
                        return 1833;
                    }
                }
            } else {
                if (src_ip_int < 3259709000U) {
                    return -6487;
                } else {
                    if (log_dst_port < 6981) {
                        return -4730;
                    } else {
                        return -5497;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (log_dst_port < 7442) {
                        return -874;
                    } else {
                        return 3059;
                    }
                } else {
                    if (log_dst_port < 6981) {
                        return -5578;
                    } else {
                        return -7651;
                    }
                }
            } else {
                if (log_dst_port < 8436) {
                    if (src_ip_int < 3093261000U) {
                        return 3631;
                    } else {
                        return 1388;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -2548;
                    } else {
                        return 3757;
                    }
                }
            }
        }
    } else {
        return -4159;
    }
}

static __always_inline int predict_tree_65(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (src_ip_int < 184066830U) {
            if (src_ip_int < 168072690U) {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 4612U) {
                        return -5072;
                    } else {
                        return 3743;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 5236;
                    } else {
                        return 3179;
                    }
                }
            } else {
                if (dst_port < 135U) {
                    return -5712;
                } else {
                    if (dst_port < 1191U) {
                        return -5084;
                    } else {
                        return -6657;
                    }
                }
            }
        } else {
            if (src_ip_int < 522968100U) {
                if (dst_port < 123U) {
                    if (src_ip_int < 203480600U) {
                        return 3061;
                    } else {
                        return 4621;
                    }
                } else {
                    if (src_ip_int < 481714370U) {
                        return -7257;
                    } else {
                        return 2986;
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (src_ip_int < 2541652700U) {
                        return -7559;
                    } else {
                        return 1799;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return -2557;
                    } else {
                        return 866;
                    }
                }
            }
        }
    } else {
        return -4153;
    }
}

static __always_inline int predict_tree_66(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9032) {
        if (protocol_int < 6U) {
            if (log_dst_port < 4912) {
                return -5439;
            } else {
                return -4672;
            }
        } else {
            if (src_ip_int < 203480600U) {
                if (log_dst_port < 8436) {
                    if (log_dst_port < 3178) {
                        return 4739;
                    } else {
                        return -3273;
                    }
                } else {
                    if (src_ip_int < 58154816U) {
                        return 4329;
                    } else {
                        return -6738;
                    }
                }
            } else {
                if (src_ip_int < 522968100U) {
                    if (log_dst_port < 4820) {
                        return 4606;
                    } else {
                        return -1511;
                    }
                } else {
                    if (log_dst_port < 4394) {
                        return -3284;
                    } else {
                        return 662;
                    }
                }
            }
        }
    } else {
        return -4147;
    }
}

static __always_inline int predict_tree_67(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (src_ip_int < 2886787300U) {
            if (src_ip_int < 2361346800U) {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return 757;
                    } else {
                        return -4817;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 2052;
                    } else {
                        return -1515;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 3389U) {
                        return 2033;
                    } else {
                        return -8546;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 4173;
                    } else {
                        return -6337;
                    }
                }
            }
        } else {
            if (src_ip_int < 2981840000U) {
                if (dst_port < 5623U) {
                    if (protocol_int < 17U) {
                        return -6002;
                    } else {
                        return -11010;
                    }
                } else {
                    return -7135;
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 3306U) {
                        return -5732;
                    } else {
                        return -1170;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return 3202;
                    } else {
                        return -5989;
                    }
                }
            }
        }
    } else {
        return -4140;
    }
}

static __always_inline int predict_tree_68(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -5358;
            } else {
                return -4646;
            }
        } else {
            if (S_packet < 30U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return -305;
                    } else {
                        return 2811;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4968;
                    } else {
                        return -320;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 3306U) {
                        return 1800;
                    } else {
                        return 4231;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -3870;
                    } else {
                        return 695;
                    }
                }
            }
        }
    } else {
        return -4135;
    }
}

static __always_inline int predict_tree_69(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (dst_port < 685U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return -1657;
                    } else {
                        return 1343;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4553;
                    } else {
                        return -4860;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (protocol_int < 6U) {
                        return -4599;
                    } else {
                        return 3060;
                    }
                } else {
                    if (dst_port < 5432U) {
                        return -2493;
                    } else {
                        return 1570;
                    }
                }
            }
        } else {
            if (dst_port < 5623U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return 1002;
                    } else {
                        return 4434;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5734;
                    } else {
                        return 1514;
                    }
                }
            } else {
                if (dst_port < 8080U) {
                    return -6073;
                } else {
                    if (S_packet < 34U) {
                        return -1783;
                    } else {
                        return 932;
                    }
                }
            }
        }
    } else {
        return -4129;
    }
}

static __always_inline int predict_tree_70(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (src_ip_int < 2677258500U) {
            if (src_ip_int < 2361346800U) {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return 680;
                    } else {
                        return -4746;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 1944;
                    } else {
                        return -1585;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (src_ip_int < 2541652700U) {
                        return -7681;
                    } else {
                        return 2973;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 4404;
                    } else {
                        return -5941;
                    }
                }
            }
        } else {
            if (src_ip_int < 2981840000U) {
                if (dst_port < 3389U) {
                    if (src_ip_int < 2886729700U) {
                        return -7574;
                    } else {
                        return 3406;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return -9990;
                    } else {
                        return -6812;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 3306U) {
                        return -5743;
                    } else {
                        return -1074;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return 3143;
                    } else {
                        return -5890;
                    }
                }
            }
        }
    } else {
        return -4124;
    }
}

static __always_inline int predict_tree_71(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 4612U) {
                        return -5027;
                    } else {
                        return 3560;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 5078;
                    } else {
                        return 3005;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 135U) {
                        return -5626;
                    } else {
                        return -4989;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 2771;
                    } else {
                        return -8661;
                    }
                }
            }
        } else {
            if (src_ip_int < 522968100U) {
                if (dst_port < 123U) {
                    if (dst_port < 80U) {
                        return 4618;
                    } else {
                        return 4372;
                    }
                } else {
                    if (src_ip_int < 481714370U) {
                        return -7196;
                    } else {
                        return 2926;
                    }
                }
            } else {
                if (src_ip_int < 1057685100U) {
                    if (src_ip_int < 610955800U) {
                        return 1074;
                    } else {
                        return -6643;
                    }
                } else {
                    if (src_ip_int < 1157594900U) {
                        return 4321;
                    } else {
                        return 301;
                    }
                }
            }
        }
    } else {
        return -4119;
    }
}

static __always_inline int predict_tree_72(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (src_ip_int < 2886787300U) {
            if (src_ip_int < 2361346800U) {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return 587;
                    } else {
                        return -4697;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 1867;
                    } else {
                        return -1487;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 3389U) {
                        return 1961;
                    } else {
                        return -8038;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 4046;
                    } else {
                        return -6055;
                    }
                }
            }
        } else {
            if (src_ip_int < 2981840000U) {
                if (dst_port < 5623U) {
                    if (protocol_int < 17U) {
                        return -5946;
                    } else {
                        return -9836;
                    }
                } else {
                    return -6727;
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 3306U) {
                        return -5703;
                    } else {
                        return -1085;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return 3065;
                    } else {
                        return -5812;
                    }
                }
            }
        }
    } else {
        return -4114;
    }
}

static __always_inline int predict_tree_73(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9032) {
        if (protocol_int < 6U) {
            if (log_dst_port < 4912) {
                return -5298;
            } else {
                return -4602;
            }
        } else {
            if (src_ip_int < 2886787300U) {
                if (src_ip_int < 2361346800U) {
                    if (log_dst_port < 6981) {
                        return -1246;
                    } else {
                        return 1295;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 781;
                    } else {
                        return 3840;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (log_dst_port < 8634) {
                        return -8922;
                    } else {
                        return -6565;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -3500;
                    } else {
                        return 2755;
                    }
                }
            }
        }
    } else {
        return -4109;
    }
}

static __always_inline int predict_tree_74(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9032) {
        if (protocol_int < 6U) {
            return -4645;
        } else {
            if (src_ip_int < 203480600U) {
                if (src_ip_int < 168072690U) {
                    if (src_ip_int < 167772160U) {
                        return -1602;
                    } else {
                        return 4534;
                    }
                } else {
                    if (src_ip_int < 184066830U) {
                        return -5354;
                    } else {
                        return -886;
                    }
                }
            } else {
                if (src_ip_int < 522968100U) {
                    if (log_dst_port < 7985) {
                        return 3664;
                    } else {
                        return -7925;
                    }
                } else {
                    if (log_dst_port < 4394) {
                        return -3328;
                    } else {
                        return 554;
                    }
                }
            }
        }
    } else {
        return -4105;
    }
}

static __always_inline int predict_tree_75(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (dst_port < 5623U) {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return -343;
                    } else {
                        return 2632;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4903;
                    } else {
                        return -79;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 3306U) {
                        return 1849;
                    } else {
                        return 4105;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -3745;
                    } else {
                        return 1535;
                    }
                }
            }
        } else {
            if (dst_port < 8080U) {
                return -6437;
            } else {
                if (S_packet < 34U) {
                    if (src_port < 58676U) {
                        return -151;
                    } else {
                        return 5282;
                    }
                } else {
                    if (src_port < 58183U) {
                        return 962;
                    } else {
                        return -3088;
                    }
                }
            }
        }
    } else {
        return -4100;
    }
}

static __always_inline int predict_tree_76(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9032) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (log_dst_port < 8634) {
                        return 737;
                    } else {
                        return -1852;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5278;
                    } else {
                        return -8587;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (log_dst_port < 6981) {
                        return -4908;
                    } else {
                        return -6637;
                    }
                } else {
                    if (log_dst_port < 6100) {
                        return 4532;
                    } else {
                        return 3864;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4482;
            } else {
                if (log_dst_port < 8436) {
                    return -5311;
                } else {
                    if (log_dst_port < 8634) {
                        return -7489;
                    } else {
                        return -5627;
                    }
                }
            }
        }
    } else {
        return -4096;
    }
}

static __always_inline int predict_tree_77(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 4612U) {
                        return -5013;
                    } else {
                        return 3527;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 4900;
                    } else {
                        return 2851;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 135U) {
                        return -5474;
                    } else {
                        return -4866;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 2742;
                    } else {
                        return -8497;
                    }
                }
            }
        } else {
            if (src_ip_int < 522968100U) {
                if (dst_port < 123U) {
                    if (S_packet < 28U) {
                        return 4490;
                    } else {
                        return 2866;
                    }
                } else {
                    if (src_ip_int < 481714370U) {
                        return -7108;
                    } else {
                        return 2772;
                    }
                }
            } else {
                if (src_ip_int < 1057685100U) {
                    if (src_ip_int < 610955800U) {
                        return 917;
                    } else {
                        return -6640;
                    }
                } else {
                    if (src_ip_int < 1157594900U) {
                        return 4241;
                    } else {
                        return 224;
                    }
                }
            }
        }
    } else {
        return -4092;
    }
}

static __always_inline int predict_tree_78(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9032) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (log_dst_port < 8634) {
                        return 712;
                    } else {
                        return -1784;
                    }
                } else {
                    if (log_dst_port < 8144) {
                        return -5958;
                    } else {
                        return -7584;
                    }
                }
            } else {
                if (log_dst_port < 4820) {
                    return -5616;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4231;
                    } else {
                        return 2393;
                    }
                }
            }
        } else {
            if (log_dst_port < 8144) {
                return -4526;
            } else {
                return -5409;
            }
        }
    } else {
        return -4088;
    }
}

static __always_inline int predict_tree_79(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            return -4631;
        } else {
            if (src_ip_int < 184066830U) {
                if (src_ip_int < 168072690U) {
                    if (src_ip_int < 167772160U) {
                        return -1519;
                    } else {
                        return 4333;
                    }
                } else {
                    if (dst_port < 135U) {
                        return -5406;
                    } else {
                        return -4849;
                    }
                }
            } else {
                if (src_ip_int < 522968100U) {
                    if (dst_port < 123U) {
                        return 4425;
                    } else {
                        return -2036;
                    }
                } else {
                    if (dst_port < 80U) {
                        return -3193;
                    } else {
                        return 515;
                    }
                }
            }
        }
    } else {
        return -4085;
    }
}

static __always_inline int predict_tree_80(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            return -4609;
        } else {
            if (src_ip_int < 2677258500U) {
                if (src_ip_int < 2361346800U) {
                    if (dst_port < 1076U) {
                        return -1330;
                    } else {
                        return 1176;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 1190;
                    } else {
                        return 4166;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (dst_port < 3389U) {
                        return 1026;
                    } else {
                        return -8083;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -3310;
                    } else {
                        return 2676;
                    }
                }
            }
        }
    } else {
        return -4081;
    }
}

static __always_inline int predict_tree_81(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9032) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 242;
                    } else {
                        return 4090;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5128;
                    } else {
                        return -8229;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (log_dst_port < 6981) {
                        return -4826;
                    } else {
                        return -6551;
                    }
                } else {
                    if (log_dst_port < 6100) {
                        return 4471;
                    } else {
                        return 3795;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4431;
            } else {
                return -5642;
            }
        }
    } else {
        return -4078;
    }
}

static __always_inline int predict_tree_82(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            return -4589;
        } else {
            if (dst_port < 23U) {
                if (protocol_int < 17U) {
                    if (src_port < 43563U) {
                        return 2942;
                    } else {
                        return 3295;
                    }
                } else {
                    return 4290;
                }
            } else {
                if (dst_port < 53U) {
                    if (protocol_int < 17U) {
                        return -6614;
                    } else {
                        return -5214;
                    }
                } else {
                    if (dst_port < 135U) {
                        return 1750;
                    } else {
                        return 22;
                    }
                }
            }
        }
    } else {
        return -4074;
    }
}

static __always_inline int predict_tree_83(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (src_ip_int < 2677258500U) {
            if (src_ip_int < 2361346800U) {
                if (dst_port < 1076U) {
                    if (src_ip_int < 1682305900U) {
                        return -250;
                    } else {
                        return -6932;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 1718;
                    } else {
                        return -1434;
                    }
                }
            } else {
                if (dst_port < 5623U) {
                    if (dst_port < 5432U) {
                        return 2753;
                    } else {
                        return 4755;
                    }
                } else {
                    return -6844;
                }
            }
        } else {
            if (src_ip_int < 2981840000U) {
                if (dst_port < 3389U) {
                    if (src_ip_int < 2886729700U) {
                        return -7690;
                    } else {
                        return 3280;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return -8519;
                    } else {
                        return -6103;
                    }
                }
            } else {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 1099;
                    } else {
                        return 3997;
                    }
                } else {
                    if (src_ip_int < 3584129000U) {
                        return -6017;
                    } else {
                        return 1724;
                    }
                }
            }
        }
    } else {
        return -4071;
    }
}

static __always_inline int predict_tree_84(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9032) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (log_dst_port < 8634) {
                        return 634;
                    } else {
                        return -1743;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5036;
                    } else {
                        return -7766;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (log_dst_port < 6981) {
                        return -4806;
                    } else {
                        return -6509;
                    }
                } else {
                    if (log_dst_port < 6100) {
                        return 4448;
                    } else {
                        return 3763;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4424;
            } else {
                return -5557;
            }
        }
    } else {
        return -4068;
    }
}

static __always_inline int predict_tree_85(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 4612U) {
                        return -4965;
                    } else {
                        return 3428;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -11305;
                    } else {
                        return 4488;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 135U) {
                        return -5345;
                    } else {
                        return -4780;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 2573;
                    } else {
                        return -8454;
                    }
                }
            }
        } else {
            if (src_ip_int < 522968100U) {
                if (dst_port < 123U) {
                    if (dst_port < 80U) {
                        return 4493;
                    } else {
                        return 4243;
                    }
                } else {
                    if (src_ip_int < 481714370U) {
                        return -7153;
                    } else {
                        return 2722;
                    }
                }
            } else {
                if (src_ip_int < 1057685100U) {
                    if (src_ip_int < 610955800U) {
                        return 847;
                    } else {
                        return -6591;
                    }
                } else {
                    if (src_ip_int < 1157594900U) {
                        return 4200;
                    } else {
                        return 147;
                    }
                }
            }
        }
    } else {
        return -4065;
    }
}

static __always_inline int predict_tree_86(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 610955800U) {
                if (src_ip_int < 203480600U) {
                    if (dst_port < 4612U) {
                        return -2684;
                    } else {
                        return 3925;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return 2854;
                    } else {
                        return -8444;
                    }
                }
            } else {
                if (dst_port < 5432U) {
                    if (dst_port < 1076U) {
                        return -5288;
                    } else {
                        return -9612;
                    }
                } else {
                    if (src_ip_int < 1078787100U) {
                        return 4459;
                    } else {
                        return -10887;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (dst_port < 80U) {
                    if (protocol_int < 17U) {
                        return -9710;
                    } else {
                        return 4373;
                    }
                } else {
                    if (dst_port < 5432U) {
                        return 2307;
                    } else {
                        return 4586;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (dst_port < 3389U) {
                        return 760;
                    } else {
                        return -8208;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -3061;
                    } else {
                        return 2455;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    if (protocol_int < 6U) {
                        return -4037;
                    } else {
                        return -6212;
                    }
                } else {
                    return -4057;
                }
            } else {
                if (src_ip_int < 1157594900U) {
                    if (dst_port < 8368U) {
                        return 5709;
                    } else {
                        return -3674;
                    }
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -5003;
                    } else {
                        return 2560;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (protocol_int < 17U) {
                        return -10590;
                    } else {
                        return -7219;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -6239;
                    } else {
                        return -4059;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (protocol_int < 17U) {
                        return -4571;
                    } else {
                        return 3473;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -6072;
                    } else {
                        return -4052;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_87(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (dst_port < 23U) {
            if (src_ip_int < 1682305900U) {
                if (src_ip_int < 399692700U) {
                    return 4523;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -10786;
                    } else {
                        return 4876;
                    }
                }
            } else {
                if (src_ip_int < 3701697800U) {
                    return -10151;
                } else {
                    return -4992;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (src_ip_int < 821648900U) {
                    return -5021;
                } else {
                    if (src_ip_int < 3424561000U) {
                        return -6789;
                    } else {
                        return -4456;
                    }
                }
            } else {
                if (dst_port < 135U) {
                    if (src_ip_int < 184066830U) {
                        return -2466;
                    } else {
                        return 2323;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4773;
                    } else {
                        return 464;
                    }
                }
            }
        }
    } else {
        return -4060;
    }
}

static __always_inline int predict_tree_88(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 8634) {
        if (protocol_int < 17U) {
            if (log_dst_port < 8600) {
                if (log_dst_port < 8254) {
                    if (log_dst_port < 6530) {
                        return -1821;
                    } else {
                        return 891;
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -4640;
                    } else {
                        return -13468;
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -4450;
                } else {
                    return 4471;
                }
            }
        } else {
            if (log_dst_port < 4912) {
                if (log_dst_port < 4394) {
                    if (log_dst_port < 3178) {
                        return 4223;
                    } else {
                        return 296;
                    }
                } else {
                    if (S_packet < 28U) {
                        return 4457;
                    } else {
                        return 4030;
                    }
                }
            } else {
                if (log_dst_port < 6095) {
                    if (S_packet < 29U) {
                        return -5027;
                    } else {
                        return -5656;
                    }
                } else {
                    if (log_dst_port < 6100) {
                        return 3432;
                    } else {
                        return 477;
                    }
                }
            }
        }
    } else {
        if (log_dst_port < 8997) {
            if (protocol_int < 6U) {
                return -4167;
            } else {
                if (protocol_int < 17U) {
                    return -6818;
                } else {
                    return -5685;
                }
            }
        } else {
            if (log_dst_port < 9032) {
                if (protocol_int < 17U) {
                    if (S_packet < 34U) {
                        return 1421;
                    } else {
                        return -4185;
                    }
                } else {
                    if (S_packet < 34U) {
                        return -1977;
                    } else {
                        return 695;
                    }
                }
            } else {
                return -4057;
            }
        }
    }
}

static __always_inline int predict_tree_89(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (S_packet < 34U) {
        if (protocol_int < 6U) {
            return -4448;
        } else {
            if (src_ip_int < 2886787300U) {
                if (src_ip_int < 2361346800U) {
                    if (S_packet < 31U) {
                        return -1005;
                    } else {
                        return 1012;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 437;
                    } else {
                        return 3631;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (protocol_int < 17U) {
                        return -5796;
                    } else {
                        return -7526;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -3188;
                    } else {
                        return 2399;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 3232235500U) {
            if (src_ip_int < 1682305900U) {
                if (src_ip_int < 1681915900U) {
                    if (src_port < 65032U) {
                        return -4061;
                    } else {
                        return -2305;
                    }
                } else {
                    if (src_port < 60954U) {
                        return 2556;
                    } else {
                        return 1367;
                    }
                }
            } else {
                if (S_packet < 34U) {
                    if (src_ip_int < 1689080600U) {
                        return -7567;
                    } else {
                        return -5486;
                    }
                } else {
                    return -4059;
                }
            }
        } else {
            if (S_packet < 35U) {
                if (protocol_int < 17U) {
                    return -4506;
                } else {
                    if (src_ip_int < 3588857900U) {
                        return 4046;
                    } else {
                        return -5054;
                    }
                }
            } else {
                return -4045;
            }
        }
    }
}

static __always_inline int predict_tree_90(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (S_packet < 34U) {
        if (protocol_int < 6U) {
            return -4432;
        } else {
            if (src_ip_int < 2886787300U) {
                if (src_ip_int < 2361346800U) {
                    if (S_packet < 31U) {
                        return -952;
                    } else {
                        return 942;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 484;
                    } else {
                        return 3578;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (protocol_int < 17U) {
                        return -5737;
                    } else {
                        return -7287;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -3003;
                    } else {
                        return 2336;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 3232235500U) {
            if (src_ip_int < 1682305900U) {
                if (src_ip_int < 1681915900U) {
                    if (src_port < 65032U) {
                        return -4058;
                    } else {
                        return -1996;
                    }
                } else {
                    if (src_port < 60705U) {
                        return 3033;
                    } else {
                        return 1139;
                    }
                }
            } else {
                if (S_packet < 34U) {
                    if (src_ip_int < 1689080600U) {
                        return -7347;
                    } else {
                        return -5417;
                    }
                } else {
                    return -4056;
                }
            }
        } else {
            if (S_packet < 35U) {
                if (protocol_int < 17U) {
                    return -4499;
                } else {
                    if (src_ip_int < 3588857900U) {
                        return 3967;
                    } else {
                        return -5040;
                    }
                }
            } else {
                return -4042;
            }
        }
    }
}

static __always_inline int predict_tree_91(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 610955800U) {
                if (dst_port < 123U) {
                    if (src_ip_int < 184066830U) {
                        return -572;
                    } else {
                        return 4267;
                    }
                } else {
                    if (dst_port < 1706U) {
                        return -5230;
                    } else {
                        return 1706;
                    }
                }
            } else {
                if (dst_port < 5432U) {
                    if (dst_port < 1076U) {
                        return -5241;
                    } else {
                        return -9293;
                    }
                } else {
                    if (src_ip_int < 1078787100U) {
                        return 4406;
                    } else {
                        return -10391;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (dst_port < 80U) {
                    if (src_ip_int < 2541652700U) {
                        return -6384;
                    } else {
                        return 4375;
                    }
                } else {
                    if (dst_port < 5432U) {
                        return 2185;
                    } else {
                        return 4498;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (dst_port < 3389U) {
                        return 734;
                    } else {
                        return -7490;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 2130;
                    } else {
                        return -1700;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    if (src_ip_int < 481714370U) {
                        return -5218;
                    } else {
                        return -6300;
                    }
                } else {
                    return -4045;
                }
            } else {
                if (src_ip_int < 1157594900U) {
                    if (dst_port < 8368U) {
                        return 5546;
                    } else {
                        return -3606;
                    }
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -5106;
                    } else {
                        return 2381;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (S_packet < 34U) {
                        return -8677;
                    } else {
                        return -7090;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5972;
                    } else {
                        return -4046;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (dst_port < 8368U) {
                        return 3217;
                    } else {
                        return -4026;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5995;
                    } else {
                        return -4038;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_92(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9032) {
        if (log_dst_port < 3178) {
            if (src_ip_int < 1682305900U) {
                if (src_ip_int < 399692700U) {
                    return 4498;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -9738;
                    } else {
                        return 4869;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -5162;
                } else {
                    return -12890;
                }
            }
        } else {
            if (log_dst_port < 3988) {
                if (src_ip_int < 1136056700U) {
                    return -4926;
                } else {
                    if (src_ip_int < 3424561000U) {
                        return -6379;
                    } else {
                        return -4400;
                    }
                }
            } else {
                if (log_dst_port < 4912) {
                    if (src_ip_int < 184066830U) {
                        return -2313;
                    } else {
                        return 2250;
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -4722;
                    } else {
                        return 409;
                    }
                }
            }
        }
    } else {
        return -4049;
    }
}

static __always_inline int predict_tree_93(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 134;
                    } else {
                        return 3956;
                    }
                } else {
                    if (dst_port < 685U) {
                        return -5432;
                    } else {
                        return -6648;
                    }
                }
            } else {
                if (dst_port < 123U) {
                    return -5362;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4097;
                    } else {
                        return 2142;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                return -4505;
            } else {
                return -5225;
            }
        }
    } else {
        return -4047;
    }
}

static __always_inline int predict_tree_94(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 8634) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 610955800U) {
                if (log_dst_port < 4820) {
                    if (src_ip_int < 184066830U) {
                        return -613;
                    } else {
                        return 4245;
                    }
                } else {
                    if (log_dst_port < 7442) {
                        return -5193;
                    } else {
                        return 1621;
                    }
                }
            } else {
                if (log_dst_port < 8600) {
                    if (log_dst_port < 6981) {
                        return -5190;
                    } else {
                        return -9061;
                    }
                } else {
                    if (src_ip_int < 1078787100U) {
                        return 4339;
                    } else {
                        return -9937;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (log_dst_port < 4394) {
                    if (protocol_int < 17U) {
                        return -8832;
                    } else {
                        return 4276;
                    }
                } else {
                    if (log_dst_port < 8600) {
                        return 2136;
                    } else {
                        return 4455;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (log_dst_port < 8128) {
                        return 643;
                    } else {
                        return -7266;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -2870;
                    } else {
                        return 2270;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (log_dst_port < 9032) {
                    if (protocol_int < 6U) {
                        return -3966;
                    } else {
                        return -5988;
                    }
                } else {
                    return -4038;
                }
            } else {
                if (src_ip_int < 1157594900U) {
                    if (log_dst_port < 9032) {
                        return 5456;
                    } else {
                        return -3543;
                    }
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -5074;
                    } else {
                        return 2231;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (protocol_int < 17U) {
                        return -9580;
                    } else {
                        return -6742;
                    }
                } else {
                    if (log_dst_port < 9032) {
                        return -5864;
                    } else {
                        return -4039;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (protocol_int < 17U) {
                        return -4546;
                    } else {
                        return 3340;
                    }
                } else {
                    if (log_dst_port < 9032) {
                        return -6008;
                    } else {
                        return -4030;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_95(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (S_packet < 34U) {
        if (protocol_int < 6U) {
            return -4429;
        } else {
            if (src_ip_int < 3717290200U) {
                if (src_ip_int < 3584129000U) {
                    if (src_ip_int < 3232247300U) {
                        return 368;
                    } else {
                        return -5799;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5290;
                    } else {
                        return 3896;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4322;
                } else {
                    return -5387;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235500U) {
            if (src_ip_int < 1682305900U) {
                if (src_ip_int < 1681915900U) {
                    if (S_packet < 34U) {
                        return -1442;
                    } else {
                        return -4044;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 2840;
                    } else {
                        return -6939;
                    }
                }
            } else {
                if (S_packet < 34U) {
                    if (src_ip_int < 1689080600U) {
                        return -6668;
                    } else {
                        return -5228;
                    }
                } else {
                    return -4044;
                }
            }
        } else {
            if (S_packet < 35U) {
                if (protocol_int < 17U) {
                    return -4456;
                } else {
                    if (src_ip_int < 3588857900U) {
                        return 3879;
                    } else {
                        return -4955;
                    }
                }
            } else {
                return -4030;
            }
        }
    }
}

static __always_inline int predict_tree_96(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 8634) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 610955800U) {
                if (log_dst_port < 4820) {
                    if (src_ip_int < 184066830U) {
                        return -473;
                    } else {
                        return 4194;
                    }
                } else {
                    if (log_dst_port < 7442) {
                        return -5169;
                    } else {
                        return 1607;
                    }
                }
            } else {
                if (log_dst_port < 8600) {
                    if (log_dst_port < 6981) {
                        return -5171;
                    } else {
                        return -8851;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return -10338;
                    } else {
                        return 4325;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (log_dst_port < 4394) {
                    if (protocol_int < 17U) {
                        return -8497;
                    } else {
                        return 4267;
                    }
                } else {
                    if (log_dst_port < 8600) {
                        return 2105;
                    } else {
                        return 4404;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (log_dst_port < 8128) {
                        return 590;
                    } else {
                        return -7063;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -2700;
                    } else {
                        return 2234;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (log_dst_port < 9032) {
                    if (protocol_int < 6U) {
                        return -3949;
                    } else {
                        return -5860;
                    }
                } else {
                    return -4034;
                }
            } else {
                if (src_ip_int < 1157594900U) {
                    if (log_dst_port < 9032) {
                        return 5365;
                    } else {
                        return -3526;
                    }
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -5074;
                    } else {
                        return 2307;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (protocol_int < 17U) {
                        return -9065;
                    } else {
                        return -6562;
                    }
                } else {
                    if (log_dst_port < 9032) {
                        return -5767;
                    } else {
                        return -4035;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (protocol_int < 17U) {
                        return -4502;
                    } else {
                        return 3228;
                    }
                } else {
                    if (log_dst_port < 9032) {
                        return -5945;
                    } else {
                        return -4024;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_97(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (S_packet < 34U) {
        if (protocol_int < 6U) {
            return -4409;
        } else {
            if (src_ip_int < 3717290200U) {
                if (src_ip_int < 3584129000U) {
                    if (src_ip_int < 3232247300U) {
                        return 351;
                    } else {
                        return -5750;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5176;
                    } else {
                        return 3842;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4296;
                } else {
                    return -5299;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235500U) {
            if (src_ip_int < 1682305900U) {
                if (src_ip_int < 1681915900U) {
                    if (src_port < 65032U) {
                        return -4042;
                    } else {
                        return -2079;
                    }
                } else {
                    if (src_port < 64006U) {
                        return 1878;
                    } else {
                        return -36;
                    }
                }
            } else {
                if (S_packet < 34U) {
                    if (src_ip_int < 1689080600U) {
                        return -6314;
                    } else {
                        return -5092;
                    }
                } else {
                    return -4039;
                }
            }
        } else {
            if (S_packet < 35U) {
                if (protocol_int < 17U) {
                    return -4388;
                } else {
                    if (src_ip_int < 3588857900U) {
                        return 3835;
                    } else {
                        return -5034;
                    }
                }
            } else {
                return -4026;
            }
        }
    }
}

static __always_inline int predict_tree_98(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (dst_port < 23U) {
            if (src_ip_int < 1682305900U) {
                if (src_ip_int < 399692700U) {
                    return 4425;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -8661;
                    } else {
                        return 4748;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4982;
                } else {
                    return -12339;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (src_ip_int < 1183900500U) {
                    return -4846;
                } else {
                    if (src_ip_int < 3424561000U) {
                        return -5918;
                    } else {
                        return -4296;
                    }
                }
            } else {
                if (dst_port < 135U) {
                    if (src_ip_int < 184066830U) {
                        return -2206;
                    } else {
                        return 2147;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4679;
                    } else {
                        return 373;
                    }
                }
            }
        }
    } else {
        return -4038;
    }
}

static __always_inline int predict_tree_99(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9032) {
        if (log_dst_port < 3178) {
            if (src_ip_int < 1682305900U) {
                if (src_ip_int < 399692700U) {
                    return 4389;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -8414;
                    } else {
                        return 4713;
                    }
                }
            } else {
                if (src_ip_int < 3701697800U) {
                    return -9485;
                } else {
                    return -4526;
                }
            }
        } else {
            if (log_dst_port < 3988) {
                if (src_ip_int < 821648900U) {
                    return -4805;
                } else {
                    if (src_ip_int < 3424561000U) {
                        return -5790;
                    } else {
                        return -4280;
                    }
                }
            } else {
                if (log_dst_port < 4912) {
                    if (src_ip_int < 184066830U) {
                        return -2134;
                    } else {
                        return 2085;
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -4651;
                    } else {
                        return 358;
                    }
                }
            }
        }
    } else {
        return -4036;
    }
}

static __always_inline int predict_tree_100(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5623U) {
        if (protocol_int < 17U) {
            if (dst_port < 5432U) {
                if (dst_port < 3844U) {
                    if (dst_port < 685U) {
                        return -1784;
                    } else {
                        return 792;
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -4493;
                    } else {
                        return -12659;
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -4286;
                } else {
                    return 4326;
                }
            }
        } else {
            if (dst_port < 135U) {
                if (dst_port < 80U) {
                    if (dst_port < 23U) {
                        return 4061;
                    } else {
                        return 70;
                    }
                } else {
                    if (S_packet < 28U) {
                        return 4449;
                    } else {
                        return 3878;
                    }
                }
            } else {
                if (dst_port < 443U) {
                    if (S_packet < 29U) {
                        return -4871;
                    } else {
                        return -5352;
                    }
                } else {
                    if (dst_port < 445U) {
                        return 3327;
                    } else {
                        return 363;
                    }
                }
            }
        }
    } else {
        if (dst_port < 8080U) {
            if (protocol_int < 6U) {
                return -4079;
            } else {
                if (protocol_int < 17U) {
                    return -6317;
                } else {
                    return -5500;
                }
            }
        } else {
            if (dst_port < 8368U) {
                if (protocol_int < 17U) {
                    if (S_packet < 34U) {
                        return 1280;
                    } else {
                        return -3085;
                    }
                } else {
                    if (S_packet < 34U) {
                        return -1991;
                    } else {
                        return 490;
                    }
                }
            } else {
                return -4034;
            }
        }
    }
}

static __always_inline int predict_tree_101(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (dst_port < 23U) {
            if (src_ip_int < 1682305900U) {
                if (src_ip_int < 399692700U) {
                    return 4377;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -8116;
                    } else {
                        return 4648;
                    }
                }
            } else {
                if (src_ip_int < 3701697800U) {
                    return -8535;
                } else {
                    return -4493;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (src_ip_int < 3424561000U) {
                    if (src_ip_int < 1136056700U) {
                        return -4772;
                    } else {
                        return -5685;
                    }
                } else {
                    return -4252;
                }
            } else {
                if (dst_port < 135U) {
                    if (protocol_int < 17U) {
                        return -11;
                    } else {
                        return 2971;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4602;
                    } else {
                        return 331;
                    }
                }
            }
        }
    } else {
        return -4033;
    }
}

static __always_inline int predict_tree_102(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 8634) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 610955800U) {
                if (log_dst_port < 4820) {
                    if (src_ip_int < 203480600U) {
                        return -346;
                    } else {
                        return 4227;
                    }
                } else {
                    if (log_dst_port < 7442) {
                        return -5144;
                    } else {
                        return 1443;
                    }
                }
            } else {
                if (log_dst_port < 8600) {
                    if (log_dst_port < 6981) {
                        return -5111;
                    } else {
                        return -8642;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return -9933;
                    } else {
                        return 4270;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (log_dst_port < 4394) {
                    if (protocol_int < 17U) {
                        return -8236;
                    } else {
                        return 4135;
                    }
                } else {
                    if (log_dst_port < 8600) {
                        return 2038;
                    } else {
                        return 4376;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (log_dst_port < 8128) {
                        return 582;
                    } else {
                        return -6905;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -2567;
                    } else {
                        return 2125;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (log_dst_port < 9032) {
                    if (protocol_int < 6U) {
                        return -3905;
                    } else {
                        return -5733;
                    }
                } else {
                    return -4022;
                }
            } else {
                if (src_ip_int < 1157594900U) {
                    if (log_dst_port < 9032) {
                        return 5259;
                    } else {
                        return -3402;
                    }
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -5191;
                    } else {
                        return 2165;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (protocol_int < 17U) {
                        return -8721;
                    } else {
                        return -6375;
                    }
                } else {
                    if (log_dst_port < 9032) {
                        return -5635;
                    } else {
                        return -4024;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (protocol_int < 17U) {
                        return -4487;
                    } else {
                        return 3322;
                    }
                } else {
                    if (log_dst_port < 9032) {
                        return -5845;
                    } else {
                        return -4010;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_103(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 610955800U) {
                if (dst_port < 123U) {
                    if (src_ip_int < 184066830U) {
                        return -566;
                    } else {
                        return 4116;
                    }
                } else {
                    if (dst_port < 1706U) {
                        return -5095;
                    } else {
                        return 1430;
                    }
                }
            } else {
                if (dst_port < 5432U) {
                    if (dst_port < 1076U) {
                        return -5070;
                    } else {
                        return -8354;
                    }
                } else {
                    if (src_ip_int < 1078787100U) {
                        return 4218;
                    } else {
                        return -11015;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (dst_port < 80U) {
                    if (protocol_int < 17U) {
                        return -7947;
                    } else {
                        return 4085;
                    }
                } else {
                    if (src_ip_int < 1708364200U) {
                        return 3605;
                    } else {
                        return 1756;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (dst_port < 3389U) {
                        return 554;
                    } else {
                        return -6720;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -2509;
                    } else {
                        return 2084;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    if (protocol_int < 6U) {
                        return -3879;
                    } else {
                        return -5686;
                    }
                } else {
                    return -4020;
                }
            } else {
                if (src_ip_int < 1157594900U) {
                    if (dst_port < 8368U) {
                        return 5193;
                    } else {
                        return -3376;
                    }
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -5142;
                    } else {
                        return 2066;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (protocol_int < 17U) {
                        return -8323;
                    } else {
                        return -6234;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5564;
                    } else {
                        return -4022;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (protocol_int < 17U) {
                        return -4472;
                    } else {
                        return 3253;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5737;
                    } else {
                        return -4008;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_104(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5623U) {
        if (dst_port < 1076U) {
            if (dst_port < 445U) {
                if (protocol_int < 17U) {
                    if (dst_port < 135U) {
                        return -92;
                    } else {
                        return -4337;
                    }
                } else {
                    if (S_packet < 30U) {
                        return 1105;
                    } else {
                        return 4268;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 685U) {
                        return -4661;
                    } else {
                        return 1316;
                    }
                } else {
                    if (S_packet < 31U) {
                        return -5507;
                    } else {
                        return -10604;
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (dst_port < 3306U) {
                    if (protocol_int < 6U) {
                        return -4432;
                    } else {
                        return 1398;
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -3979;
                    } else {
                        return 3984;
                    }
                }
            } else {
                if (dst_port < 3442U) {
                    if (protocol_int < 17U) {
                        return -3478;
                    } else {
                        return -5078;
                    }
                } else {
                    if (dst_port < 3478U) {
                        return 4199;
                    } else {
                        return 960;
                    }
                }
            }
        }
    } else {
        if (dst_port < 8080U) {
            if (protocol_int < 6U) {
                return -4053;
            } else {
                if (protocol_int < 17U) {
                    return -6003;
                } else {
                    return -5444;
                }
            }
        } else {
            if (dst_port < 8368U) {
                if (protocol_int < 17U) {
                    if (S_packet < 34U) {
                        return 1074;
                    } else {
                        return -2633;
                    }
                } else {
                    if (S_packet < 34U) {
                        return -1842;
                    } else {
                        return 211;
                    }
                }
            } else {
                return -4028;
            }
        }
    }
}

static __always_inline int predict_tree_105(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (dst_port < 23U) {
            if (dst_port < 22U) {
                return -6945;
            } else {
                if (S_packet < 27U) {
                    if (src_port < 44313U) {
                        return 3182;
                    } else {
                        return 4327;
                    }
                } else {
                    if (src_port < 63758U) {
                        return 799;
                    } else {
                        return 2999;
                    }
                }
            }
        } else {
            if (dst_port < 53U) {
                return -4925;
            } else {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return -488;
                    } else {
                        return 2271;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4604;
                    } else {
                        return 308;
                    }
                }
            }
        }
    } else {
        return -4027;
    }
}

static __always_inline int predict_tree_106(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 74;
                    } else {
                        return 3794;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4769;
                    } else {
                        return -7135;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 1076U) {
                        return -4464;
                    } else {
                        return -5604;
                    }
                } else {
                    if (dst_port < 445U) {
                        return 4242;
                    } else {
                        return 3379;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4269;
            } else {
                return -5410;
            }
        }
    } else {
        return -4026;
    }
}

static __always_inline int predict_tree_107(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9032) {
        if (protocol_int < 6U) {
            return -4486;
        } else {
            if (src_ip_int < 3717290200U) {
                if (src_ip_int < 3584129000U) {
                    if (src_ip_int < 3232247300U) {
                        return 289;
                    } else {
                        return -5619;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5053;
                    } else {
                        return 3746;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4266;
                } else {
                    return -5319;
                }
            }
        }
    } else {
        return -4024;
    }
}

static __always_inline int predict_tree_108(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 8634) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 610955800U) {
                if (log_dst_port < 4820) {
                    if (src_ip_int < 184066830U) {
                        return -742;
                    } else {
                        return 4082;
                    }
                } else {
                    if (log_dst_port < 7442) {
                        return -5105;
                    } else {
                        return 1376;
                    }
                }
            } else {
                if (log_dst_port < 8600) {
                    if (log_dst_port < 6981) {
                        return -5077;
                    } else {
                        return -8172;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return -10756;
                    } else {
                        return 4233;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (log_dst_port < 4394) {
                    if (protocol_int < 17U) {
                        return -7647;
                    } else {
                        return 4047;
                    }
                } else {
                    if (log_dst_port < 8600) {
                        return 1912;
                    } else {
                        return 4303;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (log_dst_port < 8128) {
                        return 453;
                    } else {
                        return -6604;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -2387;
                    } else {
                        return 1999;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (log_dst_port < 9032) {
                    if (protocol_int < 6U) {
                        return -3845;
                    } else {
                        return -5536;
                    }
                } else {
                    return -4010;
                }
            } else {
                if (src_ip_int < 1157594900U) {
                    if (S_packet < 34U) {
                        return 5093;
                    } else {
                        return -518;
                    }
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -5145;
                    } else {
                        return 1941;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (protocol_int < 17U) {
                        return -8049;
                    } else {
                        return -6077;
                    }
                } else {
                    if (log_dst_port < 9032) {
                        return -5452;
                    } else {
                        return -4014;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (protocol_int < 17U) {
                        return -4416;
                    } else {
                        return 3265;
                    }
                } else {
                    if (log_dst_port < 9032) {
                        return -5725;
                    } else {
                        return -3997;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_109(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 610955800U) {
                if (dst_port < 123U) {
                    if (src_ip_int < 184066830U) {
                        return -671;
                    } else {
                        return 4072;
                    }
                } else {
                    if (dst_port < 1706U) {
                        return -5061;
                    } else {
                        return 1347;
                    }
                }
            } else {
                if (dst_port < 5432U) {
                    if (dst_port < 1076U) {
                        return -5046;
                    } else {
                        return -7984;
                    }
                } else {
                    if (src_ip_int < 1078787100U) {
                        return 4175;
                    } else {
                        return -11394;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (dst_port < 80U) {
                    if (protocol_int < 17U) {
                        return -7434;
                    } else {
                        return 4019;
                    }
                } else {
                    if (dst_port < 5432U) {
                        return 1874;
                    } else {
                        return 4281;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (dst_port < 3389U) {
                        return 599;
                    } else {
                        return -6437;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -2380;
                    } else {
                        return 1944;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    if (protocol_int < 6U) {
                        return -3848;
                    } else {
                        return -5473;
                    }
                } else {
                    return -4008;
                }
            } else {
                if (src_ip_int < 1157594900U) {
                    if (S_packet < 34U) {
                        return 5043;
                    } else {
                        return -527;
                    }
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -5126;
                    } else {
                        return 2048;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (protocol_int < 17U) {
                        return -7756;
                    } else {
                        return -5953;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5378;
                    } else {
                        return -4012;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (protocol_int < 17U) {
                        return -4392;
                    } else {
                        return 3162;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5799;
                    } else {
                        return -3994;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_110(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 610955800U) {
                if (dst_port < 123U) {
                    if (src_ip_int < 203480600U) {
                        return -524;
                    } else {
                        return 4126;
                    }
                } else {
                    if (dst_port < 1706U) {
                        return -5017;
                    } else {
                        return 1251;
                    }
                }
            } else {
                if (dst_port < 5432U) {
                    if (dst_port < 1076U) {
                        return -4996;
                    } else {
                        return -7832;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return -10206;
                    } else {
                        return 4140;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (dst_port < 80U) {
                    if (src_ip_int < 2541652700U) {
                        return -5332;
                    } else {
                        return 4215;
                    }
                } else {
                    if (src_ip_int < 1708364200U) {
                        return 3512;
                    } else {
                        return 1616;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (dst_port < 3389U) {
                        return 566;
                    } else {
                        return -6280;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 1902;
                    } else {
                        return -1820;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -5317;
                } else {
                    return -4006;
                }
            } else {
                if (src_ip_int < 1157594900U) {
                    return 4930;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -5061;
                    } else {
                        return 1939;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (src_port < 58183U) {
                        return -6846;
                    } else {
                        return -5559;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5307;
                    } else {
                        return -4010;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (dst_port < 8080U) {
                        return -5659;
                    } else {
                        return 2875;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5635;
                    } else {
                        return -3992;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_111(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 610955800U) {
                if (dst_port < 123U) {
                    if (src_ip_int < 203480600U) {
                        return -370;
                    } else {
                        return 4119;
                    }
                } else {
                    if (dst_port < 1706U) {
                        return -4979;
                    } else {
                        return 1235;
                    }
                }
            } else {
                if (dst_port < 5432U) {
                    if (dst_port < 1076U) {
                        return -5004;
                    } else {
                        return -7651;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return -9922;
                    } else {
                        return 4124;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (dst_port < 80U) {
                    if (src_ip_int < 2541652700U) {
                        return -5163;
                    } else {
                        return 4171;
                    }
                } else {
                    if (dst_port < 5432U) {
                        return 1737;
                    } else {
                        return 4218;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (dst_port < 3389U) {
                        return 456;
                    } else {
                        return -6157;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 1870;
                    } else {
                        return -1736;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -5230;
                } else {
                    return -4005;
                }
            } else {
                if (src_ip_int < 1157594900U) {
                    if (S_packet < 34U) {
                        return 4918;
                    } else {
                        return 3786;
                    }
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -5054;
                    } else {
                        return 1716;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (S_packet < 34U) {
                        return -6661;
                    } else {
                        return -5452;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5248;
                    } else {
                        return -4009;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (dst_port < 8080U) {
                        return -5601;
                    } else {
                        return 2764;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return -5953;
                    } else {
                        return -4135;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_112(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 610955800U) {
                if (dst_port < 123U) {
                    if (src_ip_int < 203480600U) {
                        return -379;
                    } else {
                        return 4090;
                    }
                } else {
                    if (dst_port < 1706U) {
                        return -4947;
                    } else {
                        return 1195;
                    }
                }
            } else {
                if (dst_port < 5432U) {
                    if (dst_port < 1076U) {
                        return -4967;
                    } else {
                        return -7426;
                    }
                } else {
                    if (src_ip_int < 1078787100U) {
                        return 4096;
                    } else {
                        return -10844;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (dst_port < 80U) {
                    if (protocol_int < 17U) {
                        return -6938;
                    } else {
                        return 4006;
                    }
                } else {
                    if (dst_port < 5432U) {
                        return 1684;
                    } else {
                        return 4218;
                    }
                }
            } else {
                if (src_ip_int < 2886729700U) {
                    if (protocol_int < 17U) {
                        return -5967;
                    } else {
                        return -16313;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return 636;
                    } else {
                        return -2504;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -5183;
                } else {
                    return -4003;
                }
            } else {
                if (src_ip_int < 1157594900U) {
                    if (S_packet < 34U) {
                        return 4889;
                    } else {
                        return -346;
                    }
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -5030;
                    } else {
                        return 1833;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (protocol_int < 17U) {
                        return -7038;
                    } else {
                        return -5610;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5191;
                    } else {
                        return -4007;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (protocol_int < 17U) {
                        return -4381;
                    } else {
                        return 3025;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return -5851;
                    } else {
                        return -4127;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_113(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            return -4513;
        } else {
            if (dst_port < 23U) {
                if (protocol_int < 17U) {
                    if (S_packet < 27U) {
                        return 2889;
                    } else {
                        return -5419;
                    }
                } else {
                    if (S_packet < 27U) {
                        return 3914;
                    } else {
                        return 2392;
                    }
                }
            } else {
                if (dst_port < 53U) {
                    return -4728;
                } else {
                    if (dst_port < 135U) {
                        return 1263;
                    } else {
                        return -97;
                    }
                }
            }
        }
    } else {
        return -4018;
    }
}

static __always_inline int predict_tree_114(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 59;
                    } else {
                        return 3753;
                    }
                } else {
                    if (dst_port < 685U) {
                        return -5059;
                    } else {
                        return -6531;
                    }
                }
            } else {
                if (src_ip_int < 3600116700U) {
                    if (dst_port < 8080U) {
                        return 3472;
                    } else {
                        return 4282;
                    }
                } else {
                    if (dst_port < 445U) {
                        return 3579;
                    } else {
                        return -8518;
                    }
                }
            }
        } else {
            return -4668;
        }
    } else {
        return -4017;
    }
}

static __always_inline int predict_tree_115(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 610955800U) {
                if (dst_port < 123U) {
                    if (src_ip_int < 184066830U) {
                        return -599;
                    } else {
                        return 3952;
                    }
                } else {
                    if (dst_port < 1706U) {
                        return -4953;
                    } else {
                        return 1139;
                    }
                }
            } else {
                if (dst_port < 5432U) {
                    if (dst_port < 1076U) {
                        return -4945;
                    } else {
                        return -7314;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return -10135;
                    } else {
                        return 4087;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (dst_port < 80U) {
                    if (protocol_int < 17U) {
                        return -6810;
                    } else {
                        return 3986;
                    }
                } else {
                    if (dst_port < 5432U) {
                        return 1628;
                    } else {
                        return 4195;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (dst_port < 3389U) {
                        return 532;
                    } else {
                        return -5974;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -2295;
                    } else {
                        return 1915;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -5141;
                } else {
                    return -3998;
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 8080U) {
                        return -5880;
                    } else {
                        return 3878;
                    }
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -4325;
                    } else {
                        return -8661;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (protocol_int < 17U) {
                        return -6833;
                    } else {
                        return -5520;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5140;
                    } else {
                        return -4003;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (protocol_int < 17U) {
                        return -4344;
                    } else {
                        return 2985;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return -5887;
                    } else {
                        return -4114;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_116(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 610955800U) {
                if (src_ip_int < 203480600U) {
                    if (src_ip_int < 168072690U) {
                        return 612;
                    } else {
                        return -4322;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return 2616;
                    } else {
                        return -8714;
                    }
                }
            } else {
                if (dst_port < 5432U) {
                    if (dst_port < 1076U) {
                        return -4959;
                    } else {
                        return -7174;
                    }
                } else {
                    if (src_ip_int < 1078787100U) {
                        return 4071;
                    } else {
                        return -10512;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (dst_port < 80U) {
                    if (src_ip_int < 2541652700U) {
                        return -4871;
                    } else {
                        return 4137;
                    }
                } else {
                    if (src_ip_int < 1708364200U) {
                        return 3357;
                    } else {
                        return 1332;
                    }
                }
            } else {
                if (src_ip_int < 2886729700U) {
                    if (dst_port < 685U) {
                        return -5359;
                    } else {
                        return -9628;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return 586;
                    } else {
                        return -2326;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -5072;
                } else {
                    return -3996;
                }
            } else {
                if (src_ip_int < 1157594900U) {
                    return 4742;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -4985;
                    } else {
                        return 1492;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (src_port < 58183U) {
                        return -6200;
                    } else {
                        return -5214;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5075;
                    } else {
                        return -4001;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (dst_port < 8368U) {
                        return 2867;
                    } else {
                        return -3981;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return -5807;
                    } else {
                        return -4109;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_117(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9032) {
        if (protocol_int < 6U) {
            return -4512;
        } else {
            if (src_ip_int < 3717290200U) {
                if (src_ip_int < 3584129000U) {
                    if (src_ip_int < 3232247300U) {
                        return 246;
                    } else {
                        return -5592;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4812;
                    } else {
                        return 3639;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4201;
                } else {
                    return -5249;
                }
            }
        }
    } else {
        return -4014;
    }
}

static __always_inline int predict_tree_118(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 610955800U) {
                if (dst_port < 123U) {
                    if (src_ip_int < 203480600U) {
                        return -317;
                    } else {
                        return 4018;
                    }
                } else {
                    if (dst_port < 1706U) {
                        return -4916;
                    } else {
                        return 1129;
                    }
                }
            } else {
                if (dst_port < 5432U) {
                    if (dst_port < 1076U) {
                        return -4927;
                    } else {
                        return -7042;
                    }
                } else {
                    if (src_ip_int < 1078787100U) {
                        return 4045;
                    } else {
                        return -9432;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (dst_port < 80U) {
                    if (src_ip_int < 2541652700U) {
                        return -4694;
                    } else {
                        return 4117;
                    }
                } else {
                    if (dst_port < 135U) {
                        return 4208;
                    } else {
                        return 1548;
                    }
                }
            } else {
                if (src_ip_int < 2886729700U) {
                    if (dst_port < 685U) {
                        return -5400;
                    } else {
                        return -9409;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return 637;
                    } else {
                        return -2220;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -5057;
                } else {
                    return -3992;
                }
            } else {
                if (src_ip_int < 1157594900U) {
                    if (S_packet < 34U) {
                        return 4744;
                    } else {
                        return 3217;
                    }
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -5005;
                    } else {
                        return 1402;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (S_packet < 34U) {
                        return -6074;
                    } else {
                        return -5140;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5046;
                    } else {
                        return -3998;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (dst_port < 8080U) {
                        return -5458;
                    } else {
                        return 2653;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return -5734;
                    } else {
                        return -4095;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_119(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            return -4516;
        } else {
            if (dst_port < 23U) {
                if (protocol_int < 17U) {
                    if (S_packet < 27U) {
                        return 2660;
                    } else {
                        return -5208;
                    }
                } else {
                    return 3876;
                }
            } else {
                if (dst_port < 53U) {
                    return -4657;
                } else {
                    if (dst_port < 135U) {
                        return 1170;
                    } else {
                        return -100;
                    }
                }
            }
        }
    } else {
        return -4012;
    }
}

static __always_inline int predict_tree_120(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 8634) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 610955800U) {
                if (log_dst_port < 4820) {
                    if (src_ip_int < 203480600U) {
                        return -407;
                    } else {
                        return 4006;
                    }
                } else {
                    if (log_dst_port < 7442) {
                        return -4888;
                    } else {
                        return 1077;
                    }
                }
            } else {
                if (log_dst_port < 8600) {
                    if (log_dst_port < 6981) {
                        return -4902;
                    } else {
                        return -6974;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return -9680;
                    } else {
                        return 4055;
                    }
                }
            }
        } else {
            if (log_dst_port < 6095) {
                if (log_dst_port < 4912) {
                    if (protocol_int < 17U) {
                        return -1815;
                    } else {
                        return 3811;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4385;
                    } else {
                        return -5299;
                    }
                }
            } else {
                if (log_dst_port < 6100) {
                    if (src_ip_int < 2667586000U) {
                        return 4030;
                    } else {
                        return 4385;
                    }
                } else {
                    if (src_ip_int < 2667586000U) {
                        return 2095;
                    } else {
                        return -1789;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (log_dst_port < 9032) {
                    return -5005;
                } else {
                    return -3989;
                }
            } else {
                if (src_ip_int < 1157594900U) {
                    if (S_packet < 34U) {
                        return 4708;
                    } else {
                        return -796;
                    }
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -4998;
                    } else {
                        return 1411;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (protocol_int < 17U) {
                        return -6351;
                    } else {
                        return -5271;
                    }
                } else {
                    if (log_dst_port < 9032) {
                        return -4995;
                    } else {
                        return -3995;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (protocol_int < 17U) {
                        return -4349;
                    } else {
                        return 2927;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return -5665;
                    } else {
                        return -4093;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_121(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 45;
                    } else {
                        return 3764;
                    }
                } else {
                    if (dst_port < 685U) {
                        return -4959;
                    } else {
                        return -6539;
                    }
                }
            } else {
                if (src_ip_int < 3600116700U) {
                    if (dst_port < 8080U) {
                        return 3451;
                    } else {
                        return 4227;
                    }
                } else {
                    if (dst_port < 445U) {
                        return 3532;
                    } else {
                        return -8674;
                    }
                }
            }
        } else {
            return -4602;
        }
    } else {
        return -4010;
    }
}

static __always_inline int predict_tree_122(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 16;
                    } else {
                        return 3705;
                    }
                } else {
                    if (S_packet < 30U) {
                        return -4923;
                    } else {
                        return -6401;
                    }
                }
            } else {
                if (src_ip_int < 3600116700U) {
                    if (dst_port < 8080U) {
                        return 3379;
                    } else {
                        return 4216;
                    }
                } else {
                    if (dst_port < 445U) {
                        return 3470;
                    } else {
                        return -8844;
                    }
                }
            }
        } else {
            return -4593;
        }
    } else {
        return -4009;
    }
}

static __always_inline int predict_tree_123(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9032) {
        if (log_dst_port < 3178) {
            if (src_ip_int < 1682305900U) {
                if (src_ip_int < 399692700U) {
                    return 4158;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -6575;
                    } else {
                        return 4497;
                    }
                }
            } else {
                if (src_ip_int < 3701697800U) {
                    return -8180;
                } else {
                    return -4327;
                }
            }
        } else {
            if (log_dst_port < 3988) {
                return -4627;
            } else {
                if (log_dst_port < 4912) {
                    if (log_dst_port < 4394) {
                        return -844;
                    } else {
                        return 2198;
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -4556;
                    } else {
                        return 271;
                    }
                }
            }
        }
    } else {
        return -4008;
    }
}

static __always_inline int predict_tree_124(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 610955800U) {
                if (dst_port < 123U) {
                    if (src_ip_int < 203480600U) {
                        return -328;
                    } else {
                        return 3982;
                    }
                } else {
                    if (dst_port < 1706U) {
                        return -4871;
                    } else {
                        return 1044;
                    }
                }
            } else {
                if (dst_port < 5432U) {
                    if (dst_port < 1076U) {
                        return -4890;
                    } else {
                        return -6819;
                    }
                } else {
                    if (src_ip_int < 1078787100U) {
                        return 3997;
                    } else {
                        return -10135;
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                if (dst_port < 135U) {
                    if (dst_port < 123U) {
                        return -1034;
                    } else {
                        return 3783;
                    }
                } else {
                    if (src_ip_int < 2355126300U) {
                        return -4372;
                    } else {
                        return -4754;
                    }
                }
            } else {
                if (dst_port < 445U) {
                    if (src_ip_int < 2667586000U) {
                        return 3973;
                    } else {
                        return 4370;
                    }
                } else {
                    if (src_ip_int < 2667586000U) {
                        return 2024;
                    } else {
                        return -1887;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -4967;
                } else {
                    return -3981;
                }
            } else {
                if (src_ip_int < 1157594900U) {
                    if (S_packet < 34U) {
                        return 4650;
                    } else {
                        return 3591;
                    }
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -4992;
                    } else {
                        return 1460;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (S_packet < 34U) {
                        return -5857;
                    } else {
                        return -5011;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -4942;
                    } else {
                        return -3989;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (dst_port < 8080U) {
                        return -5335;
                    } else {
                        return 2683;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return -5619;
                    } else {
                        return -4070;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_125(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 610955800U) {
                if (src_ip_int < 203480600U) {
                    if (src_ip_int < 168072690U) {
                        return 567;
                    } else {
                        return -4221;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return 2491;
                    } else {
                        return -8659;
                    }
                }
            } else {
                if (dst_port < 5432U) {
                    if (dst_port < 1076U) {
                        return -4854;
                    } else {
                        return -6721;
                    }
                } else {
                    if (src_ip_int < 1028555800U) {
                        return -8785;
                    } else {
                        return 4007;
                    }
                }
            }
        } else {
            if (src_ip_int < 2886787300U) {
                if (dst_port < 80U) {
                    if (src_ip_int < 2541652700U) {
                        return -4590;
                    } else {
                        return 4077;
                    }
                } else {
                    if (src_ip_int < 1708364200U) {
                        return 3216;
                    } else {
                        return 1063;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (dst_port < 3389U) {
                        return -7451;
                    } else {
                        return -5617;
                    }
                } else {
                    if (dst_port < 5432U) {
                        return -552;
                    } else {
                        return 4439;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -4909;
                } else {
                    return -3979;
                }
            } else {
                if (src_ip_int < 1157594900U) {
                    if (S_packet < 34U) {
                        return 4622;
                    } else {
                        return -766;
                    }
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -4931;
                    } else {
                        return 1329;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (S_packet < 34U) {
                        return -5748;
                    } else {
                        return -4963;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -4914;
                    } else {
                        return -3987;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (dst_port < 8368U) {
                        return 2727;
                    } else {
                        return -3964;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return -5471;
                    } else {
                        return -4068;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_126(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (protocol_int < 6U) {
        if (dst_port < 5623U) {
            return -4567;
        } else {
            return -4002;
        }
    } else {
        if (dst_port < 5623U) {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 610955800U) {
                    if (dst_port < 123U) {
                        return 2109;
                    } else {
                        return -815;
                    }
                } else {
                    if (dst_port < 5432U) {
                        return -5692;
                    } else {
                        return 3721;
                    }
                }
            } else {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        return 812;
                    } else {
                        return -4628;
                    }
                } else {
                    if (dst_port < 445U) {
                        return 4283;
                    } else {
                        return 894;
                    }
                }
            }
        } else {
            if (src_ip_int < 1682305900U) {
                if (protocol_int < 17U) {
                    if (dst_port < 8080U) {
                        return -5262;
                    } else {
                        return 3468;
                    }
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -4355;
                    } else {
                        return -8609;
                    }
                }
            } else {
                if (src_ip_int < 3232235500U) {
                    if (src_ip_int < 1689080600U) {
                        return -5600;
                    } else {
                        return -4725;
                    }
                } else {
                    if (dst_port < 8080U) {
                        return -5258;
                    } else {
                        return 2055;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_127(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 610955800U) {
                if (src_ip_int < 203480600U) {
                    if (src_ip_int < 168072690U) {
                        return 538;
                    } else {
                        return -4182;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return 2445;
                    } else {
                        return -8276;
                    }
                }
            } else {
                if (dst_port < 5432U) {
                    if (dst_port < 1076U) {
                        return -4831;
                    } else {
                        return -6539;
                    }
                } else {
                    if (src_ip_int < 1078787100U) {
                        return 3912;
                    } else {
                        return -9777;
                    }
                }
            }
        } else {
            if (src_ip_int < 1682305900U) {
                if (dst_port < 3248U) {
                    if (dst_port < 135U) {
                        return 3798;
                    } else {
                        return 2719;
                    }
                } else {
                    if (dst_port < 5432U) {
                        return -14883;
                    } else {
                        return 4147;
                    }
                }
            } else {
                if (src_ip_int < 1689080600U) {
                    if (dst_port < 334U) {
                        return -6884;
                    } else {
                        return -12884;
                    }
                } else {
                    if (src_ip_int < 2677258500U) {
                        return 1326;
                    } else {
                        return -613;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -4846;
                } else {
                    return -3977;
                }
            } else {
                if (src_ip_int < 1157594900U) {
                    return 4537;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -4875;
                    } else {
                        return 1159;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    return -5506;
                } else {
                    if (dst_port < 8368U) {
                        return -4824;
                    } else {
                        return -3984;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (dst_port < 8080U) {
                        return -5314;
                    } else {
                        return 2470;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return -5424;
                    } else {
                        return -4053;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_128(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (protocol_int < 6U) {
        if (log_dst_port < 8634) {
            return -4557;
        } else {
            return -3998;
        }
    } else {
        if (log_dst_port < 8634) {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 610955800U) {
                    if (src_ip_int < 203480600U) {
                        return -1078;
                    } else {
                        return 1755;
                    }
                } else {
                    if (log_dst_port < 8600) {
                        return -5590;
                    } else {
                        return 3676;
                    }
                }
            } else {
                if (log_dst_port < 6095) {
                    if (log_dst_port < 4912) {
                        return 782;
                    } else {
                        return -4606;
                    }
                } else {
                    if (log_dst_port < 6100) {
                        return 4281;
                    } else {
                        return 823;
                    }
                }
            }
        } else {
            if (src_ip_int < 1682305900U) {
                if (protocol_int < 17U) {
                    if (log_dst_port < 8997) {
                        return -5132;
                    } else {
                        return 3291;
                    }
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -4319;
                    } else {
                        return -8284;
                    }
                }
            } else {
                if (src_ip_int < 3232235500U) {
                    if (protocol_int < 17U) {
                        return -5498;
                    } else {
                        return -4734;
                    }
                } else {
                    if (log_dst_port < 8997) {
                        return -5163;
                    } else {
                        return 1929;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_129(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (protocol_int < 6U) {
        if (dst_port < 5623U) {
            return -4544;
        } else {
            return -3995;
        }
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 31;
                    } else {
                        return 3601;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4541;
                    } else {
                        return -6278;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4702;
                } else {
                    if (dst_port < 445U) {
                        return 4093;
                    } else {
                        return 2833;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4143;
            } else {
                if (dst_port < 5623U) {
                    return -5185;
                } else {
                    return -4056;
                }
            }
        }
    }
}

static __always_inline int predict_tree_130(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (protocol_int < 6U) {
        if (log_dst_port < 8634) {
            return -4515;
        } else {
            return -3995;
        }
    } else {
        if (log_dst_port < 8634) {
            if (protocol_int < 17U) {
                if (log_dst_port < 8600) {
                    if (log_dst_port < 8254) {
                        return -538;
                    } else {
                        return -10795;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return -11402;
                    } else {
                        return 4199;
                    }
                }
            } else {
                if (src_ip_int < 1527483600U) {
                    if (src_ip_int < 168072690U) {
                        return 2129;
                    } else {
                        return -2713;
                    }
                } else {
                    if (src_ip_int < 2677258500U) {
                        return 2626;
                    } else {
                        return 155;
                    }
                }
            }
        } else {
            if (src_ip_int < 1682305900U) {
                if (protocol_int < 17U) {
                    if (log_dst_port < 8997) {
                        return -5089;
                    } else {
                        return 3135;
                    }
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -4308;
                    } else {
                        return -7924;
                    }
                }
            } else {
                if (src_ip_int < 3232235500U) {
                    if (protocol_int < 17U) {
                        return -5426;
                    } else {
                        return -4700;
                    }
                } else {
                    if (log_dst_port < 8997) {
                        return -5113;
                    } else {
                        return 1934;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_131(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (dst_port < 685U) {
                if (src_ip_int < 522968100U) {
                    if (dst_port < 123U) {
                        return 4052;
                    } else {
                        return -4659;
                    }
                } else {
                    if (dst_port < 123U) {
                        return -6407;
                    } else {
                        return -1798;
                    }
                }
            } else {
                if (src_ip_int < 481714370U) {
                    if (dst_port < 3389U) {
                        return -10785;
                    } else {
                        return -5037;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return 2382;
                    } else {
                        return -254;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 168072690U) {
                    if (src_ip_int < 26256602U) {
                        return -4899;
                    } else {
                        return 2936;
                    }
                } else {
                    if (dst_port < 2022U) {
                        return -1746;
                    } else {
                        return -7136;
                    }
                }
            } else {
                if (dst_port < 4612U) {
                    if (src_ip_int < 3093261000U) {
                        return 2572;
                    } else {
                        return -211;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -2137;
                    } else {
                        return 2891;
                    }
                }
            }
        }
    } else {
        return -4004;
    }
}

static __always_inline int predict_tree_132(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (protocol_int < 6U) {
        return -4312;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 23;
                    } else {
                        return 3510;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4501;
                    } else {
                        return -6254;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4632;
                } else {
                    if (log_dst_port < 7952) {
                        return 3820;
                    } else {
                        return 2236;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4131;
            } else {
                if (log_dst_port < 8634) {
                    return -5111;
                } else {
                    return -4045;
                }
            }
        }
    }
}

static __always_inline int predict_tree_133(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (protocol_int < 6U) {
        return -4295;
    } else {
        if (dst_port < 5623U) {
            if (protocol_int < 17U) {
                if (dst_port < 5432U) {
                    if (dst_port < 3844U) {
                        return -494;
                    } else {
                        return -10616;
                    }
                } else {
                    return 4051;
                }
            } else {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return 299;
                    } else {
                        return 3990;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4812;
                    } else {
                        return 820;
                    }
                }
            }
        } else {
            if (dst_port < 8080U) {
                return -4881;
            } else {
                if (dst_port < 8368U) {
                    if (protocol_int < 17U) {
                        return 643;
                    } else {
                        return -1521;
                    }
                } else {
                    return -3999;
                }
            }
        }
    }
}

static __always_inline int predict_tree_134(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (dst_port < 23U) {
            if (src_ip_int < 1682305900U) {
                if (src_ip_int < 399692700U) {
                    return 4147;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -5968;
                    } else {
                        return 4445;
                    }
                }
            } else {
                if (src_ip_int < 3701697800U) {
                    return -9034;
                } else {
                    return -4191;
                }
            }
        } else {
            if (dst_port < 53U) {
                return -4589;
            } else {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return -851;
                    } else {
                        return 2059;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4458;
                    } else {
                        return 242;
                    }
                }
            }
        }
    } else {
        return -4001;
    }
}

static __always_inline int predict_tree_135(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (protocol_int < 6U) {
        return -4289;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 8;
                    } else {
                        return 3472;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4487;
                    } else {
                        return -6205;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4595;
                } else {
                    if (dst_port < 445U) {
                        return 4055;
                    } else {
                        return 2751;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4121;
            } else {
                return -4837;
            }
        }
    }
}

static __always_inline int predict_tree_136(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (protocol_int < 6U) {
        return -4278;
    } else {
        if (src_ip_int < 2886787300U) {
            if (src_ip_int < 2541652700U) {
                if (src_ip_int < 2449198800U) {
                    if (S_packet < 31U) {
                        return -997;
                    } else {
                        return 785;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -8384;
                    } else {
                        return -24642;
                    }
                }
            } else {
                if (src_ip_int < 2677258500U) {
                    if (protocol_int < 17U) {
                        return 2009;
                    } else {
                        return 3728;
                    }
                } else {
                    if (src_ip_int < 2886729700U) {
                        return -7207;
                    } else {
                        return 3227;
                    }
                }
            }
        } else {
            if (src_ip_int < 2981840000U) {
                if (src_ip_int < 2900573200U) {
                    if (S_packet < 34U) {
                        return -5419;
                    } else {
                        return -4459;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5569;
                    } else {
                        return -10353;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (S_packet < 30U) {
                        return -5978;
                    } else {
                        return -169;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 3228;
                    } else {
                        return 240;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_137(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (protocol_int < 6U) {
        return -4277;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return -6;
                    } else {
                        return 3369;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4461;
                    } else {
                        return -6136;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4563;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 3921;
                    } else {
                        return 2568;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4113;
            } else {
                return -4831;
            }
        }
    }
}

static __always_inline int predict_tree_138(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (protocol_int < 6U) {
        return -4257;
    } else {
        if (src_ip_int < 2886787300U) {
            if (src_ip_int < 2541652700U) {
                if (src_ip_int < 2449198800U) {
                    if (S_packet < 31U) {
                        return -948;
                    } else {
                        return 772;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -8317;
                    } else {
                        return -23344;
                    }
                }
            } else {
                if (src_ip_int < 2677258500U) {
                    if (protocol_int < 17U) {
                        return 1931;
                    } else {
                        return 3683;
                    }
                } else {
                    if (src_ip_int < 2886729700U) {
                        return -7036;
                    } else {
                        return 3108;
                    }
                }
            }
        } else {
            if (src_ip_int < 2981840000U) {
                if (src_ip_int < 2900573200U) {
                    if (S_packet < 34U) {
                        return -5343;
                    } else {
                        return -4435;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5549;
                    } else {
                        return -9903;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (S_packet < 30U) {
                        return -5938;
                    } else {
                        return -79;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 3184;
                    } else {
                        return 229;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_139(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5623U) {
        if (protocol_int < 17U) {
            if (dst_port < 5432U) {
                if (dst_port < 3844U) {
                    if (src_ip_int < 2886787300U) {
                        return -88;
                    } else {
                        return -3651;
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -4266;
                    } else {
                        return -10312;
                    }
                }
            } else {
                if (src_ip_int < 1028555800U) {
                    return -9724;
                } else {
                    if (protocol_int < 6U) {
                        return -3843;
                    } else {
                        return 4093;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 1706U) {
                        return -721;
                    } else {
                        return 2628;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -4584;
                    } else {
                        return -5408;
                    }
                }
            } else {
                if (src_ip_int < 2677258500U) {
                    if (src_ip_int < 2361346800U) {
                        return 1509;
                    } else {
                        return 3499;
                    }
                } else {
                    if (dst_port < 445U) {
                        return 3053;
                    } else {
                        return -3613;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -4771;
                } else {
                    return -3964;
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 8080U) {
                        return -5144;
                    } else {
                        return 3457;
                    }
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -4234;
                    } else {
                        return -7556;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (protocol_int < 17U) {
                        return -5617;
                    } else {
                        return -4853;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -4688;
                    } else {
                        return -3969;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (protocol_int < 17U) {
                        return -4282;
                    } else {
                        return 2690;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return -5522;
                    } else {
                        return -4021;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_140(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8368U) {
        if (dst_port < 23U) {
            if (src_ip_int < 1682305900U) {
                if (src_ip_int < 399692700U) {
                    return 4150;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -5969;
                    } else {
                        return 4426;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4374;
                } else {
                    return -10356;
                }
            }
        } else {
            if (dst_port < 53U) {
                return -4570;
            } else {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return -837;
                    } else {
                        return 2117;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4433;
                    } else {
                        return 199;
                    }
                }
            }
        }
    } else {
        return -3998;
    }
}

static __always_inline int predict_tree_141(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (protocol_int < 6U) {
        return -4253;
    } else {
        if (src_ip_int < 2886787300U) {
            if (src_ip_int < 2541652700U) {
                if (src_ip_int < 2449198800U) {
                    if (S_packet < 31U) {
                        return -906;
                    } else {
                        return 721;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -8385;
                    } else {
                        return -22061;
                    }
                }
            } else {
                if (src_ip_int < 2677258500U) {
                    if (protocol_int < 17U) {
                        return 1863;
                    } else {
                        return 3637;
                    }
                } else {
                    if (src_ip_int < 2886729700U) {
                        return -7004;
                    } else {
                        return 3068;
                    }
                }
            }
        } else {
            if (src_ip_int < 2981840000U) {
                if (src_ip_int < 2900573200U) {
                    if (S_packet < 34U) {
                        return -5240;
                    } else {
                        return -4387;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5726;
                    } else {
                        return -9762;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (S_packet < 30U) {
                        return -6066;
                    } else {
                        return -92;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 3086;
                    } else {
                        return 181;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_142(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 610955800U) {
                if (dst_port < 123U) {
                    if (src_ip_int < 184066830U) {
                        return -441;
                    } else {
                        return 3788;
                    }
                } else {
                    if (dst_port < 1706U) {
                        return -4839;
                    } else {
                        return 958;
                    }
                }
            } else {
                if (dst_port < 5432U) {
                    if (dst_port < 1076U) {
                        return -4791;
                    } else {
                        return -6279;
                    }
                } else {
                    if (src_ip_int < 1078787100U) {
                        return 3837;
                    } else {
                        return -10380;
                    }
                }
            }
        } else {
            if (src_ip_int < 2886787300U) {
                if (dst_port < 80U) {
                    if (protocol_int < 17U) {
                        return -5993;
                    } else {
                        return 3896;
                    }
                } else {
                    if (src_ip_int < 1948776400U) {
                        return 2544;
                    } else {
                        return 611;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (dst_port < 3389U) {
                        return -7231;
                    } else {
                        return -5260;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -1954;
                    } else {
                        return 1639;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -4737;
                } else {
                    return -3960;
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 8080U) {
                        return -5136;
                    } else {
                        return 3387;
                    }
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -4185;
                    } else {
                        return -7319;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (protocol_int < 17U) {
                        return -5543;
                    } else {
                        return -4822;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -4647;
                    } else {
                        return -3964;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (protocol_int < 17U) {
                        return -4282;
                    } else {
                        return 2645;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return -5533;
                    } else {
                        return -4014;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_143(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 610955800U) {
                if (dst_port < 123U) {
                    if (src_ip_int < 203480600U) {
                        return -255;
                    } else {
                        return 3921;
                    }
                } else {
                    if (dst_port < 1706U) {
                        return -4829;
                    } else {
                        return 913;
                    }
                }
            } else {
                if (dst_port < 5432U) {
                    if (dst_port < 1076U) {
                        return -4747;
                    } else {
                        return -6166;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return -9186;
                    } else {
                        return 3811;
                    }
                }
            }
        } else {
            if (src_ip_int < 1682305900U) {
                if (dst_port < 3248U) {
                    if (protocol_int < 17U) {
                        return 2150;
                    } else {
                        return 3833;
                    }
                } else {
                    if (dst_port < 5432U) {
                        return -13811;
                    } else {
                        return 4047;
                    }
                }
            } else {
                if (src_ip_int < 1689080600U) {
                    if (dst_port < 334U) {
                        return -6266;
                    } else {
                        return -12745;
                    }
                } else {
                    if (src_ip_int < 2677258500U) {
                        return 1192;
                    } else {
                        return -659;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -4709;
                } else {
                    return -3957;
                }
            } else {
                if (protocol_int < 17U) {
                    if (src_ip_int < 1157594900U) {
                        return 4441;
                    } else {
                        return 788;
                    }
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -4217;
                    } else {
                        return -7079;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (protocol_int < 17U) {
                        return -5461;
                    } else {
                        return -4781;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -4624;
                    } else {
                        return -3961;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (protocol_int < 17U) {
                        return -4269;
                    } else {
                        return 2599;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return -5414;
                    } else {
                        return -4010;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_144(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9032) {
        if (log_dst_port < 3178) {
            if (src_ip_int < 1682305900U) {
                if (src_ip_int < 399692700U) {
                    return 4074;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -5842;
                    } else {
                        return 4373;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4239;
                } else {
                    return -9457;
                }
            }
        } else {
            if (log_dst_port < 3988) {
                return -4530;
            } else {
                if (log_dst_port < 4912) {
                    if (log_dst_port < 4394) {
                        return -831;
                    } else {
                        return 2098;
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -4426;
                    } else {
                        return 175;
                    }
                }
            }
        }
    } else {
        return -3996;
    }
}

static __always_inline int predict_tree_145(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (protocol_int < 6U) {
        return -4259;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return -3;
                    } else {
                        return 3327;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4398;
                    } else {
                        return -6045;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4507;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 3881;
                    } else {
                        return 2552;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4092;
            } else {
                return -4793;
            }
        }
    }
}

static __always_inline int predict_tree_146(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 23U) {
        if (protocol_int < 17U) {
            if (S_packet < 27U) {
                if (log_src_port < 10775) {
                    if (S_packet < 27U) {
                        return 2700;
                    } else {
                        return -3385;
                    }
                } else {
                    return 3804;
                }
            } else {
                return -4302;
            }
        } else {
            if (S_packet < 27U) {
                return 3857;
            } else {
                if (log_src_port < 10498) {
                    return 140;
                } else {
                    return 3564;
                }
            }
        }
    } else {
        if (dst_port < 53U) {
            return -4544;
        } else {
            if (dst_port < 135U) {
                if (dst_port < 80U) {
                    if (protocol_int < 17U) {
                        return -2348;
                    } else {
                        return 513;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 822;
                    } else {
                        return 3904;
                    }
                }
            } else {
                if (dst_port < 443U) {
                    if (protocol_int < 17U) {
                        return -4225;
                    } else {
                        return -4690;
                    }
                } else {
                    if (dst_port < 445U) {
                        return 3166;
                    } else {
                        return -146;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_147(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 8634) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 610955800U) {
                if (log_dst_port < 4820) {
                    if (src_ip_int < 184066830U) {
                        return -629;
                    } else {
                        return 3720;
                    }
                } else {
                    if (log_dst_port < 7442) {
                        return -4817;
                    } else {
                        return 834;
                    }
                }
            } else {
                if (log_dst_port < 8600) {
                    if (log_dst_port < 6981) {
                        return -4782;
                    } else {
                        return -6112;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return -9176;
                    } else {
                        return 3822;
                    }
                }
            }
        } else {
            if (src_ip_int < 2886787300U) {
                if (log_dst_port < 4394) {
                    if (protocol_int < 17U) {
                        return -5738;
                    } else {
                        return 3788;
                    }
                } else {
                    if (src_ip_int < 1948776400U) {
                        return 2455;
                    } else {
                        return 570;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (log_dst_port < 8128) {
                        return -7361;
                    } else {
                        return -5188;
                    }
                } else {
                    if (log_dst_port < 8600) {
                        return -581;
                    } else {
                        return 4160;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (log_dst_port < 9032) {
                    return -4670;
                } else {
                    return -3951;
                }
            } else {
                if (src_ip_int < 1157594900U) {
                    if (src_ip_int < 1153730700U) {
                        return 3985;
                    } else {
                        return 4463;
                    }
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -4913;
                    } else {
                        return 950;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1708364200U) {
                    if (protocol_int < 17U) {
                        return -5377;
                    } else {
                        return -4743;
                    }
                } else {
                    if (log_dst_port < 9032) {
                        return -4584;
                    } else {
                        return -3956;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (protocol_int < 17U) {
                        return -4232;
                    } else {
                        return 2641;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return -5356;
                    } else {
                        return -3992;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_148(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 5623U) {
        if (protocol_int < 17U) {
            if (dst_port < 5432U) {
                if (dst_port < 3844U) {
                    if (src_ip_int < 2886787300U) {
                        return -76;
                    } else {
                        return -3441;
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -4228;
                    } else {
                        return -9845;
                    }
                }
            } else {
                if (src_ip_int < 1057685100U) {
                    return -8922;
                } else {
                    if (protocol_int < 6U) {
                        return -3770;
                    } else {
                        return 4066;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 168072690U) {
                    if (src_ip_int < 26256602U) {
                        return -4756;
                    } else {
                        return 3026;
                    }
                } else {
                    if (dst_port < 2022U) {
                        return -1588;
                    } else {
                        return -7718;
                    }
                }
            } else {
                if (src_ip_int < 2677258500U) {
                    if (src_ip_int < 2361346800U) {
                        return 1281;
                    } else {
                        return 3442;
                    }
                } else {
                    if (dst_port < 445U) {
                        return 3039;
                    } else {
                        return -3455;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                return -4396;
            } else {
                if (src_ip_int < 1157594900U) {
                    if (S_packet < 34U) {
                        return 4363;
                    } else {
                        return 3025;
                    }
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -4866;
                    } else {
                        return 942;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (protocol_int < 17U) {
                        return -5309;
                    } else {
                        return -4708;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -4567;
                    } else {
                        return -3954;
                    }
                }
            } else {
                if (dst_port < 8080U) {
                    return -5072;
                } else {
                    if (dst_port < 8368U) {
                        return 3083;
                    } else {
                        return -3959;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_149(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (protocol_int < 6U) {
        return -4250;
    } else {
        if (dst_port < 23U) {
            if (src_ip_int < 1682305900U) {
                if (src_ip_int < 399692700U) {
                    return 4099;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -5623;
                    } else {
                        return 4320;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4170;
                } else {
                    return -9894;
                }
            }
        } else {
            if (dst_port < 53U) {
                return -4502;
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 3306U) {
                        return -26;
                    } else {
                        return 3830;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -3477;
                    } else {
                        return 208;
                    }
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
    total_score += predict_tree_100(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_101(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_102(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_103(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_104(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_105(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_106(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_107(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_108(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_109(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_110(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_111(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_112(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_113(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_114(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_115(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_116(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_117(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_118(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_119(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_120(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_121(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_122(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_123(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_124(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_125(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_126(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_127(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_128(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_129(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_130(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_131(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_132(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_133(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_134(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_135(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_136(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_137(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_138(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_139(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_140(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_141(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_142(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_143(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_144(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_145(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_146(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_147(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_148(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_149(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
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
