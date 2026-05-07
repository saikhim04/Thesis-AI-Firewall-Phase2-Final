// Auto-Generated eBPF AI Firewall (log features)
// Source: xgb_model100_log.json
// Total Trees: 150

#include <uapi/linux/bpf.h>
#include <uapi/linux/if_ether.h>
#include <uapi/linux/ip.h>
#include <uapi/linux/tcp.h>
#include <uapi/linux/udp.h>
#include <uapi/linux/in.h>

static __always_inline int predict_tree_0(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9032) {
        if (log_dst_port < 6981) {
            if (log_dst_port < 4912) {
                if (src_ip_int < 184066830U) {
                    if (src_ip_int < 168072690U) {
                        return 2674;
                    } else {
                        return -7991;
                    }
                } else {
                    if (log_dst_port < 3988) {
                        return 1168;
                    } else {
                        return 6823;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (log_dst_port < 6530) {
                        return -7999;
                    } else {
                        return -4310;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -7997;
                    } else {
                        return 6523;
                    }
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -7993;
            } else {
                if (log_dst_port < 8128) {
                    if (src_ip_int < 3596590600U) {
                        return 7434;
                    } else {
                        return -7939;
                    }
                } else {
                    if (log_dst_port < 8144) {
                        return -5502;
                    } else {
                        return 4492;
                    }
                }
            }
        }
    } else {
        return -7999;
    }
}

static __always_inline int predict_tree_1(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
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
                        return -7691;
                    } else {
                        return -4148;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -7806;
                    } else {
                        return 4017;
                    }
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -7686;
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 3306U) {
                        return 6767;
                    } else {
                        return 7603;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -5177;
                    } else {
                        return 4320;
                    }
                }
            }
        }
    } else {
        return -7692;
    }
}

static __always_inline int predict_tree_2(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (src_ip_int < 184066830U) {
                    if (src_ip_int < 168072690U) {
                        return 2477;
                    } else {
                        return -7894;
                    }
                } else {
                    if (dst_port < 53U) {
                        return 1030;
                    } else {
                        return 6335;
                    }
                }
            } else {
                if (src_ip_int < 2663304000U) {
                    if (dst_port < 685U) {
                        return -7483;
                    } else {
                        return -4269;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -7488;
                    } else {
                        return 5484;
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (src_ip_int < 3596590600U) {
                    if (src_ip_int < 167772160U) {
                        return -8057;
                    } else {
                        return 6690;
                    }
                } else {
                    return -7742;
                }
            } else {
                if (dst_port < 3442U) {
                    if (src_ip_int < 1689080600U) {
                        return -7588;
                    } else {
                        return -3128;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 5281;
                    } else {
                        return 43;
                    }
                }
            }
        }
    } else {
        return -7418;
    }
}

static __always_inline int predict_tree_3(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (src_ip_int < 184066830U) {
                    if (src_ip_int < 168072690U) {
                        return 2281;
                    } else {
                        return -7598;
                    }
                } else {
                    if (dst_port < 53U) {
                        return 954;
                    } else {
                        return 6116;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 685U) {
                        return -7202;
                    } else {
                        return -3787;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -7360;
                    } else {
                        return 6020;
                    }
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -7512;
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 3596590600U) {
                        return 6659;
                    } else {
                        return -7602;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -4925;
                    } else {
                        return 4010;
                    }
                }
            }
        }
    } else {
        return -7174;
    }
}

static __always_inline int predict_tree_4(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (src_ip_int < 184066830U) {
                    if (src_ip_int < 168072690U) {
                        return 2226;
                    } else {
                        return -7334;
                    }
                } else {
                    if (dst_port < 53U) {
                        return 914;
                    } else {
                        return 5926;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 685U) {
                        return -6980;
                    } else {
                        return -4021;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -7121;
                    } else {
                        return 5786;
                    }
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -7258;
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 3596590600U) {
                        return 6447;
                    } else {
                        return -7336;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -4697;
                    } else {
                        return 3867;
                    }
                }
            }
        }
    } else {
        return -6954;
    }
}

static __always_inline int predict_tree_5(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        return 6546;
                    } else {
                        return -7891;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 3592;
                    } else {
                        return 6029;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 685U) {
                        return -6779;
                    } else {
                        return -3361;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -7033;
                    } else {
                        return 3559;
                    }
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -7030;
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 3306U) {
                        return 5885;
                    } else {
                        return 6702;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -4580;
                    } else {
                        return 3720;
                    }
                }
            }
        }
    } else {
        return -6756;
    }
}

static __always_inline int predict_tree_6(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        return 6324;
                    } else {
                        return -7595;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 3443;
                    } else {
                        return 5851;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 685U) {
                        return -6597;
                    } else {
                        return -3369;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -6825;
                    } else {
                        return 3411;
                    }
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -6824;
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 3306U) {
                        return 5710;
                    } else {
                        return 6520;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -4430;
                    } else {
                        return 3563;
                    }
                }
            }
        }
    } else {
        return -6576;
    }
}

static __always_inline int predict_tree_7(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9032) {
        if (log_dst_port < 6981) {
            if (log_dst_port < 4912) {
                if (src_ip_int < 184066830U) {
                    if (src_ip_int < 168072690U) {
                        return 2120;
                    } else {
                        return -7407;
                    }
                } else {
                    if (log_dst_port < 3988) {
                        return 849;
                    } else {
                        return 5423;
                    }
                }
            } else {
                if (src_ip_int < 2663304000U) {
                    if (log_dst_port < 6530) {
                        return -6550;
                    } else {
                        return -3203;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -6494;
                    } else {
                        return 5437;
                    }
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -6638;
            } else {
                if (log_dst_port < 8128) {
                    if (src_ip_int < 3596590600U) {
                        return 5906;
                    } else {
                        return -7488;
                    }
                } else {
                    if (log_dst_port < 8144) {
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

static __always_inline int predict_tree_8(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (src_ip_int < 184066830U) {
                    if (src_ip_int < 168072690U) {
                        return 1886;
                    } else {
                        return -7162;
                    }
                } else {
                    if (dst_port < 53U) {
                        return 781;
                    } else {
                        return 5280;
                    }
                }
            } else {
                if (src_ip_int < 2663304000U) {
                    if (dst_port < 685U) {
                        return -6389;
                    } else {
                        return -3307;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -6337;
                    } else {
                        return 5261;
                    }
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -6468;
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 3596590600U) {
                        return 5758;
                    } else {
                        return -7232;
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

static __always_inline int predict_tree_9(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (src_ip_int < 184066830U) {
                        return -2191;
                    } else {
                        return 4442;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -6165;
                    } else {
                        return 1730;
                    }
                }
            } else {
                if (dst_port < 5623U) {
                    if (src_ip_int < 2667586000U) {
                        return 5053;
                    } else {
                        return 824;
                    }
                } else {
                    if (dst_port < 8080U) {
                        return -8455;
                    } else {
                        return 1505;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                if (dst_port < 135U) {
                    return -9386;
                } else {
                    if (protocol_int < 17U) {
                        return -6328;
                    } else {
                        return -7792;
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -6250;
                } else {
                    return -9531;
                }
            }
        }
    } else {
        return -6124;
    }
}

static __always_inline int predict_tree_10(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (src_ip_int < 184066830U) {
                        return -2225;
                    } else {
                        return 4307;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -6022;
                    } else {
                        return 1656;
                    }
                }
            } else {
                if (dst_port < 5623U) {
                    if (protocol_int < 6U) {
                        return -6461;
                    } else {
                        return 4457;
                    }
                } else {
                    if (dst_port < 8080U) {
                        return -8094;
                    } else {
                        return 1473;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                if (dst_port < 135U) {
                    return -8957;
                } else {
                    if (protocol_int < 17U) {
                        return -6183;
                    } else {
                        return -7509;
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -6113;
                } else {
                    return -9028;
                }
            }
        }
    } else {
        return -5998;
    }
}

static __always_inline int predict_tree_11(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        return 5817;
                    } else {
                        return -7599;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 2803;
                    } else {
                        return 5267;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 685U) {
                        return -5977;
                    } else {
                        return -2424;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -6368;
                    } else {
                        return 3234;
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (protocol_int < 6U) {
                    return -6251;
                } else {
                    if (dst_port < 3306U) {
                        return 5045;
                    } else {
                        return 5887;
                    }
                }
            } else {
                if (dst_port < 3442U) {
                    if (protocol_int < 17U) {
                        return -3875;
                    } else {
                        return -6776;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 4120;
                    } else {
                        return -530;
                    }
                }
            }
        }
    } else {
        return -5882;
    }
}

static __always_inline int predict_tree_12(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (src_ip_int < 184066830U) {
                        return -2243;
                    } else {
                        return 4089;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -5814;
                    } else {
                        return 1599;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (protocol_int < 6U) {
                        return -6163;
                    } else {
                        return 5274;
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
                        return -8465;
                    } else {
                        return -5962;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -8649;
                    } else {
                        return -6627;
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -6014;
                } else {
                    return -8672;
                }
            }
        }
    } else {
        return -5774;
    }
}

static __always_inline int predict_tree_13(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (src_ip_int < 184066830U) {
                        return -2113;
                    } else {
                        return 3971;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -5714;
                    } else {
                        return 1541;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 167772160U) {
                        return -9427;
                    } else {
                        return 5005;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -3892;
                    } else {
                        return 2639;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                if (dst_port < 135U) {
                    return -8295;
                } else {
                    if (dst_port < 139U) {
                        return -5646;
                    } else {
                        return -6200;
                    }
                }
            } else {
                return -7557;
            }
        }
    } else {
        return -5675;
    }
}

static __always_inline int predict_tree_14(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                if (dst_port < 53U) {
                    return -8561;
                } else {
                    return -11188;
                }
            } else {
                return -6157;
            }
        } else {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (src_ip_int < 184066830U) {
                        return -2026;
                    } else {
                        return 3898;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5836;
                    } else {
                        return 836;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 3596590600U) {
                        return 5070;
                    } else {
                        return -6647;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -3874;
                    } else {
                        return 2759;
                    }
                }
            }
        }
    } else {
        return -5582;
    }
}

static __always_inline int predict_tree_15(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -9779;
            } else {
                return -6027;
            }
        } else {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (src_ip_int < 184066830U) {
                        return -1944;
                    } else {
                        return 3795;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5576;
                    } else {
                        return 1051;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 3596590600U) {
                        return 4968;
                    } else {
                        return -6479;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -3799;
                    } else {
                        return 2699;
                    }
                }
            }
        }
    } else {
        return -5496;
    }
}

static __always_inline int predict_tree_16(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (src_ip_int < 184066830U) {
                        return -1852;
                    } else {
                        return 3664;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -5513;
                    } else {
                        return 1562;
                    }
                }
            } else {
                if (dst_port < 5623U) {
                    if (src_ip_int < 2667586000U) {
                        return 4390;
                    } else {
                        return 190;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -3223;
                    } else {
                        return 4771;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                if (dst_port < 135U) {
                    return -7964;
                } else {
                    if (dst_port < 139U) {
                        return -5386;
                    } else {
                        return -5918;
                    }
                }
            } else {
                return -7402;
            }
        }
    } else {
        return -5416;
    }
}

static __always_inline int predict_tree_17(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9032) {
        if (protocol_int < 6U) {
            if (log_dst_port < 4912) {
                return -9381;
            } else {
                return -5919;
            }
        } else {
            if (log_dst_port < 6981) {
                if (log_dst_port < 4912) {
                    if (log_dst_port < 3988) {
                        return -138;
                    } else {
                        return 3677;
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -5637;
                    } else {
                        return 928;
                    }
                }
            } else {
                if (log_dst_port < 8634) {
                    if (log_dst_port < 8128) {
                        return 4712;
                    } else {
                        return 2506;
                    }
                } else {
                    if (log_dst_port < 8997) {
                        return -8837;
                    } else {
                        return 1058;
                    }
                }
            }
        }
    } else {
        return -5341;
    }
}

static __always_inline int predict_tree_18(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3232247300U) {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return 2592;
                    } else {
                        return -5293;
                    }
                } else {
                    if (src_ip_int < 481714370U) {
                        return -7239;
                    } else {
                        return 3510;
                    }
                }
            } else {
                if (src_ip_int < 3232299800U) {
                    return -13014;
                } else {
                    if (dst_port < 135U) {
                        return -8517;
                    } else {
                        return -6232;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 1706U) {
                        return -395;
                    } else {
                        return 4738;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -6654;
                    } else {
                        return -8656;
                    }
                }
            } else {
                if (dst_port < 4612U) {
                    if (src_ip_int < 3717290200U) {
                        return 4966;
                    } else {
                        return -7150;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -1642;
                    } else {
                        return 5493;
                    }
                }
            }
        }
    } else {
        return -5272;
    }
}

static __always_inline int predict_tree_19(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -8878;
            } else {
                return -5807;
            }
        } else {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        return -135;
                    } else {
                        return 3523;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5503;
                    } else {
                        return 841;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 3306U) {
                        return 4227;
                    } else {
                        return 5223;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -3681;
                    } else {
                        return 2387;
                    }
                }
            }
        }
    } else {
        return -5206;
    }
}

static __always_inline int predict_tree_20(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -8517;
            } else {
                return -5706;
            }
        } else {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        return -216;
                    } else {
                        return 3428;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5250;
                    } else {
                        return 1059;
                    }
                }
            } else {
                if (dst_port < 5623U) {
                    if (dst_port < 3389U) {
                        return 4482;
                    } else {
                        return 2350;
                    }
                } else {
                    if (dst_port < 8080U) {
                        return -8525;
                    } else {
                        return 850;
                    }
                }
            }
        }
    } else {
        return -5145;
    }
}

static __always_inline int predict_tree_21(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 23U) {
                        return 4785;
                    } else {
                        return 719;
                    }
                } else {
                    if (dst_port < 685U) {
                        return -5294;
                    } else {
                        return -1422;
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -5639;
                } else {
                    if (dst_port < 3389U) {
                        return 4464;
                    } else {
                        return 1063;
                    }
                }
            }
        } else {
            if (dst_port < 5623U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        return 6341;
                    } else {
                        return -7355;
                    }
                } else {
                    if (dst_port < 135U) {
                        return 4511;
                    } else {
                        return 2795;
                    }
                }
            } else {
                if (dst_port < 8080U) {
                    return -8147;
                } else {
                    if (log_src_port < 7148) {
                        return 2780;
                    } else {
                        return -7;
                    }
                }
            }
        }
    } else {
        return -5088;
    }
}

static __always_inline int predict_tree_22(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -8212;
            } else {
                return -5531;
            }
        } else {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return 996;
                    } else {
                        return 3877;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5358;
                    } else {
                        return 818;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 3306U) {
                        return 4003;
                    } else {
                        return 5045;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -3622;
                    } else {
                        return 2225;
                    }
                }
            }
        }
    } else {
        return -5034;
    }
}

static __always_inline int predict_tree_23(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9032) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 203480600U) {
                if (log_dst_port < 8436) {
                    if (log_dst_port < 3178) {
                        return 6824;
                    } else {
                        return -4231;
                    }
                } else {
                    if (src_ip_int < 58154816U) {
                        return 5442;
                    } else {
                        return -8254;
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    if (log_dst_port < 4912) {
                        return -8149;
                    } else {
                        return -5511;
                    }
                } else {
                    if (log_dst_port < 8634) {
                        return 2419;
                    } else {
                        return -521;
                    }
                }
            }
        } else {
            if (log_dst_port < 8144) {
                if (protocol_int < 17U) {
                    if (log_dst_port < 4912) {
                        return -7277;
                    } else {
                        return -5278;
                    }
                } else {
                    if (log_dst_port < 6981) {
                        return -7688;
                    } else {
                        return -6156;
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -4986;
                } else {
                    if (log_dst_port < 8634) {
                        return -8359;
                    } else {
                        return -7229;
                    }
                }
            }
        }
    } else {
        return -4983;
    }
}

static __always_inline int predict_tree_24(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3232247300U) {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 135U) {
                        return -6937;
                    } else {
                        return -5846;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -170;
                    } else {
                        return 2972;
                    }
                }
            } else {
                if (src_ip_int < 3232299800U) {
                    return -13094;
                } else {
                    if (dst_port < 135U) {
                        return -8273;
                    } else {
                        return -5990;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 1706U) {
                        return -635;
                    } else {
                        return 4338;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -6551;
                    } else {
                        return -8549;
                    }
                }
            } else {
                if (dst_port < 4612U) {
                    if (src_ip_int < 3717290200U) {
                        return 4601;
                    } else {
                        return -7030;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -2007;
                    } else {
                        return 5217;
                    }
                }
            }
        }
    } else {
        return -4935;
    }
}

static __always_inline int predict_tree_25(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9032) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3232247300U) {
                if (src_ip_int < 184066830U) {
                    if (log_dst_port < 4912) {
                        return -6738;
                    } else {
                        return -5756;
                    }
                } else {
                    if (log_dst_port < 6981) {
                        return -155;
                    } else {
                        return 2875;
                    }
                }
            } else {
                if (src_ip_int < 3232299800U) {
                    return -11979;
                } else {
                    if (log_dst_port < 4912) {
                        return -7966;
                    } else {
                        return -5886;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (log_dst_port < 7442) {
                        return -590;
                    } else {
                        return 4233;
                    }
                } else {
                    if (log_dst_port < 6981) {
                        return -6401;
                    } else {
                        return -8290;
                    }
                }
            } else {
                if (log_dst_port < 8436) {
                    if (src_ip_int < 3717290200U) {
                        return 4530;
                    } else {
                        return -6805;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -1961;
                    } else {
                        return 5090;
                    }
                }
            }
        }
    } else {
        return -4890;
    }
}

static __always_inline int predict_tree_26(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                if (src_ip_int < 3701697800U) {
                    return -7732;
                } else {
                    return -4904;
                }
            } else {
                if (src_ip_int < 3232235500U) {
                    return -5500;
                } else {
                    return -5018;
                }
            }
        } else {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (src_ip_int < 184066830U) {
                        return -2011;
                    } else {
                        return 3084;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -5193;
                    } else {
                        return 950;
                    }
                }
            } else {
                if (src_ip_int < 2667586000U) {
                    if (dst_port < 5623U) {
                        return 3932;
                    } else {
                        return -1901;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -8895;
                    } else {
                        return 2575;
                    }
                }
            }
        }
    } else {
        return -4847;
    }
}

static __always_inline int predict_tree_27(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 203480600U) {
                if (dst_port < 4612U) {
                    if (dst_port < 23U) {
                        return 6742;
                    } else {
                        return -3915;
                    }
                } else {
                    if (src_ip_int < 58154816U) {
                        return 5136;
                    } else {
                        return -7956;
                    }
                }
            } else {
                if (dst_port < 5623U) {
                    if (src_ip_int < 2677258500U) {
                        return 2685;
                    } else {
                        return 439;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -3114;
                    } else {
                        return 4194;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                if (dst_port < 135U) {
                    return -6928;
                } else {
                    if (dst_port < 139U) {
                        return -4792;
                    } else {
                        return -5497;
                    }
                }
            } else {
                return -6835;
            }
        }
    } else {
        return -4807;
    }
}

static __always_inline int predict_tree_28(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (protocol_int < 6U) {
        return -4893;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 1527483600U) {
                        return -280;
                    } else {
                        return 1535;
                    }
                } else {
                    if (src_ip_int < 3232299800U) {
                        return -11336;
                    } else {
                        return -6419;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (src_ip_int < 3701697800U) {
                        return -5580;
                    } else {
                        return -7692;
                    }
                } else {
                    if (src_ip_int < 3588857900U) {
                        return 5760;
                    } else {
                        return 4566;
                    }
                }
            }
        } else {
            return -5140;
        }
    }
}

static __always_inline int predict_tree_29(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 203480600U) {
                if (dst_port < 4612U) {
                    if (dst_port < 23U) {
                        return 6534;
                    } else {
                        return -3888;
                    }
                } else {
                    if (src_ip_int < 58154816U) {
                        return 5089;
                    } else {
                        return -7723;
                    }
                }
            } else {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 2936U) {
                        return 4537;
                    } else {
                        return -8355;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return -3563;
                    } else {
                        return 1705;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                if (dst_port < 135U) {
                    return -6547;
                } else {
                    if (dst_port < 334U) {
                        return -4726;
                    } else {
                        return -5344;
                    }
                }
            } else {
                return -6514;
            }
        }
    } else {
        return -4754;
    }
}

static __always_inline int predict_tree_30(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3232247300U) {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return 2054;
                    } else {
                        return -5002;
                    }
                } else {
                    if (src_ip_int < 481714370U) {
                        return -6819;
                    } else {
                        return 2839;
                    }
                }
            } else {
                if (src_ip_int < 3232299800U) {
                    return -10660;
                } else {
                    if (dst_port < 135U) {
                        return -7630;
                    } else {
                        return -5749;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 1706U) {
                        return -509;
                    } else {
                        return 4026;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -6265;
                    } else {
                        return -8117;
                    }
                }
            } else {
                if (dst_port < 4612U) {
                    if (src_ip_int < 3717290200U) {
                        return 4298;
                    } else {
                        return -6297;
                    }
                } else {
                    if (src_ip_int < 2428486700U) {
                        return -9743;
                    } else {
                        return 1596;
                    }
                }
            }
        }
    } else {
        return -4719;
    }
}

static __always_inline int predict_tree_31(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                if (src_ip_int < 3701697800U) {
                    return -7446;
                } else {
                    return -4582;
                }
            } else {
                if (src_ip_int < 3717290200U) {
                    return -5346;
                } else {
                    return -4611;
                }
            }
        } else {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (src_ip_int < 184066830U) {
                        return -1780;
                    } else {
                        return 2845;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -5091;
                    } else {
                        return 867;
                    }
                }
            } else {
                if (src_ip_int < 2667586000U) {
                    if (dst_port < 5623U) {
                        return 3694;
                    } else {
                        return -1810;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -8598;
                    } else {
                        return 2436;
                    }
                }
            }
        }
    } else {
        return -4686;
    }
}

static __always_inline int predict_tree_32(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 2667586000U) {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 135U) {
                        return -6318;
                    } else {
                        return -5546;
                    }
                } else {
                    if (src_ip_int < 610955800U) {
                        return 3819;
                    } else {
                        return 893;
                    }
                }
            } else {
                if (dst_port < 3306U) {
                    if (dst_port < 135U) {
                        return -9342;
                    } else {
                        return -5588;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return 4801;
                    } else {
                        return -4263;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 1706U) {
                        return -410;
                    } else {
                        return 3889;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -6109;
                    } else {
                        return -7911;
                    }
                }
            } else {
                if (dst_port < 4612U) {
                    if (src_ip_int < 3717290200U) {
                        return 4184;
                    } else {
                        return -6226;
                    }
                } else {
                    if (src_ip_int < 3225870800U) {
                        return -1962;
                    } else {
                        return 4718;
                    }
                }
            }
        }
    } else {
        return -4654;
    }
}

static __always_inline int predict_tree_33(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 203480600U) {
                if (src_ip_int < 168072690U) {
                    if (src_ip_int < 167772160U) {
                        return -1620;
                    } else {
                        return 5987;
                    }
                } else {
                    if (src_ip_int < 184066830U) {
                        return -6272;
                    } else {
                        return -877;
                    }
                }
            } else {
                if (dst_port < 5623U) {
                    if (src_ip_int < 2677258500U) {
                        return 2406;
                    } else {
                        return 218;
                    }
                } else {
                    if (src_ip_int < 3584129000U) {
                        return -2514;
                    } else {
                        return 5020;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                if (dst_port < 135U) {
                    return -6180;
                } else {
                    if (dst_port < 334U) {
                        return -4621;
                    } else {
                        return -5175;
                    }
                }
            } else {
                return -6393;
            }
        }
    } else {
        return -4624;
    }
}

static __always_inline int predict_tree_34(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return 434;
                    } else {
                        return 3479;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -5034;
                    } else {
                        return 1207;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 167772160U) {
                        return -10449;
                    } else {
                        return 3723;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -3531;
                    } else {
                        return 1561;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                if (dst_port < 135U) {
                    return -6021;
                } else {
                    if (dst_port < 139U) {
                        return -4582;
                    } else {
                        return -5109;
                    }
                }
            } else {
                return -6295;
            }
        }
    } else {
        return -4596;
    }
}

static __always_inline int predict_tree_35(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (dst_port < 5623U) {
                        return 1698;
                    } else {
                        return -2315;
                    }
                } else {
                    if (src_ip_int < 3232299800U) {
                        return -9819;
                    } else {
                        return -6943;
                    }
                }
            } else {
                if (dst_port < 123U) {
                    return -9095;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4994;
                    } else {
                        return 3464;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                if (dst_port < 135U) {
                    return -5911;
                } else {
                    if (dst_port < 139U) {
                        return -4555;
                    } else {
                        return -5065;
                    }
                }
            } else {
                return -6114;
            }
        }
    } else {
        return -4569;
    }
}

static __always_inline int predict_tree_36(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (protocol_int < 6U) {
        if (src_ip_int < 3232235500U) {
            return -4744;
        } else {
            return -4571;
        }
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 1527483600U) {
                        return -278;
                    } else {
                        return 1336;
                    }
                } else {
                    if (src_ip_int < 3232299800U) {
                        return -9276;
                    } else {
                        return -6245;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (src_ip_int < 3701697800U) {
                        return -5474;
                    } else {
                        return -7108;
                    }
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4978;
                    } else {
                        return 4059;
                    }
                }
            }
        } else {
            return -4841;
        }
    }
}

static __always_inline int predict_tree_37(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 23U) {
                        return 4103;
                    } else {
                        return 171;
                    }
                } else {
                    if (dst_port < 685U) {
                        return -5038;
                    } else {
                        return -839;
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    if (dst_port < 5623U) {
                        return -5367;
                    } else {
                        return -4969;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return 3834;
                    } else {
                        return 601;
                    }
                }
            }
        } else {
            if (dst_port < 5623U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        return 5589;
                    } else {
                        return -6735;
                    }
                } else {
                    if (dst_port < 135U) {
                        return 3960;
                    } else {
                        return 2059;
                    }
                }
            } else {
                if (dst_port < 8080U) {
                    return -7336;
                } else {
                    if (src_port < 36759U) {
                        return -717;
                    } else {
                        return -1115;
                    }
                }
            }
        }
    } else {
        return -4535;
    }
}

static __always_inline int predict_tree_38(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9032) {
        if (protocol_int < 6U) {
            if (log_dst_port < 4912) {
                return -7017;
            } else {
                return -5140;
            }
        } else {
            if (log_dst_port < 6981) {
                if (log_dst_port < 4912) {
                    if (log_dst_port < 4394) {
                        return 314;
                    } else {
                        return 3349;
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -5184;
                    } else {
                        return 514;
                    }
                }
            } else {
                if (log_dst_port < 8128) {
                    if (log_dst_port < 8103) {
                        return 3204;
                    } else {
                        return 4602;
                    }
                } else {
                    if (log_dst_port < 8144) {
                        return -3608;
                    } else {
                        return 1519;
                    }
                }
            }
        }
    } else {
        return -4511;
    }
}

static __always_inline int predict_tree_39(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 2667586000U) {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 135U) {
                        return -6238;
                    } else {
                        return -5415;
                    }
                } else {
                    if (src_ip_int < 610955800U) {
                        return 3604;
                    } else {
                        return 683;
                    }
                }
            } else {
                if (dst_port < 3306U) {
                    if (dst_port < 135U) {
                        return -8669;
                    } else {
                        return -5482;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return 4593;
                    } else {
                        return -3909;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 1706U) {
                        return -562;
                    } else {
                        return 3685;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -6003;
                    } else {
                        return -7866;
                    }
                }
            } else {
                if (dst_port < 4612U) {
                    if (src_ip_int < 3717290200U) {
                        return 3957;
                    } else {
                        return -5731;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -2172;
                    } else {
                        return 4442;
                    }
                }
            }
        }
    } else {
        return -4488;
    }
}

static __always_inline int predict_tree_40(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                if (src_ip_int < 3232235500U) {
                    return -7073;
                } else {
                    return -4906;
                }
            } else {
                if (src_ip_int < 3232235500U) {
                    return -5177;
                } else {
                    return -4605;
                }
            }
        } else {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return 270;
                    } else {
                        return 3269;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -4977;
                    } else {
                        return 853;
                    }
                }
            } else {
                if (src_ip_int < 2667586000U) {
                    if (dst_port < 5623U) {
                        return 3368;
                    } else {
                        return -1698;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -8419;
                    } else {
                        return 2173;
                    }
                }
            }
        }
    } else {
        return -4467;
    }
}

static __always_inline int predict_tree_41(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -6625;
            } else {
                return -5031;
            }
        } else {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return 320;
                    } else {
                        return 3168;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5119;
                    } else {
                        return 560;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 3306U) {
                        return 3063;
                    } else {
                        return 4514;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -3453;
                    } else {
                        return 1456;
                    }
                }
            }
        }
    } else {
        return -4446;
    }
}

static __always_inline int predict_tree_42(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 2667586000U) {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 135U) {
                        return -6239;
                    } else {
                        return -5390;
                    }
                } else {
                    if (src_ip_int < 610955800U) {
                        return 3509;
                    } else {
                        return 637;
                    }
                }
            } else {
                if (dst_port < 3306U) {
                    if (dst_port < 135U) {
                        return -8468;
                    } else {
                        return -5399;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 1724;
                    } else {
                        return -5859;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 1706U) {
                        return -448;
                    } else {
                        return 3517;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -5870;
                    } else {
                        return -7820;
                    }
                }
            } else {
                if (dst_port < 4612U) {
                    if (src_ip_int < 3717290200U) {
                        return 3811;
                    } else {
                        return -5722;
                    }
                } else {
                    if (src_ip_int < 2428486700U) {
                        return -8888;
                    } else {
                        return 1226;
                    }
                }
            }
        }
    } else {
        return -4427;
    }
}

static __always_inline int predict_tree_43(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -6389;
            } else {
                if (src_ip_int < 3232235500U) {
                    return -5076;
                } else {
                    return -4512;
                }
            }
        } else {
            if (src_ip_int < 203480600U) {
                if (src_ip_int < 168072690U) {
                    if (src_ip_int < 167772160U) {
                        return -1624;
                    } else {
                        return 5583;
                    }
                } else {
                    if (src_ip_int < 184066830U) {
                        return -6181;
                    } else {
                        return -1216;
                    }
                }
            } else {
                if (src_ip_int < 2677258500U) {
                    if (src_ip_int < 2361346800U) {
                        return 1229;
                    } else {
                        return 4040;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4033;
                    } else {
                        return 1570;
                    }
                }
            }
        }
    } else {
        return -4408;
    }
}

static __always_inline int predict_tree_44(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 4612U) {
                        return -5446;
                    } else {
                        return 4028;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 6017;
                    } else {
                        return 3628;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 80U) {
                        return -6527;
                    } else {
                        return -5798;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 2819;
                    } else {
                        return -9212;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (src_ip_int < 2361346800U) {
                    if (src_ip_int < 586926660U) {
                        return 3370;
                    } else {
                        return 352;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 3999;
                    } else {
                        return -7569;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (dst_port < 3389U) {
                        return 1075;
                    } else {
                        return -9632;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 2894;
                    } else {
                        return -831;
                    }
                }
            }
        }
    } else {
        return -4391;
    }
}

static __always_inline int predict_tree_45(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (dst_port < 5623U) {
                        return 1384;
                    } else {
                        return -2208;
                    }
                } else {
                    if (src_ip_int < 3464832000U) {
                        return -7642;
                    } else {
                        return -6328;
                    }
                }
            } else {
                if (dst_port < 123U) {
                    return -7774;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4744;
                    } else {
                        return 3236;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                return -4741;
            } else {
                return -5979;
            }
        }
    } else {
        return -4374;
    }
}

static __always_inline int predict_tree_46(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9032) {
        if (protocol_int < 6U) {
            if (log_dst_port < 4912) {
                return -6344;
            } else {
                return -4946;
            }
        } else {
            if (log_dst_port < 6981) {
                if (log_dst_port < 4912) {
                    if (log_dst_port < 4394) {
                        return 84;
                    } else {
                        return 3050;
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -5062;
                    } else {
                        return 328;
                    }
                }
            } else {
                if (log_dst_port < 8128) {
                    if (log_dst_port < 8103) {
                        return 2884;
                    } else {
                        return 4416;
                    }
                } else {
                    if (log_dst_port < 8144) {
                        return -3360;
                    } else {
                        return 1332;
                    }
                }
            }
        }
    } else {
        return -4358;
    }
}

static __always_inline int predict_tree_47(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 4612U) {
                        return -5404;
                    } else {
                        return 3930;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 5833;
                    } else {
                        return 3516;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 80U) {
                        return -6402;
                    } else {
                        return -5746;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 2414;
                    } else {
                        return -9167;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (src_ip_int < 2361346800U) {
                    if (src_ip_int < 586926660U) {
                        return 3246;
                    } else {
                        return 277;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 3905;
                    } else {
                        return -7319;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (dst_port < 3389U) {
                        return 1035;
                    } else {
                        return -9230;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 2745;
                    } else {
                        return -812;
                    }
                }
            }
        }
    } else {
        return -4342;
    }
}

static __always_inline int predict_tree_48(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -6268;
            } else {
                if (src_ip_int < 3232235500U) {
                    return -4993;
                } else {
                    return -4436;
                }
            }
        } else {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (src_ip_int < 184066830U) {
                        return -1977;
                    } else {
                        return 2128;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -4879;
                    } else {
                        return 873;
                    }
                }
            } else {
                if (src_ip_int < 2667586000U) {
                    if (dst_port < 5623U) {
                        return 3098;
                    } else {
                        return -1595;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -7556;
                    } else {
                        return 2056;
                    }
                }
            }
        }
    } else {
        return -4328;
    }
}

static __always_inline int predict_tree_49(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (dst_port < 685U) {
                if (dst_port < 135U) {
                    if (dst_port < 23U) {
                        return 3793;
                    } else {
                        return -424;
                    }
                } else {
                    if (dst_port < 445U) {
                        return -4735;
                    } else {
                        return -5111;
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -4887;
                } else {
                    if (dst_port < 3389U) {
                        return 3427;
                    } else {
                        return 486;
                    }
                }
            }
        } else {
            if (dst_port < 5623U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        return 5144;
                    } else {
                        return -6372;
                    }
                } else {
                    if (dst_port < 135U) {
                        return 3588;
                    } else {
                        return 1635;
                    }
                }
            } else {
                if (dst_port < 8080U) {
                    return -7040;
                } else {
                    if (log_src_port < 7926) {
                        return 83;
                    } else {
                        return -1039;
                    }
                }
            }
        }
    } else {
        return -4314;
    }
}

static __always_inline int predict_tree_50(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 2667586000U) {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 3442U) {
                        return -5440;
                    } else {
                        return -7017;
                    }
                } else {
                    if (src_ip_int < 1157594900U) {
                        return 2607;
                    } else {
                        return 114;
                    }
                }
            } else {
                if (dst_port < 3306U) {
                    if (dst_port < 135U) {
                        return -8026;
                    } else {
                        return -5296;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 1705;
                    } else {
                        return -5666;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 1706U) {
                        return -551;
                    } else {
                        return 3208;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -5778;
                    } else {
                        return -7815;
                    }
                }
            } else {
                if (dst_port < 4612U) {
                    if (src_ip_int < 3093261000U) {
                        return 3937;
                    } else {
                        return 1878;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -2219;
                    } else {
                        return 4156;
                    }
                }
            }
        }
    } else {
        return -4301;
    }
}

static __always_inline int predict_tree_51(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (dst_port < 5623U) {
                        return 1215;
                    } else {
                        return -2065;
                    }
                } else {
                    if (src_ip_int < 3464832000U) {
                        return -7488;
                    } else {
                        return -6201;
                    }
                }
            } else {
                if (dst_port < 123U) {
                    return -7428;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4638;
                    } else {
                        return 3123;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                return -4713;
            } else {
                return -5944;
            }
        }
    } else {
        return -4288;
    }
}

static __always_inline int predict_tree_52(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -6134;
            } else {
                if (src_ip_int < 3232235500U) {
                    return -4913;
                } else {
                    return -4353;
                }
            }
        } else {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return -132;
                    } else {
                        return 2889;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -4826;
                    } else {
                        return 834;
                    }
                }
            } else {
                if (src_ip_int < 2667586000U) {
                    if (dst_port < 5623U) {
                        return 2944;
                    } else {
                        return -1447;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -7295;
                    } else {
                        return 1993;
                    }
                }
            }
        }
    } else {
        return -4276;
    }
}

static __always_inline int predict_tree_53(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3232247300U) {
                if (dst_port < 685U) {
                    if (src_ip_int < 522968100U) {
                        return 2608;
                    } else {
                        return -4318;
                    }
                } else {
                    if (src_ip_int < 481714370U) {
                        return -6909;
                    } else {
                        return 2179;
                    }
                }
            } else {
                if (src_ip_int < 3259709000U) {
                    if (dst_port < 123U) {
                        return -7644;
                    } else {
                        return -5804;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -5142;
                    } else {
                        return -6288;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 1706U) {
                        return -481;
                    } else {
                        return 3099;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -5677;
                    } else {
                        return -7732;
                    }
                }
            } else {
                if (dst_port < 4612U) {
                    if (src_ip_int < 3093261000U) {
                        return 3852;
                    } else {
                        return 1802;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -2129;
                    } else {
                        return 4015;
                    }
                }
            }
        }
    } else {
        return -4264;
    }
}

static __always_inline int predict_tree_54(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (dst_port < 80U) {
                    if (dst_port < 23U) {
                        return 4106;
                    } else {
                        return -1568;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 3136;
                    } else {
                        return 2280;
                    }
                }
            } else {
                if (dst_port < 443U) {
                    if (dst_port < 138U) {
                        return -4742;
                    } else {
                        return -5472;
                    }
                } else {
                    if (dst_port < 445U) {
                        return 3663;
                    } else {
                        return -4941;
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (dst_port < 3306U) {
                    if (dst_port < 1274U) {
                        return 3563;
                    } else {
                        return 1997;
                    }
                } else {
                    return 4235;
                }
            } else {
                if (dst_port < 3442U) {
                    if (src_port < 64771U) {
                        return -3529;
                    } else {
                        return -1578;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 2183;
                    } else {
                        return -1155;
                    }
                }
            }
        }
    } else {
        return -4253;
    }
}

static __always_inline int predict_tree_55(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9032) {
        if (protocol_int < 6U) {
            if (log_dst_port < 4912) {
                return -5995;
            } else {
                return -4817;
            }
        } else {
            if (log_dst_port < 6981) {
                if (protocol_int < 17U) {
                    if (log_dst_port < 4912) {
                        return 180;
                    } else {
                        return -4558;
                    }
                } else {
                    if (log_dst_port < 6100) {
                        return 1964;
                    } else {
                        return -5885;
                    }
                }
            } else {
                if (log_dst_port < 8128) {
                    if (log_dst_port < 8103) {
                        return 2506;
                    } else {
                        return 4236;
                    }
                } else {
                    if (log_dst_port < 8144) {
                        return -3281;
                    } else {
                        return 1147;
                    }
                }
            }
        }
    } else {
        return -4242;
    }
}

static __always_inline int predict_tree_56(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 4612U) {
                        return -5307;
                    } else {
                        return 3637;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -8108;
                    } else {
                        return 5232;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 80U) {
                        return -6299;
                    } else {
                        return -5650;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 1924;
                    } else {
                        return -9402;
                    }
                }
            }
        } else {
            if (src_ip_int < 522968100U) {
                if (dst_port < 2936U) {
                    if (dst_port < 123U) {
                        return 4840;
                    } else {
                        return -80;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -7771;
                    } else {
                        return -14119;
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (protocol_int < 17U) {
                        return -10898;
                    } else {
                        return 1539;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return -2404;
                    } else {
                        return 1107;
                    }
                }
            }
        }
    } else {
        return -4232;
    }
}

static __always_inline int predict_tree_57(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 4612U) {
                        return -5269;
                    } else {
                        return 3627;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 5432;
                    } else {
                        return 2941;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 80U) {
                        return -6158;
                    } else {
                        return -5570;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 1951;
                    } else {
                        return -9080;
                    }
                }
            }
        } else {
            if (src_ip_int < 522968100U) {
                if (dst_port < 2936U) {
                    if (dst_port < 123U) {
                        return 4797;
                    } else {
                        return 88;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return -19730;
                    } else {
                        return -8293;
                    }
                }
            } else {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        return 89;
                    } else {
                        return -5010;
                    }
                } else {
                    if (dst_port < 445U) {
                        return 4895;
                    } else {
                        return 779;
                    }
                }
            }
        }
    } else {
        return -4223;
    }
}

static __always_inline int predict_tree_58(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9032) {
        if (protocol_int < 6U) {
            if (log_dst_port < 4912) {
                return -5879;
            } else {
                if (src_ip_int < 3232235500U) {
                    return -4852;
                } else {
                    return -4303;
                }
            }
        } else {
            if (src_ip_int < 203480600U) {
                if (src_ip_int < 168072690U) {
                    if (src_ip_int < 167772160U) {
                        return -1607;
                    } else {
                        return 4870;
                    }
                } else {
                    if (src_ip_int < 184066830U) {
                        return -5686;
                    } else {
                        return -1830;
                    }
                }
            } else {
                if (src_ip_int < 2677258500U) {
                    if (src_ip_int < 2361346800U) {
                        return 865;
                    } else {
                        return 3655;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -3830;
                    } else {
                        return 1127;
                    }
                }
            }
        }
    } else {
        return -4213;
    }
}

static __always_inline int predict_tree_59(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -5764;
            } else {
                return -4745;
            }
        } else {
            if (src_ip_int < 3717290200U) {
                if (src_ip_int < 3584129000U) {
                    if (src_ip_int < 3232247300U) {
                        return 825;
                    } else {
                        return -6579;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5917;
                    } else {
                        return 4497;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 3442U) {
                        return -4515;
                    } else {
                        return -5411;
                    }
                } else {
                    if (dst_port < 4612U) {
                        return -5685;
                    } else {
                        return -7063;
                    }
                }
            }
        }
    } else {
        return -4204;
    }
}

static __always_inline int predict_tree_60(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 4612U) {
                        return -5224;
                    } else {
                        return 3579;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 5232;
                    } else {
                        return 2810;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 80U) {
                        return -5931;
                    } else {
                        return -5417;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 2005;
                    } else {
                        return -8705;
                    }
                }
            }
        } else {
            if (src_ip_int < 522968100U) {
                if (dst_port < 2936U) {
                    if (dst_port < 123U) {
                        return 4743;
                    } else {
                        return -13;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return -17352;
                    } else {
                        return -8182;
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (src_ip_int < 2541652700U) {
                        return -8219;
                    } else {
                        return 1264;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return -2345;
                    } else {
                        return 1004;
                    }
                }
            }
        }
    } else {
        return -4196;
    }
}

static __always_inline int predict_tree_61(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9032) {
        if (protocol_int < 6U) {
            if (log_dst_port < 4912) {
                return -5642;
            } else {
                return -4714;
            }
        } else {
            if (src_ip_int < 2886787300U) {
                if (src_ip_int < 1924191700U) {
                    if (src_ip_int < 1682305900U) {
                        return 865;
                    } else {
                        return -2544;
                    }
                } else {
                    if (log_dst_port < 8634) {
                        return 2793;
                    } else {
                        return -7586;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (log_dst_port < 8634) {
                        return -9030;
                    } else {
                        return -7179;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -3995;
                    } else {
                        return 3020;
                    }
                }
            }
        }
    } else {
        return -4188;
    }
}

static __always_inline int predict_tree_62(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (dst_port < 5623U) {
                        return 989;
                    } else {
                        return -2032;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -6208;
                    } else {
                        return -8026;
                    }
                }
            } else {
                if (dst_port < 123U) {
                    return -6423;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4461;
                    } else {
                        return 2736;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                return -4667;
            } else {
                return -5898;
            }
        }
    } else {
        return -4180;
    }
}

static __always_inline int predict_tree_63(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9032) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (src_ip_int < 167772160U) {
                    if (log_dst_port < 8436) {
                        return -5201;
                    } else {
                        return 3448;
                    }
                } else {
                    if (log_dst_port < 4820) {
                        return 5104;
                    } else {
                        return 2930;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    if (log_dst_port < 7083) {
                        return -5518;
                    } else {
                        return -7696;
                    }
                } else {
                    if (log_dst_port < 4820) {
                        return 1992;
                    } else {
                        return -8354;
                    }
                }
            }
        } else {
            if (src_ip_int < 522968100U) {
                if (log_dst_port < 4820) {
                    if (log_dst_port < 4394) {
                        return 4770;
                    } else {
                        return 4518;
                    }
                } else {
                    if (src_ip_int < 481714370U) {
                        return -7716;
                    } else {
                        return 2834;
                    }
                }
            } else {
                if (log_dst_port < 6095) {
                    if (log_dst_port < 4912) {
                        return 70;
                    } else {
                        return -4959;
                    }
                } else {
                    if (log_dst_port < 6100) {
                        return 4762;
                    } else {
                        return 675;
                    }
                }
            }
        }
    } else {
        return -4173;
    }
}

static __always_inline int predict_tree_64(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (dst_port < 5623U) {
                        return 941;
                    } else {
                        return -1939;
                    }
                } else {
                    if (src_ip_int < 3464832000U) {
                        return -7013;
                    } else {
                        return -5831;
                    }
                }
            } else {
                if (dst_port < 123U) {
                    return -6440;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4403;
                    } else {
                        return 2608;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                return -4647;
            } else {
                return -5813;
            }
        }
    } else {
        return -4165;
    }
}

static __always_inline int predict_tree_65(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -5596;
            } else {
                return -4693;
            }
        } else {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return -368;
                    } else {
                        return 2587;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -4678;
                    } else {
                        return 688;
                    }
                }
            } else {
                if (src_ip_int < 2667586000U) {
                    if (dst_port < 5623U) {
                        return 2648;
                    } else {
                        return -1495;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -7122;
                    } else {
                        return 1807;
                    }
                }
            }
        }
    } else {
        return -4159;
    }
}

static __always_inline int predict_tree_66(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 4612U) {
                        return -5169;
                    } else {
                        return 3381;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -8662;
                    } else {
                        return 4784;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 1191U) {
                        return -5452;
                    } else {
                        return -7601;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 1749;
                    } else {
                        return -8592;
                    }
                }
            }
        } else {
            if (src_ip_int < 522968100U) {
                if (dst_port < 123U) {
                    if (protocol_int < 6U) {
                        return -5899;
                    } else {
                        return 4656;
                    }
                } else {
                    if (src_ip_int < 481714370U) {
                        return -7587;
                    } else {
                        return 2748;
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (protocol_int < 17U) {
                        return -10069;
                    } else {
                        return 1363;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return -2437;
                    } else {
                        return 918;
                    }
                }
            }
        }
    } else {
        return -4152;
    }
}

static __always_inline int predict_tree_67(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9032) {
        if (protocol_int < 6U) {
            if (log_dst_port < 4912) {
                return -5451;
            } else {
                return -4660;
            }
        } else {
            if (log_dst_port < 6981) {
                if (protocol_int < 17U) {
                    if (src_ip_int < 522968100U) {
                        return 2278;
                    } else {
                        return -4197;
                    }
                } else {
                    if (src_ip_int < 1527483600U) {
                        return -1904;
                    } else {
                        return 3152;
                    }
                }
            } else {
                if (src_ip_int < 2667586000U) {
                    if (log_dst_port < 8634) {
                        return 2602;
                    } else {
                        return -1403;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -6855;
                    } else {
                        return 1667;
                    }
                }
            }
        }
    } else {
        return -4146;
    }
}

static __always_inline int predict_tree_68(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        return 1010;
                    } else {
                        return -4831;
                    }
                } else {
                    if (src_port < 7545U) {
                        return 3200;
                    } else {
                        return 3446;
                    }
                }
            } else {
                if (dst_port < 685U) {
                    return -5017;
                } else {
                    if (src_port < 40011U) {
                        return -1937;
                    } else {
                        return -4480;
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (dst_port < 3306U) {
                    if (dst_port < 1274U) {
                        return 3385;
                    } else {
                        return 1591;
                    }
                } else {
                    return 4117;
                }
            } else {
                if (dst_port < 3442U) {
                    if (src_port < 65284U) {
                        return -3274;
                    } else {
                        return 139;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 1832;
                    } else {
                        return -1188;
                    }
                }
            }
        }
    } else {
        return -4140;
    }
}

static __always_inline int predict_tree_69(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 4612U) {
                        return -5135;
                    } else {
                        return 3253;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -8478;
                    } else {
                        return 4705;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 135U) {
                        return -5550;
                    } else {
                        return -5073;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 1498;
                    } else {
                        return -8469;
                    }
                }
            }
        } else {
            if (src_ip_int < 586926660U) {
                if (dst_port < 2936U) {
                    if (dst_port < 123U) {
                        return 4571;
                    } else {
                        return 1131;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return -17131;
                    } else {
                        return -7965;
                    }
                }
            } else {
                if (src_ip_int < 1057685100U) {
                    if (src_ip_int < 610955800U) {
                        return 1140;
                    } else {
                        return -6661;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -1252;
                    } else {
                        return 1243;
                    }
                }
            }
        }
    } else {
        return -4134;
    }
}

static __always_inline int predict_tree_70(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -5374;
            } else {
                return -4643;
            }
        } else {
            if (dst_port < 1076U) {
                if (protocol_int < 17U) {
                    if (dst_port < 135U) {
                        return -173;
                    } else {
                        return -4397;
                    }
                } else {
                    if (dst_port < 445U) {
                        return 1731;
                    } else {
                        return -5778;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 3306U) {
                        return 2074;
                    } else {
                        return 4106;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -3080;
                    } else {
                        return 787;
                    }
                }
            }
        }
    } else {
        return -4128;
    }
}

static __always_inline int predict_tree_71(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 4612U) {
                        return -5101;
                    } else {
                        return 3149;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 4884;
                    } else {
                        return 2191;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 1076U) {
                        return -5327;
                    } else {
                        return -7394;
                    }
                } else {
                    if (dst_port < 80U) {
                        return -16184;
                    } else {
                        return -287;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (src_ip_int < 2361346800U) {
                    if (src_ip_int < 586926660U) {
                        return 2715;
                    } else {
                        return -45;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 3448;
                    } else {
                        return -6889;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (dst_port < 3389U) {
                        return 839;
                    } else {
                        return -7756;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 2315;
                    } else {
                        return -1094;
                    }
                }
            }
        }
    } else {
        return -4123;
    }
}

static __always_inline int predict_tree_72(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9032) {
        if (protocol_int < 6U) {
            if (log_dst_port < 4912) {
                return -5320;
            } else {
                return -4619;
            }
        } else {
            if (log_dst_port < 6981) {
                if (protocol_int < 17U) {
                    if (log_dst_port < 4912) {
                        return -208;
                    } else {
                        return -4380;
                    }
                } else {
                    if (log_dst_port < 6100) {
                        return 1670;
                    } else {
                        return -5712;
                    }
                }
            } else {
                if (log_dst_port < 8128) {
                    if (log_dst_port < 8103) {
                        return 1985;
                    } else {
                        return 4082;
                    }
                } else {
                    if (log_dst_port < 8144) {
                        return -3119;
                    } else {
                        return 768;
                    }
                }
            }
        }
    } else {
        return -4118;
    }
}

static __always_inline int predict_tree_73(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (dst_port < 23U) {
            if (dst_port < 22U) {
                return -8539;
            } else {
                if (src_port < 8043U) {
                    if (src_port < 6555U) {
                        return 3360;
                    } else {
                        return 2414;
                    }
                } else {
                    if (src_port < 52388U) {
                        return 3633;
                    } else {
                        return 3942;
                    }
                }
            }
        } else {
            if (dst_port < 53U) {
                return -6347;
            } else {
                if (dst_port < 5623U) {
                    if (dst_port < 1076U) {
                        return -115;
                    } else {
                        return 1410;
                    }
                } else {
                    if (dst_port < 8080U) {
                        return -6627;
                    } else {
                        return 156;
                    }
                }
            }
        }
    } else {
        return -4113;
    }
}

static __always_inline int predict_tree_74(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (dst_port < 5623U) {
                        return 776;
                    } else {
                        return -1760;
                    }
                } else {
                    if (src_ip_int < 3464832000U) {
                        return -7007;
                    } else {
                        return -5779;
                    }
                }
            } else {
                if (dst_port < 123U) {
                    return -6123;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4350;
                    } else {
                        return 2474;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                return -4681;
            } else {
                return -5807;
            }
        }
    } else {
        return -4109;
    }
}

static __always_inline int predict_tree_75(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9032) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (src_ip_int < 167772160U) {
                    if (log_dst_port < 8436) {
                        return -5060;
                    } else {
                        return 3124;
                    }
                } else {
                    if (log_dst_port < 4820) {
                        return 4738;
                    } else {
                        return 2172;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    if (log_dst_port < 7083) {
                        return -5281;
                    } else {
                        return -7204;
                    }
                } else {
                    if (log_dst_port < 4820) {
                        return 1927;
                    } else {
                        return -8283;
                    }
                }
            }
        } else {
            if (src_ip_int < 522968100U) {
                if (log_dst_port < 4820) {
                    if (log_dst_port < 4394) {
                        return 4577;
                    } else {
                        return 4361;
                    }
                } else {
                    if (src_ip_int < 481714370U) {
                        return -7547;
                    } else {
                        return 2487;
                    }
                }
            } else {
                if (log_dst_port < 4394) {
                    if (src_ip_int < 2541652700U) {
                        return -7463;
                    } else {
                        return 1538;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return -2432;
                    } else {
                        return 803;
                    }
                }
            }
        }
    } else {
        return -4104;
    }
}

static __always_inline int predict_tree_76(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9032) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (log_dst_port < 8634) {
                        return 758;
                    } else {
                        return -1641;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5450;
                    } else {
                        return -7905;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (log_dst_port < 8144) {
                        return -5293;
                    } else {
                        return -7561;
                    }
                } else {
                    if (log_dst_port < 8997) {
                        return 3984;
                    } else {
                        return 4674;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (log_dst_port < 6981) {
                    return -4245;
                } else {
                    return -4827;
                }
            } else {
                if (log_dst_port < 8436) {
                    return -5562;
                } else {
                    return -6673;
                }
            }
        }
    } else {
        return -4100;
    }
}

static __always_inline int predict_tree_77(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 4612U) {
                        return -5045;
                    } else {
                        return 3054;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 4697;
                    } else {
                        return 2088;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 1191U) {
                        return -5225;
                    } else {
                        return -7236;
                    }
                } else {
                    if (dst_port < 80U) {
                        return -15141;
                    } else {
                        return -204;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (src_ip_int < 2361346800U) {
                    if (src_ip_int < 586926660U) {
                        return 2613;
                    } else {
                        return -105;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 3327;
                    } else {
                        return -6541;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (dst_port < 3389U) {
                        return 726;
                    } else {
                        return -7614;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 2176;
                    } else {
                        return -1038;
                    }
                }
            }
        }
    } else {
        return -4096;
    }
}

static __always_inline int predict_tree_78(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -5339;
            } else {
                return -4606;
            }
        } else {
            if (src_ip_int < 203480600U) {
                if (src_ip_int < 168072690U) {
                    if (src_ip_int < 167772160U) {
                        return -1684;
                    } else {
                        return 4172;
                    }
                } else {
                    if (src_ip_int < 184066830U) {
                        return -5191;
                    } else {
                        return -1706;
                    }
                }
            } else {
                if (src_ip_int < 2677258500U) {
                    if (src_ip_int < 2541652700U) {
                        return 652;
                    } else {
                        return 3724;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -3520;
                    } else {
                        return 714;
                    }
                }
            }
        }
    } else {
        return -4092;
    }
}

static __always_inline int predict_tree_79(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (dst_port < 5623U) {
                        return 706;
                    } else {
                        return -1595;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5340;
                    } else {
                        return -7604;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 3442U) {
                        return -5173;
                    } else {
                        return -7243;
                    }
                } else {
                    if (dst_port < 8080U) {
                        return 3959;
                    } else {
                        return 4643;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (dst_port < 1076U) {
                    return -4222;
                } else {
                    return -4767;
                }
            } else {
                if (dst_port < 4612U) {
                    return -5437;
                } else {
                    return -6494;
                }
            }
        }
    } else {
        return -4088;
    }
}

static __always_inline int predict_tree_80(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9032) {
        if (protocol_int < 6U) {
            return -4650;
        } else {
            if (src_ip_int < 203480600U) {
                if (src_ip_int < 168072690U) {
                    if (src_ip_int < 167772160U) {
                        return -1640;
                    } else {
                        return 4099;
                    }
                } else {
                    if (src_ip_int < 184066830U) {
                        return -5144;
                    } else {
                        return -1665;
                    }
                }
            } else {
                if (src_ip_int < 586926660U) {
                    if (log_dst_port < 7985) {
                        return 3416;
                    } else {
                        return -8657;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return -4142;
                    } else {
                        return 556;
                    }
                }
            }
        }
    } else {
        return -4084;
    }
}

static __always_inline int predict_tree_81(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 256;
                    } else {
                        return 4019;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5283;
                    } else {
                        return -7497;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 3442U) {
                        return -5159;
                    } else {
                        return -7118;
                    }
                } else {
                    if (src_ip_int < 3588857900U) {
                        return 4608;
                    } else {
                        return 3954;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4524;
            } else {
                if (dst_port < 4612U) {
                    return -5382;
                } else {
                    return -6365;
                }
            }
        }
    } else {
        return -4081;
    }
}

static __always_inline int predict_tree_82(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9032) {
        if (src_ip_int < 203480600U) {
            if (log_dst_port < 8436) {
                if (log_dst_port < 3178) {
                    return 4749;
                } else {
                    if (log_dst_port < 4820) {
                        return -2126;
                    } else {
                        return -4576;
                    }
                }
            } else {
                if (src_ip_int < 58154816U) {
                    if (log_dst_port < 8600) {
                        return 4352;
                    } else {
                        return -8291;
                    }
                } else {
                    if (log_dst_port < 8634) {
                        return -12511;
                    } else {
                        return -6768;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (src_ip_int < 2361346800U) {
                    if (log_dst_port < 6530) {
                        return -1022;
                    } else {
                        return 1248;
                    }
                } else {
                    if (log_dst_port < 8634) {
                        return 3214;
                    } else {
                        return -6480;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (log_dst_port < 8128) {
                        return 669;
                    } else {
                        return -7427;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 2069;
                    } else {
                        return -987;
                    }
                }
            }
        }
    } else {
        return -4077;
    }
}

static __always_inline int predict_tree_83(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            return -4635;
        } else {
            if (src_ip_int < 203480600U) {
                if (src_ip_int < 168072690U) {
                    if (src_ip_int < 167772160U) {
                        return -1653;
                    } else {
                        return 4010;
                    }
                } else {
                    if (src_ip_int < 184066830U) {
                        return -5052;
                    } else {
                        return -1616;
                    }
                }
            } else {
                if (src_ip_int < 522968100U) {
                    if (dst_port < 123U) {
                        return 4465;
                    } else {
                        return -2656;
                    }
                } else {
                    if (dst_port < 80U) {
                        return -3880;
                    } else {
                        return 558;
                    }
                }
            }
        }
    } else {
        return -4074;
    }
}

static __always_inline int predict_tree_84(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (protocol_int < 6U) {
        return -4304;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 159;
                    } else {
                        return 3901;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5184;
                    } else {
                        return -6911;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -5432;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4359;
                    } else {
                        return 3587;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4422;
            } else {
                return -5102;
            }
        }
    }
}

static __always_inline int predict_tree_85(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (dst_port < 5623U) {
                        return 623;
                    } else {
                        return -1610;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5177;
                    } else {
                        return -7065;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 1076U) {
                        return -4739;
                    } else {
                        return -6141;
                    }
                } else {
                    if (dst_port < 445U) {
                        return 4417;
                    } else {
                        return 3755;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4487;
            } else {
                return -5676;
            }
        }
    } else {
        return -4070;
    }
}

static __always_inline int predict_tree_86(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            return -4587;
        } else {
            if (dst_port < 1076U) {
                if (protocol_int < 17U) {
                    if (src_ip_int < 522968100U) {
                        return 2111;
                    } else {
                        return -4016;
                    }
                } else {
                    if (src_ip_int < 1527483600U) {
                        return -2047;
                    } else {
                        return 2942;
                    }
                }
            } else {
                if (src_ip_int < 2667586000U) {
                    if (dst_port < 5623U) {
                        return 2253;
                    } else {
                        return -1317;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -6474;
                    } else {
                        return 1599;
                    }
                }
            }
        }
    } else {
        return -4067;
    }
}

static __always_inline int predict_tree_87(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 2886787300U) {
            if (src_ip_int < 1689080600U) {
                if (src_ip_int < 1682305900U) {
                    if (dst_port < 4994U) {
                        return -328;
                    } else {
                        return 3363;
                    }
                } else {
                    if (dst_port < 80U) {
                        return -12313;
                    } else {
                        return -9261;
                    }
                }
            } else {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        return -11061;
                    } else {
                        return -7311;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 2250;
                    } else {
                        return -6508;
                    }
                }
            }
        } else {
            if (src_ip_int < 2981840000U) {
                if (dst_port < 5623U) {
                    if (dst_port < 685U) {
                        return -5070;
                    } else {
                        return -7766;
                    }
                } else {
                    return -5824;
                }
            } else {
                if (dst_port < 5432U) {
                    if (src_ip_int < 3093261000U) {
                        return 2750;
                    } else {
                        return -1964;
                    }
                } else {
                    if (src_ip_int < 3588857900U) {
                        return 3472;
                    } else {
                        return -6458;
                    }
                }
            }
        }
    } else {
        return -4064;
    }
}

static __always_inline int predict_tree_88(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 187;
                    } else {
                        return 3829;
                    }
                } else {
                    if (dst_port < 685U) {
                        return -5322;
                    } else {
                        return -6418;
                    }
                }
            } else {
                if (dst_port < 123U) {
                    return -5536;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4172;
                    } else {
                        return 2271;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                return -4520;
            } else {
                return -5353;
            }
        }
    } else {
        return -4061;
    }
}

static __always_inline int predict_tree_89(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (dst_port < 4612U) {
                if (dst_port < 23U) {
                    return 4674;
                } else {
                    if (dst_port < 123U) {
                        return -1996;
                    } else {
                        return -4473;
                    }
                }
            } else {
                if (src_ip_int < 58154816U) {
                    if (dst_port < 5432U) {
                        return 4319;
                    } else {
                        return -8118;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return -11682;
                    } else {
                        return -6539;
                    }
                }
            }
        } else {
            if (src_ip_int < 522968100U) {
                if (dst_port < 123U) {
                    if (dst_port < 80U) {
                        return 4475;
                    } else {
                        return 4262;
                    }
                } else {
                    if (src_ip_int < 481714370U) {
                        return -7483;
                    } else {
                        return 2345;
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (protocol_int < 17U) {
                        return -8709;
                    } else {
                        return 1319;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return -2490;
                    } else {
                        return 683;
                    }
                }
            }
        }
    } else {
        return -4059;
    }
}

static __always_inline int predict_tree_90(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 2886787300U) {
            if (src_ip_int < 2361346800U) {
                if (dst_port < 685U) {
                    if (src_ip_int < 1682305900U) {
                        return -191;
                    } else {
                        return -6986;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return -1097;
                    } else {
                        return 1719;
                    }
                }
            } else {
                if (dst_port < 5623U) {
                    if (src_ip_int < 2677258500U) {
                        return 3068;
                    } else {
                        return 287;
                    }
                } else {
                    return -5800;
                }
            }
        } else {
            if (src_ip_int < 2981840000U) {
                if (dst_port < 5623U) {
                    if (dst_port < 685U) {
                        return -5160;
                    } else {
                        return -7529;
                    }
                } else {
                    return -5736;
                }
            } else {
                if (dst_port < 5432U) {
                    if (src_ip_int < 3093261000U) {
                        return 2693;
                    } else {
                        return -1948;
                    }
                } else {
                    if (src_ip_int < 3588857900U) {
                        return 3368;
                    } else {
                        return -6262;
                    }
                }
            }
        }
    } else {
        return -4056;
    }
}

static __always_inline int predict_tree_91(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            return -4575;
        } else {
            if (dst_port < 23U) {
                if (src_ip_int < 1682305900U) {
                    if (src_ip_int < 399692700U) {
                        return 4569;
                    } else {
                        return 1766;
                    }
                } else {
                    if (src_ip_int < 3701697800U) {
                        return -11934;
                    } else {
                        return -4850;
                    }
                }
            } else {
                if (dst_port < 53U) {
                    if (src_ip_int < 3424561000U) {
                        return -5986;
                    } else {
                        return -4446;
                    }
                } else {
                    if (dst_port < 135U) {
                        return 1552;
                    } else {
                        return 11;
                    }
                }
            }
        }
    } else {
        return -4054;
    }
}

static __always_inline int predict_tree_92(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            return -4556;
        } else {
            if (src_ip_int < 2886787300U) {
                if (src_ip_int < 1689080600U) {
                    if (src_ip_int < 1682305900U) {
                        return 581;
                    } else {
                        return -9420;
                    }
                } else {
                    if (dst_port < 53U) {
                        return -6626;
                    } else {
                        return 2021;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (dst_port < 5623U) {
                        return -7146;
                    } else {
                        return -5648;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -3741;
                    } else {
                        return 2531;
                    }
                }
            }
        }
    } else {
        return -4051;
    }
}

static __always_inline int predict_tree_93(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            return -4530;
        } else {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return -506;
                    } else {
                        return 2378;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4699;
                    } else {
                        return -283;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 3306U) {
                        return 1620;
                    } else {
                        return 3955;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -3191;
                    } else {
                        return 568;
                    }
                }
            }
        }
    } else {
        return -4049;
    }
}

static __always_inline int predict_tree_94(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 4612U) {
                        return -4929;
                    } else {
                        return 2990;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -8881;
                    } else {
                        return 4206;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    return -4991;
                } else {
                    if (dst_port < 123U) {
                        return 1860;
                    } else {
                        return -8027;
                    }
                }
            }
        } else {
            if (src_ip_int < 610955800U) {
                if (dst_port < 3389U) {
                    if (dst_port < 123U) {
                        return 4340;
                    } else {
                        return 887;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -5853;
                    } else {
                        return -9048;
                    }
                }
            } else {
                if (src_ip_int < 1057685100U) {
                    if (dst_port < 1076U) {
                        return -5165;
                    } else {
                        return -7879;
                    }
                } else {
                    if (src_ip_int < 1157594900U) {
                        return 4529;
                    } else {
                        return 44;
                    }
                }
            }
        }
    } else {
        return -4047;
    }
}

static __always_inline int predict_tree_95(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 4612U) {
                        return -4903;
                    } else {
                        return 2875;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 4443;
                    } else {
                        return 1816;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    return -4944;
                } else {
                    if (dst_port < 123U) {
                        return 1505;
                    } else {
                        return -7903;
                    }
                }
            }
        } else {
            if (src_ip_int < 522968100U) {
                if (dst_port < 123U) {
                    if (dst_port < 80U) {
                        return 4395;
                    } else {
                        return 4186;
                    }
                } else {
                    if (src_ip_int < 481714370U) {
                        return -7431;
                    } else {
                        return 2168;
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (src_ip_int < 2541652700U) {
                        return -5983;
                    } else {
                        return 1997;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return -2371;
                    } else {
                        return 595;
                    }
                }
            }
        }
    } else {
        return -4045;
    }
}

static __always_inline int predict_tree_96(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 2677258500U) {
            if (src_ip_int < 2541652700U) {
                if (dst_port < 685U) {
                    if (src_ip_int < 1682305900U) {
                        return -274;
                    } else {
                        return -6468;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 1798;
                    } else {
                        return -1212;
                    }
                }
            } else {
                if (dst_port < 5623U) {
                    if (dst_port < 135U) {
                        return 4437;
                    } else {
                        return 3042;
                    }
                } else {
                    return -6074;
                }
            }
        } else {
            if (src_ip_int < 2981840000U) {
                if (dst_port < 3389U) {
                    if (src_ip_int < 2886729700U) {
                        return -7460;
                    } else {
                        return 3173;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return -7050;
                    } else {
                        return -5536;
                    }
                }
            } else {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 564;
                    } else {
                        return 3704;
                    }
                } else {
                    if (src_ip_int < 3584129000U) {
                        return -5681;
                    } else {
                        return 1654;
                    }
                }
            }
        }
    } else {
        return -4043;
    }
}

static __always_inline int predict_tree_97(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (dst_port < 23U) {
            if (dst_port < 22U) {
                return -7740;
            } else {
                if (protocol_int < 17U) {
                    if (protocol_int < 6U) {
                        return -4325;
                    } else {
                        return 2712;
                    }
                } else {
                    return 4426;
                }
            }
        } else {
            if (dst_port < 53U) {
                return -5458;
            } else {
                if (dst_port < 135U) {
                    if (protocol_int < 17U) {
                        return -82;
                    } else {
                        return 3039;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4649;
                    } else {
                        return 446;
                    }
                }
            }
        }
    } else {
        return -4041;
    }
}

static __always_inline int predict_tree_98(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (protocol_int < 17U) {
                    if (dst_port < 3442U) {
                        return -4824;
                    } else {
                        return -6966;
                    }
                } else {
                    if (src_ip_int < 26256602U) {
                        return -5020;
                    } else {
                        return 2076;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    return -4911;
                } else {
                    if (dst_port < 123U) {
                        return 1604;
                    } else {
                        return -7768;
                    }
                }
            }
        } else {
            if (src_ip_int < 610955800U) {
                if (dst_port < 3389U) {
                    if (dst_port < 123U) {
                        return 4283;
                    } else {
                        return 952;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -5754;
                    } else {
                        return -8651;
                    }
                }
            } else {
                if (src_ip_int < 1057685100U) {
                    if (dst_port < 1076U) {
                        return -5037;
                    } else {
                        return -7801;
                    }
                } else {
                    if (src_ip_int < 1157594900U) {
                        return 4450;
                    } else {
                        return 33;
                    }
                }
            }
        }
    } else {
        return -4039;
    }
}

static __always_inline int predict_tree_99(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (protocol_int < 6U) {
        return -4291;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 104;
                    } else {
                        return 3711;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4991;
                    } else {
                        return -6526;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -5278;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4236;
                    } else {
                        return 3367;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4383;
            } else {
                return -5141;
            }
        }
    }
}

static __always_inline int predict_tree_100(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (dst_port < 23U) {
            if (dst_port < 22U) {
                return -7778;
            } else {
                if (src_port < 46832U) {
                    if (src_port < 46331U) {
                        return 3197;
                    } else {
                        return 1352;
                    }
                } else {
                    return 3522;
                }
            }
        } else {
            if (dst_port < 53U) {
                return -5378;
            } else {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return -193;
                    } else {
                        return 2199;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4615;
                    } else {
                        return 438;
                    }
                }
            }
        }
    } else {
        return -4036;
    }
}

static __always_inline int predict_tree_101(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 127;
                    } else {
                        return 3606;
                    }
                } else {
                    if (dst_port < 685U) {
                        return -5119;
                    } else {
                        return -6289;
                    }
                }
            } else {
                if (dst_port < 123U) {
                    return -5432;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4075;
                    } else {
                        return 2208;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                return -4507;
            } else {
                return -5248;
            }
        }
    } else {
        return -4035;
    }
}

static __always_inline int predict_tree_102(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 8634) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 1078787100U) {
                if (log_dst_port < 4820) {
                    if (src_ip_int < 522968100U) {
                        return 2664;
                    } else {
                        return -5635;
                    }
                } else {
                    if (log_dst_port < 7442) {
                        return -5113;
                    } else {
                        return 622;
                    }
                }
            } else {
                if (log_dst_port < 6981) {
                    if (log_dst_port < 4912) {
                        return -13911;
                    } else {
                        return -4679;
                    }
                } else {
                    if (log_dst_port < 8128) {
                        return -20610;
                    } else {
                        return -10126;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (log_dst_port < 4394) {
                    if (protocol_int < 17U) {
                        return -7948;
                    } else {
                        return 4219;
                    }
                } else {
                    if (log_dst_port < 8600) {
                        return 2146;
                    } else {
                        return 4497;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (log_dst_port < 8103) {
                        return -5886;
                    } else {
                        return 203;
                    }
                } else {
                    if (log_dst_port < 6100) {
                        return 3227;
                    } else {
                        return -3401;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (log_dst_port < 9032) {
                    if (protocol_int < 6U) {
                        return -4001;
                    } else {
                        return -6327;
                    }
                } else {
                    return -4024;
                }
            } else {
                if (src_ip_int < 1157594900U) {
                    if (log_dst_port < 9032) {
                        return 5917;
                    } else {
                        return -3422;
                    }
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -5581;
                    } else {
                        return 2785;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (protocol_int < 17U) {
                        return -9751;
                    } else {
                        return -7370;
                    }
                } else {
                    if (log_dst_port < 9032) {
                        return -5970;
                    } else {
                        return -4029;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (protocol_int < 17U) {
                        return -4734;
                    } else {
                        return 3543;
                    }
                } else {
                    if (log_dst_port < 9032) {
                        return -6343;
                    } else {
                        return -4010;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_103(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 8634) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 610955800U) {
                if (src_ip_int < 203480600U) {
                    if (log_dst_port < 8436) {
                        return -2753;
                    } else {
                        return 3660;
                    }
                } else {
                    if (log_dst_port < 8128) {
                        return 2782;
                    } else {
                        return -7969;
                    }
                }
            } else {
                if (log_dst_port < 8600) {
                    if (log_dst_port < 6981) {
                        return -5229;
                    } else {
                        return -9390;
                    }
                } else {
                    if (src_ip_int < 1078787100U) {
                        return 4440;
                    } else {
                        return -11753;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (log_dst_port < 4394) {
                    if (protocol_int < 17U) {
                        return -7677;
                    } else {
                        return 4166;
                    }
                } else {
                    if (src_ip_int < 1708364200U) {
                        return 3797;
                    } else {
                        return 1853;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (log_dst_port < 8103) {
                        return -5860;
                    } else {
                        return 107;
                    }
                } else {
                    if (log_dst_port < 6100) {
                        return 3170;
                    } else {
                        return -3144;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (log_dst_port < 9032) {
                    if (protocol_int < 6U) {
                        return -3977;
                    } else {
                        return -6237;
                    }
                } else {
                    return -4022;
                }
            } else {
                if (src_ip_int < 1157594900U) {
                    if (log_dst_port < 9032) {
                        return 5806;
                    } else {
                        return -3394;
                    }
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -5532;
                    } else {
                        return 2665;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (protocol_int < 17U) {
                        return -9217;
                    } else {
                        return -7132;
                    }
                } else {
                    if (log_dst_port < 9032) {
                        return -5889;
                    } else {
                        return -4027;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (protocol_int < 17U) {
                        return -4710;
                    } else {
                        return 3473;
                    }
                } else {
                    if (log_dst_port < 9032) {
                        return -6190;
                    } else {
                        return -4007;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_104(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 8634) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 610955800U) {
                if (src_ip_int < 203480600U) {
                    if (log_dst_port < 8436) {
                        return -2670;
                    } else {
                        return 3663;
                    }
                } else {
                    if (log_dst_port < 8128) {
                        return 2699;
                    } else {
                        return -7765;
                    }
                }
            } else {
                if (log_dst_port < 8600) {
                    if (log_dst_port < 6981) {
                        return -5188;
                    } else {
                        return -9135;
                    }
                } else {
                    if (src_ip_int < 1078787100U) {
                        return 4410;
                    } else {
                        return -11815;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (log_dst_port < 4394) {
                    if (protocol_int < 17U) {
                        return -7433;
                    } else {
                        return 4143;
                    }
                } else {
                    if (log_dst_port < 8600) {
                        return 2014;
                    } else {
                        return 4435;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (log_dst_port < 8103) {
                        return -5787;
                    } else {
                        return 221;
                    }
                } else {
                    if (log_dst_port < 6100) {
                        return 3131;
                    } else {
                        return -3089;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (log_dst_port < 9032) {
                    if (protocol_int < 6U) {
                        return -3974;
                    } else {
                        return -6068;
                    }
                } else {
                    return -4020;
                }
            } else {
                if (src_ip_int < 1157594900U) {
                    if (log_dst_port < 9032) {
                        return 5697;
                    } else {
                        return -3387;
                    }
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -5509;
                    } else {
                        return 2744;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (protocol_int < 17U) {
                        return -8761;
                    } else {
                        return -6914;
                    }
                } else {
                    if (log_dst_port < 9032) {
                        return -5785;
                    } else {
                        return -4025;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (protocol_int < 17U) {
                        return -4679;
                    } else {
                        return 3379;
                    }
                } else {
                    if (log_dst_port < 9032) {
                        return -6381;
                    } else {
                        return -4005;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_105(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 95;
                    } else {
                        return 3529;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4838;
                    } else {
                        return -6474;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 1076U) {
                        return -4468;
                    } else {
                        return -5873;
                    }
                } else {
                    if (dst_port < 445U) {
                        return 4281;
                    } else {
                        return 3460;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4380;
            } else {
                return -5255;
            }
        }
    } else {
        return -4028;
    }
}

static __always_inline int predict_tree_106(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 4612U) {
                        return -4834;
                    } else {
                        return 2712;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 4275;
                    } else {
                        return 1637;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 1191U) {
                        return -4803;
                    } else {
                        return -6467;
                    }
                } else {
                    if (dst_port < 80U) {
                        return -13273;
                    } else {
                        return 145;
                    }
                }
            }
        } else {
            if (src_ip_int < 610955800U) {
                if (dst_port < 3389U) {
                    if (dst_port < 123U) {
                        return 4199;
                    } else {
                        return 739;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -5432;
                    } else {
                        return -8029;
                    }
                }
            } else {
                if (src_ip_int < 1057685100U) {
                    if (dst_port < 1076U) {
                        return -4855;
                    } else {
                        return -7341;
                    }
                } else {
                    if (src_ip_int < 1157594900U) {
                        return 4111;
                    } else {
                        return -6;
                    }
                }
            }
        }
    } else {
        return -4027;
    }
}

static __always_inline int predict_tree_107(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5623U) {
        if (dst_port < 1076U) {
            if (dst_port < 445U) {
                if (protocol_int < 17U) {
                    if (dst_port < 135U) {
                        return -321;
                    } else {
                        return -4378;
                    }
                } else {
                    if (dst_port < 443U) {
                        return 744;
                    } else {
                        return 3325;
                    }
                }
            } else {
                if (dst_port < 685U) {
                    if (protocol_int < 17U) {
                        return -4709;
                    } else {
                        return -5134;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 1613;
                    } else {
                        return -8093;
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (dst_port < 3306U) {
                    if (protocol_int < 6U) {
                        return -4471;
                    } else {
                        return 1397;
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -4009;
                    } else {
                        return 3905;
                    }
                }
            } else {
                if (dst_port < 3442U) {
                    if (protocol_int < 17U) {
                        return -2611;
                    } else {
                        return -4799;
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -4538;
                    } else {
                        return 1361;
                    }
                }
            }
        }
    } else {
        if (dst_port < 8080U) {
            if (protocol_int < 6U) {
                return -4129;
            } else {
                return -6169;
            }
        } else {
            if (dst_port < 8368U) {
                if (protocol_int < 17U) {
                    if (protocol_int < 6U) {
                        return -3858;
                    } else {
                        return 1494;
                    }
                } else {
                    if (log_src_port < 7148) {
                        return 68;
                    } else {
                        return -1811;
                    }
                }
            } else {
                return -4025;
            }
        }
    }
}

static __always_inline int predict_tree_108(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 1078787100U) {
                if (dst_port < 123U) {
                    if (src_ip_int < 522968100U) {
                        return 2553;
                    } else {
                        return -5355;
                    }
                } else {
                    if (dst_port < 1706U) {
                        return -5089;
                    } else {
                        return 624;
                    }
                }
            } else {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return -12210;
                    } else {
                        return -4562;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return -17746;
                    } else {
                        return -8949;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (dst_port < 80U) {
                    if (src_ip_int < 2541652700U) {
                        return -5028;
                    } else {
                        return 4205;
                    }
                } else {
                    if (src_ip_int < 1708364200U) {
                        return 3740;
                    } else {
                        return 1740;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (dst_port < 3389U) {
                        return 560;
                    } else {
                        return -6675;
                    }
                } else {
                    if (dst_port < 5432U) {
                        return -514;
                    } else {
                        return 4241;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    if (src_ip_int < 167772160U) {
                        return -6574;
                    } else {
                        return -5519;
                    }
                } else {
                    return -4012;
                }
            } else {
                if (src_ip_int < 1157594900U) {
                    return 5460;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -5457;
                    } else {
                        return 2430;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    return -7563;
                } else {
                    if (dst_port < 8368U) {
                        return -5643;
                    } else {
                        return -4018;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (dst_port < 8080U) {
                        return -5646;
                    } else {
                        return 3033;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -6088;
                    } else {
                        return -3996;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_109(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 1078787100U) {
                if (dst_port < 123U) {
                    if (protocol_int < 17U) {
                        return 4136;
                    } else {
                        return -389;
                    }
                } else {
                    if (dst_port < 1706U) {
                        return -5050;
                    } else {
                        return 659;
                    }
                }
            } else {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return -11528;
                    } else {
                        return -4537;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return -16007;
                    } else {
                        return -8660;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (dst_port < 80U) {
                    if (protocol_int < 17U) {
                        return -7060;
                    } else {
                        return 4121;
                    }
                } else {
                    if (dst_port < 5432U) {
                        return 1910;
                    } else {
                        return 4375;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 3306U) {
                        return -5787;
                    } else {
                        return 59;
                    }
                } else {
                    if (dst_port < 445U) {
                        return 3056;
                    } else {
                        return -3021;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    if (protocol_int < 6U) {
                        return -3923;
                    } else {
                        return -5775;
                    }
                } else {
                    return -4010;
                }
            } else {
                if (src_ip_int < 1157594900U) {
                    return 5382;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -5425;
                    } else {
                        return 2514;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (protocol_int < 17U) {
                        return -8107;
                    } else {
                        return -6478;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5555;
                    } else {
                        return -4016;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (protocol_int < 17U) {
                        return -4625;
                    } else {
                        return 3359;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return -6784;
                    } else {
                        return -4252;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_110(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            return -4479;
        } else {
            if (dst_port < 23U) {
                if (protocol_int < 17U) {
                    if (src_port < 8043U) {
                        return 1671;
                    } else {
                        return 2551;
                    }
                } else {
                    return 4050;
                }
            } else {
                if (dst_port < 53U) {
                    return -5030;
                } else {
                    if (dst_port < 135U) {
                        return 1273;
                    } else {
                        return -41;
                    }
                }
            }
        }
    } else {
        return -4022;
    }
}

static __always_inline int predict_tree_111(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 8634) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 610955800U) {
                if (src_ip_int < 203480600U) {
                    if (log_dst_port < 8436) {
                        return -2590;
                    } else {
                        return 3557;
                    }
                } else {
                    if (log_dst_port < 8128) {
                        return 2618;
                    } else {
                        return -7558;
                    }
                }
            } else {
                if (log_dst_port < 8600) {
                    if (log_dst_port < 6981) {
                        return -5091;
                    } else {
                        return -8581;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return -9953;
                    } else {
                        return 4343;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (log_dst_port < 4394) {
                    if (protocol_int < 17U) {
                        return -6885;
                    } else {
                        return 4060;
                    }
                } else {
                    if (log_dst_port < 8600) {
                        return 1834;
                    } else {
                        return 4326;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (log_dst_port < 8103) {
                        return -5794;
                    } else {
                        return 216;
                    }
                } else {
                    if (log_dst_port < 6100) {
                        return 2953;
                    } else {
                        return -2875;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (log_dst_port < 9032) {
                    if (protocol_int < 6U) {
                        return -3887;
                    } else {
                        return -5664;
                    }
                } else {
                    return -4007;
                }
            } else {
                if (src_ip_int < 1157594900U) {
                    return 5293;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -5393;
                    } else {
                        return 2243;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (protocol_int < 17U) {
                        return -7786;
                    } else {
                        return -6320;
                    }
                } else {
                    if (log_dst_port < 9032) {
                        return -5478;
                    } else {
                        return -4013;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (protocol_int < 17U) {
                        return -4613;
                    } else {
                        return 3280;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return -6626;
                    } else {
                        return -4248;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_112(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5623U) {
        if (dst_port < 1076U) {
            if (dst_port < 445U) {
                if (protocol_int < 17U) {
                    if (dst_port < 135U) {
                        return -241;
                    } else {
                        return -4353;
                    }
                } else {
                    if (dst_port < 443U) {
                        return 638;
                    } else {
                        return 3303;
                    }
                }
            } else {
                if (dst_port < 685U) {
                    if (protocol_int < 17U) {
                        return -4647;
                    } else {
                        return -5018;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 1689;
                    } else {
                        return -8144;
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (dst_port < 3306U) {
                    if (protocol_int < 6U) {
                        return -4434;
                    } else {
                        return 1299;
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -3953;
                    } else {
                        return 3844;
                    }
                }
            } else {
                if (dst_port < 3442U) {
                    if (protocol_int < 17U) {
                        return -2557;
                    } else {
                        return -4740;
                    }
                } else {
                    if (dst_port < 3478U) {
                        return 4131;
                    } else {
                        return 922;
                    }
                }
            }
        }
    } else {
        if (dst_port < 8080U) {
            if (protocol_int < 6U) {
                return -4076;
            } else {
                return -5809;
            }
        } else {
            if (dst_port < 8368U) {
                if (protocol_int < 17U) {
                    if (protocol_int < 6U) {
                        return -3752;
                    } else {
                        return 1272;
                    }
                } else {
                    if (src_port < 1271U) {
                        return -53;
                    } else {
                        return -1738;
                    }
                }
            } else {
                return -4019;
            }
        }
    }
}

static __always_inline int predict_tree_113(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            return -4469;
        } else {
            if (dst_port < 23U) {
                if (dst_port < 22U) {
                    return -8231;
                } else {
                    if (protocol_int < 17U) {
                        return 2453;
                    } else {
                        return 4125;
                    }
                }
            } else {
                if (dst_port < 53U) {
                    return -4937;
                } else {
                    if (dst_port < 135U) {
                        return 1267;
                    } else {
                        return -70;
                    }
                }
            }
        }
    } else {
        return -4018;
    }
}

static __always_inline int predict_tree_114(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9032) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (protocol_int < 17U) {
                    if (log_dst_port < 8144) {
                        return -4745;
                    } else {
                        return -6699;
                    }
                } else {
                    if (src_ip_int < 26256602U) {
                        return -4852;
                    } else {
                        return 2164;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    if (log_dst_port < 4820) {
                        return -4985;
                    } else {
                        return -4617;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 871;
                    } else {
                        return -10330;
                    }
                }
            }
        } else {
            if (src_ip_int < 610955800U) {
                if (log_dst_port < 8128) {
                    if (log_dst_port < 4820) {
                        return 4120;
                    } else {
                        return 724;
                    }
                } else {
                    if (log_dst_port < 8144) {
                        return -5194;
                    } else {
                        return -7768;
                    }
                }
            } else {
                if (src_ip_int < 1057685100U) {
                    if (log_dst_port < 6981) {
                        return -4722;
                    } else {
                        return -7117;
                    }
                } else {
                    if (src_ip_int < 1157594900U) {
                        return 3900;
                    } else {
                        return -4;
                    }
                }
            }
        }
    } else {
        return -4017;
    }
}

static __always_inline int predict_tree_115(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5623U) {
        if (dst_port < 1076U) {
            if (dst_port < 445U) {
                if (protocol_int < 17U) {
                    if (dst_port < 135U) {
                        return -324;
                    } else {
                        return -4339;
                    }
                } else {
                    if (dst_port < 443U) {
                        return 621;
                    } else {
                        return 3263;
                    }
                }
            } else {
                if (dst_port < 685U) {
                    if (protocol_int < 17U) {
                        return -4619;
                    } else {
                        return -4952;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 1932;
                    } else {
                        return -7892;
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (dst_port < 3306U) {
                    if (protocol_int < 6U) {
                        return -4393;
                    } else {
                        return 1265;
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -3810;
                    } else {
                        return 3815;
                    }
                }
            } else {
                if (dst_port < 3442U) {
                    if (protocol_int < 17U) {
                        return -2537;
                    } else {
                        return -4664;
                    }
                } else {
                    if (dst_port < 3478U) {
                        return 4113;
                    } else {
                        return 891;
                    }
                }
            }
        }
    } else {
        if (dst_port < 8080U) {
            if (protocol_int < 6U) {
                return -4053;
            } else {
                return -5726;
            }
        } else {
            if (dst_port < 8368U) {
                if (protocol_int < 17U) {
                    if (protocol_int < 6U) {
                        return -3680;
                    } else {
                        return 1174;
                    }
                } else {
                    if (src_port < 6301U) {
                        return -1126;
                    } else {
                        return -1686;
                    }
                }
            } else {
                return -4016;
            }
        }
    }
}

static __always_inline int predict_tree_116(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 1078787100U) {
                if (dst_port < 123U) {
                    if (src_ip_int < 522968100U) {
                        return 2396;
                    } else {
                        return -5183;
                    }
                } else {
                    if (dst_port < 1706U) {
                        return -5023;
                    } else {
                        return 611;
                    }
                }
            } else {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return -10767;
                    } else {
                        return -4450;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return -14531;
                    } else {
                        return -8167;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (dst_port < 80U) {
                    if (src_ip_int < 2541652700U) {
                        return -4763;
                    } else {
                        return 4146;
                    }
                } else {
                    if (src_ip_int < 1948776400U) {
                        return 3161;
                    } else {
                        return 1215;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (dst_port < 3389U) {
                        return 618;
                    } else {
                        return -6409;
                    }
                } else {
                    if (dst_port < 5432U) {
                        return -600;
                    } else {
                        return 4168;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -5333;
                } else {
                    return -3998;
                }
            } else {
                if (src_ip_int < 1157594900U) {
                    return 5139;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -5320;
                    } else {
                        return 2085;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    return -6884;
                } else {
                    if (dst_port < 8368U) {
                        return -5316;
                    } else {
                        return -4005;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (dst_port < 8080U) {
                        return -5525;
                    } else {
                        return 3080;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return -6615;
                    } else {
                        return -4222;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_117(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 4612U) {
                        return -4862;
                    } else {
                        return 2654;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -7217;
                    } else {
                        return 3949;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 1191U) {
                        return -4720;
                    } else {
                        return -6299;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 659;
                    } else {
                        return -9973;
                    }
                }
            }
        } else {
            if (src_ip_int < 610955800U) {
                if (dst_port < 3389U) {
                    if (dst_port < 123U) {
                        return 4092;
                    } else {
                        return 715;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -5139;
                    } else {
                        return -7778;
                    }
                }
            } else {
                if (src_ip_int < 1057685100U) {
                    if (dst_port < 1076U) {
                        return -4679;
                    } else {
                        return -7118;
                    }
                } else {
                    if (src_ip_int < 1157594900U) {
                        return 3786;
                    } else {
                        return -35;
                    }
                }
            }
        }
    } else {
        return -4014;
    }
}

static __always_inline int predict_tree_118(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 1078787100U) {
                if (dst_port < 123U) {
                    if (src_ip_int < 522968100U) {
                        return 2294;
                    } else {
                        return -5117;
                    }
                } else {
                    if (dst_port < 1706U) {
                        return -4992;
                    } else {
                        return 665;
                    }
                }
            } else {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return -10119;
                    } else {
                        return -4429;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return -13350;
                    } else {
                        return -7937;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (dst_port < 80U) {
                    if (src_ip_int < 2541652700U) {
                        return -4580;
                    } else {
                        return 4127;
                    }
                } else {
                    if (src_ip_int < 1948776400U) {
                        return 3110;
                    } else {
                        return 1251;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (dst_port < 3389U) {
                        return 688;
                    } else {
                        return -6277;
                    }
                } else {
                    if (dst_port < 5432U) {
                        return -537;
                    } else {
                        return 4153;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -5259;
                } else {
                    return -3994;
                }
            } else {
                if (src_ip_int < 1157594900U) {
                    return 5028;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -5316;
                    } else {
                        return 1981;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    return -6695;
                } else {
                    if (dst_port < 8368U) {
                        return -5267;
                    } else {
                        return -4002;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (dst_port < 8080U) {
                        return -5430;
                    } else {
                        return 3033;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return -6546;
                    } else {
                        return -4218;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_119(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (protocol_int < 6U) {
        return -4314;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 58;
                    } else {
                        return 3410;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4774;
                    } else {
                        return -6155;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -5071;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4136;
                    } else {
                        return 3141;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4332;
            } else {
                return -4940;
            }
        }
    }
}

static __always_inline int predict_tree_120(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 1078787100U) {
                if (dst_port < 123U) {
                    if (src_ip_int < 522968100U) {
                        return 2239;
                    } else {
                        return -5068;
                    }
                } else {
                    if (dst_port < 1706U) {
                        return -4993;
                    } else {
                        return 579;
                    }
                }
            } else {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return -9619;
                    } else {
                        return -4412;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return -12665;
                    } else {
                        return -7764;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (dst_port < 80U) {
                    if (src_ip_int < 2541652700U) {
                        return -4371;
                    } else {
                        return 4142;
                    }
                } else {
                    if (dst_port < 5432U) {
                        return 1670;
                    } else {
                        return 4286;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (dst_port < 3389U) {
                        return 568;
                    } else {
                        return -6139;
                    }
                } else {
                    if (dst_port < 5432U) {
                        return -489;
                    } else {
                        return 4114;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -5210;
                } else {
                    return -3992;
                }
            } else {
                if (src_ip_int < 1157594900U) {
                    return 4971;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -5303;
                    } else {
                        return 1974;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    return -6525;
                } else {
                    if (dst_port < 8368U) {
                        return -5209;
                    } else {
                        return -4000;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (dst_port < 8080U) {
                        return -5333;
                    } else {
                        return 2973;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return -6472;
                    } else {
                        return -4199;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_121(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 78;
                    } else {
                        return 3323;
                    }
                } else {
                    if (dst_port < 685U) {
                        return -4982;
                    } else {
                        return -5902;
                    }
                }
            } else {
                if (src_ip_int < 3600116700U) {
                    if (dst_port < 8080U) {
                        return 3681;
                    } else {
                        return 4299;
                    }
                } else {
                    if (dst_port < 445U) {
                        return 3643;
                    } else {
                        return -8638;
                    }
                }
            }
        } else {
            return -4631;
        }
    } else {
        return -4010;
    }
}

static __always_inline int predict_tree_122(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 1078787100U) {
                if (dst_port < 123U) {
                    if (protocol_int < 17U) {
                        return 4004;
                    } else {
                        return -511;
                    }
                } else {
                    if (dst_port < 1706U) {
                        return -4986;
                    } else {
                        return 525;
                    }
                }
            } else {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return -9121;
                    } else {
                        return -4396;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return -11736;
                    } else {
                        return -7564;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (dst_port < 685U) {
                    if (src_ip_int < 2541652700U) {
                        return -2120;
                    } else {
                        return 3464;
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -4627;
                    } else {
                        return 2686;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 3306U) {
                        return -5836;
                    } else {
                        return 105;
                    }
                } else {
                    if (dst_port < 445U) {
                        return 2931;
                    } else {
                        return -2849;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -5156;
                } else {
                    return -3988;
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 8080U) {
                        return -6057;
                    } else {
                        return 4208;
                    }
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -4667;
                    } else {
                        return -8973;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (protocol_int < 17U) {
                        return -6936;
                    } else {
                        return -5719;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5138;
                    } else {
                        return -3997;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (protocol_int < 17U) {
                        return -4583;
                    } else {
                        return 3289;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return -6459;
                    } else {
                        return -4172;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_123(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (dst_port < 23U) {
            if (src_ip_int < 1682305900U) {
                if (src_ip_int < 399692700U) {
                    return 4208;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -7281;
                    } else {
                        return 4722;
                    }
                }
            } else {
                if (src_ip_int < 3701697800U) {
                    return -8665;
                } else {
                    return -4462;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (src_ip_int < 3424561000U) {
                    if (src_ip_int < 1924191700U) {
                        return -4796;
                    } else {
                        return -6873;
                    }
                } else {
                    return -4155;
                }
            } else {
                if (dst_port < 135U) {
                    if (src_ip_int < 203480600U) {
                        return -2391;
                    } else {
                        return 1823;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4619;
                    } else {
                        return 311;
                    }
                }
            }
        }
    } else {
        return -4009;
    }
}

static __always_inline int predict_tree_124(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (protocol_int < 6U) {
        return -4303;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 61;
                    } else {
                        return 3281;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4690;
                    } else {
                        return -5934;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4994;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4092;
                    } else {
                        return 3069;
                    }
                }
            }
        } else {
            return -4542;
        }
    }
}

static __always_inline int predict_tree_125(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 1078787100U) {
                if (dst_port < 123U) {
                    if (src_ip_int < 184066830U) {
                        return -1265;
                    } else {
                        return 2903;
                    }
                } else {
                    if (dst_port < 1706U) {
                        return -4946;
                    } else {
                        return 532;
                    }
                }
            } else {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return -8716;
                    } else {
                        return -4378;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return -10948;
                    } else {
                        return -7433;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (dst_port < 80U) {
                    if (src_ip_int < 2541652700U) {
                        return -4240;
                    } else {
                        return 4088;
                    }
                } else {
                    if (src_ip_int < 1708364200U) {
                        return 3493;
                    } else {
                        return 1347;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 2886729700U) {
                        return -7555;
                    } else {
                        return 656;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -6178;
                    } else {
                        return 766;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -5118;
                } else {
                    return -3984;
                }
            } else {
                if (src_ip_int < 1157594900U) {
                    return 4860;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -5202;
                    } else {
                        return 1836;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    return -6237;
                } else {
                    if (dst_port < 8368U) {
                        return -5105;
                    } else {
                        return -3993;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (dst_port < 8080U) {
                        return -5044;
                    } else {
                        return 2884;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return -6430;
                    } else {
                        return -4165;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_126(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5623U) {
        if (protocol_int < 17U) {
            if (dst_port < 5432U) {
                if (dst_port < 3844U) {
                    if (dst_port < 685U) {
                        return -1834;
                    } else {
                        return 671;
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -4434;
                    } else {
                        return -13134;
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -4069;
                } else {
                    return 4087;
                }
            }
        } else {
            if (dst_port < 135U) {
                if (dst_port < 80U) {
                    if (dst_port < 23U) {
                        return 4005;
                    } else {
                        return -512;
                    }
                } else {
                    return 3887;
                }
            } else {
                if (dst_port < 443U) {
                    return -5036;
                } else {
                    if (dst_port < 445U) {
                        return 3343;
                    } else {
                        return 401;
                    }
                }
            }
        }
    } else {
        if (dst_port < 8080U) {
            if (protocol_int < 6U) {
                return -3982;
            } else {
                return -5306;
            }
        } else {
            if (dst_port < 8368U) {
                if (protocol_int < 17U) {
                    if (protocol_int < 6U) {
                        return -3516;
                    } else {
                        return 1020;
                    }
                } else {
                    if (log_src_port < 10971) {
                        return -1557;
                    } else {
                        return -2001;
                    }
                }
            } else {
                return -4007;
            }
        }
    }
}

static __always_inline int predict_tree_127(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5623U) {
        if (protocol_int < 17U) {
            if (dst_port < 5432U) {
                if (dst_port < 3844U) {
                    if (dst_port < 685U) {
                        return -1779;
                    } else {
                        return 675;
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -4392;
                    } else {
                        return -12282;
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -4021;
                } else {
                    return 4035;
                }
            }
        } else {
            if (dst_port < 135U) {
                if (dst_port < 80U) {
                    if (dst_port < 23U) {
                        return 4069;
                    } else {
                        return -501;
                    }
                } else {
                    return 3867;
                }
            } else {
                if (dst_port < 443U) {
                    return -5002;
                } else {
                    if (dst_port < 445U) {
                        return 3290;
                    } else {
                        return 374;
                    }
                }
            }
        }
    } else {
        if (dst_port < 8080U) {
            if (protocol_int < 6U) {
                return -3969;
            } else {
                return -5240;
            }
        } else {
            if (dst_port < 8368U) {
                if (protocol_int < 17U) {
                    if (protocol_int < 6U) {
                        return -3499;
                    } else {
                        return 991;
                    }
                } else {
                    if (src_port < 58183U) {
                        return -1572;
                    } else {
                        return -2171;
                    }
                }
            } else {
                return -4006;
            }
        }
    }
}

static __always_inline int predict_tree_128(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (protocol_int < 6U) {
        if (dst_port < 5623U) {
            return -4477;
        } else {
            return -4007;
        }
    } else {
        if (dst_port < 23U) {
            if (protocol_int < 17U) {
                if (src_port < 7290U) {
                    if (src_port < 2770U) {
                        return 2278;
                    } else {
                        return 1372;
                    }
                } else {
                    if (src_port < 18199U) {
                        return 2688;
                    } else {
                        return 2250;
                    }
                }
            } else {
                return 3915;
            }
        } else {
            if (dst_port < 53U) {
                return -4724;
            } else {
                if (dst_port < 135U) {
                    if (protocol_int < 17U) {
                        return -93;
                    } else {
                        return 2517;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4547;
                    } else {
                        return 275;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_129(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (protocol_int < 6U) {
        return -4292;
    } else {
        if (log_dst_port < 8634) {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 610955800U) {
                    if (src_ip_int < 203480600U) {
                        return -1466;
                    } else {
                        return 2097;
                    }
                } else {
                    if (log_dst_port < 8600) {
                        return -6100;
                    } else {
                        return 4022;
                    }
                }
            } else {
                if (src_ip_int < 2677258500U) {
                    if (log_dst_port < 4394) {
                        return -2458;
                    } else {
                        return 2039;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -2972;
                    } else {
                        return 326;
                    }
                }
            }
        } else {
            if (src_ip_int < 1682305900U) {
                if (protocol_int < 17U) {
                    if (log_dst_port < 8997) {
                        return -5339;
                    } else {
                        return 3729;
                    }
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -4623;
                    } else {
                        return -8505;
                    }
                }
            } else {
                if (src_ip_int < 3232235500U) {
                    if (src_ip_int < 1689080600U) {
                        return -6114;
                    } else {
                        return -4823;
                    }
                } else {
                    if (log_dst_port < 8997) {
                        return -5414;
                    } else {
                        return 2462;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_130(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (dst_port < 23U) {
            if (dst_port < 22U) {
                return -6332;
            } else {
                if (protocol_int < 17U) {
                    if (src_port < 7809U) {
                        return 1481;
                    } else {
                        return 2353;
                    }
                } else {
                    return 4090;
                }
            }
        } else {
            if (dst_port < 53U) {
                return -4690;
            } else {
                if (dst_port < 135U) {
                    if (protocol_int < 17U) {
                        return -158;
                    } else {
                        return 2481;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4537;
                    } else {
                        return 271;
                    }
                }
            }
        }
    } else {
        return -4004;
    }
}

static __always_inline int predict_tree_131(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 610955800U) {
                if (src_ip_int < 203480600U) {
                    if (dst_port < 4612U) {
                        return -2581;
                    } else {
                        return 3451;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return 2535;
                    } else {
                        return -7025;
                    }
                }
            } else {
                if (dst_port < 5432U) {
                    if (dst_port < 1076U) {
                        return -4842;
                    } else {
                        return -7448;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return -9800;
                    } else {
                        return 4172;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (dst_port < 80U) {
                    if (protocol_int < 17U) {
                        return -6204;
                    } else {
                        return 3943;
                    }
                } else {
                    if (dst_port < 5432U) {
                        return 1470;
                    } else {
                        return 4209;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (protocol_int < 17U) {
                        return -3215;
                    } else {
                        return 2140;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -6032;
                    } else {
                        return 826;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -4974;
                } else {
                    return -3976;
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 8080U) {
                        return -5616;
                    } else {
                        return 3941;
                    }
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -4553;
                    } else {
                        return -8152;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (protocol_int < 17U) {
                        return -6491;
                    } else {
                        return -5399;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -4951;
                    } else {
                        return -3985;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4405;
                } else {
                    if (dst_port < 8080U) {
                        return -5770;
                    } else {
                        return 3404;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_132(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 32;
                    } else {
                        return 3188;
                    }
                } else {
                    if (dst_port < 685U) {
                        return -4831;
                    } else {
                        return -5741;
                    }
                }
            } else {
                if (src_ip_int < 3600116700U) {
                    if (dst_port < 8080U) {
                        return 3611;
                    } else {
                        return 4246;
                    }
                } else {
                    if (dst_port < 445U) {
                        return 3555;
                    } else {
                        return -8637;
                    }
                }
            }
        } else {
            return -4596;
        }
    } else {
        return -4003;
    }
}

static __always_inline int predict_tree_133(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5623U) {
        if (protocol_int < 17U) {
            if (dst_port < 5432U) {
                if (dst_port < 3844U) {
                    if (dst_port < 685U) {
                        return -1667;
                    } else {
                        return 632;
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -4352;
                    } else {
                        return -11627;
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -3956;
                } else {
                    return 3972;
                }
            }
        } else {
            if (dst_port < 135U) {
                if (dst_port < 80U) {
                    if (dst_port < 23U) {
                        return 3822;
                    } else {
                        return -535;
                    }
                } else {
                    return 3808;
                }
            } else {
                if (dst_port < 443U) {
                    return -4897;
                } else {
                    if (dst_port < 445U) {
                        return 3219;
                    } else {
                        return 319;
                    }
                }
            }
        }
    } else {
        if (dst_port < 8080U) {
            if (protocol_int < 6U) {
                return -3931;
            } else {
                return -5093;
            }
        } else {
            if (dst_port < 8368U) {
                if (protocol_int < 17U) {
                    if (protocol_int < 6U) {
                        return -3443;
                    } else {
                        return 780;
                    }
                } else {
                    if (src_port < 1271U) {
                        return 70;
                    } else {
                        return -1517;
                    }
                }
            } else {
                return -4002;
            }
        }
    }
}

static __always_inline int predict_tree_134(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8368U) {
        if (src_ip_int < 2886787300U) {
            if (src_ip_int < 2541652700U) {
                if (dst_port < 685U) {
                    if (dst_port < 135U) {
                        return 281;
                    } else {
                        return -4507;
                    }
                } else {
                    if (src_ip_int < 2449198800U) {
                        return 862;
                    } else {
                        return -15390;
                    }
                }
            } else {
                if (dst_port < 445U) {
                    if (dst_port < 135U) {
                        return 4091;
                    } else {
                        return 2548;
                    }
                } else {
                    if (dst_port < 1846U) {
                        return -7749;
                    } else {
                        return 1498;
                    }
                }
            }
        } else {
            if (src_ip_int < 2981840000U) {
                if (dst_port < 5623U) {
                    if (dst_port < 3389U) {
                        return -7149;
                    } else {
                        return -5697;
                    }
                } else {
                    return -4669;
                }
            } else {
                if (dst_port < 5432U) {
                    if (src_ip_int < 3024034000U) {
                        return 3416;
                    } else {
                        return -1674;
                    }
                } else {
                    if (src_ip_int < 3588857900U) {
                        return 3213;
                    } else {
                        return -5600;
                    }
                }
            }
        }
    } else {
        return -4001;
    }
}

static __always_inline int predict_tree_135(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (protocol_int < 6U) {
        return -4285;
    } else {
        if (dst_port < 23U) {
            if (src_ip_int < 1682305900U) {
                if (src_ip_int < 399692700U) {
                    return 4206;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -6766;
                    } else {
                        return 4570;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4691;
                } else {
                    return -11956;
                }
            }
        } else {
            if (dst_port < 53U) {
                return -4635;
            } else {
                if (src_ip_int < 203480600U) {
                    if (src_ip_int < 58154816U) {
                        return 2732;
                    } else {
                        return -2983;
                    }
                } else {
                    if (dst_port < 135U) {
                        return 1721;
                    } else {
                        return -116;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_136(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 8634) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 610955800U) {
                if (src_ip_int < 203480600U) {
                    if (log_dst_port < 8436) {
                        return -2472;
                    } else {
                        return 3362;
                    }
                } else {
                    if (log_dst_port < 8128) {
                        return 2485;
                    } else {
                        return -6846;
                    }
                }
            } else {
                if (log_dst_port < 8600) {
                    if (log_dst_port < 6981) {
                        return -4830;
                    } else {
                        return -7297;
                    }
                } else {
                    if (src_ip_int < 1078787100U) {
                        return 4141;
                    } else {
                        return -9584;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (log_dst_port < 4394) {
                    if (src_ip_int < 2541652700U) {
                        return -4130;
                    } else {
                        return 4049;
                    }
                } else {
                    if (src_ip_int < 1948776400U) {
                        return 2849;
                    } else {
                        return 920;
                    }
                }
            } else {
                if (log_dst_port < 8128) {
                    if (src_ip_int < 2886729700U) {
                        return -7846;
                    } else {
                        return 602;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -5861;
                    } else {
                        return 721;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 1136056700U) {
                if (log_dst_port < 9032) {
                    return -4917;
                } else {
                    return -3966;
                }
            } else {
                if (src_ip_int < 1157594900U) {
                    return 4709;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -5092;
                    } else {
                        return 1485;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    return -5907;
                } else {
                    if (log_dst_port < 9032) {
                        return -4873;
                    } else {
                        return -3978;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (log_dst_port < 8997) {
                        return -4946;
                    } else {
                        return 2821;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return -5938;
                    } else {
                        return -4102;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_137(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (protocol_int < 6U) {
        return -4295;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 13;
                    } else {
                        return 3064;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4617;
                    } else {
                        return -5751;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4789;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4040;
                    } else {
                        return 2822;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4237;
            } else {
                return -4871;
            }
        }
    }
}

static __always_inline int predict_tree_138(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 23U) {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 399692700U) {
                return 4164;
            } else {
                if (src_ip_int < 1681915900U) {
                    if (src_ip_int < 1136056700U) {
                        return -9080;
                    } else {
                        return -5983;
                    }
                } else {
                    return 4567;
                }
            }
        } else {
            if (src_ip_int < 3701697800U) {
                return -9103;
            } else {
                return -4306;
            }
        }
    } else {
        if (dst_port < 53U) {
            return -4602;
        } else {
            if (dst_port < 5623U) {
                if (src_ip_int < 1527483600U) {
                    if (src_ip_int < 1078787100U) {
                        return -64;
                    } else {
                        return -5879;
                    }
                } else {
                    if (src_ip_int < 2886787300U) {
                        return 1340;
                    } else {
                        return -873;
                    }
                }
            } else {
                if (src_ip_int < 1682305900U) {
                    if (src_ip_int < 1136056700U) {
                        return -4531;
                    } else {
                        return 2697;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -5318;
                    } else {
                        return 1191;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_139(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (protocol_int < 6U) {
        return -4280;
    } else {
        if (dst_port < 23U) {
            if (protocol_int < 17U) {
                if (src_port < 52646U) {
                    if (src_port < 48874U) {
                        return 2262;
                    } else {
                        return 1382;
                    }
                } else {
                    if (src_port < 61979U) {
                        return 2926;
                    } else {
                        return 1844;
                    }
                }
            } else {
                return 3822;
            }
        } else {
            if (dst_port < 53U) {
                return -4586;
            } else {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return -730;
                    } else {
                        return 2081;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4490;
                    } else {
                        return 225;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_140(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (protocol_int < 6U) {
        return -4276;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 28;
                    } else {
                        return 3026;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4580;
                    } else {
                        return -5682;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4757;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4049;
                    } else {
                        return 2777;
                    }
                }
            }
        } else {
            return -4495;
        }
    }
}

static __always_inline int predict_tree_141(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 8634) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 610955800U) {
                if (src_ip_int < 203480600U) {
                    if (log_dst_port < 8436) {
                        return -2440;
                    } else {
                        return 3342;
                    }
                } else {
                    if (log_dst_port < 8128) {
                        return 2396;
                    } else {
                        return -6773;
                    }
                }
            } else {
                if (log_dst_port < 8600) {
                    if (log_dst_port < 6981) {
                        return -4797;
                    } else {
                        return -7078;
                    }
                } else {
                    if (src_ip_int < 1078787100U) {
                        return 4100;
                    } else {
                        return -9368;
                    }
                }
            }
        } else {
            if (src_ip_int < 2886787300U) {
                if (log_dst_port < 4394) {
                    if (protocol_int < 17U) {
                        return -6062;
                    } else {
                        return 3907;
                    }
                } else {
                    if (src_ip_int < 1948776400U) {
                        return 2741;
                    } else {
                        return 726;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (log_dst_port < 8128) {
                        return -7380;
                    } else {
                        return -5501;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -3471;
                    } else {
                        return 2002;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (protocol_int < 17U) {
                if (log_dst_port < 8997) {
                    return -5053;
                } else {
                    if (log_dst_port < 9032) {
                        return 3966;
                    } else {
                        return -3960;
                    }
                }
            } else {
                if (src_ip_int < 1681915900U) {
                    if (log_dst_port < 9032) {
                        return -4856;
                    } else {
                        return -3920;
                    }
                } else {
                    return -7952;
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (protocol_int < 17U) {
                        return -6124;
                    } else {
                        return -5176;
                    }
                } else {
                    if (log_dst_port < 9032) {
                        return -4804;
                    } else {
                        return -3973;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4382;
                } else {
                    if (log_dst_port < 8997) {
                        return -5577;
                    } else {
                        return 3290;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_142(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 8634) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 610955800U) {
                if (src_ip_int < 203480600U) {
                    if (src_ip_int < 168072690U) {
                        return 507;
                    } else {
                        return -4002;
                    }
                } else {
                    if (log_dst_port < 8128) {
                        return 2353;
                    } else {
                        return -6665;
                    }
                }
            } else {
                if (log_dst_port < 8600) {
                    if (log_dst_port < 6981) {
                        return -4782;
                    } else {
                        return -6983;
                    }
                } else {
                    if (src_ip_int < 1078787100U) {
                        return 4071;
                    } else {
                        return -8892;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (log_dst_port < 4394) {
                    if (protocol_int < 17U) {
                        return -5940;
                    } else {
                        return 3884;
                    }
                } else {
                    if (log_dst_port < 8600) {
                        return 1322;
                    } else {
                        return 4093;
                    }
                }
            } else {
                if (log_dst_port < 8128) {
                    if (protocol_int < 17U) {
                        return -2940;
                    } else {
                        return 2040;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -5718;
                    } else {
                        return 800;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (protocol_int < 17U) {
                if (log_dst_port < 8997) {
                    return -5025;
                } else {
                    if (log_dst_port < 9032) {
                        return 3830;
                    } else {
                        return -3958;
                    }
                }
            } else {
                if (src_ip_int < 1681915900U) {
                    if (log_dst_port < 9032) {
                        return -4807;
                    } else {
                        return -3917;
                    }
                } else {
                    return -7648;
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (protocol_int < 17U) {
                        return -5996;
                    } else {
                        return -5116;
                    }
                } else {
                    if (log_dst_port < 9032) {
                        return -4758;
                    } else {
                        return -3971;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4382;
                } else {
                    if (log_dst_port < 8997) {
                        return -5580;
                    } else {
                        return 3224;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_143(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (protocol_int < 6U) {
        return -4275;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 43;
                    } else {
                        return 2982;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4539;
                    } else {
                        return -5673;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4698;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 3974;
                    } else {
                        return 2595;
                    }
                }
            }
        } else {
            return -4502;
        }
    }
}

static __always_inline int predict_tree_144(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (protocol_int < 6U) {
        return -4266;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 23;
                    } else {
                        return 3029;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4519;
                    } else {
                        return -5573;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4680;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 3967;
                    } else {
                        return 2633;
                    }
                }
            }
        } else {
            return -4477;
        }
    }
}

static __always_inline int predict_tree_145(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 23U) {
        if (src_ip_int < 1682305900U) {
            if (src_ip_int < 399692700U) {
                return 4112;
            } else {
                if (src_ip_int < 1681915900U) {
                    if (src_ip_int < 1153730700U) {
                        return -8777;
                    } else {
                        return -5682;
                    }
                } else {
                    return 4474;
                }
            }
        } else {
            if (src_ip_int < 3225870800U) {
                return -10345;
            } else {
                return -4508;
            }
        }
    } else {
        if (dst_port < 53U) {
            return -4544;
        } else {
            if (dst_port < 135U) {
                if (src_ip_int < 184066830U) {
                    if (src_ip_int < 168072690U) {
                        return 3137;
                    } else {
                        return -4655;
                    }
                } else {
                    if (src_ip_int < 1682305900U) {
                        return 3189;
                    } else {
                        return 79;
                    }
                }
            } else {
                if (dst_port < 443U) {
                    if (src_ip_int < 2355126300U) {
                        return -4229;
                    } else {
                        return -4655;
                    }
                } else {
                    if (dst_port < 445U) {
                        return 3145;
                    } else {
                        return -105;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_146(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 23U) {
        if (src_port < 8043U) {
            if (src_port < 6555U) {
                return 2674;
            } else {
                return 1126;
            }
        } else {
            if (src_port < 13897U) {
                return 3425;
            } else {
                if (src_port < 51634U) {
                    if (src_port < 50869U) {
                        return 2787;
                    } else {
                        return 1750;
                    }
                } else {
                    return 3173;
                }
            }
        }
    } else {
        if (dst_port < 53U) {
            return -4535;
        } else {
            if (dst_port < 135U) {
                if (dst_port < 80U) {
                    if (src_port < 65284U) {
                        return -666;
                    } else {
                        return -2565;
                    }
                } else {
                    if (src_port < 63242U) {
                        return 1972;
                    } else {
                        return 2551;
                    }
                }
            } else {
                if (dst_port < 443U) {
                    return -4450;
                } else {
                    if (dst_port < 445U) {
                        return 3072;
                    } else {
                        return -96;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_147(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 8634) {
        if (log_dst_port < 8600) {
            if (protocol_int < 17U) {
                if (log_dst_port < 8254) {
                    if (log_dst_port < 6530) {
                        return -1620;
                    } else {
                        return 564;
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -4249;
                    } else {
                        return -10895;
                    }
                }
            } else {
                if (log_dst_port < 4912) {
                    if (log_dst_port < 4394) {
                        return 354;
                    } else {
                        return 3706;
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -4735;
                    } else {
                        return 862;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (protocol_int < 6U) {
                    return -3755;
                } else {
                    return 3834;
                }
            } else {
                if (src_port < 65032U) {
                    if (src_port < 63758U) {
                        return 479;
                    } else {
                        return -196;
                    }
                } else {
                    return 1670;
                }
            }
        }
    } else {
        if (log_dst_port < 8997) {
            return -4873;
        } else {
            if (log_dst_port < 9032) {
                if (protocol_int < 17U) {
                    if (src_port < 60444U) {
                        return 823;
                    } else {
                        return 71;
                    }
                } else {
                    if (src_port < 37767U) {
                        return -1539;
                    } else {
                        return -1781;
                    }
                }
            } else {
                return -3995;
            }
        }
    }
}

static __always_inline int predict_tree_148(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 5623U) {
        if (dst_port < 5432U) {
            if (protocol_int < 17U) {
                if (dst_port < 3844U) {
                    if (dst_port < 685U) {
                        return -1554;
                    } else {
                        return 550;
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -4228;
                    } else {
                        return -10414;
                    }
                }
            } else {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return 336;
                    } else {
                        return 3678;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4684;
                    } else {
                        return 851;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (protocol_int < 6U) {
                    return -3728;
                } else {
                    return 3856;
                }
            } else {
                if (src_port < 58931U) {
                    if (src_port < 58429U) {
                        return 443;
                    } else {
                        return -1024;
                    }
                } else {
                    if (src_port < 65032U) {
                        return 714;
                    } else {
                        return 1614;
                    }
                }
            }
        }
    } else {
        if (dst_port < 8080U) {
            return -4852;
        } else {
            if (dst_port < 8368U) {
                if (protocol_int < 17U) {
                    if (src_port < 60444U) {
                        return 760;
                    } else {
                        return 221;
                    }
                } else {
                    if (src_port < 63242U) {
                        return -1570;
                    } else {
                        return -2325;
                    }
                }
            } else {
                return -3994;
            }
        }
    }
}

static __always_inline int predict_tree_149(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (src_ip_int < 2886787300U) {
        if (src_ip_int < 2541652700U) {
            if (src_ip_int < 2449198800U) {
                if (dst_port < 685U) {
                    if (dst_port < 135U) {
                        return 312;
                    } else {
                        return -4465;
                    }
                } else {
                    if (src_ip_int < 1689080600U) {
                        return -154;
                    } else {
                        return 2003;
                    }
                }
            } else {
                if (dst_port < 1076U) {
                    return -5307;
                } else {
                    if (dst_port < 3389U) {
                        return -38471;
                    } else {
                        return -11394;
                    }
                }
            }
        } else {
            if (dst_port < 445U) {
                if (src_ip_int < 2549290800U) {
                    return 4281;
                } else {
                    if (protocol_int < 17U) {
                        return -4695;
                    } else {
                        return 3976;
                    }
                }
            } else {
                if (dst_port < 1846U) {
                    if (protocol_int < 17U) {
                        return -5780;
                    } else {
                        return -15850;
                    }
                } else {
                    if (src_ip_int < 2610090200U) {
                        return 2951;
                    } else {
                        return -523;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 2981840000U) {
            if (dst_port < 3389U) {
                if (protocol_int < 17U) {
                    if (dst_port < 1076U) {
                        return -4287;
                    } else {
                        return -7814;
                    }
                } else {
                    return -13222;
                }
            } else {
                if (dst_port < 5623U) {
                    return -5352;
                } else {
                    return -4483;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (dst_port < 3306U) {
                    if (src_ip_int < 3232247300U) {
                        return -7977;
                    } else {
                        return -4458;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 1667;
                    } else {
                        return -4411;
                    }
                }
            } else {
                if (src_ip_int < 3717290200U) {
                    if (src_ip_int < 3232247300U) {
                        return 3162;
                    } else {
                        return 1153;
                    }
                } else {
                    return -4785;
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
    total_score += predict_tree_100(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_101(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_102(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_103(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_104(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_105(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_106(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_107(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_108(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_109(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_110(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_111(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_112(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_113(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_114(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_115(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_116(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_117(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_118(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_119(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_120(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_121(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_122(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_123(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_124(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_125(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_126(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_127(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_128(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_129(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_130(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_131(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_132(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_133(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_134(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_135(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_136(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_137(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_138(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_139(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_140(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_141(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_142(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_143(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_144(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_145(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_146(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_147(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_148(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_149(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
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
