// Auto-Generated eBPF AI Firewall (spacket features)
// Source: xgb_model1000_spacket.json
// Total Trees: 200

#include <uapi/linux/bpf.h>
#include <uapi/linux/if_ether.h>
#include <uapi/linux/ip.h>
#include <uapi/linux/tcp.h>
#include <uapi/linux/udp.h>
#include <uapi/linux/in.h>

static __always_inline int predict_tree_0(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3917;
                        } else {
                            return -5997;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 5467;
                        } else {
                            return 4672;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5999;
                    } else {
                        if (dst_port < 445U) {
                            return 4626;
                        } else {
                            return -2789;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 89130184U) {
                        return -5741;
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return 4886;
                        } else {
                            return -5399;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (src_ip_int < 295866430U) {
                            return -3129;
                        } else {
                            return -5416;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 4548;
                        } else {
                            return 2123;
                        }
                    }
                }
            }
        } else {
            return -5995;
        }
    } else {
        return -5999;
    }
}

static __always_inline int predict_tree_1(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -6038;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3759;
                        } else {
                            return -5822;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 4641;
                        } else {
                            return 5116;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5824;
                    } else {
                        if (dst_port < 445U) {
                            return 4509;
                        } else {
                            return -2761;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 1866U) {
                        if (protocol_int < 17U) {
                            return 3222;
                        } else {
                            return 4617;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 4762;
                        } else {
                            return 5047;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -5528;
                        } else {
                            return -4178;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 4647;
                        } else {
                            return 2522;
                        }
                    }
                }
            }
        }
    } else {
        return -5825;
    }
}

static __always_inline int predict_tree_2(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -5860;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3697;
                        } else {
                            return -5663;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 4496;
                        } else {
                            return 4983;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5664;
                    } else {
                        if (dst_port < 445U) {
                            return 4377;
                        } else {
                            return -2641;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 1866U) {
                        if (protocol_int < 17U) {
                            return 3039;
                        } else {
                            return 4439;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 4649;
                        } else {
                            return 4889;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -5357;
                        } else {
                            return -4066;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 4522;
                        } else {
                            return 2356;
                        }
                    }
                }
            }
        }
    } else {
        return -5665;
    }
}

static __always_inline int predict_tree_3(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -5697;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3599;
                        } else {
                            return -5516;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return 3393;
                        } else {
                            return 4716;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5517;
                    } else {
                        if (dst_port < 445U) {
                            return 4242;
                        } else {
                            return -2571;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -5742;
                        } else {
                            return 4691;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -4697;
                        } else {
                            return 3907;
                        }
                    }
                } else {
                    return -5882;
                }
            }
        }
    } else {
        return -5518;
    }
}

static __always_inline int predict_tree_4(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -5547;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3473;
                        } else {
                            return -5381;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 4249;
                        } else {
                            return 4749;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5382;
                    } else {
                        if (dst_port < 445U) {
                            return 4124;
                        } else {
                            return -2579;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 1866U) {
                        if (protocol_int < 17U) {
                            return 2808;
                        } else {
                            return 4189;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 4401;
                        } else {
                            return 4641;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -5119;
                        } else {
                            return -3729;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 4293;
                        } else {
                            return 2229;
                        }
                    }
                }
            }
        }
    } else {
        return -5383;
    }
}

static __always_inline int predict_tree_5(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -5409;
        } else {
            if (log_dst_port < 7394) {
                if (log_dst_port < 4912) {
                    if (log_dst_port < 3988) {
                        if (log_dst_port < 3178) {
                            return 3380;
                        } else {
                            return -5256;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 4822;
                        } else {
                            return 4024;
                        }
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -5257;
                    } else {
                        if (log_dst_port < 6100) {
                            return 4036;
                        } else {
                            return -2453;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (log_dst_port < 8128) {
                        if (src_ip_int < 89130184U) {
                            return -5739;
                        } else {
                            return 4451;
                        }
                    } else {
                        if (log_dst_port < 8133) {
                            return -4516;
                        } else {
                            return 3692;
                        }
                    }
                } else {
                    return -5748;
                }
            }
        }
    } else {
        return -5258;
    }
}

static __always_inline int predict_tree_6(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -5283;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3319;
                        } else {
                            return -5140;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 4027;
                        } else {
                            return 4498;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5142;
                    } else {
                        if (dst_port < 445U) {
                            return 3930;
                        } else {
                            return -2423;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 1866U) {
                        if (protocol_int < 17U) {
                            return 2839;
                        } else {
                            return 3995;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 4189;
                        } else {
                            return 4432;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -4878;
                        } else {
                            return -3538;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 4101;
                        } else {
                            return 2083;
                        }
                    }
                }
            }
        }
    } else {
        return -5142;
    }
}

static __always_inline int predict_tree_7(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -5165;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3208;
                        } else {
                            return -5033;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 4616;
                        } else {
                            return 3835;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5034;
                    } else {
                        if (dst_port < 445U) {
                            return 3828;
                        } else {
                            return -2374;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -5669;
                        } else {
                            return 4254;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -4299;
                        } else {
                            return 3507;
                        }
                    }
                } else {
                    return -5630;
                }
            }
        }
    } else {
        return -5035;
    }
}

static __always_inline int predict_tree_8(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -5056;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3155;
                        } else {
                            return -4933;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return 2879;
                        } else {
                            return 4185;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4934;
                    } else {
                        if (dst_port < 445U) {
                            return 3747;
                        } else {
                            return -2269;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -5514;
                        } else {
                            return 4148;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -4186;
                        } else {
                            return 3417;
                        }
                    }
                } else {
                    return -5493;
                }
            }
        }
    } else {
        return -4935;
    }
}

static __always_inline int predict_tree_9(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (src_ip_int < 3763824400U) {
            if (log_dst_port < 7394) {
                if (log_dst_port < 4912) {
                    if (log_dst_port < 3988) {
                        if (log_dst_port < 3178) {
                            return 3046;
                        } else {
                            return -4840;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 4414;
                        } else {
                            return 3640;
                        }
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -4841;
                    } else {
                        if (log_dst_port < 6100) {
                            return 3636;
                        } else {
                            return -2121;
                        }
                    }
                }
            } else {
                if (log_dst_port < 8128) {
                    if (src_ip_int < 89130184U) {
                        return -5215;
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return 3871;
                        } else {
                            return -4880;
                        }
                    }
                } else {
                    if (log_dst_port < 8133) {
                        if (src_ip_int < 295866430U) {
                            return -1987;
                        } else {
                            return -4278;
                        }
                    } else {
                        if (log_dst_port < 8682) {
                            return 3671;
                        } else {
                            return 1525;
                        }
                    }
                }
            }
        } else {
            if (log_dst_port < 6095) {
                return -4847;
            } else {
                return -5246;
            }
        }
    } else {
        return -4842;
    }
}

static __always_inline int predict_tree_10(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -4979;
        } else {
            if (log_dst_port < 7394) {
                if (log_dst_port < 4912) {
                    if (log_dst_port < 3988) {
                        if (log_dst_port < 3178) {
                            return 2978;
                        } else {
                            return -4753;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 4331;
                        } else {
                            return 3547;
                        }
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -4754;
                    } else {
                        if (log_dst_port < 6100) {
                            return 3573;
                        } else {
                            return -2200;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (log_dst_port < 8128) {
                        if (src_ip_int < 89130184U) {
                            return -5207;
                        } else {
                            return 3982;
                        }
                    } else {
                        if (log_dst_port < 8133) {
                            return -4008;
                        } else {
                            return 3248;
                        }
                    }
                } else {
                    return -5255;
                }
            }
        }
    } else {
        return -4754;
    }
}

static __always_inline int predict_tree_11(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 1626U) {
            if (dst_port < 135U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        if (dst_port < 22U) {
                            return -5777;
                        } else {
                            return 2882;
                        }
                    } else {
                        return -4671;
                    }
                } else {
                    if (dst_port < 80U) {
                        if (S_packet < 28U) {
                            return 4100;
                        } else {
                            return 3707;
                        }
                    } else {
                        if (S_packet < 28U) {
                            return 3627;
                        } else {
                            return 3793;
                        }
                    }
                }
            } else {
                if (dst_port < 443U) {
                    return -4672;
                } else {
                    if (dst_port < 445U) {
                        if (S_packet < 30U) {
                            return 3323;
                        } else {
                            return 3664;
                        }
                    } else {
                        if (dst_port < 647U) {
                            return -5268;
                        } else {
                            return -560;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (dst_port < 1866U) {
                    if (S_packet < 32U) {
                        if (src_port < 50083U) {
                            return 2631;
                        } else {
                            return 1418;
                        }
                    } else {
                        if (src_port < 61463U) {
                            return 3807;
                        } else {
                            return 2911;
                        }
                    }
                } else {
                    if (dst_port < 3306U) {
                        if (dst_port < 2915U) {
                            return 3687;
                        } else {
                            return 3220;
                        }
                    } else {
                        if (S_packet < 29U) {
                            return 174;
                        } else {
                            return 3740;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (S_packet < 33U) {
                        if (src_port < 62222U) {
                            return -3981;
                        } else {
                            return -2688;
                        }
                    } else {
                        return -4640;
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 5432U) {
                            return 2987;
                        } else {
                            return 3753;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -6179;
                        } else {
                            return 2842;
                        }
                    }
                }
            }
        }
    } else {
        return -4673;
    }
}

static __always_inline int predict_tree_12(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -4884;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2840;
                        } else {
                            return -4595;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 4172;
                        } else {
                            return 3390;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4596;
                    } else {
                        if (dst_port < 445U) {
                            return 3413;
                        } else {
                            return -2026;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -5188;
                        } else {
                            return 3832;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3831;
                        } else {
                            return 3121;
                        }
                    }
                } else {
                    return -5123;
                }
            }
        }
    } else {
        return -4597;
    }
}

static __always_inline int predict_tree_13(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -4795;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2751;
                        } else {
                            return -4523;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 3420;
                        } else {
                            return 3917;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4524;
                    } else {
                        if (dst_port < 445U) {
                            return 3339;
                        } else {
                            return -1944;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (protocol_int < 17U) {
                        if (dst_port < 3090U) {
                            return 3867;
                        } else {
                            return 2870;
                        }
                    } else {
                        if (dst_port < 3090U) {
                            return 3498;
                        } else {
                            return 4074;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -4299;
                        } else {
                            return -2952;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 3528;
                        } else {
                            return 1592;
                        }
                    }
                }
            }
        }
    } else {
        return -4525;
    }
}

static __always_inline int predict_tree_14(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -4712;
        } else {
            if (log_dst_port < 7394) {
                if (log_dst_port < 4912) {
                    if (log_dst_port < 3988) {
                        if (log_dst_port < 3178) {
                            return 2679;
                        } else {
                            return -4456;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return 2350;
                        } else {
                            return 3705;
                        }
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -4457;
                    } else {
                        if (log_dst_port < 6100) {
                            return 3256;
                        } else {
                            return -1941;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (log_dst_port < 8128) {
                        if (src_ip_int < 89130184U) {
                            return -5161;
                        } else {
                            return 3677;
                        }
                    } else {
                        if (log_dst_port < 8133) {
                            return -3692;
                        } else {
                            return 2970;
                        }
                    }
                } else {
                    return -5047;
                }
            }
        }
    } else {
        return -4457;
    }
}

static __always_inline int predict_tree_15(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -4632;
        } else {
            if (log_dst_port < 7394) {
                if (log_dst_port < 4912) {
                    if (log_dst_port < 3988) {
                        if (log_dst_port < 3178) {
                            return 2639;
                        } else {
                            return -4392;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 3966;
                        } else {
                            return 3162;
                        }
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -4393;
                    } else {
                        if (log_dst_port < 6100) {
                            return 3206;
                        } else {
                            return -1818;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (log_dst_port < 8128) {
                        if (src_ip_int < 89130184U) {
                            return -5030;
                        } else {
                            return 3598;
                        }
                    } else {
                        if (log_dst_port < 8133) {
                            return -3603;
                        } else {
                            return 2903;
                        }
                    }
                } else {
                    return -4955;
                }
            }
        }
    } else {
        return -4394;
    }
}

static __always_inline int predict_tree_16(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (src_ip_int < 3763824400U) {
            if (log_dst_port < 7394) {
                if (log_dst_port < 4912) {
                    if (log_dst_port < 3988) {
                        if (log_dst_port < 3178) {
                            return 2581;
                        } else {
                            return -4332;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return 2173;
                        } else {
                            return 3560;
                        }
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -4333;
                    } else {
                        if (log_dst_port < 6100) {
                            return 3137;
                        } else {
                            return -1811;
                        }
                    }
                }
            } else {
                if (log_dst_port < 8128) {
                    if (src_ip_int < 89130184U) {
                        return -4748;
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return 3356;
                        } else {
                            return -4458;
                        }
                    }
                } else {
                    if (log_dst_port < 8133) {
                        if (src_ip_int < 295866430U) {
                            return -1265;
                        } else {
                            return -3828;
                        }
                    } else {
                        if (log_dst_port < 8682) {
                            return 3178;
                        } else {
                            return 1128;
                        }
                    }
                }
            }
        } else {
            if (log_dst_port < 6095) {
                return -4358;
            } else {
                return -4783;
            }
        }
    } else {
        return -4334;
    }
}

static __always_inline int predict_tree_17(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2496;
                        } else {
                            return -4275;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return 2098;
                        } else {
                            return 3490;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4277;
                    } else {
                        if (dst_port < 445U) {
                            return 3059;
                        } else {
                            return -1702;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 89130184U) {
                        return -4699;
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return 3282;
                        } else {
                            return -4467;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (src_ip_int < 295866430U) {
                            return -1272;
                        } else {
                            return -3733;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 3127;
                        } else {
                            return 1115;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -4299;
            } else {
                return -4709;
            }
        }
    } else {
        return -4277;
    }
}

static __always_inline int predict_tree_18(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3763824400U) {
                if (dst_port < 1626U) {
                    return -4352;
                } else {
                    return -4705;
                }
            } else {
                return -4210;
            }
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2451;
                        } else {
                            return -4222;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 3793;
                        } else {
                            return 2970;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4223;
                    } else {
                        if (dst_port < 445U) {
                            return 3025;
                        } else {
                            return -1652;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -4724;
                        } else {
                            return 3428;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3436;
                        } else {
                            return 2718;
                        }
                    }
                } else {
                    return -4702;
                }
            }
        }
    } else {
        return -4224;
    }
}

static __always_inline int predict_tree_19(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3763824400U) {
                return -4572;
            } else {
                return -4159;
            }
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2361;
                        } else {
                            return -4171;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 3727;
                        } else {
                            return 2908;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4173;
                    } else {
                        if (dst_port < 445U) {
                            return 2937;
                        } else {
                            return -1656;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -4634;
                        } else {
                            return 3343;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3324;
                        } else {
                            return 2673;
                        }
                    }
                } else {
                    return -4629;
                }
            }
        }
    } else {
        return -4173;
    }
}

static __always_inline int predict_tree_20(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3763824400U) {
                return -4504;
            } else {
                return -4109;
            }
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2349;
                        } else {
                            return -4123;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return 1936;
                        } else {
                            return 3331;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4125;
                    } else {
                        if (dst_port < 445U) {
                            return 2886;
                        } else {
                            return -1612;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -4512;
                        } else {
                            return 3295;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3290;
                        } else {
                            return 2616;
                        }
                    }
                } else {
                    return -4561;
                }
            }
        }
    } else {
        return -4125;
    }
}

static __always_inline int predict_tree_21(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2305;
                        } else {
                            return -4078;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 3626;
                        } else {
                            return 2774;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4079;
                    } else {
                        if (dst_port < 445U) {
                            return 2820;
                        } else {
                            return -1543;
                        }
                    }
                }
            } else {
                if (dst_port < 5896U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 3407U) {
                            return -4403;
                        } else {
                            return -7215;
                        }
                    } else {
                        if (dst_port < 3389U) {
                            return 3066;
                        } else {
                            return 2151;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        if (src_ip_int < 3721268200U) {
                            return -6653;
                        } else {
                            return -4281;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 2744;
                        } else {
                            return -513;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -4102;
            } else {
                return -4468;
            }
        }
    } else {
        return -4080;
    }
}

static __always_inline int predict_tree_22(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3763824400U) {
                return -4434;
            } else {
                return -4015;
            }
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2179;
                        } else {
                            return -4035;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 3577;
                        } else {
                            return 2738;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4036;
                    } else {
                        if (dst_port < 445U) {
                            return 2756;
                        } else {
                            return -1528;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -4390;
                        } else {
                            return 3178;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3286;
                        } else {
                            return 2514;
                        }
                    }
                } else {
                    return -4440;
                }
            }
        }
    } else {
        return -4036;
    }
}

static __always_inline int predict_tree_23(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3763824400U) {
                return -4371;
            } else {
                return -3974;
            }
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2193;
                        } else {
                            return -3994;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return 1704;
                        } else {
                            return 3160;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3995;
                    } else {
                        if (dst_port < 445U) {
                            return 2715;
                        } else {
                            return -1499;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -4323;
                        } else {
                            return 3131;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3321;
                        } else {
                            return 2457;
                        }
                    }
                } else {
                    return -4378;
                }
            }
        }
    } else {
        return -3995;
    }
}

static __always_inline int predict_tree_24(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -4275;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2153;
                        } else {
                            return -3955;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 3500;
                        } else {
                            return 2624;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3956;
                    } else {
                        if (dst_port < 445U) {
                            return 2651;
                        } else {
                            return -1458;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -4228;
                        } else {
                            return 3076;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3211;
                        } else {
                            return 2410;
                        }
                    }
                } else {
                    return -4318;
                }
            }
        }
    } else {
        return -3956;
    }
}

static __always_inline int predict_tree_25(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2062;
                        } else {
                            return -3917;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 3430;
                        } else {
                            return 2569;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3918;
                    } else {
                        if (dst_port < 445U) {
                            return 2612;
                        } else {
                            return -1406;
                        }
                    }
                }
            } else {
                if (dst_port < 5896U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 3407U) {
                            return -4192;
                        } else {
                            return -7248;
                        }
                    } else {
                        if (dst_port < 3389U) {
                            return 2858;
                        } else {
                            return 2024;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        if (src_ip_int < 3721268200U) {
                            return -6660;
                        } else {
                            return -4029;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 2562;
                        } else {
                            return -687;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -3949;
            } else {
                return -4271;
            }
        }
    } else {
        return -3919;
    }
}

static __always_inline int predict_tree_26(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3763824400U) {
                return -4260;
            } else {
                return -3855;
            }
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2046;
                        } else {
                            return -3882;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return 1508;
                        } else {
                            return 3006;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3883;
                    } else {
                        if (dst_port < 445U) {
                            return 2533;
                        } else {
                            return -1410;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 5896U) {
                        if (src_ip_int < 89130184U) {
                            return -5300;
                        } else {
                            return 2517;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -7434;
                        } else {
                            return 2162;
                        }
                    }
                } else {
                    return -4217;
                }
            }
        }
    } else {
        return -3884;
    }
}

static __always_inline int predict_tree_27(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1960;
                        } else {
                            return -3848;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return 1459;
                        } else {
                            return 2965;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3849;
                    } else {
                        if (dst_port < 445U) {
                            return 2482;
                        } else {
                            return -1272;
                        }
                    }
                }
            } else {
                if (dst_port < 5896U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 3407U) {
                            return -4077;
                        } else {
                            return -6769;
                        }
                    } else {
                        if (dst_port < 3389U) {
                            return 2771;
                        } else {
                            return 1910;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        if (src_ip_int < 3721268200U) {
                            return -6235;
                        } else {
                            return -3924;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 2461;
                        } else {
                            return -770;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -3885;
            } else {
                return -4181;
            }
        }
    } else {
        return -3850;
    }
}

static __always_inline int predict_tree_28(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            if (dst_port < 5896U) {
                if (dst_port < 1626U) {
                    return -3937;
                } else {
                    if (src_ip_int < 3763824400U) {
                        return -4413;
                    } else {
                        return -3784;
                    }
                }
            } else {
                return -3958;
            }
        } else {
            if (src_ip_int < 3763824400U) {
                if (dst_port < 1626U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 710;
                        } else {
                            return 2801;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3818;
                        } else {
                            return 766;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 3407U) {
                            return 1928;
                        } else {
                            return 2869;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -6846;
                        } else {
                            return 2060;
                        }
                    }
                }
            } else {
                if (dst_port < 443U) {
                    return -3846;
                } else {
                    return -4208;
                }
            }
        }
    } else {
        return -3818;
    }
}

static __always_inline int predict_tree_29(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            if (dst_port < 5896U) {
                if (dst_port < 1626U) {
                    return -3905;
                } else {
                    return -4298;
                }
            } else {
                return -3920;
            }
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1922;
                        } else {
                            return -3820;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 2415;
                        } else {
                            return 3077;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3787;
                    } else {
                        if (dst_port < 445U) {
                            return 2451;
                        } else {
                            return -1295;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (protocol_int < 17U) {
                        if (dst_port < 3090U) {
                            return 3051;
                        } else {
                            return 1837;
                        }
                    } else {
                        if (dst_port < 3306U) {
                            return 2644;
                        } else {
                            return 3273;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -3767;
                        } else {
                            return -2140;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 2733;
                        } else {
                            return 846;
                        }
                    }
                }
            }
        }
    } else {
        return -3787;
    }
}

static __always_inline int predict_tree_30(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1873;
                        } else {
                            return -3791;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 3226;
                        } else {
                            return 2274;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3757;
                    } else {
                        if (dst_port < 445U) {
                            return 2385;
                        } else {
                            return -1226;
                        }
                    }
                }
            } else {
                if (dst_port < 5896U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -4004;
                        } else {
                            return 2652;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3180;
                        } else {
                            return 2534;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        if (src_ip_int < 3721268200U) {
                            return -5907;
                        } else {
                            return -3754;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 2343;
                        } else {
                            return -815;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -3790;
            } else {
                return -4089;
            }
        }
    } else {
        return -3758;
    }
}

static __always_inline int predict_tree_31(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            if (dst_port < 5896U) {
                if (dst_port < 1626U) {
                    return -3855;
                } else {
                    if (src_ip_int < 3763824400U) {
                        return -4327;
                    } else {
                        return -3683;
                    }
                }
            } else {
                return -3851;
            }
        } else {
            if (src_ip_int < 3763824400U) {
                if (dst_port < 1626U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 687;
                        } else {
                            return 2665;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3730;
                        } else {
                            return 694;
                        }
                    }
                } else {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -4009;
                        } else {
                            return 2776;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3189;
                        } else {
                            return 2102;
                        }
                    }
                }
            } else {
                if (dst_port < 443U) {
                    return -3766;
                } else {
                    return -4116;
                }
            }
        }
    } else {
        return -3730;
    }
}

static __always_inline int predict_tree_32(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            if (dst_port < 5896U) {
                if (dst_port < 1626U) {
                    return -3818;
                } else {
                    return -4219;
                }
            } else {
                return -3821;
            }
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1835;
                        } else {
                            return -3762;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 2303;
                        } else {
                            return 2924;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3703;
                    } else {
                        if (dst_port < 445U) {
                            return 2323;
                        } else {
                            return -1261;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (protocol_int < 17U) {
                        if (dst_port < 3090U) {
                            return 2921;
                        } else {
                            return 1669;
                        }
                    } else {
                        if (dst_port < 3090U) {
                            return 2487;
                        } else {
                            return 3145;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -3696;
                        } else {
                            return -2156;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 2609;
                        } else {
                            return 717;
                        }
                    }
                }
            }
        }
    } else {
        return -3703;
    }
}

static __always_inline int predict_tree_33(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            if (dst_port < 5896U) {
                if (dst_port < 1626U) {
                    return -3788;
                } else {
                    if (src_ip_int < 3763824400U) {
                        return -4218;
                    } else {
                        return -3624;
                    }
                }
            } else {
                return -3790;
            }
        } else {
            if (src_ip_int < 3763824400U) {
                if (dst_port < 1626U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 642;
                        } else {
                            return 2566;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3677;
                        } else {
                            return 657;
                        }
                    }
                } else {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -3996;
                        } else {
                            return 2683;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3055;
                        } else {
                            return 2038;
                        }
                    }
                }
            } else {
                if (dst_port < 443U) {
                    return -3710;
                } else {
                    return -4075;
                }
            }
        }
    } else {
        return -3678;
    }
}

static __always_inline int predict_tree_34(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            if (dst_port < 5896U) {
                if (dst_port < 1626U) {
                    return -3760;
                } else {
                    return -4123;
                }
            } else {
                return -3761;
            }
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1822;
                        } else {
                            return -3737;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 2234;
                        } else {
                            return 2853;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3653;
                    } else {
                        if (dst_port < 445U) {
                            return 2306;
                        } else {
                            return -1259;
                        }
                    }
                }
            } else {
                if (dst_port < 5896U) {
                    if (dst_port < 3389U) {
                        if (dst_port < 1866U) {
                            return 1799;
                        } else {
                            return 2624;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3010;
                        } else {
                            return 2530;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        return -6325;
                    } else {
                        if (S_packet < 34U) {
                            return 1912;
                        } else {
                            return 1503;
                        }
                    }
                }
            }
        }
    } else {
        return -3653;
    }
}

static __always_inline int predict_tree_35(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -3925;
        } else {
            if (src_ip_int < 3763824400U) {
                if (log_dst_port < 7394) {
                    if (log_dst_port < 4912) {
                        if (log_dst_port < 3988) {
                            return 623;
                        } else {
                            return 2485;
                        }
                    } else {
                        if (log_dst_port < 6095) {
                            return -3629;
                        } else {
                            return 622;
                        }
                    }
                } else {
                    if (log_dst_port < 8682) {
                        if (src_ip_int < 89130184U) {
                            return -5149;
                        } else {
                            return 2144;
                        }
                    } else {
                        if (log_dst_port < 8997) {
                            return -6361;
                        } else {
                            return 1816;
                        }
                    }
                }
            } else {
                if (log_dst_port < 6095) {
                    return -3673;
                } else {
                    return -4027;
                }
            }
        }
    } else {
        return -3630;
    }
}

static __always_inline int predict_tree_36(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3893;
        } else {
            if (src_ip_int < 3763824400U) {
                if (dst_port < 1626U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 601;
                        } else {
                            return 2433;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3607;
                        } else {
                            return 627;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 3407U) {
                            return 1666;
                        } else {
                            return 2509;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -6153;
                        } else {
                            return 1780;
                        }
                    }
                }
            } else {
                if (dst_port < 443U) {
                    return -3648;
                } else {
                    return -3988;
                }
            }
        }
    } else {
        return -3607;
    }
}

static __always_inline int predict_tree_37(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (S_packet < 34U) {
        if (protocol_int < 6U) {
            return -3724;
        } else {
            if (src_ip_int < 3763824400U) {
                if (protocol_int < 17U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 89130184U) {
                            return -2036;
                        } else {
                            return 3013;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return -10795;
                        } else {
                            return 655;
                        }
                    }
                } else {
                    if (src_ip_int < 89130184U) {
                        if (S_packet < 33U) {
                            return -4548;
                        } else {
                            return -3476;
                        }
                    } else {
                        if (src_ip_int < 168779200U) {
                            return 3217;
                        } else {
                            return 1461;
                        }
                    }
                }
            } else {
                return -3772;
            }
        }
    } else {
        if (S_packet < 34U) {
            if (src_port < 43112U) {
                if (src_port < 41842U) {
                    return -3586;
                } else {
                    if (src_ip_int < 3232297500U) {
                        return -3371;
                    } else {
                        return 326;
                    }
                }
            } else {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1682503400U) {
                        if (S_packet < 34U) {
                            return 893;
                        } else {
                            return -2953;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -9964;
                        } else {
                            return -4517;
                        }
                    }
                } else {
                    if (src_ip_int < 3232236300U) {
                        if (protocol_int < 6U) {
                            return -3574;
                        } else {
                            return 2429;
                        }
                    } else {
                        if (src_ip_int < 3232297500U) {
                            return -9127;
                        } else {
                            return 631;
                        }
                    }
                }
            }
        } else {
            if (S_packet < 35U) {
                if (src_port < 62970U) {
                    return -3638;
                } else {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 2893164300U) {
                            return -863;
                        } else {
                            return 3836;
                        }
                    } else {
                        if (src_ip_int < 3232297500U) {
                            return -8262;
                        } else {
                            return 1702;
                        }
                    }
                }
            } else {
                return -3586;
            }
        }
    }
}

static __always_inline int predict_tree_38(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1707;
                        } else {
                            return -3730;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return 821;
                        } else {
                            return 2541;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3590;
                    } else {
                        if (dst_port < 445U) {
                            return 2219;
                        } else {
                            return -1228;
                        }
                    }
                }
            } else {
                if (dst_port < 5896U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -3832;
                        } else {
                            return 2396;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3075;
                        } else {
                            return 2272;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        if (src_ip_int < 3721268200U) {
                            return -5468;
                        } else {
                            return -3563;
                        }
                    } else {
                        if (src_ip_int < 1302338000U) {
                            return 3149;
                        } else {
                            return 809;
                        }
                    }
                }
            }
        } else {
            return -3765;
        }
    } else {
        return -3568;
    }
}

static __always_inline int predict_tree_39(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3837;
        } else {
            if (src_ip_int < 3763824400U) {
                if (dst_port < 1626U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 551;
                        } else {
                            return 2348;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3569;
                        } else {
                            return 544;
                        }
                    }
                } else {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 2893164300U) {
                            return 2287;
                        } else {
                            return 2935;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3010;
                        } else {
                            return 1824;
                        }
                    }
                }
            } else {
                if (dst_port < 443U) {
                    return -3572;
                } else {
                    return -3883;
                }
            }
        }
    } else {
        return -3548;
    }
}

static __always_inline int predict_tree_40(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -3804;
        } else {
            if (src_ip_int < 3763824400U) {
                if (log_dst_port < 7394) {
                    if (log_dst_port < 4912) {
                        if (log_dst_port < 3988) {
                            return 532;
                        } else {
                            return 2291;
                        }
                    } else {
                        if (log_dst_port < 6095) {
                            return -3549;
                        } else {
                            return 499;
                        }
                    }
                } else {
                    if (log_dst_port < 8128) {
                        if (src_ip_int < 344622660U) {
                            return 1309;
                        } else {
                            return 2499;
                        }
                    } else {
                        if (log_dst_port < 8133) {
                            return -2940;
                        } else {
                            return 1763;
                        }
                    }
                }
            } else {
                if (log_dst_port < 6095) {
                    return -3551;
                } else {
                    return -3849;
                }
            }
        }
    } else {
        return -3529;
    }
}

static __always_inline int predict_tree_41(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -3774;
        } else {
            if (src_ip_int < 3763824400U) {
                if (log_dst_port < 7394) {
                    if (log_dst_port < 4912) {
                        if (log_dst_port < 3988) {
                            return 514;
                        } else {
                            return 2267;
                        }
                    } else {
                        if (log_dst_port < 6095) {
                            return -3530;
                        } else {
                            return 521;
                        }
                    }
                } else {
                    if (log_dst_port < 8682) {
                        if (log_dst_port < 8128) {
                            return 2397;
                        } else {
                            return 1560;
                        }
                    } else {
                        if (log_dst_port < 8997) {
                            return -5943;
                        } else {
                            return 1582;
                        }
                    }
                }
            } else {
                return -3709;
            }
        }
    } else {
        return -3511;
    }
}

static __always_inline int predict_tree_42(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3747;
        } else {
            if (protocol_int < 17U) {
                if (dst_port < 1866U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return -138;
                        } else {
                            return 1891;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3508;
                        } else {
                            return -168;
                        }
                    }
                } else {
                    if (dst_port < 3090U) {
                        if (dst_port < 2497U) {
                            return 2512;
                        } else {
                            return 2933;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -856;
                        } else {
                            return 1539;
                        }
                    }
                }
            } else {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2601;
                        } else {
                            return -3713;
                        }
                    } else {
                        if (dst_port < 80U) {
                            return 2239;
                        } else {
                            return 2731;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3513;
                    } else {
                        if (dst_port < 5896U) {
                            return 1843;
                        } else {
                            return 245;
                        }
                    }
                }
            }
        }
    } else {
        return -3493;
    }
}

static __always_inline int predict_tree_43(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3720;
        } else {
            if (src_ip_int < 3763824400U) {
                if (dst_port < 1626U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 472;
                        } else {
                            return 2187;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3494;
                        } else {
                            return 453;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (src_ip_int < 89130184U) {
                            return -5214;
                        } else {
                            return 1894;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -5796;
                        } else {
                            return 1510;
                        }
                    }
                }
            } else {
                return -3682;
            }
        }
    } else {
        return -3476;
    }
}

static __always_inline int predict_tree_44(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3695;
        } else {
            if (src_ip_int < 3763824400U) {
                if (dst_port < 1626U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 473;
                        } else {
                            return 2128;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3477;
                        } else {
                            return 472;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 3407U) {
                            return 1406;
                        } else {
                            return 2254;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -5639;
                        } else {
                            return 1492;
                        }
                    }
                }
            } else {
                return -3663;
            }
        }
    } else {
        return -3460;
    }
}

static __always_inline int predict_tree_45(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3668;
        } else {
            if (protocol_int < 17U) {
                if (dst_port < 1626U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return -169;
                        } else {
                            return 1783;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3457;
                        } else {
                            return -229;
                        }
                    }
                } else {
                    if (dst_port < 3090U) {
                        if (dst_port < 1866U) {
                            return 579;
                        } else {
                            return 2673;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -907;
                        } else {
                            return 1456;
                        }
                    }
                }
            } else {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2551;
                        } else {
                            return -3693;
                        }
                    } else {
                        if (dst_port < 80U) {
                            return 2136;
                        } else {
                            return 2608;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3461;
                    } else {
                        if (dst_port < 5896U) {
                            return 1735;
                        } else {
                            return 280;
                        }
                    }
                }
            }
        }
    } else {
        return -3444;
    }
}

static __always_inline int predict_tree_46(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -3646;
        } else {
            if (src_ip_int < 3763824400U) {
                if (log_dst_port < 7394) {
                    if (log_dst_port < 4912) {
                        if (log_dst_port < 3988) {
                            return 459;
                        } else {
                            return 2071;
                        }
                    } else {
                        if (log_dst_port < 6095) {
                            return -3445;
                        } else {
                            return 418;
                        }
                    }
                } else {
                    if (log_dst_port < 8128) {
                        if (src_ip_int < 2893164300U) {
                            return 2089;
                        } else {
                            return 2754;
                        }
                    } else {
                        if (log_dst_port < 8133) {
                            return -2892;
                        } else {
                            return 1594;
                        }
                    }
                }
            } else {
                return -3636;
            }
        }
    } else {
        return -3429;
    }
}

static __always_inline int predict_tree_47(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3472;
                        } else {
                            return 3953;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -4328;
                        } else {
                            return -6655;
                        }
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (dst_port < 135U) {
                            return 3461;
                        } else {
                            return 2505;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 3333;
                        } else {
                            return 3770;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (dst_port < 80U) {
                        if (dst_port < 53U) {
                            return -9968;
                        } else {
                            return 3652;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return -14025;
                        } else {
                            return -10988;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 135U) {
                            return 2627;
                        } else {
                            return 1104;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -12541;
                        } else {
                            return 1118;
                        }
                    }
                }
            }
        } else {
            return -3595;
        }
    } else {
        return -3415;
    }
}

static __always_inline int predict_tree_48(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3627;
        } else {
            if (src_ip_int < 3763824400U) {
                if (dst_port < 1626U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 423;
                        } else {
                            return 2022;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3434;
                        } else {
                            return 390;
                        }
                    }
                } else {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 2893164300U) {
                            return 2030;
                        } else {
                            return 2683;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -2961;
                        } else {
                            return 1525;
                        }
                    }
                }
            } else {
                return -3595;
            }
        }
    } else {
        return -3401;
    }
}

static __always_inline int predict_tree_49(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3604;
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3697493200U) {
                    if (dst_port < 1866U) {
                        if (dst_port < 135U) {
                            return 850;
                        } else {
                            return -1077;
                        }
                    } else {
                        if (dst_port < 3090U) {
                            return 2635;
                        } else {
                            return 783;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        if (dst_port < 3407U) {
                            return -4150;
                        } else {
                            return -6367;
                        }
                    } else {
                        return -3528;
                    }
                }
            } else {
                if (dst_port < 135U) {
                    if (src_ip_int < 3232236300U) {
                        if (dst_port < 23U) {
                            return 3238;
                        } else {
                            return 2038;
                        }
                    } else {
                        if (src_ip_int < 3293074700U) {
                            return -12601;
                        } else {
                            return 2934;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3419;
                    } else {
                        if (src_ip_int < 225528580U) {
                            return -1135;
                        } else {
                            return 1607;
                        }
                    }
                }
            }
        }
    } else {
        return -3387;
    }
}

static __always_inline int predict_tree_50(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -3585;
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3697493200U) {
                    if (log_dst_port < 7532) {
                        if (log_dst_port < 4912) {
                            return 862;
                        } else {
                            return -1078;
                        }
                    } else {
                        if (log_dst_port < 8036) {
                            return 2591;
                        } else {
                            return 760;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        if (log_dst_port < 6095) {
                            return -3597;
                        } else {
                            return -5076;
                        }
                    } else {
                        return -3514;
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 89130184U) {
                            return -4750;
                        } else {
                            return 3193;
                        }
                    } else {
                        if (log_dst_port < 4394) {
                            return -1473;
                        } else {
                            return -11048;
                        }
                    }
                } else {
                    if (src_ip_int < 3232236300U) {
                        if (log_dst_port < 3178) {
                            return 3574;
                        } else {
                            return 1480;
                        }
                    } else {
                        if (src_ip_int < 3232297500U) {
                            return -11911;
                        } else {
                            return 1869;
                        }
                    }
                }
            }
        }
    } else {
        return -3374;
    }
}

static __always_inline int predict_tree_51(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3438;
                        } else {
                            return 3933;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -4267;
                        } else {
                            return -6580;
                        }
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (dst_port < 1866U) {
                            return 2078;
                        } else {
                            return 2971;
                        }
                    } else {
                        if (dst_port < 6946U) {
                            return 3277;
                        } else {
                            return 3722;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (dst_port < 80U) {
                        if (dst_port < 53U) {
                            return -9434;
                        } else {
                            return 3607;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return -12745;
                        } else {
                            return -9842;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 135U) {
                            return 2531;
                        } else {
                            return 1005;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -11735;
                        } else {
                            return 1056;
                        }
                    }
                }
            }
        } else {
            return -3534;
        }
    } else {
        return -3362;
    }
}

static __always_inline int predict_tree_52(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3427;
                        } else {
                            return 3897;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -4219;
                        } else {
                            return -6378;
                        }
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (dst_port < 5432U) {
                            return 2247;
                        } else {
                            return 3200;
                        }
                    } else {
                        if (dst_port < 6946U) {
                            return 3239;
                        } else {
                            return 3657;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (dst_port < 80U) {
                        if (dst_port < 53U) {
                            return -8855;
                        } else {
                            return 3586;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return -11595;
                        } else {
                            return -9302;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 135U) {
                            return 2484;
                        } else {
                            return 982;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -10798;
                        } else {
                            return 994;
                        }
                    }
                }
            }
        } else {
            return -3514;
        }
    } else {
        return -3350;
    }
}

static __always_inline int predict_tree_53(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3393;
                        } else {
                            return 3860;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -4177;
                        } else {
                            return -6317;
                        }
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (src_ip_int < 103065850U) {
                            return 3254;
                        } else {
                            return 2241;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 3218;
                        } else {
                            return 3661;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (dst_port < 80U) {
                        if (dst_port < 53U) {
                            return -8367;
                        } else {
                            return 3566;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return -10650;
                        } else {
                            return -8825;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 135U) {
                            return 2424;
                        } else {
                            return 952;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -10062;
                        } else {
                            return 993;
                        }
                    }
                }
            }
        } else {
            return -3500;
        }
    } else {
        return -3338;
    }
}

static __always_inline int predict_tree_54(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3579;
        } else {
            if (protocol_int < 17U) {
                if (dst_port < 1866U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return -301;
                        } else {
                            return 1605;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3412;
                        } else {
                            return -226;
                        }
                    }
                } else {
                    if (dst_port < 3090U) {
                        if (dst_port < 2497U) {
                            return 2163;
                        } else {
                            return 2604;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -962;
                        } else {
                            return 1248;
                        }
                    }
                }
            } else {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2341;
                        } else {
                            return -3742;
                        }
                    } else {
                        if (dst_port < 80U) {
                            return 1957;
                        } else {
                            return 2402;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3423;
                    } else {
                        if (dst_port < 5896U) {
                            return 1519;
                        } else {
                            return 74;
                        }
                    }
                }
            }
        }
    } else {
        return -3327;
    }
}

static __always_inline int predict_tree_55(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3557;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1398;
                        } else {
                            return -3751;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 2593;
                        } else {
                            return 1373;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3403;
                    } else {
                        if (dst_port < 445U) {
                            return 2011;
                        } else {
                            return -1429;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 5896U) {
                        if (dst_port < 3407U) {
                            return 1137;
                        } else {
                            return 2033;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -5781;
                        } else {
                            return 1296;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        return -4506;
                    } else {
                        return -3563;
                    }
                }
            }
        }
    } else {
        return -3316;
    }
}

static __always_inline int predict_tree_56(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3328;
                        } else {
                            return 3810;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -4104;
                        } else {
                            return -6154;
                        }
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (dst_port < 5432U) {
                            return 2108;
                        } else {
                            return 3107;
                        }
                    } else {
                        if (dst_port < 6946U) {
                            return 3120;
                        } else {
                            return 3575;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (dst_port < 80U) {
                        if (dst_port < 53U) {
                            return -8025;
                        } else {
                            return 3512;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return -10182;
                        } else {
                            return -8541;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 135U) {
                            return 2358;
                        } else {
                            return 895;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -9560;
                        } else {
                            return 938;
                        }
                    }
                }
            }
        } else {
            return -3471;
        }
    } else {
        return -3306;
    }
}

static __always_inline int predict_tree_57(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3543;
        } else {
            if (protocol_int < 17U) {
                if (dst_port < 1866U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return -340;
                        } else {
                            return 1480;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3388;
                        } else {
                            return -261;
                        }
                    }
                } else {
                    if (dst_port < 3090U) {
                        if (dst_port < 2497U) {
                            return 2236;
                        } else {
                            return 2573;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -978;
                        } else {
                            return 1180;
                        }
                    }
                }
            } else {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2227;
                        } else {
                            return -3697;
                        }
                    } else {
                        if (dst_port < 123U) {
                            return 2067;
                        } else {
                            return 2536;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3398;
                    } else {
                        if (dst_port < 1112U) {
                            return 400;
                        } else {
                            return 1525;
                        }
                    }
                }
            }
        }
    } else {
        return -3296;
    }
}

static __always_inline int predict_tree_58(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3524;
            } else {
                if (src_ip_int < 3697493200U) {
                    if (dst_port < 1866U) {
                        if (dst_port < 135U) {
                            return 686;
                        } else {
                            return -1063;
                        }
                    } else {
                        if (dst_port < 3090U) {
                            return 2403;
                        } else {
                            return 621;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        if (dst_port < 443U) {
                            return -3517;
                        } else {
                            return -4940;
                        }
                    } else {
                        return -3419;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 3184571400U) {
                    if (dst_port < 23U) {
                        if (src_ip_int < 840196400U) {
                            return -1793;
                        } else {
                            return 3356;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3671;
                        } else {
                            return 1178;
                        }
                    }
                } else {
                    if (src_ip_int < 3213878300U) {
                        if (dst_port < 3894U) {
                            return -4911;
                        } else {
                            return 3474;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 3530;
                        } else {
                            return 2243;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    if (dst_port < 5896U) {
                        if (dst_port < 23U) {
                            return -10106;
                        } else {
                            return -14052;
                        }
                    } else {
                        return -9733;
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        if (dst_port < 1433U) {
                            return 2775;
                        } else {
                            return 1275;
                        }
                    } else {
                        return -3663;
                    }
                }
            }
        }
    } else {
        return -3286;
    }
}

static __always_inline int predict_tree_59(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3507;
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3697493200U) {
                    if (dst_port < 1866U) {
                        if (dst_port < 1433U) {
                            return 198;
                        } else {
                            return -2757;
                        }
                    } else {
                        if (dst_port < 3090U) {
                            return 2389;
                        } else {
                            return 598;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        if (dst_port < 443U) {
                            return -3564;
                        } else {
                            return -4886;
                        }
                    } else {
                        return -3408;
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 89130184U) {
                            return -4540;
                        } else {
                            return 2991;
                        }
                    } else {
                        if (dst_port < 80U) {
                            return -1446;
                        } else {
                            return -8468;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 135U) {
                            return 2853;
                        } else {
                            return 1502;
                        }
                    } else {
                        if (src_ip_int < 1731701000U) {
                            return -8933;
                        } else {
                            return 1318;
                        }
                    }
                }
            }
        }
    } else {
        return -3277;
    }
}

static __always_inline int predict_tree_60(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (S_packet < 34U) {
        if (protocol_int < 6U) {
            return -3388;
        } else {
            if (src_ip_int < 3763824400U) {
                if (protocol_int < 17U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 89130184U) {
                            return -1652;
                        } else {
                            return 2680;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return -8286;
                        } else {
                            return 317;
                        }
                    }
                } else {
                    if (src_ip_int < 190212020U) {
                        if (src_ip_int < 168779200U) {
                            return 2281;
                        } else {
                            return -6530;
                        }
                    } else {
                        if (src_ip_int < 1682503400U) {
                            return 1602;
                        } else {
                            return 839;
                        }
                    }
                }
            } else {
                return -3421;
            }
        }
    } else {
        if (S_packet < 34U) {
            if (src_port < 44119U) {
                return -3269;
            } else {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1682503400U) {
                        if (S_packet < 34U) {
                            return 285;
                        } else {
                            return -3192;
                        }
                    } else {
                        return -7115;
                    }
                } else {
                    if (src_ip_int < 3232236300U) {
                        if (protocol_int < 6U) {
                            return -3193;
                        } else {
                            return 2142;
                        }
                    } else {
                        if (src_ip_int < 3232297500U) {
                            return -9623;
                        } else {
                            return 592;
                        }
                    }
                }
            }
        } else {
            if (S_packet < 35U) {
                if (src_port < 62970U) {
                    if (src_port < 60421U) {
                        return -3267;
                    } else {
                        return -5415;
                    }
                } else {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 2893164300U) {
                            return -1341;
                        } else {
                            return 3400;
                        }
                    } else {
                        if (src_ip_int < 3232297500U) {
                            return -8705;
                        } else {
                            return 1921;
                        }
                    }
                }
            } else {
                return -3268;
            }
        }
    }
}

static __always_inline int predict_tree_61(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3353;
                        } else {
                            return 3800;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -4031;
                        } else {
                            return -6046;
                        }
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (dst_port < 1866U) {
                            return 1830;
                        } else {
                            return 2774;
                        }
                    } else {
                        if (S_packet < 31U) {
                            return 3142;
                        } else {
                            return 2786;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (dst_port < 80U) {
                        if (dst_port < 53U) {
                            return -7295;
                        } else {
                            return 3518;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return -9051;
                        } else {
                            return -7681;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 135U) {
                            return 2263;
                        } else {
                            return 827;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -8922;
                        } else {
                            return 847;
                        }
                    }
                }
            }
        } else {
            return -3418;
        }
    } else {
        return -3261;
    }
}

static __always_inline int predict_tree_62(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -3477;
        } else {
            if (log_dst_port < 7394) {
                if (log_dst_port < 4912) {
                    if (log_dst_port < 3988) {
                        if (log_dst_port < 3178) {
                            return 1297;
                        } else {
                            return -3744;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return -132;
                        } else {
                            return 1914;
                        }
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -3385;
                    } else {
                        if (log_dst_port < 6100) {
                            return 1978;
                        } else {
                            return -1509;
                        }
                    }
                }
            } else {
                if (log_dst_port < 8128) {
                    if (src_ip_int < 3721268200U) {
                        if (src_ip_int < 344622660U) {
                            return 597;
                        } else {
                            return 2017;
                        }
                    } else {
                        return -3734;
                    }
                } else {
                    if (log_dst_port < 8133) {
                        if (src_ip_int < 295866430U) {
                            return 432;
                        } else {
                            return -3346;
                        }
                    } else {
                        if (log_dst_port < 8682) {
                            return 1850;
                        } else {
                            return 91;
                        }
                    }
                }
            }
        }
    } else {
        return -3252;
    }
}

static __always_inline int predict_tree_63(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3327;
                        } else {
                            return 3751;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3970;
                        } else {
                            return -5943;
                        }
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (dst_port < 5432U) {
                            return 1984;
                        } else {
                            return 3013;
                        }
                    } else {
                        if (dst_port < 6946U) {
                            return 2964;
                        } else {
                            return 3460;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (dst_port < 80U) {
                        if (dst_port < 53U) {
                            return -7053;
                        } else {
                            return 3502;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return -8520;
                        } else {
                            return -7425;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 135U) {
                            return 2210;
                        } else {
                            return 816;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -8535;
                        } else {
                            return 825;
                        }
                    }
                }
            }
        } else {
            return -3403;
        }
    } else {
        return -3244;
    }
}

static __always_inline int predict_tree_64(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -3464;
        } else {
            if (protocol_int < 17U) {
                if (log_dst_port < 7532) {
                    if (log_dst_port < 4912) {
                        if (log_dst_port < 3988) {
                            return -394;
                        } else {
                            return 1393;
                        }
                    } else {
                        if (log_dst_port < 6095) {
                            return -3364;
                        } else {
                            return -238;
                        }
                    }
                } else {
                    if (log_dst_port < 8036) {
                        if (src_ip_int < 344622660U) {
                            return -12482;
                        } else {
                            return 2314;
                        }
                    } else {
                        if (log_dst_port < 8133) {
                            return -1057;
                        } else {
                            return 1073;
                        }
                    }
                }
            } else {
                if (log_dst_port < 4912) {
                    if (src_ip_int < 3232236300U) {
                        if (log_dst_port < 3178) {
                            return 2946;
                        } else {
                            return 1708;
                        }
                    } else {
                        if (src_ip_int < 3240702200U) {
                            return -10955;
                        } else {
                            return 2690;
                        }
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -3393;
                    } else {
                        if (src_ip_int < 225528580U) {
                            return -1169;
                        } else {
                            return 1275;
                        }
                    }
                }
            }
        }
    } else {
        return -3237;
    }
}

static __always_inline int predict_tree_65(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3307;
                        } else {
                            return 3723;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3923;
                        } else {
                            return -5857;
                        }
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (dst_port < 1866U) {
                            return 1689;
                        } else {
                            return 2668;
                        }
                    } else {
                        if (S_packet < 31U) {
                            return 3091;
                        } else {
                            return 2704;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (dst_port < 80U) {
                        if (dst_port < 53U) {
                            return -6781;
                        } else {
                            return 3470;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return -8142;
                        } else {
                            return -7122;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 135U) {
                            return 2165;
                        } else {
                            return 751;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -8148;
                        } else {
                            return 791;
                        }
                    }
                }
            }
        } else {
            return -3393;
        }
    } else {
        return -3229;
    }
}

static __always_inline int predict_tree_66(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3452;
            } else {
                if (log_dst_port < 8133) {
                    if (log_dst_port < 8128) {
                        if (log_dst_port < 7532) {
                            return -216;
                        } else {
                            return 1653;
                        }
                    } else {
                        if (src_ip_int < 254243710U) {
                            return 1364;
                        } else {
                            return -3874;
                        }
                    }
                } else {
                    if (src_ip_int < 2886891800U) {
                        if (src_ip_int < 1697182300U) {
                            return 890;
                        } else {
                            return 2294;
                        }
                    } else {
                        if (src_ip_int < 3150508800U) {
                            return -12484;
                        } else {
                            return 414;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 3184571400U) {
                    if (log_dst_port < 3178) {
                        if (src_ip_int < 840196400U) {
                            return -1651;
                        } else {
                            return 3249;
                        }
                    } else {
                        if (log_dst_port < 3988) {
                            return -3677;
                        } else {
                            return 1007;
                        }
                    }
                } else {
                    if (src_ip_int < 3213878300U) {
                        if (log_dst_port < 8267) {
                            return -4685;
                        } else {
                            return 3400;
                        }
                    } else {
                        if (log_dst_port < 8682) {
                            return 3437;
                        } else {
                            return 2356;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    if (log_dst_port < 3178) {
                        return -9109;
                    } else {
                        if (log_dst_port < 8682) {
                            return -13002;
                        } else {
                            return -9274;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        if (log_dst_port < 7268) {
                            return 2635;
                        } else {
                            return 1073;
                        }
                    } else {
                        return -3562;
                    }
                }
            }
        }
    } else {
        return -3222;
    }
}

static __always_inline int predict_tree_67(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3436;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1232;
                        } else {
                            return -3734;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 2375;
                        } else {
                            return 1174;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3367;
                    } else {
                        if (dst_port < 445U) {
                            return 1955;
                        } else {
                            return -1438;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 3721268200U) {
                        if (src_ip_int < 344622660U) {
                            return 587;
                        } else {
                            return 1962;
                        }
                    } else {
                        return -3699;
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (src_ip_int < 295866430U) {
                            return 530;
                        } else {
                            return -3259;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 1732;
                        } else {
                            return 6;
                        }
                    }
                }
            }
        }
    } else {
        return -3215;
    }
}

static __always_inline int predict_tree_68(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3423;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1173;
                        } else {
                            return -3707;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 1354;
                        } else {
                            return 1960;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3354;
                    } else {
                        if (dst_port < 445U) {
                            return 1845;
                        } else {
                            return -1373;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 1866U) {
                        if (protocol_int < 17U) {
                            return 71;
                        } else {
                            return 1356;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 1633;
                        } else {
                            return 2029;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -3440;
                        } else {
                            return -1902;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 1696;
                        } else {
                            return 54;
                        }
                    }
                }
            }
        }
    } else {
        return -3208;
    }
}

static __always_inline int predict_tree_69(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3408;
        } else {
            if (protocol_int < 17U) {
                if (dst_port < 1866U) {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -154;
                        } else {
                            return 6899;
                        }
                    } else {
                        if (dst_port < 1626U) {
                            return -3087;
                        } else {
                            return 120;
                        }
                    }
                } else {
                    if (dst_port < 3090U) {
                        if (dst_port < 2497U) {
                            return 1815;
                        } else {
                            return 2320;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -1018;
                        } else {
                            return 968;
                        }
                    }
                }
            } else {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1989;
                        } else {
                            return -3612;
                        }
                    } else {
                        if (dst_port < 80U) {
                            return 1621;
                        } else {
                            return 2102;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3362;
                    } else {
                        if (dst_port < 1112U) {
                            return 171;
                        } else {
                            return 1300;
                        }
                    }
                }
            }
        }
    } else {
        return -3201;
    }
}

static __always_inline int predict_tree_70(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3395;
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 3053123000U) {
                    if (src_ip_int < 2886891800U) {
                        if (src_ip_int < 1697182300U) {
                            return 286;
                        } else {
                            return 1327;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -13697;
                        } else {
                            return 1118;
                        }
                    }
                } else {
                    if (src_ip_int < 3229607000U) {
                        if (dst_port < 135U) {
                            return 3105;
                        } else {
                            return 1383;
                        }
                    } else {
                        return 3450;
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    if (protocol_int < 17U) {
                        if (dst_port < 135U) {
                            return -13124;
                        } else {
                            return -11088;
                        }
                    } else {
                        if (dst_port < 23U) {
                            return -8823;
                        } else {
                            return -10935;
                        }
                    }
                } else {
                    if (src_ip_int < 3721268200U) {
                        if (dst_port < 135U) {
                            return 2493;
                        } else {
                            return 869;
                        }
                    } else {
                        if (dst_port < 445U) {
                            return -1255;
                        } else {
                            return -3666;
                        }
                    }
                }
            }
        }
    } else {
        return -3195;
    }
}

static __always_inline int predict_tree_71(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        return -3275;
                    } else {
                        return 3669;
                    }
                } else {
                    if (dst_port < 3407U) {
                        return -3861;
                    } else {
                        return -5869;
                    }
                }
            } else {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 23U) {
                        return 3751;
                    } else {
                        if (dst_port < 123U) {
                            return -3962;
                        } else {
                            return 2187;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 3374U) {
                            return 2974;
                        } else {
                            return 1141;
                        }
                    } else {
                        return 3393;
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -6626;
                    } else {
                        return 3412;
                    }
                } else {
                    if (dst_port < 135U) {
                        return -7956;
                    } else {
                        if (dst_port < 443U) {
                            return -2910;
                        } else {
                            return -7155;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232236300U) {
                    if (dst_port < 23U) {
                        if (src_ip_int < 1646005900U) {
                            return 3570;
                        } else {
                            return 2062;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3697;
                        } else {
                            return 688;
                        }
                    }
                } else {
                    if (src_ip_int < 3232297500U) {
                        if (dst_port < 5896U) {
                            return -10737;
                        } else {
                            return -9348;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return 1121;
                        } else {
                            return -2672;
                        }
                    }
                }
            }
        }
    } else {
        return -3189;
    }
}

static __always_inline int predict_tree_72(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3385;
        } else {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3267;
                        } else {
                            return 3642;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3848;
                        } else {
                            return -6037;
                        }
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (dst_port < 1866U) {
                            return 1691;
                        } else {
                            return 2737;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 2842;
                        } else {
                            return 3382;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (dst_port < 80U) {
                        if (dst_port < 53U) {
                            return -6402;
                        } else {
                            return 3398;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return -7576;
                        } else {
                            return -6785;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 135U) {
                            return 2133;
                        } else {
                            return 763;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -7974;
                        } else {
                            return 695;
                        }
                    }
                }
            }
        }
    } else {
        return -3183;
    }
}

static __always_inline int predict_tree_73(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3371;
            } else {
                if (src_ip_int < 3697493200U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 89130184U) {
                            return -1286;
                        } else {
                            return 2496;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return -6593;
                        } else {
                            return 240;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        if (log_dst_port < 8133) {
                            return -3964;
                        } else {
                            return -6163;
                        }
                    } else {
                        return -3317;
                    }
                }
            }
        } else {
            if (log_dst_port < 4912) {
                if (src_ip_int < 3232236300U) {
                    if (log_dst_port < 3178) {
                        if (src_ip_int < 241383470U) {
                            return -1998;
                        } else {
                            return 3190;
                        }
                    } else {
                        if (log_dst_port < 3988) {
                            return -3573;
                        } else {
                            return 2035;
                        }
                    }
                } else {
                    if (src_ip_int < 3293074700U) {
                        if (log_dst_port < 3178) {
                            return -8001;
                        } else {
                            return -10352;
                        }
                    } else {
                        if (src_ip_int < 3610369300U) {
                            return 3253;
                        } else {
                            return -4110;
                        }
                    }
                }
            } else {
                if (log_dst_port < 6095) {
                    return -3358;
                } else {
                    if (src_ip_int < 225528580U) {
                        if (src_ip_int < 168779200U) {
                            return 2114;
                        } else {
                            return -6582;
                        }
                    } else {
                        if (log_dst_port < 6100) {
                            return 2274;
                        } else {
                            return 892;
                        }
                    }
                }
            }
        }
    } else {
        return -3177;
    }
}

static __always_inline int predict_tree_74(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -3359;
        } else {
            if (log_dst_port < 7394) {
                if (log_dst_port < 4912) {
                    if (src_ip_int < 2886891800U) {
                        if (src_ip_int < 1697182300U) {
                            return 492;
                        } else {
                            return 2625;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -15555;
                        } else {
                            return 875;
                        }
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -3342;
                    } else {
                        if (log_dst_port < 6100) {
                            return 1811;
                        } else {
                            return -1464;
                        }
                    }
                }
            } else {
                if (log_dst_port < 8128) {
                    if (src_ip_int < 3721268200U) {
                        if (src_ip_int < 3664834600U) {
                            return 1673;
                        } else {
                            return 3220;
                        }
                    } else {
                        return -3637;
                    }
                } else {
                    if (log_dst_port < 8133) {
                        if (src_ip_int < 295866430U) {
                            return 622;
                        } else {
                            return -3248;
                        }
                    } else {
                        if (log_dst_port < 8682) {
                            return 1611;
                        } else {
                            return -24;
                        }
                    }
                }
            }
        }
    } else {
        return -3171;
    }
}

static __always_inline int predict_tree_75(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 1626U) {
            if (dst_port < 135U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        if (dst_port < 22U) {
                            return -8759;
                        } else {
                            return 1116;
                        }
                    } else {
                        return -3672;
                    }
                } else {
                    if (dst_port < 80U) {
                        if (S_packet < 28U) {
                            return 2087;
                        } else {
                            return 1456;
                        }
                    } else {
                        if (S_packet < 28U) {
                            return 1201;
                        } else {
                            return 1530;
                        }
                    }
                }
            } else {
                if (dst_port < 443U) {
                    return -3330;
                } else {
                    if (dst_port < 445U) {
                        if (S_packet < 30U) {
                            return 1583;
                        } else {
                            return 2036;
                        }
                    } else {
                        if (dst_port < 647U) {
                            return -4759;
                        } else {
                            return 282;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (dst_port < 1866U) {
                    if (S_packet < 32U) {
                        if (src_port < 52351U) {
                            return 522;
                        } else {
                            return -1555;
                        }
                    } else {
                        if (src_port < 62724U) {
                            return 1965;
                        } else {
                            return 933;
                        }
                    }
                } else {
                    if (dst_port < 3374U) {
                        if (dst_port < 2348U) {
                            return 1422;
                        } else {
                            return 1644;
                        }
                    } else {
                        if (src_port < 16657U) {
                            return 1225;
                        } else {
                            return 2820;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (S_packet < 33U) {
                        if (src_port < 62471U) {
                            return -2787;
                        } else {
                            return 3978;
                        }
                    } else {
                        if (src_port < 42858U) {
                            return -3609;
                        } else {
                            return -3146;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 5432U) {
                            return 1000;
                        } else {
                            return 1823;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -5495;
                        } else {
                            return 1085;
                        }
                    }
                }
            }
        }
    } else {
        return -3166;
    }
}

static __always_inline int predict_tree_76(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3349;
            } else {
                if (src_ip_int < 3697493200U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 89130184U) {
                            return -1273;
                        } else {
                            return 2427;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return -6453;
                        } else {
                            return 218;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        if (log_dst_port < 8133) {
                            return -3994;
                        } else {
                            return -5961;
                        }
                    } else {
                        return -3301;
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (log_dst_port < 8133) {
                            return -3470;
                        } else {
                            return -5724;
                        }
                    } else {
                        if (log_dst_port < 8124) {
                            return 2940;
                        } else {
                            return 870;
                        }
                    }
                } else {
                    if (log_dst_port < 4394) {
                        if (log_dst_port < 3178) {
                            return -6797;
                        } else {
                            return 3361;
                        }
                    } else {
                        if (log_dst_port < 4820) {
                            return -7516;
                        } else {
                            return -6358;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (log_dst_port < 7761) {
                        if (log_dst_port < 6100) {
                            return 2041;
                        } else {
                            return -1363;
                        }
                    } else {
                        if (log_dst_port < 8682) {
                            return 2400;
                        } else {
                            return 646;
                        }
                    }
                } else {
                    if (src_ip_int < 1731701000U) {
                        if (log_dst_port < 8682) {
                            return -8133;
                        } else {
                            return -6426;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 1382;
                        } else {
                            return -60;
                        }
                    }
                }
            }
        }
    } else {
        return -3161;
    }
}

static __always_inline int predict_tree_77(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        return -3235;
                    } else {
                        return 3613;
                    }
                } else {
                    if (dst_port < 3407U) {
                        return -3761;
                    } else {
                        return -5609;
                    }
                }
            } else {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 135U) {
                        if (dst_port < 23U) {
                            return 3613;
                        } else {
                            return 2617;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3341;
                        } else {
                            return 2173;
                        }
                    }
                } else {
                    if (S_packet < 31U) {
                        if (S_packet < 28U) {
                            return 2748;
                        } else {
                            return 3091;
                        }
                    } else {
                        if (dst_port < 6946U) {
                            return 1613;
                        } else {
                            return 3222;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -5869;
                    } else {
                        return 3342;
                    }
                } else {
                    if (dst_port < 5896U) {
                        return -6517;
                    } else {
                        return -5422;
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 799;
                        } else {
                            return 2865;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3325;
                        } else {
                            return 1043;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (dst_port < 5896U) {
                            return -7969;
                        } else {
                            return -6486;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1182;
                        } else {
                            return -169;
                        }
                    }
                }
            }
        }
    } else {
        return -3156;
    }
}

static __always_inline int predict_tree_78(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3092183000U) {
                if (src_ip_int < 2886891800U) {
                    if (src_ip_int < 1697182300U) {
                        if (src_ip_int < 1682503400U) {
                            return 724;
                        } else {
                            return -7310;
                        }
                    } else {
                        if (log_dst_port < 4912) {
                            return 2549;
                        } else {
                            return 576;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (src_ip_int < 2887548200U) {
                            return -14106;
                        } else {
                            return -8275;
                        }
                    } else {
                        if (log_dst_port < 3178) {
                            return 3387;
                        } else {
                            return 802;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (src_ip_int < 3110421200U) {
                        if (log_dst_port < 7394) {
                            return 5886;
                        } else {
                            return -7756;
                        }
                    } else {
                        if (log_dst_port < 6100) {
                            return 2571;
                        } else {
                            return 448;
                        }
                    }
                } else {
                    if (S_packet < 25U) {
                        return 1579;
                    } else {
                        return 3392;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (log_dst_port < 3178) {
                    return -8989;
                } else {
                    if (log_dst_port < 8682) {
                        if (log_dst_port < 4394) {
                            return -9522;
                        } else {
                            return -12159;
                        }
                    } else {
                        return -8939;
                    }
                }
            } else {
                if (src_ip_int < 3763824400U) {
                    if (log_dst_port < 8124) {
                        if (log_dst_port < 6095) {
                            return 632;
                        } else {
                            return 1938;
                        }
                    } else {
                        if (log_dst_port < 8167) {
                            return -4133;
                        } else {
                            return 1038;
                        }
                    }
                } else {
                    return -3337;
                }
            }
        }
    } else {
        return -3151;
    }
}

static __always_inline int predict_tree_79(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3344;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1094;
                        } else {
                            return -3665;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 2286;
                        } else {
                            return 968;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3321;
                    } else {
                        if (dst_port < 445U) {
                            return 1772;
                        } else {
                            return -1390;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 3721268200U) {
                        if (src_ip_int < 344622660U) {
                            return 141;
                        } else {
                            return 1702;
                        }
                    } else {
                        return -3669;
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (src_ip_int < 295866430U) {
                            return 863;
                        } else {
                            return -3108;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 1534;
                        } else {
                            return 14;
                        }
                    }
                }
            }
        }
    } else {
        return -3146;
    }
}

static __always_inline int predict_tree_80(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3332;
            } else {
                if (src_ip_int < 3697493200U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 89130184U) {
                            return -1310;
                        } else {
                            return 2323;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return -6135;
                        } else {
                            return 182;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        if (dst_port < 3407U) {
                            return -3979;
                        } else {
                            return -5978;
                        }
                    } else {
                        return -3277;
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 3407U) {
                            return -3443;
                        } else {
                            return -5472;
                        }
                    } else {
                        if (dst_port < 3374U) {
                            return 2858;
                        } else {
                            return 823;
                        }
                    }
                } else {
                    if (dst_port < 80U) {
                        if (dst_port < 23U) {
                            return -6399;
                        } else {
                            return 3319;
                        }
                    } else {
                        if (dst_port < 123U) {
                            return -7038;
                        } else {
                            return -6041;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 1352;
                        } else {
                            return 3007;
                        }
                    } else {
                        if (dst_port < 1112U) {
                            return -743;
                        } else {
                            return 1851;
                        }
                    }
                } else {
                    if (src_ip_int < 1731701000U) {
                        if (dst_port < 5896U) {
                            return -7216;
                        } else {
                            return -5811;
                        }
                    } else {
                        if (src_ip_int < 2258677500U) {
                            return 2101;
                        } else {
                            return 679;
                        }
                    }
                }
            }
        }
    } else {
        return -3141;
    }
}

static __always_inline int predict_tree_81(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3320;
            } else {
                if (src_ip_int < 3697493200U) {
                    if (log_dst_port < 7532) {
                        if (log_dst_port < 7268) {
                            return 55;
                        } else {
                            return -2656;
                        }
                    } else {
                        if (log_dst_port < 8036) {
                            return 2026;
                        } else {
                            return 348;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        if (log_dst_port < 8133) {
                            return -3897;
                        } else {
                            return -5730;
                        }
                    } else {
                        return -3269;
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (log_dst_port < 8133) {
                            return -3447;
                        } else {
                            return -5302;
                        }
                    } else {
                        if (log_dst_port < 8124) {
                            return 2869;
                        } else {
                            return 674;
                        }
                    }
                } else {
                    if (log_dst_port < 4394) {
                        if (log_dst_port < 3178) {
                            return -6187;
                        } else {
                            return 3300;
                        }
                    } else {
                        return -5983;
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (log_dst_port < 4912) {
                        if (log_dst_port < 3988) {
                            return 1277;
                        } else {
                            return 2985;
                        }
                    } else {
                        if (log_dst_port < 7014) {
                            return -686;
                        } else {
                            return 1826;
                        }
                    }
                } else {
                    if (src_ip_int < 1731701000U) {
                        if (log_dst_port < 8682) {
                            return -6952;
                        } else {
                            return -5650;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 1290;
                        } else {
                            return -77;
                        }
                    }
                }
            }
        }
    } else {
        return -3137;
    }
}

static __always_inline int predict_tree_82(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3310;
        } else {
            if (dst_port < 1112U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        if (dst_port < 135U) {
                            return 802;
                        } else {
                            return -3312;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 1885;
                        } else {
                            return 1645;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        if (protocol_int < 17U) {
                            return -4531;
                        } else {
                            return -4893;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 544;
                        } else {
                            return -869;
                        }
                    }
                }
            } else {
                if (dst_port < 1433U) {
                    if (protocol_int < 17U) {
                        if (src_port < 16657U) {
                            return 6999;
                        } else {
                            return 6323;
                        }
                    } else {
                        if (dst_port < 1356U) {
                            return 5020;
                        } else {
                            return 5666;
                        }
                    }
                } else {
                    if (dst_port < 1626U) {
                        if (protocol_int < 17U) {
                            return -2982;
                        } else {
                            return 97;
                        }
                    } else {
                        if (dst_port < 3389U) {
                            return 1535;
                        } else {
                            return 445;
                        }
                    }
                }
            }
        }
    } else {
        return -3133;
    }
}

static __always_inline int predict_tree_83(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        return -3213;
                    } else {
                        return 3570;
                    }
                } else {
                    if (dst_port < 3407U) {
                        return -3697;
                    } else {
                        return -5320;
                    }
                }
            } else {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 135U) {
                        if (dst_port < 23U) {
                            return 3569;
                        } else {
                            return 2517;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3316;
                        } else {
                            return 2108;
                        }
                    }
                } else {
                    if (dst_port < 6946U) {
                        if (dst_port < 3374U) {
                            return 2800;
                        } else {
                            return 847;
                        }
                    } else {
                        return 3235;
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -5585;
                    } else {
                        return 3286;
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 135U) {
                            return -6474;
                        } else {
                            return -5959;
                        }
                    } else {
                        return -5044;
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 739;
                        } else {
                            return 2799;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3295;
                        } else {
                            return 964;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (dst_port < 5896U) {
                            return -7216;
                        } else {
                            return -5911;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1085;
                        } else {
                            return -157;
                        }
                    }
                }
            }
        }
    } else {
        return -3129;
    }
}

static __always_inline int predict_tree_84(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3303;
            } else {
                if (src_ip_int < 3697493200U) {
                    if (log_dst_port < 8133) {
                        if (log_dst_port < 8128) {
                            return 58;
                        } else {
                            return -3322;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1217;
                        } else {
                            return -740;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        if (log_dst_port < 8133) {
                            return -3871;
                        } else {
                            return -5744;
                        }
                    } else {
                        return -3257;
                    }
                }
            }
        } else {
            if (log_dst_port < 4912) {
                if (src_ip_int < 3232236300U) {
                    if (log_dst_port < 3178) {
                        if (src_ip_int < 840196400U) {
                            return -1696;
                        } else {
                            return 3088;
                        }
                    } else {
                        if (log_dst_port < 3988) {
                            return -3558;
                        } else {
                            return 1869;
                        }
                    }
                } else {
                    if (src_ip_int < 3240702200U) {
                        if (log_dst_port < 3178) {
                            return -7434;
                        } else {
                            return -9339;
                        }
                    } else {
                        if (src_ip_int < 3610369300U) {
                            return 3214;
                        } else {
                            return -4038;
                        }
                    }
                }
            } else {
                if (log_dst_port < 6095) {
                    return -3307;
                } else {
                    if (src_ip_int < 225528580U) {
                        if (src_ip_int < 168779200U) {
                            return 1847;
                        } else {
                            return -5715;
                        }
                    } else {
                        if (log_dst_port < 6100) {
                            return 2194;
                        } else {
                            return 731;
                        }
                    }
                }
            }
        }
    } else {
        return -3125;
    }
}

static __always_inline int predict_tree_85(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3292;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (src_ip_int < 2886891800U) {
                        if (src_ip_int < 1697182300U) {
                            return 348;
                        } else {
                            return 2468;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -13006;
                        } else {
                            return 789;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3296;
                    } else {
                        if (dst_port < 445U) {
                            return 1674;
                        } else {
                            return -1369;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 3721268200U) {
                        if (src_ip_int < 344622660U) {
                            return 9;
                        } else {
                            return 1623;
                        }
                    } else {
                        return -3606;
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (src_ip_int < 295866430U) {
                            return 580;
                        } else {
                            return -3044;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 1435;
                        } else {
                            return -79;
                        }
                    }
                }
            }
        }
    } else {
        return -3121;
    }
}

static __always_inline int predict_tree_86(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3282;
        } else {
            if (dst_port < 1112U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        if (dst_port < 135U) {
                            return 724;
                        } else {
                            return -3287;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return 946;
                        } else {
                            return 2372;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        if (src_ip_int < 3763824400U) {
                            return -4634;
                        } else {
                            return -3178;
                        }
                    } else {
                        if (src_ip_int < 629986240U) {
                            return 3012;
                        } else {
                            return -989;
                        }
                    }
                }
            } else {
                if (dst_port < 1433U) {
                    if (src_ip_int < 603936060U) {
                        return -4753;
                    } else {
                        if (src_ip_int < 3338288400U) {
                            return 6117;
                        } else {
                            return -1899;
                        }
                    }
                } else {
                    if (dst_port < 1626U) {
                        if (src_ip_int < 876186400U) {
                            return 676;
                        } else {
                            return -2474;
                        }
                    } else {
                        if (dst_port < 3389U) {
                            return 1464;
                        } else {
                            return 409;
                        }
                    }
                }
            }
        }
    } else {
        return -3117;
    }
}

static __always_inline int predict_tree_87(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        return -3161;
                    } else {
                        return 3530;
                    }
                } else {
                    if (dst_port < 3407U) {
                        return -3656;
                    } else {
                        return -5368;
                    }
                }
            } else {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 135U) {
                        if (dst_port < 23U) {
                            return 3505;
                        } else {
                            return 2401;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3271;
                        } else {
                            return 2054;
                        }
                    }
                } else {
                    if (dst_port < 3374U) {
                        if (dst_port < 123U) {
                            return 2466;
                        } else {
                            return 2851;
                        }
                    } else {
                        if (dst_port < 6946U) {
                            return 482;
                        } else {
                            return 3116;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -5461;
                    } else {
                        return 3262;
                    }
                } else {
                    if (dst_port < 135U) {
                        return -6302;
                    } else {
                        if (dst_port < 340U) {
                            return -2712;
                        } else {
                            return -5730;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 23U) {
                        if (src_ip_int < 1646005900U) {
                            return 3464;
                        } else {
                            return 1947;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3715;
                        } else {
                            return 962;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (dst_port < 5896U) {
                            return -7036;
                        } else {
                            return -5779;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1058;
                        } else {
                            return -192;
                        }
                    }
                }
            }
        }
    } else {
        return -3113;
    }
}

static __always_inline int predict_tree_88(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3276;
            } else {
                if (log_dst_port < 8133) {
                    if (log_dst_port < 8128) {
                        if (log_dst_port < 7532) {
                            return -252;
                        } else {
                            return 1335;
                        }
                    } else {
                        if (S_packet < 33U) {
                            return -3087;
                        } else {
                            return -3696;
                        }
                    }
                } else {
                    if (log_dst_port < 8682) {
                        if (log_dst_port < 8316) {
                            return 1812;
                        } else {
                            return 1058;
                        }
                    } else {
                        if (log_dst_port < 8997) {
                            return -5778;
                        } else {
                            return 1033;
                        }
                    }
                }
            }
        } else {
            if (log_dst_port < 4912) {
                if (log_dst_port < 3988) {
                    if (log_dst_port < 3178) {
                        if (S_packet < 27U) {
                            return 1555;
                        } else {
                            return 1944;
                        }
                    } else {
                        return -3553;
                    }
                } else {
                    if (log_dst_port < 4394) {
                        if (S_packet < 28U) {
                            return 1761;
                        } else {
                            return 811;
                        }
                    } else {
                        if (S_packet < 29U) {
                            return 1825;
                        } else {
                            return 1160;
                        }
                    }
                }
            } else {
                if (log_dst_port < 6095) {
                    return -3280;
                } else {
                    if (log_dst_port < 7014) {
                        if (log_dst_port < 6100) {
                            return 1528;
                        } else {
                            return -4235;
                        }
                    } else {
                        if (log_dst_port < 7268) {
                            return 4742;
                        } else {
                            return 864;
                        }
                    }
                }
            }
        }
    } else {
        return -3110;
    }
}

static __always_inline int predict_tree_89(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (S_packet < 34U) {
        if (protocol_int < 6U) {
            return -3193;
        } else {
            if (src_ip_int < 3763824400U) {
                if (protocol_int < 17U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 89130184U) {
                            return -1317;
                        } else {
                            return 2128;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return -5692;
                        } else {
                            return 101;
                        }
                    }
                } else {
                    if (src_ip_int < 190212020U) {
                        if (src_ip_int < 168779200U) {
                            return 1832;
                        } else {
                            return -4727;
                        }
                    } else {
                        if (src_ip_int < 1682503400U) {
                            return 1174;
                        } else {
                            return 489;
                        }
                    }
                }
            } else {
                return -3291;
            }
        }
    } else {
        if (S_packet < 35U) {
            if (src_port < 62970U) {
                if (src_port < 58151U) {
                    return -3060;
                } else {
                    return -5323;
                }
            } else {
                if (src_ip_int < 3232236300U) {
                    if (src_ip_int < 3150508800U) {
                        return 1164;
                    } else {
                        return 3101;
                    }
                } else {
                    if (src_ip_int < 3232297500U) {
                        return -7134;
                    } else {
                        if (S_packet < 35U) {
                            return 2390;
                        } else {
                            return 1217;
                        }
                    }
                }
            }
        } else {
            return -3108;
        }
    }
}

static __always_inline int predict_tree_90(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (S_packet < 34U) {
        if (protocol_int < 6U) {
            return -3186;
        } else {
            if (src_ip_int < 3763824400U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (S_packet < 30U) {
                            return -192;
                        } else {
                            return -3955;
                        }
                    } else {
                        if (src_ip_int < 167772160U) {
                            return 1712;
                        } else {
                            return 2663;
                        }
                    }
                } else {
                    if (src_ip_int < 190212020U) {
                        if (S_packet < 28U) {
                            return -4560;
                        } else {
                            return -5532;
                        }
                    } else {
                        if (src_ip_int < 1682503400U) {
                            return 855;
                        } else {
                            return 84;
                        }
                    }
                }
            } else {
                return -3280;
            }
        }
    } else {
        if (S_packet < 35U) {
            if (src_port < 62970U) {
                if (src_port < 58151U) {
                    return -3055;
                } else {
                    return -5406;
                }
            } else {
                if (src_ip_int < 3232236300U) {
                    if (src_ip_int < 2950566700U) {
                        return 70;
                    } else {
                        return 3118;
                    }
                } else {
                    if (src_ip_int < 3232297500U) {
                        return -6706;
                    } else {
                        if (src_port < 64253U) {
                            return 2760;
                        } else {
                            return 874;
                        }
                    }
                }
            }
        } else {
            return -3104;
        }
    }
}

static __always_inline int predict_tree_91(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3092183000U) {
                if (src_ip_int < 2886891800U) {
                    if (src_ip_int < 1697182300U) {
                        if (src_ip_int < 1682503400U) {
                            return 609;
                        } else {
                            return -6546;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return 2369;
                        } else {
                            return 474;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (src_ip_int < 2887548200U) {
                            return -12631;
                        } else {
                            return -8072;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return 681;
                        } else {
                            return 3249;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (src_ip_int < 3110421200U) {
                        if (dst_port < 1626U) {
                            return 5556;
                        } else {
                            return -7545;
                        }
                    } else {
                        if (dst_port < 445U) {
                            return 2590;
                        } else {
                            return 429;
                        }
                    }
                } else {
                    if (S_packet < 25U) {
                        return 2108;
                    } else {
                        return 3337;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (dst_port < 80U) {
                    return -8630;
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 135U) {
                            return -14191;
                        } else {
                            return -10721;
                        }
                    } else {
                        return -8490;
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 3240702200U) {
                            return -12659;
                        } else {
                            return 2642;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3277;
                        } else {
                            return 1170;
                        }
                    }
                } else {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3261;
                        } else {
                            return 3496;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -4331;
                        } else {
                            return -3327;
                        }
                    }
                }
            }
        }
    } else {
        return -3101;
    }
}

static __always_inline int predict_tree_92(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3251;
            } else {
                if (src_ip_int < 3697493200U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 89130184U) {
                            return -992;
                        } else {
                            return 2135;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return -5446;
                        } else {
                            return 115;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        if (log_dst_port < 7532) {
                            return -3720;
                        } else {
                            return -5103;
                        }
                    } else {
                        return -3221;
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (log_dst_port < 8133) {
                            return -3429;
                        } else {
                            return -5041;
                        }
                    } else {
                        if (log_dst_port < 8124) {
                            return 2710;
                        } else {
                            return 912;
                        }
                    }
                } else {
                    if (log_dst_port < 4394) {
                        if (log_dst_port < 3178) {
                            return -5491;
                        } else {
                            return 3276;
                        }
                    } else {
                        return -5293;
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (log_dst_port < 4912) {
                        if (log_dst_port < 3988) {
                            return 1110;
                        } else {
                            return 2899;
                        }
                    } else {
                        if (log_dst_port < 7014) {
                            return -731;
                        } else {
                            return 1599;
                        }
                    }
                } else {
                    if (src_ip_int < 1731701000U) {
                        if (log_dst_port < 8682) {
                            return -6254;
                        } else {
                            return -5162;
                        }
                    } else {
                        if (src_ip_int < 2174028500U) {
                            return 1945;
                        } else {
                            return 548;
                        }
                    }
                }
            }
        }
    } else {
        return -3098;
    }
}

static __always_inline int predict_tree_93(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3092183000U) {
                if (src_ip_int < 2886891800U) {
                    if (src_ip_int < 1697182300U) {
                        if (src_ip_int < 1682503400U) {
                            return 576;
                        } else {
                            return -6268;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return 2338;
                        } else {
                            return 441;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (src_ip_int < 2887548200U) {
                            return -11471;
                        } else {
                            return -7241;
                        }
                    } else {
                        if (dst_port < 1626U) {
                            return 197;
                        } else {
                            return 1760;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (src_ip_int < 3127009800U) {
                        if (dst_port < 4991U) {
                            return 3439;
                        } else {
                            return -6254;
                        }
                    } else {
                        if (dst_port < 445U) {
                            return 2334;
                        } else {
                            return 299;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        if (src_port < 55120U) {
                            return 2781;
                        } else {
                            return 1437;
                        }
                    } else {
                        return 3334;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (dst_port < 80U) {
                    return -8186;
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 135U) {
                            return -12740;
                        } else {
                            return -9983;
                        }
                    } else {
                        return -8081;
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 3293074700U) {
                            return -9544;
                        } else {
                            return 2650;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3268;
                        } else {
                            return 1101;
                        }
                    }
                } else {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3247;
                        } else {
                            return 3471;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -4264;
                        } else {
                            return -3311;
                        }
                    }
                }
            }
        }
    } else {
        return -3095;
    }
}

static __always_inline int predict_tree_94(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -3244;
        } else {
            if (log_dst_port < 7394) {
                if (log_dst_port < 4912) {
                    if (log_dst_port < 3988) {
                        if (log_dst_port < 3178) {
                            return 1004;
                        } else {
                            return -3671;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 2178;
                        } else {
                            return 824;
                        }
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -3279;
                    } else {
                        if (log_dst_port < 6100) {
                            return 1627;
                        } else {
                            return -1311;
                        }
                    }
                }
            } else {
                if (log_dst_port < 8128) {
                    if (src_ip_int < 3721268200U) {
                        if (src_ip_int < 3256623400U) {
                            return 1272;
                        } else {
                            return 2319;
                        }
                    } else {
                        return -3486;
                    }
                } else {
                    if (log_dst_port < 8133) {
                        if (src_ip_int < 295866430U) {
                            return 1001;
                        } else {
                            return -3082;
                        }
                    } else {
                        if (log_dst_port < 8682) {
                            return 1332;
                        } else {
                            return -118;
                        }
                    }
                }
            }
        }
    } else {
        return -3092;
    }
}

static __always_inline int predict_tree_95(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (S_packet < 34U) {
        if (protocol_int < 6U) {
            return -3170;
        } else {
            if (src_ip_int < 3763824400U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (S_packet < 30U) {
                            return -232;
                        } else {
                            return -3958;
                        }
                    } else {
                        if (S_packet < 34U) {
                            return 2166;
                        } else {
                            return -2879;
                        }
                    }
                } else {
                    if (src_ip_int < 190212020U) {
                        if (protocol_int < 17U) {
                            return -5352;
                        } else {
                            return -4443;
                        }
                    } else {
                        if (src_ip_int < 1682503400U) {
                            return 775;
                        } else {
                            return 71;
                        }
                    }
                }
            } else {
                return -3252;
            }
        }
    } else {
        if (S_packet < 35U) {
            if (src_port < 62970U) {
                if (src_port < 58151U) {
                    return -3034;
                } else {
                    return -4964;
                }
            } else {
                if (src_ip_int < 3232236300U) {
                    if (src_ip_int < 2950566700U) {
                        return 232;
                    } else {
                        return 3107;
                    }
                } else {
                    if (src_ip_int < 3232297500U) {
                        return -6067;
                    } else {
                        if (src_port < 64515U) {
                            return 2647;
                        } else {
                            return 872;
                        }
                    }
                }
            }
        } else {
            return -3090;
        }
    }
}

static __always_inline int predict_tree_96(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3227;
            } else {
                if (src_ip_int < 3697493200U) {
                    if (log_dst_port < 8133) {
                        if (log_dst_port < 8128) {
                            return 21;
                        } else {
                            return -3289;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1068;
                        } else {
                            return -742;
                        }
                    }
                } else {
                    if (src_ip_int < 3721268200U) {
                        if (log_dst_port < 7394) {
                            return -3735;
                        } else {
                            return -6575;
                        }
                    } else {
                        return -3289;
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (log_dst_port < 8133) {
                            return -3396;
                        } else {
                            return -4904;
                        }
                    } else {
                        if (log_dst_port < 8124) {
                            return 2631;
                        } else {
                            return 211;
                        }
                    }
                } else {
                    if (log_dst_port < 4394) {
                        if (log_dst_port < 3178) {
                            return -5285;
                        } else {
                            return 3268;
                        }
                    } else {
                        return -5122;
                    }
                }
            } else {
                if (src_ip_int < 3232236300U) {
                    if (log_dst_port < 3178) {
                        if (src_ip_int < 1826709500U) {
                            return 1613;
                        } else {
                            return 3475;
                        }
                    } else {
                        if (log_dst_port < 3988) {
                            return -3532;
                        } else {
                            return 800;
                        }
                    }
                } else {
                    if (src_ip_int < 3232297500U) {
                        if (log_dst_port < 3178) {
                            return -6504;
                        } else {
                            return -8190;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return 1588;
                        } else {
                            return -3447;
                        }
                    }
                }
            }
        }
    } else {
        return -3087;
    }
}

static __always_inline int predict_tree_97(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (S_packet < 34U) {
        if (protocol_int < 6U) {
            return -3159;
        } else {
            if (src_ip_int < 3763824400U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (S_packet < 30U) {
                            return -188;
                        } else {
                            return -3847;
                        }
                    } else {
                        if (src_ip_int < 167772160U) {
                            return 1550;
                        } else {
                            return 2546;
                        }
                    }
                } else {
                    if (src_ip_int < 190212020U) {
                        if (protocol_int < 17U) {
                            return -5244;
                        } else {
                            return -4237;
                        }
                    } else {
                        if (src_ip_int < 1682503400U) {
                            return 729;
                        } else {
                            return 54;
                        }
                    }
                }
            } else {
                return -3238;
            }
        }
    } else {
        if (S_packet < 35U) {
            if (src_port < 62970U) {
                if (src_port < 58151U) {
                    return -3025;
                } else {
                    return -5112;
                }
            } else {
                if (src_ip_int < 3232236300U) {
                    if (src_ip_int < 2950566700U) {
                        return -194;
                    } else {
                        return 3075;
                    }
                } else {
                    if (src_ip_int < 3232297500U) {
                        return -5808;
                    } else {
                        if (src_port < 64253U) {
                            return 2866;
                        } else {
                            return 453;
                        }
                    }
                }
            }
        } else {
            return -3084;
        }
    }
}

static __always_inline int predict_tree_98(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3213;
            } else {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 445U) {
                            return 1496;
                        } else {
                            return -3984;
                        }
                    } else {
                        if (dst_port < 5406U) {
                            return 1661;
                        } else {
                            return 2782;
                        }
                    }
                } else {
                    if (src_ip_int < 190212020U) {
                        if (dst_port < 53U) {
                            return -4751;
                        } else {
                            return -5380;
                        }
                    } else {
                        if (src_ip_int < 1302338000U) {
                            return 736;
                        } else {
                            return -193;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 135U) {
                if (src_ip_int < 3232236300U) {
                    if (src_ip_int < 2906089700U) {
                        if (src_ip_int < 2886891800U) {
                            return 1744;
                        } else {
                            return -11606;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return 2324;
                        } else {
                            return 3285;
                        }
                    }
                } else {
                    if (src_ip_int < 3293074700U) {
                        if (src_ip_int < 3232297500U) {
                            return -6699;
                        } else {
                            return -10101;
                        }
                    } else {
                        if (src_ip_int < 3610369300U) {
                            return 3088;
                        } else {
                            return -4089;
                        }
                    }
                }
            } else {
                if (dst_port < 443U) {
                    return -3271;
                } else {
                    if (src_ip_int < 225528580U) {
                        if (src_ip_int < 168779200U) {
                            return 1633;
                        } else {
                            return -5016;
                        }
                    } else {
                        if (dst_port < 445U) {
                            return 2037;
                        } else {
                            return 560;
                        }
                    }
                }
            }
        }
    } else {
        return -3082;
    }
}

static __always_inline int predict_tree_99(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3092183000U) {
                if (src_ip_int < 2886891800U) {
                    if (src_ip_int < 1697182300U) {
                        if (src_ip_int < 1682503400U) {
                            return 518;
                        } else {
                            return -6140;
                        }
                    } else {
                        if (log_dst_port < 4912) {
                            return 2295;
                        } else {
                            return 416;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (src_ip_int < 2887548200U) {
                            return -10505;
                        } else {
                            return -6972;
                        }
                    } else {
                        if (log_dst_port < 8997) {
                            return 640;
                        } else {
                            return 3247;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (src_ip_int < 3110421200U) {
                        if (log_dst_port < 7394) {
                            return 5178;
                        } else {
                            return -8422;
                        }
                    } else {
                        if (log_dst_port < 6100) {
                            return 2470;
                        } else {
                            return 287;
                        }
                    }
                } else {
                    return 3271;
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (log_dst_port < 4394) {
                    return -7563;
                } else {
                    if (log_dst_port < 4912) {
                        return -11647;
                    } else {
                        if (log_dst_port < 8682) {
                            return -8993;
                        } else {
                            return -7522;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (log_dst_port < 4912) {
                        if (src_ip_int < 3293074700U) {
                            return -8970;
                        } else {
                            return 2571;
                        }
                    } else {
                        if (log_dst_port < 6095) {
                            return -3248;
                        } else {
                            return 1081;
                        }
                    }
                } else {
                    if (log_dst_port < 6100) {
                        if (log_dst_port < 6095) {
                            return -3207;
                        } else {
                            return 3393;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -4208;
                        } else {
                            return -3272;
                        }
                    }
                }
            }
        }
    } else {
        return -3080;
    }
}

static __always_inline int predict_tree_100(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3208;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        if (dst_port < 135U) {
                            return 644;
                        } else {
                            return -3271;
                        }
                    } else {
                        if (S_packet < 30U) {
                            return 1432;
                        } else {
                            return 1791;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        if (protocol_int < 17U) {
                            return -4429;
                        } else {
                            return -4739;
                        }
                    } else {
                        if (dst_port < 1433U) {
                            return 4196;
                        } else {
                            return -1814;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 1866U) {
                        if (S_packet < 32U) {
                            return 78;
                        } else {
                            return 1636;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 1307;
                        } else {
                            return 1525;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -3215;
                        } else {
                            return -2022;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 1278;
                        } else {
                            return -117;
                        }
                    }
                }
            }
        }
    } else {
        return -3077;
    }
}

static __always_inline int predict_tree_101(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3200;
            } else {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 445U) {
                            return 1355;
                        } else {
                            return -3914;
                        }
                    } else {
                        if (src_ip_int < 122172520U) {
                            return 754;
                        } else {
                            return 2248;
                        }
                    }
                } else {
                    if (src_ip_int < 190212020U) {
                        if (dst_port < 53U) {
                            return -4690;
                        } else {
                            return -5291;
                        }
                    } else {
                        if (src_ip_int < 1302338000U) {
                            return 734;
                        } else {
                            return -194;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 3407U) {
                            return -3345;
                        } else {
                            return -4875;
                        }
                    } else {
                        if (dst_port < 3374U) {
                            return 2559;
                        } else {
                            return 419;
                        }
                    }
                } else {
                    if (dst_port < 80U) {
                        if (dst_port < 23U) {
                            return -5132;
                        } else {
                            return 3265;
                        }
                    } else {
                        if (dst_port < 123U) {
                            return -5610;
                        } else {
                            return -4793;
                        }
                    }
                }
            } else {
                if (dst_port < 23U) {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 1716882000U) {
                            return 1556;
                        } else {
                            return 3447;
                        }
                    } else {
                        if (src_ip_int < 3240702200U) {
                            return -5999;
                        } else {
                            return 3462;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        return -3540;
                    } else {
                        if (dst_port < 1112U) {
                            return 196;
                        } else {
                            return 941;
                        }
                    }
                }
            }
        }
    } else {
        return -3075;
    }
}

static __always_inline int predict_tree_102(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3193;
            } else {
                if (src_ip_int < 3697493200U) {
                    if (log_dst_port < 8133) {
                        if (log_dst_port < 8128) {
                            return -1;
                        } else {
                            return -3250;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 994;
                        } else {
                            return -817;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        if (log_dst_port < 7532) {
                            return -3600;
                        } else {
                            return -5110;
                        }
                    } else {
                        return -3169;
                    }
                }
            }
        } else {
            if (log_dst_port < 7014) {
                if (log_dst_port < 6100) {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 2917625600U) {
                            return 682;
                        } else {
                            return 2674;
                        }
                    } else {
                        if (src_ip_int < 3293074700U) {
                            return -6666;
                        } else {
                            return 1904;
                        }
                    }
                } else {
                    if (S_packet < 31U) {
                        if (src_ip_int < 3240702200U) {
                            return -4662;
                        } else {
                            return -1171;
                        }
                    } else {
                        if (src_ip_int < 3165659100U) {
                            return -4979;
                        } else {
                            return 4441;
                        }
                    }
                }
            } else {
                if (log_dst_port < 7268) {
                    if (src_ip_int < 1526975600U) {
                        return -5680;
                    } else {
                        if (src_ip_int < 3338288400U) {
                            return 5224;
                        } else {
                            return -901;
                        }
                    }
                } else {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 328714050U) {
                            return -776;
                        } else {
                            return 1097;
                        }
                    } else {
                        if (src_ip_int < 3232297500U) {
                            return -7366;
                        } else {
                            return 403;
                        }
                    }
                }
            }
        }
    } else {
        return -3073;
    }
}

static __always_inline int predict_tree_103(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3187;
            } else {
                if (src_ip_int < 3697493200U) {
                    if (dst_port < 1866U) {
                        if (dst_port < 1433U) {
                            return -5;
                        } else {
                            return -2587;
                        }
                    } else {
                        if (dst_port < 3090U) {
                            return 1800;
                        } else {
                            return 162;
                        }
                    }
                } else {
                    if (src_ip_int < 3721268200U) {
                        if (dst_port < 1626U) {
                            return -3811;
                        } else {
                            return -6525;
                        }
                    } else {
                        return -3270;
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 3407U) {
                            return -3367;
                        } else {
                            return -4752;
                        }
                    } else {
                        if (dst_port < 3374U) {
                            return 2528;
                        } else {
                            return 429;
                        }
                    }
                } else {
                    if (dst_port < 80U) {
                        if (dst_port < 23U) {
                            return -5036;
                        } else {
                            return 3250;
                        }
                    } else {
                        if (dst_port < 123U) {
                            return -5489;
                        } else {
                            return -4710;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 977;
                        } else {
                            return 2801;
                        }
                    } else {
                        if (dst_port < 1356U) {
                            return -766;
                        } else {
                            return 1444;
                        }
                    }
                } else {
                    if (src_ip_int < 1731701000U) {
                        if (dst_port < 5896U) {
                            return -5931;
                        } else {
                            return -4894;
                        }
                    } else {
                        if (src_ip_int < 2174028500U) {
                            return 1850;
                        } else {
                            return 435;
                        }
                    }
                }
            }
        }
    } else {
        return -3070;
    }
}

static __always_inline int predict_tree_104(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3180;
            } else {
                if (dst_port < 3407U) {
                    if (dst_port < 3389U) {
                        if (dst_port < 1866U) {
                            return -284;
                        } else {
                            return 1204;
                        }
                    } else {
                        if (S_packet < 33U) {
                            return -2926;
                        } else {
                            return -3597;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 5432U) {
                            return 721;
                        } else {
                            return 1403;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -5808;
                        } else {
                            return 955;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 135U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        if (S_packet < 27U) {
                            return 1345;
                        } else {
                            return 1815;
                        }
                    } else {
                        return -3529;
                    }
                } else {
                    if (dst_port < 80U) {
                        if (S_packet < 28U) {
                            return 1589;
                        } else {
                            return 707;
                        }
                    } else {
                        if (S_packet < 29U) {
                            return 1724;
                        } else {
                            return 1151;
                        }
                    }
                }
            } else {
                if (dst_port < 443U) {
                    return -3258;
                } else {
                    if (dst_port < 1112U) {
                        if (dst_port < 445U) {
                            return 1464;
                        } else {
                            return -4085;
                        }
                    } else {
                        if (dst_port < 1433U) {
                            return 4265;
                        } else {
                            return 670;
                        }
                    }
                }
            }
        }
    } else {
        return -3068;
    }
}

static __always_inline int predict_tree_105(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 1866U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return -199;
                        } else {
                            return 1218;
                        }
                    } else {
                        return -3260;
                    }
                } else {
                    if (S_packet < 30U) {
                        if (src_port < 25471U) {
                            return 1688;
                        } else {
                            return 883;
                        }
                    } else {
                        if (src_port < 26996U) {
                            return 3159;
                        } else {
                            return 1733;
                        }
                    }
                }
            } else {
                if (dst_port < 647U) {
                    return -4430;
                } else {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -226;
                        } else {
                            return 4830;
                        }
                    } else {
                        if (dst_port < 1626U) {
                            return -1666;
                        } else {
                            return 40;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (dst_port < 2348U) {
                    if (S_packet < 33U) {
                        if (src_port < 62222U) {
                            return 945;
                        } else {
                            return -698;
                        }
                    } else {
                        if (src_port < 52831U) {
                            return 165;
                        } else {
                            return 1818;
                        }
                    }
                } else {
                    if (dst_port < 2607U) {
                        if (dst_port < 2497U) {
                            return 1253;
                        } else {
                            return 2088;
                        }
                    } else {
                        if (src_port < 2777U) {
                            return 380;
                        } else {
                            return 1249;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (S_packet < 33U) {
                        if (src_port < 62471U) {
                            return -2523;
                        } else {
                            return 4121;
                        }
                    } else {
                        if (src_port < 42858U) {
                            return -3480;
                        } else {
                            return -2976;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 5432U) {
                            return 536;
                        } else {
                            return 1574;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -5773;
                        } else {
                            return 984;
                        }
                    }
                }
            }
        }
    } else {
        return -3066;
    }
}

static __always_inline int predict_tree_106(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3175;
        } else {
            if (dst_port < 1866U) {
                if (dst_port < 135U) {
                    if (src_ip_int < 2886891800U) {
                        if (src_ip_int < 1697182300U) {
                            return 222;
                        } else {
                            return 2221;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -9619;
                        } else {
                            return 622;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3252;
                    } else {
                        if (dst_port < 445U) {
                            return 1521;
                        } else {
                            return -1176;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 3697493200U) {
                        if (src_ip_int < 3256623400U) {
                            return 1168;
                        } else {
                            return 2329;
                        }
                    } else {
                        if (dst_port < 2022U) {
                            return -302;
                        } else {
                            return -4098;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (src_ip_int < 295866430U) {
                            return 1173;
                        } else {
                            return -2885;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 1178;
                        } else {
                            return -136;
                        }
                    }
                }
            }
        }
    } else {
        return -3064;
    }
}

static __always_inline int predict_tree_107(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (log_dst_port < 6100) {
                    if (log_dst_port < 6095) {
                        return -3134;
                    } else {
                        return 3467;
                    }
                } else {
                    if (log_dst_port < 8133) {
                        return -3496;
                    } else {
                        return -5003;
                    }
                }
            } else {
                if (src_ip_int < 167772160U) {
                    if (log_dst_port < 4912) {
                        if (log_dst_port < 4820) {
                            return 1956;
                        } else {
                            return 3213;
                        }
                    } else {
                        if (log_dst_port < 6095) {
                            return -3259;
                        } else {
                            return 1666;
                        }
                    }
                } else {
                    if (log_dst_port < 8682) {
                        if (S_packet < 33U) {
                            return 2412;
                        } else {
                            return -821;
                        }
                    } else {
                        if (src_port < 57121U) {
                            return 3152;
                        } else {
                            return 1729;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (log_dst_port < 4394) {
                    if (log_dst_port < 3988) {
                        return -4687;
                    } else {
                        return 3228;
                    }
                } else {
                    if (log_dst_port < 8682) {
                        return -5063;
                    } else {
                        return -4137;
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (log_dst_port < 3178) {
                        if (src_ip_int < 1526975600U) {
                            return 3432;
                        } else {
                            return 2076;
                        }
                    } else {
                        if (log_dst_port < 3988) {
                            return -3693;
                        } else {
                            return 757;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (log_dst_port < 8682) {
                            return -6235;
                        } else {
                            return -5207;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 902;
                        } else {
                            return -226;
                        }
                    }
                }
            }
        }
    } else {
        return -3062;
    }
}

static __always_inline int predict_tree_108(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (log_dst_port < 6100) {
                    if (log_dst_port < 6095) {
                        return -3146;
                    } else {
                        return 3453;
                    }
                } else {
                    if (log_dst_port < 8133) {
                        return -3475;
                    } else {
                        return -4897;
                    }
                }
            } else {
                if (src_ip_int < 167772160U) {
                    if (log_dst_port < 4912) {
                        if (log_dst_port < 4820) {
                            return 1834;
                        } else {
                            return 3202;
                        }
                    } else {
                        if (log_dst_port < 7532) {
                            return -1280;
                        } else {
                            return 1922;
                        }
                    }
                } else {
                    if (log_dst_port < 8846) {
                        if (log_dst_port < 8124) {
                            return 2441;
                        } else {
                            return 406;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 3332;
                        } else {
                            return 2459;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (log_dst_port < 4394) {
                    if (log_dst_port < 3988) {
                        return -4606;
                    } else {
                        return 3211;
                    }
                } else {
                    if (log_dst_port < 8682) {
                        return -4964;
                    } else {
                        return -4077;
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (log_dst_port < 3178) {
                        if (src_ip_int < 1526975600U) {
                            return 3400;
                        } else {
                            return 2002;
                        }
                    } else {
                        if (log_dst_port < 3988) {
                            return -3667;
                        } else {
                            return 735;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (log_dst_port < 8682) {
                            return -6048;
                        } else {
                            return -5100;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 875;
                        } else {
                            return -243;
                        }
                    }
                }
            }
        }
    } else {
        return -3060;
    }
}

static __always_inline int predict_tree_109(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3172;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        if (dst_port < 135U) {
                            return 586;
                        } else {
                            return -3246;
                        }
                    } else {
                        if (src_ip_int < 3358751500U) {
                            return 1354;
                        } else {
                            return 3538;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        if (src_ip_int < 3721268200U) {
                            return -4390;
                        } else {
                            return -3085;
                        }
                    } else {
                        if (dst_port < 1433U) {
                            return 3772;
                        } else {
                            return -1679;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 344622660U) {
                        if (src_ip_int < 168779200U) {
                            return 1933;
                        } else {
                            return -6142;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return 1334;
                        } else {
                            return -3492;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (src_ip_int < 295866430U) {
                            return 814;
                        } else {
                            return -2870;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 1115;
                        } else {
                            return -174;
                        }
                    }
                }
            }
        }
    } else {
        return -3058;
    }
}

static __always_inline int predict_tree_110(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3053123000U) {
                if (src_ip_int < 2886891800U) {
                    if (dst_port < 23U) {
                        if (src_ip_int < 344622660U) {
                            return -1278;
                        } else {
                            return 2411;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3670;
                        } else {
                            return 318;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (dst_port < 3306U) {
                            return -7588;
                        } else {
                            return -11741;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return 471;
                        } else {
                            return 3281;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 2100;
                        } else {
                            return 3393;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3229;
                        } else {
                            return 1537;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        if (src_port < 6046U) {
                            return 1095;
                        } else {
                            return 2477;
                        }
                    } else {
                        return 3248;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (dst_port < 80U) {
                    return -7128;
                } else {
                    if (dst_port < 135U) {
                        return -10864;
                    } else {
                        if (dst_port < 5896U) {
                            return -8521;
                        } else {
                            return -7161;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 3293074700U) {
                            return -8554;
                        } else {
                            return 2518;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3205;
                        } else {
                            return 986;
                        }
                    }
                } else {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3210;
                        } else {
                            return 3310;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -4138;
                        } else {
                            return -3261;
                        }
                    }
                }
            }
        }
    } else {
        return -3056;
    }
}

static __always_inline int predict_tree_111(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        return -3110;
                    } else {
                        return 3424;
                    }
                } else {
                    if (dst_port < 3407U) {
                        return -3454;
                    } else {
                        return -4830;
                    }
                }
            } else {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 23U) {
                        return 3296;
                    } else {
                        if (dst_port < 123U) {
                            return -4159;
                        } else {
                            return 1438;
                        }
                    }
                } else {
                    if (dst_port < 6946U) {
                        if (dst_port < 3374U) {
                            return 2346;
                        } else {
                            return 78;
                        }
                    } else {
                        return 2915;
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -4526;
                    } else {
                        return 3198;
                    }
                } else {
                    if (dst_port < 5896U) {
                        return -4882;
                    } else {
                        return -4040;
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 499;
                        } else {
                            return 2639;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3235;
                        } else {
                            return 646;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (dst_port < 5896U) {
                            return -5915;
                        } else {
                            return -4998;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 837;
                        } else {
                            return -205;
                        }
                    }
                }
            }
        }
    } else {
        return -3054;
    }
}

static __always_inline int predict_tree_112(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3167;
        } else {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3148;
                        } else {
                            return 3402;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3443;
                        } else {
                            return -4822;
                        }
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (dst_port < 23U) {
                            return 3340;
                        } else {
                            return 1279;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 2233;
                        } else {
                            return 2898;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (dst_port < 80U) {
                        if (dst_port < 53U) {
                            return -4462;
                        } else {
                            return 3191;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return -4797;
                        } else {
                            return -3998;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 23U) {
                            return 2888;
                        } else {
                            return 549;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -5564;
                        } else {
                            return 371;
                        }
                    }
                }
            }
        }
    } else {
        return -3053;
    }
}

static __always_inline int predict_tree_113(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3163;
        } else {
            if (dst_port < 1112U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        if (dst_port < 135U) {
                            return 568;
                        } else {
                            return -3237;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 1672;
                        } else {
                            return 1331;
                        }
                    }
                } else {
                    if (S_packet < 31U) {
                        if (dst_port < 647U) {
                            return -4337;
                        } else {
                            return -2187;
                        }
                    } else {
                        if (log_src_port < 10519) {
                            return 4000;
                        } else {
                            return 205;
                        }
                    }
                }
            } else {
                if (dst_port < 1433U) {
                    if (protocol_int < 17U) {
                        if (log_src_port < 9735) {
                            return 5718;
                        } else {
                            return 5110;
                        }
                    } else {
                        if (S_packet < 32U) {
                            return 3407;
                        } else {
                            return 4267;
                        }
                    }
                } else {
                    if (dst_port < 1626U) {
                        if (protocol_int < 17U) {
                            return -2657;
                        } else {
                            return -153;
                        }
                    } else {
                        if (dst_port < 3389U) {
                            return 1142;
                        } else {
                            return 210;
                        }
                    }
                }
            }
        }
    } else {
        return -3051;
    }
}

static __always_inline int predict_tree_114(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3053123000U) {
                if (src_ip_int < 2886891800U) {
                    if (dst_port < 23U) {
                        if (src_ip_int < 344622660U) {
                            return -1409;
                        } else {
                            return 2361;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3656;
                        } else {
                            return 287;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (dst_port < 3090U) {
                            return -7201;
                        } else {
                            return -10974;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return 453;
                        } else {
                            return 3302;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 1988;
                        } else {
                            return 3348;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3211;
                        } else {
                            return 1432;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        if (src_port < 9063U) {
                            return 1215;
                        } else {
                            return 2540;
                        }
                    } else {
                        return 3230;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (dst_port < 80U) {
                    return -6891;
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 135U) {
                            return -10108;
                        } else {
                            return -8116;
                        }
                    } else {
                        return -6835;
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 3293074700U) {
                            return -8192;
                        } else {
                            return 2489;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3191;
                        } else {
                            return 958;
                        }
                    }
                } else {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3203;
                        } else {
                            return 3322;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -4144;
                        } else {
                            return -3257;
                        }
                    }
                }
            }
        }
    } else {
        return -3049;
    }
}

static __always_inline int predict_tree_115(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3157;
            } else {
                if (src_ip_int < 3697493200U) {
                    if (dst_port < 3407U) {
                        if (dst_port < 3389U) {
                            return -44;
                        } else {
                            return -3108;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 911;
                        } else {
                            return -845;
                        }
                    }
                } else {
                    if (src_ip_int < 3721268200U) {
                        return -4847;
                    } else {
                        return -3235;
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        return -3829;
                    } else {
                        if (dst_port < 3374U) {
                            return 2433;
                        } else {
                            return -259;
                        }
                    }
                } else {
                    if (dst_port < 80U) {
                        if (dst_port < 23U) {
                            return -4594;
                        } else {
                            return 3177;
                        }
                    } else {
                        return -4526;
                    }
                }
            } else {
                if (dst_port < 23U) {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 1697182300U) {
                            return 1382;
                        } else {
                            return 3357;
                        }
                    } else {
                        if (src_ip_int < 3240702200U) {
                            return -5382;
                        } else {
                            return 3382;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        return -3496;
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 1036;
                        } else {
                            return 259;
                        }
                    }
                }
            }
        }
    } else {
        return -3048;
    }
}

static __always_inline int predict_tree_116(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3092183000U) {
                if (src_ip_int < 2886891800U) {
                    if (src_ip_int < 1697182300U) {
                        if (src_ip_int < 1682503400U) {
                            return 420;
                        } else {
                            return -5468;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return 2140;
                        } else {
                            return 308;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (src_ip_int < 2887548200U) {
                            return -8826;
                        } else {
                            return -5646;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return 557;
                        } else {
                            return 3133;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (src_ip_int < 3110421200U) {
                        if (dst_port < 1626U) {
                            return 5047;
                        } else {
                            return -8414;
                        }
                    } else {
                        if (dst_port < 445U) {
                            return 2409;
                        } else {
                            return 191;
                        }
                    }
                } else {
                    if (dst_port < 23U) {
                        if (src_port < 6046U) {
                            return 978;
                        } else {
                            return 2599;
                        }
                    } else {
                        return 3235;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (dst_port < 80U) {
                    return -6600;
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 135U) {
                            return -9437;
                        } else {
                            return -7716;
                        }
                    } else {
                        return -6591;
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3374U) {
                        if (src_ip_int < 3256623400U) {
                            return -366;
                        } else {
                            return 1511;
                        }
                    } else {
                        if (dst_port < 3523U) {
                            return -4023;
                        } else {
                            return 886;
                        }
                    }
                } else {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3189;
                        } else {
                            return 3308;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -4065;
                        } else {
                            return -3243;
                        }
                    }
                }
            }
        }
    } else {
        return -3046;
    }
}

static __always_inline int predict_tree_117(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (log_dst_port < 6100) {
                    if (log_dst_port < 6095) {
                        return -3106;
                    } else {
                        return 3380;
                    }
                } else {
                    if (log_dst_port < 8133) {
                        return -3412;
                    } else {
                        return -4677;
                    }
                }
            } else {
                if (src_ip_int < 167772160U) {
                    if (log_dst_port < 4912) {
                        if (log_dst_port < 4820) {
                            return 1800;
                        } else {
                            return 3175;
                        }
                    } else {
                        if (log_dst_port < 7532) {
                            return -1367;
                        } else {
                            return 1862;
                        }
                    }
                } else {
                    if (S_packet < 31U) {
                        if (S_packet < 28U) {
                            return 2115;
                        } else {
                            return 2611;
                        }
                    } else {
                        if (log_dst_port < 8846) {
                            return 773;
                        } else {
                            return 2724;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (log_dst_port < 4394) {
                    if (log_dst_port < 3988) {
                        return -4372;
                    } else {
                        return 3162;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4864;
                    } else {
                        return -4464;
                    }
                }
            } else {
                if (src_ip_int < 941102100U) {
                    if (log_dst_port < 4912) {
                        if (log_dst_port < 3988) {
                            return 372;
                        } else {
                            return 2880;
                        }
                    } else {
                        if (log_dst_port < 6473) {
                            return -1725;
                        } else {
                            return 1227;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (src_ip_int < 1682503400U) {
                            return 389;
                        } else {
                            return -5335;
                        }
                    } else {
                        if (src_ip_int < 2285165800U) {
                            return 1213;
                        } else {
                            return 19;
                        }
                    }
                }
            }
        }
    } else {
        return -3045;
    }
}

static __always_inline int predict_tree_118(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 135U) {
                            return 546;
                        } else {
                            return -199;
                        }
                    } else {
                        if (src_ip_int < 799707600U) {
                            return -16288;
                        } else {
                            return -5600;
                        }
                    }
                } else {
                    if (src_ip_int < 206073740U) {
                        if (src_ip_int < 168779200U) {
                            return 2066;
                        } else {
                            return -4717;
                        }
                    } else {
                        if (src_ip_int < 1716882000U) {
                            return 1127;
                        } else {
                            return 2094;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (src_ip_int < 89130184U) {
                        return -3135;
                    } else {
                        return -5935;
                    }
                } else {
                    return -3158;
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 154546910U) {
                            return -6814;
                        } else {
                            return 2539;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return -13838;
                        } else {
                            return -3581;
                        }
                    }
                } else {
                    if (src_ip_int < 3184571400U) {
                        if (src_ip_int < 3036611300U) {
                            return 2555;
                        } else {
                            return -10606;
                        }
                    } else {
                        if (src_ip_int < 3213878300U) {
                            return 3677;
                        } else {
                            return 3030;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -6380;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 1924;
                        } else {
                            return 3560;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -10513;
                        } else {
                            return -3229;
                        }
                    }
                }
            }
        }
    } else {
        return -3043;
    }
}

static __always_inline int predict_tree_119(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3152;
        } else {
            if (dst_port < 1866U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        if (dst_port < 135U) {
                            return 533;
                        } else {
                            return -3230;
                        }
                    } else {
                        if (S_packet < 30U) {
                            return 1347;
                        } else {
                            return 1655;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        return -4293;
                    } else {
                        if (dst_port < 1433U) {
                            return 3501;
                        } else {
                            return -1466;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 2348U) {
                        if (protocol_int < 17U) {
                            return 1373;
                        } else {
                            return -64;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 1028;
                        } else {
                            return 1473;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -3053;
                        } else {
                            return -1935;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 1066;
                        } else {
                            return -144;
                        }
                    }
                }
            }
        }
    } else {
        return -3042;
    }
}

static __always_inline int predict_tree_120(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3147;
            } else {
                if (log_dst_port < 8997) {
                    if (log_dst_port < 8682) {
                        if (log_dst_port < 8133) {
                            return -240;
                        } else {
                            return 831;
                        }
                    } else {
                        if (src_ip_int < 3697493200U) {
                            return -5569;
                        } else {
                            return -2976;
                        }
                    }
                } else {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 1862553300U) {
                            return 788;
                        } else {
                            return 2506;
                        }
                    } else {
                        if (src_ip_int < 3240702200U) {
                            return -6983;
                        } else {
                            return 2794;
                        }
                    }
                }
            }
        } else {
            if (log_dst_port < 3178) {
                if (src_ip_int < 3232236300U) {
                    if (src_ip_int < 840196400U) {
                        if (src_ip_int < 168779200U) {
                            return 2236;
                        } else {
                            return -4642;
                        }
                    } else {
                        if (src_ip_int < 1826709500U) {
                            return 1525;
                        } else {
                            return 3328;
                        }
                    }
                } else {
                    if (src_ip_int < 3240702200U) {
                        return -5160;
                    } else {
                        return 3364;
                    }
                }
            } else {
                if (log_dst_port < 3988) {
                    return -3492;
                } else {
                    if (log_dst_port < 4912) {
                        if (src_ip_int < 2791190300U) {
                            return 2106;
                        } else {
                            return -606;
                        }
                    } else {
                        if (log_dst_port < 6095) {
                            return -3215;
                        } else {
                            return 497;
                        }
                    }
                }
            }
        }
    } else {
        return -3040;
    }
}

static __always_inline int predict_tree_121(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 135U) {
                            return 495;
                        } else {
                            return -163;
                        }
                    } else {
                        if (src_ip_int < 799707600U) {
                            return -15903;
                        } else {
                            return -5055;
                        }
                    }
                } else {
                    if (src_ip_int < 206073740U) {
                        if (src_ip_int < 168779200U) {
                            return 1998;
                        } else {
                            return -4667;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1954;
                        } else {
                            return 780;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (src_ip_int < 89130184U) {
                        return -3105;
                    } else {
                        return -5720;
                    }
                } else {
                    return -3140;
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 154546910U) {
                            return -7567;
                        } else {
                            return 2455;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return -12430;
                        } else {
                            return -3508;
                        }
                    }
                } else {
                    if (src_ip_int < 3184571400U) {
                        if (src_ip_int < 3036611300U) {
                            return 2576;
                        } else {
                            return -10359;
                        }
                    } else {
                        if (src_ip_int < 3213878300U) {
                            return 3554;
                        } else {
                            return 2925;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -6015;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 1870;
                        } else {
                            return 3563;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -9751;
                        } else {
                            return -3206;
                        }
                    }
                }
            }
        }
    } else {
        return -3039;
    }
}

static __always_inline int predict_tree_122(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 135U) {
                            return 505;
                        } else {
                            return -194;
                        }
                    } else {
                        if (src_ip_int < 2658121700U) {
                            return -4611;
                        } else {
                            return -12548;
                        }
                    }
                } else {
                    if (src_ip_int < 206073740U) {
                        if (src_ip_int < 168779200U) {
                            return 2045;
                        } else {
                            return -4596;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1957;
                        } else {
                            return 790;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (src_ip_int < 89130184U) {
                        return -3087;
                    } else {
                        return -5577;
                    }
                } else {
                    return -3118;
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 652649200U) {
                            return 1262;
                        } else {
                            return 3018;
                        }
                    } else {
                        if (src_ip_int < 1682503400U) {
                            return -1526;
                        } else {
                            return -4657;
                        }
                    }
                } else {
                    if (src_ip_int < 3184571400U) {
                        if (src_ip_int < 3036611300U) {
                            return 2505;
                        } else {
                            return -9906;
                        }
                    } else {
                        if (src_ip_int < 3213878300U) {
                            return 3541;
                        } else {
                            return 3039;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -5851;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 2101;
                        } else {
                            return 3468;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -9762;
                        } else {
                            return -3131;
                        }
                    }
                }
            }
        }
    } else {
        return -3038;
    }
}

static __always_inline int predict_tree_123(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (log_dst_port < 6100) {
                    if (log_dst_port < 6095) {
                        return -3136;
                    } else {
                        return 3360;
                    }
                } else {
                    if (log_dst_port < 8133) {
                        return -3385;
                    } else {
                        return -4556;
                    }
                }
            } else {
                if (src_ip_int < 167772160U) {
                    if (log_dst_port < 4912) {
                        if (log_dst_port < 3178) {
                            return 3248;
                        } else {
                            return 1911;
                        }
                    } else {
                        if (log_dst_port < 7532) {
                            return -1398;
                        } else {
                            return 1757;
                        }
                    }
                } else {
                    if (log_dst_port < 8846) {
                        if (log_dst_port < 8124) {
                            return 2249;
                        } else {
                            return -326;
                        }
                    } else {
                        if (src_port < 57121U) {
                            return 2980;
                        } else {
                            return 1906;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (log_dst_port < 4394) {
                    if (log_dst_port < 3988) {
                        return -4326;
                    } else {
                        return 3142;
                    }
                } else {
                    if (log_dst_port < 4912) {
                        return -4836;
                    } else {
                        return -4432;
                    }
                }
            } else {
                if (src_ip_int < 941102100U) {
                    if (log_dst_port < 4912) {
                        if (log_dst_port < 3988) {
                            return 336;
                        } else {
                            return 2840;
                        }
                    } else {
                        if (log_dst_port < 6473) {
                            return -1640;
                        } else {
                            return 1177;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (src_ip_int < 1682503400U) {
                            return 354;
                        } else {
                            return -5244;
                        }
                    } else {
                        if (src_ip_int < 2285165800U) {
                            return 1165;
                        } else {
                            return 6;
                        }
                    }
                }
            }
        }
    } else {
        return -3037;
    }
}

static __always_inline int predict_tree_124(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        return -3129;
                    } else {
                        return 3345;
                    }
                } else {
                    if (dst_port < 3407U) {
                        return -3373;
                    } else {
                        return -4518;
                    }
                }
            } else {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 23U) {
                        return 3231;
                    } else {
                        if (dst_port < 123U) {
                            return -4029;
                        } else {
                            return 1294;
                        }
                    }
                } else {
                    if (S_packet < 31U) {
                        if (S_packet < 28U) {
                            return 2084;
                        } else {
                            return 2597;
                        }
                    } else {
                        if (dst_port < 6946U) {
                            return 625;
                        } else {
                            return 2678;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -4268;
                    } else {
                        return 3135;
                    }
                } else {
                    if (dst_port < 135U) {
                        return -4749;
                    } else {
                        return -4368;
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 23U) {
                        if (src_ip_int < 1526975600U) {
                            return 3289;
                        } else {
                            return 1725;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3624;
                        } else {
                            return 625;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (dst_port < 5896U) {
                            return -5318;
                        } else {
                            return -4390;
                        }
                    } else {
                        if (src_ip_int < 2285165800U) {
                            return 1137;
                        } else {
                            return -4;
                        }
                    }
                }
            }
        }
    } else {
        return -3035;
    }
}

static __always_inline int predict_tree_125(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 135U) {
                            return 483;
                        } else {
                            return -186;
                        }
                    } else {
                        if (src_ip_int < 2658121700U) {
                            return -3991;
                        } else {
                            return -12124;
                        }
                    }
                } else {
                    if (src_ip_int < 206073740U) {
                        if (src_ip_int < 168779200U) {
                            return 1889;
                        } else {
                            return -4399;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1893;
                        } else {
                            return 735;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (src_ip_int < 89130184U) {
                        return -3007;
                    } else {
                        return -5470;
                    }
                } else {
                    return -3117;
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 652649200U) {
                            return 1219;
                        } else {
                            return 2941;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return -11596;
                        } else {
                            return -3225;
                        }
                    }
                } else {
                    if (src_ip_int < 3184571400U) {
                        if (src_ip_int < 3036611300U) {
                            return 2441;
                        } else {
                            return -9263;
                        }
                    } else {
                        if (src_ip_int < 3213878300U) {
                            return 3513;
                        } else {
                            return 2943;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -5692;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 1793;
                        } else {
                            return 3447;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -9039;
                        } else {
                            return -3173;
                        }
                    }
                }
            }
        }
    } else {
        return -3034;
    }
}

static __always_inline int predict_tree_126(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3142;
            } else {
                if (dst_port < 1866U) {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -329;
                        } else {
                            return 4902;
                        }
                    } else {
                        if (src_ip_int < 620253200U) {
                            return 136;
                        } else {
                            return -2906;
                        }
                    }
                } else {
                    if (dst_port < 3090U) {
                        if (src_ip_int < 344622660U) {
                            return -14905;
                        } else {
                            return 1679;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -997;
                        } else {
                            return 476;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 23U) {
                if (src_ip_int < 3232236300U) {
                    if (src_ip_int < 1826709500U) {
                        if (src_ip_int < 1682503400U) {
                            return 1327;
                        } else {
                            return -4636;
                        }
                    } else {
                        if (src_ip_int < 3229607000U) {
                            return 3350;
                        } else {
                            return 2757;
                        }
                    }
                } else {
                    if (src_ip_int < 3240702200U) {
                        return -5081;
                    } else {
                        return 3313;
                    }
                }
            } else {
                if (dst_port < 53U) {
                    return -3480;
                } else {
                    if (dst_port < 135U) {
                        if (src_ip_int < 2791190300U) {
                            return 2054;
                        } else {
                            return -563;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3208;
                        } else {
                            return 461;
                        }
                    }
                }
            }
        }
    } else {
        return -3033;
    }
}

static __always_inline int predict_tree_127(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 3313356500U) {
                if (src_ip_int < 3232236300U) {
                    if (src_ip_int < 3053123000U) {
                        if (src_ip_int < 2886891800U) {
                            return 223;
                        } else {
                            return -2103;
                        }
                    } else {
                        if (src_ip_int < 3229607000U) {
                            return 1519;
                        } else {
                            return 3148;
                        }
                    }
                } else {
                    if (src_ip_int < 3232297500U) {
                        if (dst_port < 5896U) {
                            return -6934;
                        } else {
                            return -5567;
                        }
                    } else {
                        if (dst_port < 647U) {
                            return -2512;
                        } else {
                            return 848;
                        }
                    }
                }
            } else {
                if (dst_port < 3374U) {
                    if (src_ip_int < 3338288400U) {
                        if (dst_port < 1112U) {
                            return -3772;
                        } else {
                            return 4931;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return 2190;
                        } else {
                            return 750;
                        }
                    }
                } else {
                    if (dst_port < 3523U) {
                        return -3965;
                    } else {
                        if (src_ip_int < 3358751500U) {
                            return -9880;
                        } else {
                            return 932;
                        }
                    }
                }
            }
        } else {
            return -3215;
        }
    } else {
        return -3032;
    }
}

static __always_inline int predict_tree_128(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3138;
            } else {
                if (log_dst_port < 8997) {
                    if (log_dst_port < 8682) {
                        if (log_dst_port < 8133) {
                            return -256;
                        } else {
                            return 767;
                        }
                    } else {
                        if (src_ip_int < 3697493200U) {
                            return -5103;
                        } else {
                            return -2920;
                        }
                    }
                } else {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 1302338000U) {
                            return 2599;
                        } else {
                            return 942;
                        }
                    } else {
                        if (src_ip_int < 3240702200U) {
                            return -6113;
                        } else {
                            return 2558;
                        }
                    }
                }
            }
        } else {
            if (log_dst_port < 3178) {
                if (src_ip_int < 3232236300U) {
                    if (src_ip_int < 840196400U) {
                        if (src_ip_int < 168779200U) {
                            return 1977;
                        } else {
                            return -4500;
                        }
                    } else {
                        if (src_ip_int < 1826709500U) {
                            return 1447;
                        } else {
                            return 3292;
                        }
                    }
                } else {
                    if (src_ip_int < 3240702200U) {
                        return -4846;
                    } else {
                        return 3316;
                    }
                }
            } else {
                if (log_dst_port < 3988) {
                    return -3463;
                } else {
                    if (log_dst_port < 4912) {
                        if (src_ip_int < 2791190300U) {
                            return 2056;
                        } else {
                            return -569;
                        }
                    } else {
                        if (log_dst_port < 6095) {
                            return -3201;
                        } else {
                            return 446;
                        }
                    }
                }
            }
        }
    } else {
        return -3031;
    }
}

static __always_inline int predict_tree_129(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 135U) {
                            return 463;
                        } else {
                            return -198;
                        }
                    } else {
                        if (src_ip_int < 2658121700U) {
                            return -3871;
                        } else {
                            return -11852;
                        }
                    }
                } else {
                    if (src_ip_int < 206073740U) {
                        if (src_ip_int < 168779200U) {
                            return 1865;
                        } else {
                            return -4338;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1836;
                        } else {
                            return 691;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -2973;
                } else {
                    if (src_ip_int < 3721268200U) {
                        if (protocol_int < 17U) {
                            return -4989;
                        } else {
                            return -5789;
                        }
                    } else {
                        return -3108;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 652649200U) {
                            return 1218;
                        } else {
                            return 2882;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -2225;
                        } else {
                            return -5733;
                        }
                    }
                } else {
                    if (src_ip_int < 1956014100U) {
                        return 3328;
                    } else {
                        if (src_ip_int < 2237088000U) {
                            return -14485;
                        } else {
                            return 2433;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -5327;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 1826;
                        } else {
                            return 3362;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -8839;
                        } else {
                            return -3067;
                        }
                    }
                }
            }
        }
    } else {
        return -3030;
    }
}

static __always_inline int predict_tree_130(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3697493200U) {
                if (src_ip_int < 3358751500U) {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 3092183000U) {
                            return -208;
                        } else {
                            return 2217;
                        }
                    } else {
                        if (src_ip_int < 3240702200U) {
                            return -6987;
                        } else {
                            return -1107;
                        }
                    }
                } else {
                    if (log_dst_port < 4912) {
                        if (log_dst_port < 3988) {
                            return 449;
                        } else {
                            return 3245;
                        }
                    } else {
                        if (log_dst_port < 7532) {
                            return -1505;
                        } else {
                            return 1387;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    return -4579;
                } else {
                    return -3216;
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        return -3749;
                    } else {
                        if (log_dst_port < 8124) {
                            return 2329;
                        } else {
                            return -472;
                        }
                    }
                } else {
                    if (log_dst_port < 4394) {
                        if (log_dst_port < 3178) {
                            return -4264;
                        } else {
                            return 3109;
                        }
                    } else {
                        return -4265;
                    }
                }
            } else {
                if (src_ip_int < 1681811100U) {
                    if (src_ip_int < 1591245000U) {
                        if (log_dst_port < 7761) {
                            return -23;
                        } else {
                            return 1510;
                        }
                    } else {
                        if (log_dst_port < 8682) {
                            return 3375;
                        } else {
                            return -6262;
                        }
                    }
                } else {
                    if (src_ip_int < 1731701000U) {
                        if (src_ip_int < 1682503400U) {
                            return 500;
                        } else {
                            return -4821;
                        }
                    } else {
                        if (src_ip_int < 2174028500U) {
                            return 1594;
                        } else {
                            return 273;
                        }
                    }
                }
            }
        }
    } else {
        return -3029;
    }
}

static __always_inline int predict_tree_131(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 135U) {
                            return 460;
                        } else {
                            return -179;
                        }
                    } else {
                        if (src_ip_int < 2642013400U) {
                            return -8423;
                        } else {
                            return -2498;
                        }
                    }
                } else {
                    if (src_ip_int < 206073740U) {
                        if (src_ip_int < 154546910U) {
                            return 2669;
                        } else {
                            return -3510;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1869;
                        } else {
                            return 610;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -2967;
                } else {
                    if (src_ip_int < 3721268200U) {
                        if (protocol_int < 17U) {
                            return -4891;
                        } else {
                            return -5653;
                        }
                    } else {
                        return -3100;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 154546910U) {
                            return -7521;
                        } else {
                            return 2322;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -2153;
                        } else {
                            return -5794;
                        }
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -2725;
                    } else {
                        if (src_ip_int < 1956014100U) {
                            return 3329;
                        } else {
                            return 2355;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -5104;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 1854;
                        } else {
                            return 3393;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -8297;
                        } else {
                            return -3165;
                        }
                    }
                }
            }
        }
    } else {
        return -3028;
    }
}

static __always_inline int predict_tree_132(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -3132;
        } else {
            if (log_dst_port < 7394) {
                if (log_dst_port < 6100) {
                    if (log_dst_port < 6095) {
                        if (log_dst_port < 4912) {
                            return 449;
                        } else {
                            return -3215;
                        }
                    } else {
                        if (src_ip_int < 3358751500U) {
                            return 1361;
                        } else {
                            return 3477;
                        }
                    }
                } else {
                    if (log_dst_port < 6473) {
                        if (src_ip_int < 3721268200U) {
                            return -4246;
                        } else {
                            return -2975;
                        }
                    } else {
                        if (log_dst_port < 7268) {
                            return 3321;
                        } else {
                            return -1674;
                        }
                    }
                }
            } else {
                if (log_dst_port < 8128) {
                    if (src_ip_int < 3721268200U) {
                        if (src_ip_int < 3664834600U) {
                            return 1015;
                        } else {
                            return 2904;
                        }
                    } else {
                        return -3406;
                    }
                } else {
                    if (log_dst_port < 8133) {
                        if (src_ip_int < 295866430U) {
                            return 1410;
                        } else {
                            return -2848;
                        }
                    } else {
                        if (log_dst_port < 8682) {
                            return 912;
                        } else {
                            return -154;
                        }
                    }
                }
            }
        }
    } else {
        return -3027;
    }
}

static __always_inline int predict_tree_133(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3127;
            } else {
                if (dst_port < 1866U) {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -305;
                        } else {
                            return 4645;
                        }
                    } else {
                        if (dst_port < 1626U) {
                            return -2571;
                        } else {
                            return -120;
                        }
                    }
                } else {
                    if (dst_port < 3090U) {
                        if (dst_port < 2497U) {
                            return 1203;
                        } else {
                            return 1797;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -971;
                        } else {
                            return 401;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 23U) {
                if (S_packet < 27U) {
                    if (log_src_port < 10611) {
                        if (S_packet < 26U) {
                            return 1034;
                        } else {
                            return 1695;
                        }
                    } else {
                        if (log_src_port < 10879) {
                            return -1343;
                        } else {
                            return -3430;
                        }
                    }
                } else {
                    if (S_packet < 27U) {
                        if (log_src_port < 10382) {
                            return 1658;
                        } else {
                            return 2859;
                        }
                    } else {
                        if (log_src_port < 10874) {
                            return 1393;
                        } else {
                            return 1912;
                        }
                    }
                }
            } else {
                if (dst_port < 53U) {
                    return -3455;
                } else {
                    if (dst_port < 135U) {
                        if (S_packet < 29U) {
                            return 1271;
                        } else {
                            return 594;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3189;
                        } else {
                            return 441;
                        }
                    }
                }
            }
        }
    } else {
        return -3026;
    }
}

static __always_inline int predict_tree_134(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        return -3117;
                    } else {
                        return 3332;
                    }
                } else {
                    if (dst_port < 3407U) {
                        return -3336;
                    } else {
                        return -4403;
                    }
                }
            } else {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 23U) {
                        return 3242;
                    } else {
                        if (dst_port < 123U) {
                            return -4135;
                        } else {
                            return 1205;
                        }
                    }
                } else {
                    if (dst_port < 6946U) {
                        if (dst_port < 3374U) {
                            return 2127;
                        } else {
                            return 124;
                        }
                    } else {
                        return 2780;
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -4212;
                    } else {
                        return 3097;
                    }
                } else {
                    if (dst_port < 135U) {
                        return -4692;
                    } else {
                        return -4257;
                    }
                }
            } else {
                if (src_ip_int < 941102100U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 177;
                        } else {
                            return 2817;
                        }
                    } else {
                        if (dst_port < 647U) {
                            return -1545;
                        } else {
                            return 1105;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (src_ip_int < 1682503400U) {
                            return 308;
                        } else {
                            return -5032;
                        }
                    } else {
                        if (src_ip_int < 2285165800U) {
                            return 1091;
                        } else {
                            return -25;
                        }
                    }
                }
            }
        }
    } else {
        return -3025;
    }
}

static __always_inline int predict_tree_135(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3697493200U) {
                if (src_ip_int < 3533398800U) {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 3092183000U) {
                            return -210;
                        } else {
                            return 2160;
                        }
                    } else {
                        if (src_ip_int < 3240702200U) {
                            return -6778;
                        } else {
                            return -46;
                        }
                    }
                } else {
                    if (dst_port < 135U) {
                        if (src_ip_int < 3644073200U) {
                            return 3022;
                        } else {
                            return -3399;
                        }
                    } else {
                        if (dst_port < 2022U) {
                            return -1741;
                        } else {
                            return 1683;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    return -4501;
                } else {
                    return -3211;
                }
            }
        } else {
            if (dst_port < 23U) {
                if (src_ip_int < 3232236300U) {
                    if (src_ip_int < 241383470U) {
                        if (src_ip_int < 168779200U) {
                            return 1924;
                        } else {
                            return -4251;
                        }
                    } else {
                        if (src_ip_int < 1826709500U) {
                            return 1486;
                        } else {
                            return 3294;
                        }
                    }
                } else {
                    if (src_ip_int < 3240702200U) {
                        return -4812;
                    } else {
                        return 3278;
                    }
                }
            } else {
                if (dst_port < 53U) {
                    return -3441;
                } else {
                    if (dst_port < 135U) {
                        if (src_ip_int < 2791190300U) {
                            return 1967;
                        } else {
                            return -691;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3183;
                        } else {
                            return 410;
                        }
                    }
                }
            }
        }
    } else {
        return -3024;
    }
}

static __always_inline int predict_tree_136(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (S_packet < 35U) {
        if (protocol_int < 6U) {
            return -3093;
        } else {
            if (src_ip_int < 3763824400U) {
                if (src_ip_int < 3313356500U) {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 3053123000U) {
                            return 29;
                        } else {
                            return 1945;
                        }
                    } else {
                        if (src_ip_int < 3232297500U) {
                            return -6015;
                        } else {
                            return 129;
                        }
                    }
                } else {
                    if (src_ip_int < 3338288400U) {
                        if (protocol_int < 17U) {
                            return -6174;
                        } else {
                            return 4579;
                        }
                    } else {
                        if (S_packet < 31U) {
                            return 1363;
                        } else {
                            return 260;
                        }
                    }
                }
            } else {
                return -3207;
            }
        }
    } else {
        return -3026;
    }
}

static __always_inline int predict_tree_137(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (S_packet < 35U) {
        if (protocol_int < 6U) {
            return -3089;
        } else {
            if (src_ip_int < 3763824400U) {
                if (src_ip_int < 3313356500U) {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 3053123000U) {
                            return 26;
                        } else {
                            return 1868;
                        }
                    } else {
                        if (src_ip_int < 3232297500U) {
                            return -5867;
                        } else {
                            return 171;
                        }
                    }
                } else {
                    if (src_ip_int < 3338288400U) {
                        if (protocol_int < 17U) {
                            return -6091;
                        } else {
                            return 4606;
                        }
                    } else {
                        if (S_packet < 31U) {
                            return 1330;
                        } else {
                            return 331;
                        }
                    }
                }
            } else {
                return -3195;
            }
        }
    } else {
        return -3030;
    }
}

static __always_inline int predict_tree_138(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (S_packet < 35U) {
        if (protocol_int < 6U) {
            return -3086;
        } else {
            if (src_ip_int < 3763824400U) {
                if (src_ip_int < 3313356500U) {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 3092183000U) {
                            return 51;
                        } else {
                            return 1985;
                        }
                    } else {
                        if (src_ip_int < 3232297500U) {
                            return -5716;
                        } else {
                            return 244;
                        }
                    }
                } else {
                    if (src_ip_int < 3338288400U) {
                        if (protocol_int < 17U) {
                            return -5836;
                        } else {
                            return 4565;
                        }
                    } else {
                        if (S_packet < 31U) {
                            return 1284;
                        } else {
                            return 294;
                        }
                    }
                }
            } else {
                return -3192;
            }
        }
    } else {
        return -3023;
    }
}

static __always_inline int predict_tree_139(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 135U) {
                            return 436;
                        } else {
                            return -199;
                        }
                    } else {
                        if (src_ip_int < 2658121700U) {
                            return -3775;
                        } else {
                            return -11191;
                        }
                    }
                } else {
                    if (src_ip_int < 1716882000U) {
                        if (src_ip_int < 1624882700U) {
                            return 1395;
                        } else {
                            return -5286;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 2528;
                        } else {
                            return 532;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -2938;
                } else {
                    if (src_ip_int < 3721268200U) {
                        if (protocol_int < 17U) {
                            return -4823;
                        } else {
                            return -5549;
                        }
                    } else {
                        return -3079;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 652649200U) {
                            return 938;
                        } else {
                            return 2835;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -2056;
                        } else {
                            return -5669;
                        }
                    }
                } else {
                    if (src_ip_int < 2886891800U) {
                        if (src_ip_int < 2707799600U) {
                            return 2402;
                        } else {
                            return 3160;
                        }
                    } else {
                        if (src_ip_int < 2933859000U) {
                            return -7404;
                        } else {
                            return 2935;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -4623;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 1623;
                        } else {
                            return 3343;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -7918;
                        } else {
                            return -2987;
                        }
                    }
                }
            }
        }
    } else {
        return -3021;
    }
}

static __always_inline int predict_tree_140(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 23U) {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 344622660U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 136531520U) {
                            return 3196;
                        } else {
                            return 1887;
                        }
                    } else {
                        return -4308;
                    }
                } else {
                    if (src_ip_int < 2886729700U) {
                        if (src_ip_int < 1697182300U) {
                            return 1391;
                        } else {
                            return 3457;
                        }
                    } else {
                        if (src_ip_int < 2917625600U) {
                            return -3218;
                        } else {
                            return 3031;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3240702200U) {
                    if (protocol_int < 17U) {
                        return -6250;
                    } else {
                        return -4480;
                    }
                } else {
                    if (src_ip_int < 3533398800U) {
                        if (src_port < 36035U) {
                            return 2779;
                        } else {
                            return 1759;
                        }
                    } else {
                        return 3418;
                    }
                }
            }
        } else {
            if (dst_port < 53U) {
                if (protocol_int < 17U) {
                    return -3698;
                } else {
                    return -3431;
                }
            } else {
                if (dst_port < 135U) {
                    if (src_ip_int < 1681811100U) {
                        if (src_ip_int < 190212020U) {
                            return -794;
                        } else {
                            return 2911;
                        }
                    } else {
                        if (src_ip_int < 1731701000U) {
                            return -3616;
                        } else {
                            return 1415;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3205;
                    } else {
                        if (dst_port < 445U) {
                            return 1515;
                        } else {
                            return -44;
                        }
                    }
                }
            }
        }
    } else {
        return -3020;
    }
}

static __always_inline int predict_tree_141(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (S_packet < 35U) {
        if (protocol_int < 6U) {
            return -3084;
        } else {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (S_packet < 30U) {
                        if (src_ip_int < 45176400U) {
                            return 1377;
                        } else {
                            return -3247;
                        }
                    } else {
                        return -3718;
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (src_ip_int < 103065850U) {
                            return 2185;
                        } else {
                            return 924;
                        }
                    } else {
                        if (S_packet < 31U) {
                            return 2103;
                        } else {
                            return 1629;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (protocol_int < 17U) {
                        return -4365;
                    } else {
                        if (S_packet < 28U) {
                            return -2378;
                        } else {
                            return -4130;
                        }
                    }
                } else {
                    if (src_ip_int < 941102100U) {
                        if (src_ip_int < 603936060U) {
                            return 287;
                        } else {
                            return 1379;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -623;
                        } else {
                            return 250;
                        }
                    }
                }
            }
        }
    } else {
        return -3025;
    }
}

static __always_inline int predict_tree_142(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 1626U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return -326;
                        } else {
                            return 1019;
                        }
                    } else {
                        return -3199;
                    }
                } else {
                    if (src_ip_int < 190212020U) {
                        if (src_ip_int < 168779200U) {
                            return 2761;
                        } else {
                            return -4192;
                        }
                    } else {
                        if (src_ip_int < 1610474400U) {
                            return 3297;
                        } else {
                            return 1286;
                        }
                    }
                }
            } else {
                if (dst_port < 647U) {
                    if (src_ip_int < 3721268200U) {
                        if (src_ip_int < 89130184U) {
                            return -3156;
                        } else {
                            return -4208;
                        }
                    } else {
                        return -2940;
                    }
                } else {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -605;
                        } else {
                            return 3963;
                        }
                    } else {
                        if (src_ip_int < 876186400U) {
                            return 823;
                        } else {
                            return -2279;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (protocol_int < 6U) {
                    return -3085;
                } else {
                    if (src_ip_int < 344622660U) {
                        if (src_ip_int < 168779200U) {
                            return 1804;
                        } else {
                            return -5403;
                        }
                    } else {
                        if (src_ip_int < 373066940U) {
                            return 3077;
                        } else {
                            return 1075;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (src_ip_int < 295866430U) {
                        if (src_ip_int < 241383470U) {
                            return -1186;
                        } else {
                            return 6062;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -3387;
                        } else {
                            return -1884;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (src_ip_int < 3697493200U) {
                            return 909;
                        } else {
                            return -4230;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -4969;
                        } else {
                            return 925;
                        }
                    }
                }
            }
        }
    } else {
        return -3019;
    }
}

static __always_inline int predict_tree_143(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 23U) {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 344622660U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 136531520U) {
                            return 3242;
                        } else {
                            return 1812;
                        }
                    } else {
                        return -4198;
                    }
                } else {
                    if (src_ip_int < 2886729700U) {
                        if (src_ip_int < 1697182300U) {
                            return 1361;
                        } else {
                            return 3444;
                        }
                    } else {
                        if (src_ip_int < 2917625600U) {
                            return -3053;
                        } else {
                            return 3043;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3240702200U) {
                    if (protocol_int < 17U) {
                        return -6053;
                    } else {
                        return -4413;
                    }
                } else {
                    if (src_ip_int < 3533398800U) {
                        if (src_port < 36035U) {
                            return 2742;
                        } else {
                            return 1784;
                        }
                    } else {
                        return 3372;
                    }
                }
            }
        } else {
            if (dst_port < 53U) {
                return -3616;
            } else {
                if (dst_port < 135U) {
                    if (src_ip_int < 1681811100U) {
                        if (src_ip_int < 190212020U) {
                            return -826;
                        } else {
                            return 2886;
                        }
                    } else {
                        if (src_ip_int < 1731701000U) {
                            return -3517;
                        } else {
                            return 1359;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3192;
                    } else {
                        if (dst_port < 445U) {
                            return 1469;
                        } else {
                            return -62;
                        }
                    }
                }
            }
        }
    } else {
        return -3018;
    }
}

static __always_inline int predict_tree_144(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (log_dst_port < 8997) {
            if (log_dst_port < 8682) {
                if (log_dst_port < 8600) {
                    if (log_dst_port < 8515) {
                        if (log_dst_port < 3178) {
                            return 848;
                        } else {
                            return -94;
                        }
                    } else {
                        if (src_ip_int < 2658121700U) {
                            return -3332;
                        } else {
                            return -10639;
                        }
                    }
                } else {
                    if (src_ip_int < 206073740U) {
                        if (src_ip_int < 168779200U) {
                            return 1844;
                        } else {
                            return -4174;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1727;
                        } else {
                            return 490;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -2920;
                } else {
                    if (src_ip_int < 3721268200U) {
                        if (protocol_int < 17U) {
                            return -4656;
                        } else {
                            return -5303;
                        }
                    } else {
                        return -3044;
                    }
                }
            }
        } else {
            if (src_ip_int < 1302338000U) {
                if (src_ip_int < 652649200U) {
                    if (src_ip_int < 446719260U) {
                        if (src_ip_int < 154546910U) {
                            return -6770;
                        } else {
                            return 1679;
                        }
                    } else {
                        return -16123;
                    }
                } else {
                    if (src_ip_int < 1081271700U) {
                        if (src_ip_int < 673016200U) {
                            return 3406;
                        } else {
                            return 2204;
                        }
                    } else {
                        if (src_ip_int < 1202102900U) {
                            return 3275;
                        } else {
                            return 2493;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1826709500U) {
                    if (protocol_int < 17U) {
                        if (src_ip_int < 1682503400U) {
                            return 556;
                        } else {
                            return -4504;
                        }
                    } else {
                        if (src_ip_int < 1682503400U) {
                            return -12665;
                        } else {
                            return -3913;
                        }
                    }
                } else {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 1956014100U) {
                            return 3204;
                        } else {
                            return 2171;
                        }
                    } else {
                        if (src_ip_int < 3232297500U) {
                            return -4560;
                        } else {
                            return 2227;
                        }
                    }
                }
            }
        }
    } else {
        return -3017;
    }
}

static __always_inline int predict_tree_145(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (S_packet < 35U) {
        if (protocol_int < 6U) {
            return -3081;
        } else {
            if (src_ip_int < 3763824400U) {
                if (src_ip_int < 3313356500U) {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 3053123000U) {
                            return 35;
                        } else {
                            return 1787;
                        }
                    } else {
                        if (src_ip_int < 3232297500U) {
                            return -5510;
                        } else {
                            return 212;
                        }
                    }
                } else {
                    if (src_ip_int < 3338288400U) {
                        if (protocol_int < 17U) {
                            return -6218;
                        } else {
                            return 4329;
                        }
                    } else {
                        if (S_packet < 31U) {
                            return 1288;
                        } else {
                            return 293;
                        }
                    }
                }
            } else {
                return -3188;
            }
        }
    } else {
        return -3025;
    }
}

static __always_inline int predict_tree_146(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 23U) {
                            return 830;
                        } else {
                            return -97;
                        }
                    } else {
                        if (dst_port < 5406U) {
                            return -4497;
                        } else {
                            return -12620;
                        }
                    }
                } else {
                    if (protocol_int < 17U) {
                        if (protocol_int < 6U) {
                            return -2967;
                        } else {
                            return 899;
                        }
                    } else {
                        if (S_packet < 33U) {
                            return 1320;
                        } else {
                            return 1752;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -2910;
                } else {
                    if (protocol_int < 17U) {
                        return -4548;
                    } else {
                        return -5114;
                    }
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -2916;
            } else {
                if (log_src_port < 10340) {
                    if (S_packet < 33U) {
                        if (log_src_port < 10124) {
                            return 848;
                        } else {
                            return 1864;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -11;
                        } else {
                            return 950;
                        }
                    }
                } else {
                    if (S_packet < 34U) {
                        if (log_src_port < 10653) {
                            return 1114;
                        } else {
                            return 1921;
                        }
                    } else {
                        if (log_src_port < 10478) {
                            return -1320;
                        } else {
                            return 927;
                        }
                    }
                }
            }
        }
    } else {
        return -3016;
    }
}

static __always_inline int predict_tree_147(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (log_dst_port < 7532) {
            if (log_dst_port < 6100) {
                if (log_dst_port < 6095) {
                    if (log_dst_port < 4912) {
                        if (src_ip_int < 2886891800U) {
                            return 798;
                        } else {
                            return -760;
                        }
                    } else {
                        return -3186;
                    }
                } else {
                    if (src_ip_int < 190212020U) {
                        if (src_ip_int < 168779200U) {
                            return 2621;
                        } else {
                            return -4157;
                        }
                    } else {
                        if (src_ip_int < 1610474400U) {
                            return 3245;
                        } else {
                            return 1257;
                        }
                    }
                }
            } else {
                if (log_dst_port < 6473) {
                    if (src_ip_int < 3721268200U) {
                        return -4148;
                    } else {
                        return -2920;
                    }
                } else {
                    if (log_dst_port < 7268) {
                        if (log_dst_port < 7014) {
                            return -775;
                        } else {
                            return 3849;
                        }
                    } else {
                        if (src_ip_int < 603936060U) {
                            return -5429;
                        } else {
                            return -931;
                        }
                    }
                }
            }
        } else {
            if (log_dst_port < 8128) {
                if (protocol_int < 6U) {
                    return -3066;
                } else {
                    if (src_ip_int < 3697493200U) {
                        if (src_ip_int < 3256623400U) {
                            return 934;
                        } else {
                            return 2151;
                        }
                    } else {
                        if (log_dst_port < 7612) {
                            return 288;
                        } else {
                            return -4290;
                        }
                    }
                }
            } else {
                if (log_dst_port < 8133) {
                    if (src_ip_int < 295866430U) {
                        if (src_ip_int < 241383470U) {
                            return -1576;
                        } else {
                            return 5694;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -3378;
                        } else {
                            return -1887;
                        }
                    }
                } else {
                    if (log_dst_port < 8682) {
                        if (src_ip_int < 206073740U) {
                            return -1265;
                        } else {
                            return 914;
                        }
                    } else {
                        if (log_dst_port < 8997) {
                            return -4720;
                        } else {
                            return 869;
                        }
                    }
                }
            }
        }
    } else {
        return -3015;
    }
}

static __always_inline int predict_tree_148(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (src_ip_int < 1682503400U) {
                            return 340;
                        } else {
                            return -224;
                        }
                    } else {
                        if (src_ip_int < 799707600U) {
                            return -12679;
                        } else {
                            return -3450;
                        }
                    }
                } else {
                    if (src_ip_int < 1716882000U) {
                        if (src_ip_int < 1624882700U) {
                            return 1302;
                        } else {
                            return -4954;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 2460;
                        } else {
                            return 388;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -2897;
                } else {
                    if (src_ip_int < 3721268200U) {
                        if (protocol_int < 17U) {
                            return -4436;
                        } else {
                            return -4980;
                        }
                    } else {
                        return -3014;
                    }
                }
            }
        } else {
            if (src_ip_int < 1302338000U) {
                if (src_ip_int < 154546910U) {
                    return -7013;
                } else {
                    if (src_ip_int < 652649200U) {
                        if (src_ip_int < 446719260U) {
                            return 1770;
                        } else {
                            return -14829;
                        }
                    } else {
                        if (src_ip_int < 1202102900U) {
                            return 2851;
                        } else {
                            return 2043;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1826709500U) {
                    if (protocol_int < 17U) {
                        if (src_ip_int < 1682503400U) {
                            return 521;
                        } else {
                            return -4449;
                        }
                    } else {
                        if (src_ip_int < 1682503400U) {
                            return -11670;
                        } else {
                            return -3913;
                        }
                    }
                } else {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 2886891800U) {
                            return 2678;
                        } else {
                            return 1753;
                        }
                    } else {
                        if (src_ip_int < 3232297500U) {
                            return -4439;
                        } else {
                            return 2085;
                        }
                    }
                }
            }
        }
    } else {
        return -3015;
    }
}

static __always_inline int predict_tree_149(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3697493200U) {
                if (src_ip_int < 3358751500U) {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 3092183000U) {
                            return -226;
                        } else {
                            return 1967;
                        }
                    } else {
                        if (src_ip_int < 3240702200U) {
                            return -5770;
                        } else {
                            return -956;
                        }
                    }
                } else {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 66;
                        } else {
                            return 3181;
                        }
                    } else {
                        if (dst_port < 1866U) {
                            return -1459;
                        } else {
                            return 1187;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 2022U) {
                        return -3346;
                    } else {
                        return -5769;
                    }
                } else {
                    return -3194;
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (dst_port < 3374U) {
                        if (src_ip_int < 89130184U) {
                            return -3256;
                        } else {
                            return 2232;
                        }
                    } else {
                        if (src_ip_int < 167772160U) {
                            return -6747;
                        } else {
                            return 1022;
                        }
                    }
                } else {
                    if (dst_port < 80U) {
                        if (dst_port < 23U) {
                            return -4020;
                        } else {
                            return 3082;
                        }
                    } else {
                        if (dst_port < 123U) {
                            return -4713;
                        } else {
                            return -4011;
                        }
                    }
                }
            } else {
                if (dst_port < 23U) {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 1826709500U) {
                            return 1222;
                        } else {
                            return 3232;
                        }
                    } else {
                        if (src_ip_int < 3240702200U) {
                            return -4317;
                        } else {
                            return 3214;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        return -3401;
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 872;
                        } else {
                            return 175;
                        }
                    }
                }
            }
        }
    } else {
        return -3014;
    }
}

static __always_inline int predict_tree_150(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 23U) {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 344622660U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 136531520U) {
                            return 3218;
                        } else {
                            return 1632;
                        }
                    } else {
                        return -4183;
                    }
                } else {
                    if (src_ip_int < 1526975600U) {
                        if (src_ip_int < 1434688900U) {
                            return 3133;
                        } else {
                            return 3525;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -1124;
                        } else {
                            return 2335;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3240702200U) {
                    if (protocol_int < 17U) {
                        return -5597;
                    } else {
                        return -4253;
                    }
                } else {
                    if (src_ip_int < 3533398800U) {
                        if (src_port < 37027U) {
                            return 2798;
                        } else {
                            return 1588;
                        }
                    } else {
                        return 3423;
                    }
                }
            }
        } else {
            if (dst_port < 53U) {
                if (protocol_int < 17U) {
                    return -3651;
                } else {
                    return -3388;
                }
            } else {
                if (dst_port < 135U) {
                    if (src_ip_int < 1681811100U) {
                        if (src_ip_int < 190212020U) {
                            return -812;
                        } else {
                            return 2871;
                        }
                    } else {
                        if (src_ip_int < 1731701000U) {
                            return -3265;
                        } else {
                            return 1304;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3180;
                    } else {
                        if (dst_port < 445U) {
                            return 1397;
                        } else {
                            return -42;
                        }
                    }
                }
            }
        }
    } else {
        return -3013;
    }
}

static __always_inline int predict_tree_151(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 1626U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 2886891800U) {
                            return 791;
                        } else {
                            return -747;
                        }
                    } else {
                        return -3175;
                    }
                } else {
                    if (src_ip_int < 3358751500U) {
                        if (src_ip_int < 3232236300U) {
                            return 1335;
                        } else {
                            return -6791;
                        }
                    } else {
                        return 3412;
                    }
                }
            } else {
                if (dst_port < 647U) {
                    if (src_ip_int < 3721268200U) {
                        return -4106;
                    } else {
                        return -2898;
                    }
                } else {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -457;
                        } else {
                            return 3768;
                        }
                    } else {
                        if (src_ip_int < 876186400U) {
                            return 640;
                        } else {
                            return -2252;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (protocol_int < 6U) {
                    return -3067;
                } else {
                    if (src_ip_int < 344622660U) {
                        if (protocol_int < 17U) {
                            return -5872;
                        } else {
                            return 1679;
                        }
                    } else {
                        if (src_ip_int < 1682503400U) {
                            return 1612;
                        } else {
                            return 784;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (src_ip_int < 295866430U) {
                        if (src_ip_int < 241383470U) {
                            return -1290;
                        } else {
                            return 4973;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -3372;
                        } else {
                            return -1961;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (src_ip_int < 3697493200U) {
                            return 800;
                        } else {
                            return -4184;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -4565;
                        } else {
                            return 842;
                        }
                    }
                }
            }
        }
    } else {
        return -3013;
    }
}

static __always_inline int predict_tree_152(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3100;
            } else {
                if (dst_port < 1866U) {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -332;
                        } else {
                            return 4238;
                        }
                    } else {
                        if (dst_port < 1626U) {
                            return -2447;
                        } else {
                            return -182;
                        }
                    }
                } else {
                    if (dst_port < 3090U) {
                        if (dst_port < 2497U) {
                            return 985;
                        } else {
                            return 1712;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -944;
                        } else {
                            return 345;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 23U) {
                if (S_packet < 27U) {
                    if (src_port < 45107U) {
                        if (src_port < 33772U) {
                            return 1438;
                        } else {
                            return -160;
                        }
                    } else {
                        return -2992;
                    }
                } else {
                    if (S_packet < 27U) {
                        if (src_port < 32018U) {
                            return 1835;
                        } else {
                            return 2797;
                        }
                    } else {
                        if (S_packet < 27U) {
                            return 1635;
                        } else {
                            return 710;
                        }
                    }
                }
            } else {
                if (dst_port < 53U) {
                    return -3375;
                } else {
                    if (dst_port < 135U) {
                        if (S_packet < 29U) {
                            return 1092;
                        } else {
                            return 562;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3146;
                        } else {
                            return 341;
                        }
                    }
                }
            }
        }
    } else {
        return -3012;
    }
}

static __always_inline int predict_tree_153(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 23U) {
                            return 807;
                        } else {
                            return -107;
                        }
                    } else {
                        if (dst_port < 5406U) {
                            return -3861;
                        } else {
                            return -11603;
                        }
                    }
                } else {
                    if (protocol_int < 17U) {
                        if (protocol_int < 6U) {
                            return -2970;
                        } else {
                            return 829;
                        }
                    } else {
                        if (log_src_port < 8474) {
                            return 1983;
                        } else {
                            return 1421;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -2879;
                } else {
                    if (protocol_int < 17U) {
                        return -4293;
                    } else {
                        return -4770;
                    }
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -2902;
            } else {
                if (log_src_port < 10340) {
                    if (S_packet < 34U) {
                        if (log_src_port < 8707) {
                            return 1117;
                        } else {
                            return 695;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -2002;
                        } else {
                            return 387;
                        }
                    }
                } else {
                    if (S_packet < 34U) {
                        if (S_packet < 34U) {
                            return 1485;
                        } else {
                            return 990;
                        }
                    } else {
                        if (log_src_port < 11054) {
                            return -3033;
                        } else {
                            return 450;
                        }
                    }
                }
            }
        }
    } else {
        return -3011;
    }
}

static __always_inline int predict_tree_154(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (log_dst_port < 6100) {
                    if (log_dst_port < 6095) {
                        return -3057;
                    } else {
                        return 3270;
                    }
                } else {
                    if (log_dst_port < 8133) {
                        return -3296;
                    } else {
                        return -4340;
                    }
                }
            } else {
                if (log_dst_port < 6100) {
                    if (src_ip_int < 122172520U) {
                        if (src_ip_int < 103065850U) {
                            return 1929;
                        } else {
                            return -3521;
                        }
                    } else {
                        if (log_dst_port < 6095) {
                            return 1856;
                        } else {
                            return 2444;
                        }
                    }
                } else {
                    if (log_dst_port < 7532) {
                        return -5273;
                    } else {
                        if (src_ip_int < 103065850U) {
                            return 2576;
                        } else {
                            return 1191;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (log_dst_port < 4394) {
                    if (log_dst_port < 3988) {
                        return -4005;
                    } else {
                        return 3076;
                    }
                } else {
                    if (log_dst_port < 4912) {
                        return -4547;
                    } else {
                        return -4112;
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (log_dst_port < 3178) {
                        if (src_ip_int < 1646005900U) {
                            return 3118;
                        } else {
                            return 1345;
                        }
                    } else {
                        if (log_dst_port < 3988) {
                            return -3545;
                        } else {
                            return 559;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (log_dst_port < 8682) {
                            return -5076;
                        } else {
                            return -4065;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 691;
                        } else {
                            return -328;
                        }
                    }
                }
            }
        }
    } else {
        return -3011;
    }
}

static __always_inline int predict_tree_155(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3096;
            } else {
                if (log_dst_port < 7532) {
                    if (log_dst_port < 7268) {
                        if (log_dst_port < 7014) {
                            return -313;
                        } else {
                            return 4087;
                        }
                    } else {
                        if (log_dst_port < 7394) {
                            return -2484;
                        } else {
                            return -238;
                        }
                    }
                } else {
                    if (log_dst_port < 8036) {
                        if (log_dst_port < 7823) {
                            return 1008;
                        } else {
                            return 1707;
                        }
                    } else {
                        if (log_dst_port < 8133) {
                            return -906;
                        } else {
                            return 325;
                        }
                    }
                }
            }
        } else {
            if (log_dst_port < 3178) {
                if (S_packet < 26U) {
                    if (src_port < 14620U) {
                        if (src_port < 9545U) {
                            return 1575;
                        } else {
                            return 537;
                        }
                    } else {
                        if (src_port < 22955U) {
                            return -2117;
                        } else {
                            return -4071;
                        }
                    }
                } else {
                    if (S_packet < 27U) {
                        if (S_packet < 27U) {
                            return 1344;
                        } else {
                            return 1718;
                        }
                    } else {
                        if (src_port < 62724U) {
                            return 1334;
                        } else {
                            return 231;
                        }
                    }
                }
            } else {
                if (log_dst_port < 3988) {
                    return -3359;
                } else {
                    if (log_dst_port < 4912) {
                        if (log_dst_port < 4394) {
                            return 774;
                        } else {
                            return 1114;
                        }
                    } else {
                        if (log_dst_port < 6095) {
                            return -3141;
                        } else {
                            return 346;
                        }
                    }
                }
            }
        }
    } else {
        return -3010;
    }
}

static __always_inline int predict_tree_156(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        return -3017;
                    } else {
                        return 3262;
                    }
                } else {
                    if (dst_port < 3407U) {
                        return -3275;
                    } else {
                        return -4297;
                    }
                }
            } else {
                if (dst_port < 445U) {
                    if (src_ip_int < 122172520U) {
                        if (src_ip_int < 103065850U) {
                            return 1979;
                        } else {
                            return -3416;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return 1815;
                        } else {
                            return 2454;
                        }
                    }
                } else {
                    if (dst_port < 1866U) {
                        return -5517;
                    } else {
                        if (src_ip_int < 103065850U) {
                            return 2633;
                        } else {
                            return 1320;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -3962;
                    } else {
                        return 3059;
                    }
                } else {
                    if (dst_port < 135U) {
                        return -4474;
                    } else {
                        return -4068;
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 23U) {
                        if (src_ip_int < 1526975600U) {
                            return 3150;
                        } else {
                            return 1434;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3522;
                        } else {
                            return 564;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (dst_port < 5896U) {
                            return -4976;
                        } else {
                            return -4026;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 670;
                        } else {
                            return -298;
                        }
                    }
                }
            }
        }
    } else {
        return -3010;
    }
}

static __always_inline int predict_tree_157(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        return -3042;
                    } else {
                        return 3247;
                    }
                } else {
                    if (dst_port < 3407U) {
                        return -3269;
                    } else {
                        return -4243;
                    }
                }
            } else {
                if (dst_port < 445U) {
                    if (src_ip_int < 122172520U) {
                        if (protocol_int < 17U) {
                            return -3333;
                        } else {
                            return 2175;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return 1791;
                        } else {
                            return 2410;
                        }
                    }
                } else {
                    if (dst_port < 1866U) {
                        return -5129;
                    } else {
                        if (src_ip_int < 103065850U) {
                            return 2512;
                        } else {
                            return 1130;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -3924;
                    } else {
                        return 3051;
                    }
                } else {
                    if (dst_port < 135U) {
                        return -4408;
                    } else {
                        return -4030;
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 23U) {
                        if (src_ip_int < 1526975600U) {
                            return 3121;
                        } else {
                            return 1415;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3504;
                        } else {
                            return 560;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (dst_port < 5896U) {
                            return -4886;
                        } else {
                            return -3989;
                        }
                    } else {
                        if (src_ip_int < 2285165800U) {
                            return 1047;
                        } else {
                            return -72;
                        }
                    }
                }
            }
        }
    } else {
        return -3009;
    }
}

static __always_inline int predict_tree_158(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 135U) {
                            return 381;
                        } else {
                            return -216;
                        }
                    } else {
                        if (src_ip_int < 799707600U) {
                            return -12154;
                        } else {
                            return -3364;
                        }
                    }
                } else {
                    if (src_ip_int < 1716882000U) {
                        if (src_ip_int < 1624882700U) {
                            return 1259;
                        } else {
                            return -4595;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 2364;
                        } else {
                            return 291;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -2873;
                } else {
                    if (src_ip_int < 3721268200U) {
                        if (protocol_int < 17U) {
                            return -4289;
                        } else {
                            return -4760;
                        }
                    } else {
                        return -2974;
                    }
                }
            }
        } else {
            if (src_ip_int < 1302338000U) {
                if (src_ip_int < 652649200U) {
                    if (src_ip_int < 446719260U) {
                        if (src_ip_int < 154546910U) {
                            return -7769;
                        } else {
                            return 1634;
                        }
                    } else {
                        return -14058;
                    }
                } else {
                    if (src_ip_int < 1282995300U) {
                        if (src_ip_int < 1142654200U) {
                            return 2697;
                        } else {
                            return 1667;
                        }
                    } else {
                        return 3377;
                    }
                }
            } else {
                if (src_ip_int < 1826709500U) {
                    if (protocol_int < 17U) {
                        if (src_ip_int < 1682503400U) {
                            return 344;
                        } else {
                            return -4286;
                        }
                    } else {
                        if (src_ip_int < 1682503400U) {
                            return -11020;
                        } else {
                            return -3820;
                        }
                    }
                } else {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 1956014100U) {
                            return 3177;
                        } else {
                            return 1975;
                        }
                    } else {
                        if (src_ip_int < 3232297500U) {
                            return -4348;
                        } else {
                            return 2001;
                        }
                    }
                }
            }
        }
    } else {
        return -3008;
    }
}

static __always_inline int predict_tree_159(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 23U) {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 344622660U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 136531520U) {
                            return 3074;
                        } else {
                            return 1727;
                        }
                    } else {
                        if (src_ip_int < 181412380U) {
                            return -3889;
                        } else {
                            return -4679;
                        }
                    }
                } else {
                    if (src_ip_int < 2886729700U) {
                        if (src_ip_int < 1697182300U) {
                            return 1242;
                        } else {
                            return 3383;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -3202;
                        } else {
                            return 2961;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3240702200U) {
                    if (src_ip_int < 3232297500U) {
                        return -4888;
                    } else {
                        return -6524;
                    }
                } else {
                    if (src_ip_int < 3442833200U) {
                        if (src_port < 53091U) {
                            return 2521;
                        } else {
                            return 1162;
                        }
                    } else {
                        return 3343;
                    }
                }
            }
        } else {
            if (dst_port < 53U) {
                return -3550;
            } else {
                if (dst_port < 135U) {
                    if (src_ip_int < 1681811100U) {
                        if (src_ip_int < 190212020U) {
                            return -820;
                        } else {
                            return 2816;
                        }
                    } else {
                        if (src_ip_int < 1731701000U) {
                            return -2988;
                        } else {
                            return 1308;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3167;
                    } else {
                        if (dst_port < 445U) {
                            return 1390;
                        } else {
                            return -74;
                        }
                    }
                }
            }
        }
    } else {
        return -3008;
    }
}

static __always_inline int predict_tree_160(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3093;
            } else {
                if (log_dst_port < 7532) {
                    if (log_dst_port < 7268) {
                        if (log_dst_port < 7014) {
                            return -339;
                        } else {
                            return 3952;
                        }
                    } else {
                        if (log_dst_port < 7394) {
                            return -2328;
                        } else {
                            return -168;
                        }
                    }
                } else {
                    if (log_dst_port < 8128) {
                        if (log_dst_port < 8036) {
                            return 1391;
                        } else {
                            return 541;
                        }
                    } else {
                        if (log_dst_port < 8133) {
                            return -2934;
                        } else {
                            return 322;
                        }
                    }
                }
            }
        } else {
            if (log_dst_port < 3178) {
                if (S_packet < 26U) {
                    if (src_port < 16400U) {
                        if (src_port < 9545U) {
                            return 1526;
                        } else {
                            return 575;
                        }
                    } else {
                        return -2857;
                    }
                } else {
                    if (src_port < 33772U) {
                        if (src_port < 30489U) {
                            return 1627;
                        } else {
                            return 2019;
                        }
                    } else {
                        if (S_packet < 27U) {
                            return -1158;
                        } else {
                            return 1570;
                        }
                    }
                }
            } else {
                if (log_dst_port < 3988) {
                    return -3332;
                } else {
                    if (log_dst_port < 4912) {
                        if (S_packet < 29U) {
                            return 1049;
                        } else {
                            return 385;
                        }
                    } else {
                        if (log_dst_port < 6095) {
                            return -3133;
                        } else {
                            return 327;
                        }
                    }
                }
            }
        }
    } else {
        return -3007;
    }
}

static __always_inline int predict_tree_161(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 1866U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 2886891800U) {
                            return 775;
                        } else {
                            return -742;
                        }
                    } else {
                        return -3160;
                    }
                } else {
                    if (src_ip_int < 3358751500U) {
                        if (src_ip_int < 3232236300U) {
                            return 1322;
                        } else {
                            return -6517;
                        }
                    } else {
                        return 3392;
                    }
                }
            } else {
                if (dst_port < 647U) {
                    return -4062;
                } else {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -610;
                        } else {
                            return 3502;
                        }
                    } else {
                        if (src_ip_int < 603936060U) {
                            return -5269;
                        } else {
                            return -798;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (src_ip_int < 2334023400U) {
                    if (dst_port < 3306U) {
                        if (src_ip_int < 2196462300U) {
                            return 947;
                        } else {
                            return -24418;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return 1308;
                        } else {
                            return 3089;
                        }
                    }
                } else {
                    if (src_ip_int < 2887548200U) {
                        if (src_ip_int < 2886891800U) {
                            return -510;
                        } else {
                            return -10293;
                        }
                    } else {
                        if (src_ip_int < 3697493200U) {
                            return 1519;
                        } else {
                            return -3060;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (src_ip_int < 295866430U) {
                        if (src_ip_int < 241383470U) {
                            return -1989;
                        } else {
                            return 5111;
                        }
                    } else {
                        if (src_ip_int < 3092183000U) {
                            return -2409;
                        } else {
                            return -3674;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (src_ip_int < 3697493200U) {
                            return 736;
                        } else {
                            return -4174;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -4412;
                        } else {
                            return 790;
                        }
                    }
                }
            }
        }
    } else {
        return -3007;
    }
}

static __always_inline int predict_tree_162(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3090;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        if (dst_port < 135U) {
                            return 350;
                        } else {
                            return -3155;
                        }
                    } else {
                        if (S_packet < 30U) {
                            return 1182;
                        } else {
                            return 1472;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        return -4022;
                    } else {
                        if (dst_port < 1433U) {
                            return 2638;
                        } else {
                            return -1354;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 2348U) {
                        if (protocol_int < 17U) {
                            return 871;
                        } else {
                            return 44;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 924;
                        } else {
                            return 1253;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -2894;
                        } else {
                            return -1733;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 705;
                        } else {
                            return -137;
                        }
                    }
                }
            }
        }
    } else {
        return -3006;
    }
}

static __always_inline int predict_tree_163(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (log_dst_port < 6100) {
                    if (log_dst_port < 6095) {
                        return -3068;
                    } else {
                        return 3227;
                    }
                } else {
                    if (log_dst_port < 8133) {
                        return -3252;
                    } else {
                        return -4206;
                    }
                }
            } else {
                if (log_dst_port < 6100) {
                    if (src_ip_int < 122172520U) {
                        if (protocol_int < 17U) {
                            return -3212;
                        } else {
                            return 2076;
                        }
                    } else {
                        if (log_dst_port < 6095) {
                            return 1743;
                        } else {
                            return 2438;
                        }
                    }
                } else {
                    if (log_dst_port < 7532) {
                        return -5080;
                    } else {
                        if (src_ip_int < 103065850U) {
                            return 2732;
                        } else {
                            return 1105;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (log_dst_port < 4394) {
                    if (log_dst_port < 3988) {
                        return -3861;
                    } else {
                        return 3051;
                    }
                } else {
                    return -4148;
                }
            } else {
                if (src_ip_int < 941102100U) {
                    if (src_ip_int < 603936060U) {
                        if (src_ip_int < 468169730U) {
                            return 747;
                        } else {
                            return -1498;
                        }
                    } else {
                        if (log_dst_port < 6473) {
                            return 246;
                        } else {
                            return 2059;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (src_ip_int < 1682503400U) {
                            return 271;
                        } else {
                            return -4645;
                        }
                    } else {
                        if (src_ip_int < 2285165800U) {
                            return 1018;
                        } else {
                            return -69;
                        }
                    }
                }
            }
        }
    } else {
        return -3006;
    }
}

static __always_inline int predict_tree_164(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3065;
                        } else {
                            return 3211;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3232;
                        } else {
                            return -4146;
                        }
                    }
                } else {
                    if (dst_port < 445U) {
                        if (src_ip_int < 122172520U) {
                            return -92;
                        } else {
                            return 1972;
                        }
                    } else {
                        if (dst_port < 1866U) {
                            return -5125;
                        } else {
                            return 1399;
                        }
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -3827;
                    } else {
                        return 3028;
                    }
                } else {
                    return -4102;
                }
            }
        } else {
            if (src_ip_int < 941102100U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2911;
                        } else {
                            return -3453;
                        }
                    } else {
                        if (src_ip_int < 589792100U) {
                            return 2892;
                        } else {
                            return 2396;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        if (dst_port < 445U) {
                            return 75;
                        } else {
                            return -3977;
                        }
                    } else {
                        if (src_ip_int < 589792100U) {
                            return -34;
                        } else {
                            return 1939;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 1130379100U) {
                            return -1437;
                        } else {
                            return 595;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return -4719;
                        } else {
                            return -3873;
                        }
                    }
                } else {
                    if (src_ip_int < 2285165800U) {
                        if (src_ip_int < 2053758200U) {
                            return 375;
                        } else {
                            return 1744;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -722;
                        } else {
                            return 404;
                        }
                    }
                }
            }
        }
    } else {
        return -3005;
    }
}

static __always_inline int predict_tree_165(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 2886891800U) {
                if (dst_port < 23U) {
                    if (src_ip_int < 344622660U) {
                        if (src_ip_int < 168779200U) {
                            return 1930;
                        } else {
                            return -4006;
                        }
                    } else {
                        if (src_ip_int < 2832272100U) {
                            return 2174;
                        } else {
                            return -2968;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        return -3585;
                    } else {
                        if (dst_port < 123U) {
                            return 1353;
                        } else {
                            return -200;
                        }
                    }
                }
            } else {
                if (src_ip_int < 2893164300U) {
                    if (src_ip_int < 2887548200U) {
                        if (dst_port < 23U) {
                            return -5507;
                        } else {
                            return -8362;
                        }
                    } else {
                        if (dst_port < 2497U) {
                            return -8241;
                        } else {
                            return -730;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        if (src_ip_int < 3626961000U) {
                            return -3414;
                        } else {
                            return 1700;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return 2289;
                        } else {
                            return -15;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 3256623400U) {
                if (src_ip_int < 3232236300U) {
                    if (src_ip_int < 2906089700U) {
                        if (src_ip_int < 2886891800U) {
                            return 415;
                        } else {
                            return -10212;
                        }
                    } else {
                        if (src_ip_int < 3184571400U) {
                            return 1206;
                        } else {
                            return 2700;
                        }
                    }
                } else {
                    if (src_ip_int < 3232297500U) {
                        if (dst_port < 23U) {
                            return -4068;
                        } else {
                            return -5641;
                        }
                    } else {
                        if (dst_port < 647U) {
                            return -5293;
                        } else {
                            return 1633;
                        }
                    }
                }
            } else {
                if (dst_port < 1626U) {
                    if (dst_port < 1112U) {
                        if (dst_port < 445U) {
                            return 1913;
                        } else {
                            return -4545;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return 4879;
                        } else {
                            return -3107;
                        }
                    }
                } else {
                    if (src_ip_int < 3626961000U) {
                        if (dst_port < 3306U) {
                            return -2645;
                        } else {
                            return 856;
                        }
                    } else {
                        if (src_ip_int < 3697493200U) {
                            return -13991;
                        } else {
                            return -2024;
                        }
                    }
                }
            }
        }
    } else {
        return -3004;
    }
}

static __always_inline int predict_tree_166(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3697493200U) {
                if (src_ip_int < 3358751500U) {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 3092183000U) {
                            return -247;
                        } else {
                            return 1981;
                        }
                    } else {
                        if (src_ip_int < 3240702200U) {
                            return -5439;
                        } else {
                            return -1056;
                        }
                    }
                } else {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 41;
                        } else {
                            return 3150;
                        }
                    } else {
                        if (dst_port < 1866U) {
                            return -1445;
                        } else {
                            return 1181;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    return -4541;
                } else {
                    return -3193;
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (dst_port < 3374U) {
                        if (src_ip_int < 89130184U) {
                            return -3059;
                        } else {
                            return 2095;
                        }
                    } else {
                        if (src_ip_int < 167772160U) {
                            return -6720;
                        } else {
                            return 834;
                        }
                    }
                } else {
                    if (dst_port < 80U) {
                        if (dst_port < 23U) {
                            return -3733;
                        } else {
                            return 3020;
                        }
                    } else {
                        return -3936;
                    }
                }
            } else {
                if (src_ip_int < 1681811100U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return 1123;
                        } else {
                            return 3323;
                        }
                    } else {
                        if (dst_port < 1356U) {
                            return -3958;
                        } else {
                            return 1101;
                        }
                    }
                } else {
                    if (src_ip_int < 1826709500U) {
                        if (src_ip_int < 1682503400U) {
                            return 325;
                        } else {
                            return -3513;
                        }
                    } else {
                        if (src_ip_int < 2174028500U) {
                            return 1796;
                        } else {
                            return 162;
                        }
                    }
                }
            }
        }
    } else {
        return -3004;
    }
}

static __always_inline int predict_tree_167(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 135U) {
                            return 381;
                        } else {
                            return -208;
                        }
                    } else {
                        if (src_ip_int < 2658121700U) {
                            return -2899;
                        } else {
                            return -9695;
                        }
                    }
                } else {
                    if (src_ip_int < 206073740U) {
                        if (src_ip_int < 154546910U) {
                            return 2489;
                        } else {
                            return -3360;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1556;
                        } else {
                            return 311;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    return -4400;
                } else {
                    return -2946;
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 652649200U) {
                            return 864;
                        } else {
                            return 2572;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return -9946;
                        } else {
                            return -2550;
                        }
                    }
                } else {
                    if (src_ip_int < 2933859000U) {
                        if (src_ip_int < 2886891800U) {
                            return 2514;
                        } else {
                            return -7176;
                        }
                    } else {
                        if (src_ip_int < 3036611300U) {
                            return 3168;
                        } else {
                            return 2555;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -4235;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 1431;
                        } else {
                            return 3279;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -8265;
                        } else {
                            return -3080;
                        }
                    }
                }
            }
        }
    } else {
        return -3003;
    }
}

static __always_inline int predict_tree_168(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 3313356500U) {
                if (src_ip_int < 3232236300U) {
                    if (src_ip_int < 2906089700U) {
                        if (src_ip_int < 2886891800U) {
                            return 145;
                        } else {
                            return -6472;
                        }
                    } else {
                        if (src_ip_int < 3229607000U) {
                            return 1021;
                        } else {
                            return 2998;
                        }
                    }
                } else {
                    if (src_ip_int < 3232297500U) {
                        if (dst_port < 5896U) {
                            return -5405;
                        } else {
                            return -4184;
                        }
                    } else {
                        if (dst_port < 647U) {
                            return -2277;
                        } else {
                            return 829;
                        }
                    }
                }
            } else {
                if (dst_port < 3374U) {
                    if (protocol_int < 17U) {
                        if (dst_port < 135U) {
                            return 2074;
                        } else {
                            return 166;
                        }
                    } else {
                        if (src_ip_int < 3338288400U) {
                            return 4568;
                        } else {
                            return 1756;
                        }
                    }
                } else {
                    if (dst_port < 3523U) {
                        return -3943;
                    } else {
                        if (src_ip_int < 3358751500U) {
                            return -8731;
                        } else {
                            return 754;
                        }
                    }
                }
            }
        } else {
            return -3192;
        }
    } else {
        return -3003;
    }
}

static __always_inline int predict_tree_169(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 23U) {
                            return 720;
                        } else {
                            return -107;
                        }
                    } else {
                        if (src_ip_int < 2642013400U) {
                            return -6343;
                        } else {
                            return -1199;
                        }
                    }
                } else {
                    if (src_ip_int < 1716882000U) {
                        if (src_ip_int < 1624882700U) {
                            return 1232;
                        } else {
                            return -4660;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 2316;
                        } else {
                            return 257;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    return -4346;
                } else {
                    return -2926;
                }
            }
        } else {
            if (src_ip_int < 1302338000U) {
                if (src_ip_int < 652649200U) {
                    if (src_ip_int < 446719260U) {
                        if (src_ip_int < 154546910U) {
                            return -6799;
                        } else {
                            return 1614;
                        }
                    } else {
                        return -12891;
                    }
                } else {
                    if (src_ip_int < 1081271700U) {
                        if (src_ip_int < 673016200U) {
                            return 3296;
                        } else {
                            return 2011;
                        }
                    } else {
                        if (src_ip_int < 1202102900U) {
                            return 3105;
                        } else {
                            return 2242;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1681811100U) {
                        return -9349;
                    } else {
                        if (src_ip_int < 1682503400U) {
                            return -541;
                        } else {
                            return -3996;
                        }
                    }
                } else {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 1956014100U) {
                            return 3126;
                        } else {
                            return 1853;
                        }
                    } else {
                        if (src_ip_int < 3232297500U) {
                            return -4133;
                        } else {
                            return 1810;
                        }
                    }
                }
            }
        }
    } else {
        return -3002;
    }
}

static __always_inline int predict_tree_170(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (src_ip_int < 1682503400U) {
                            return 295;
                        } else {
                            return -219;
                        }
                    } else {
                        if (src_ip_int < 2658121700U) {
                            return -2709;
                        } else {
                            return -9219;
                        }
                    }
                } else {
                    if (src_ip_int < 206073740U) {
                        if (src_ip_int < 154546910U) {
                            return 2491;
                        } else {
                            return -3371;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1514;
                        } else {
                            return 248;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -2829;
                } else {
                    if (src_ip_int < 3721268200U) {
                        if (protocol_int < 17U) {
                            return -4096;
                        } else {
                            return -4501;
                        }
                    } else {
                        return -2918;
                    }
                }
            }
        } else {
            if (src_ip_int < 1302338000U) {
                if (src_ip_int < 652649200U) {
                    if (src_ip_int < 446719260U) {
                        if (src_ip_int < 154546910U) {
                            return -6294;
                        } else {
                            return 1574;
                        }
                    } else {
                        return -11902;
                    }
                } else {
                    if (src_ip_int < 673016200U) {
                        return 3284;
                    } else {
                        if (src_ip_int < 889730750U) {
                            return 1174;
                        } else {
                            return 2663;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1826709500U) {
                    if (protocol_int < 17U) {
                        if (src_ip_int < 1682503400U) {
                            return 296;
                        } else {
                            return -4114;
                        }
                    } else {
                        if (src_ip_int < 1682503400U) {
                            return -10009;
                        } else {
                            return -3715;
                        }
                    }
                } else {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 1956014100U) {
                            return 3125;
                        } else {
                            return 1880;
                        }
                    } else {
                        if (src_ip_int < 3232297500U) {
                            return -4084;
                        } else {
                            return 1938;
                        }
                    }
                }
            }
        }
    } else {
        return -3002;
    }
}

static __always_inline int predict_tree_171(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (protocol_int < 6U) {
        return -3054;
    } else {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 3313356500U) {
                if (src_ip_int < 3232236300U) {
                    if (src_ip_int < 2906089700U) {
                        if (src_ip_int < 2886891800U) {
                            return 144;
                        } else {
                            return -6171;
                        }
                    } else {
                        if (src_ip_int < 3229607000U) {
                            return 1027;
                        } else {
                            return 2953;
                        }
                    }
                } else {
                    if (src_ip_int < 3232297500U) {
                        if (S_packet < 34U) {
                            return -5105;
                        } else {
                            return -3910;
                        }
                    } else {
                        if (src_ip_int < 3277399800U) {
                            return 619;
                        } else {
                            return -1728;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3338288400U) {
                    if (protocol_int < 17U) {
                        if (S_packet < 32U) {
                            return -3428;
                        } else {
                            return -8330;
                        }
                    } else {
                        if (S_packet < 32U) {
                            return 4410;
                        } else {
                            return -3386;
                        }
                    }
                } else {
                    if (S_packet < 31U) {
                        if (src_ip_int < 3376698600U) {
                            return -2068;
                        } else {
                            return 1420;
                        }
                    } else {
                        if (src_ip_int < 3682618600U) {
                            return -70;
                        } else {
                            return 1806;
                        }
                    }
                }
            }
        } else {
            return -3158;
        }
    }
}

static __always_inline int predict_tree_172(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 23U) {
            if (protocol_int < 17U) {
                if (log_src_port < 10952) {
                    if (S_packet < 27U) {
                        if (S_packet < 26U) {
                            return 352;
                        } else {
                            return 599;
                        }
                    } else {
                        if (log_src_port < 10912) {
                            return 472;
                        } else {
                            return -2466;
                        }
                    }
                } else {
                    if (S_packet < 27U) {
                        if (S_packet < 26U) {
                            return 2320;
                        } else {
                            return -1221;
                        }
                    } else {
                        if (S_packet < 27U) {
                            return 3262;
                        } else {
                            return 880;
                        }
                    }
                }
            } else {
                if (S_packet < 27U) {
                    if (log_src_port < 10566) {
                        if (S_packet < 26U) {
                            return 965;
                        } else {
                            return 1580;
                        }
                    } else {
                        if (log_src_port < 10894) {
                            return -1416;
                        } else {
                            return -3976;
                        }
                    }
                } else {
                    if (S_packet < 27U) {
                        if (log_src_port < 10266) {
                            return 882;
                        } else {
                            return 1611;
                        }
                    } else {
                        if (log_src_port < 11050) {
                            return 1364;
                        } else {
                            return 392;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 53U) {
                return -3522;
            } else {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        if (protocol_int < 17U) {
                            return 1799;
                        } else {
                            return 792;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 640;
                        } else {
                            return 1064;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3151;
                    } else {
                        if (dst_port < 445U) {
                            return 1343;
                        } else {
                            return -98;
                        }
                    }
                }
            }
        }
    } else {
        return -3001;
    }
}

static __always_inline int predict_tree_173(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (protocol_int < 6U) {
        return -3052;
    } else {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 3313356500U) {
                if (src_ip_int < 3232236300U) {
                    if (src_ip_int < 2893164300U) {
                        if (src_ip_int < 2886891800U) {
                            return 134;
                        } else {
                            return -6528;
                        }
                    } else {
                        if (src_ip_int < 3229607000U) {
                            return 965;
                        } else {
                            return 2971;
                        }
                    }
                } else {
                    if (src_ip_int < 3232297500U) {
                        if (S_packet < 34U) {
                            return -5017;
                        } else {
                            return -3856;
                        }
                    } else {
                        if (src_ip_int < 3277399800U) {
                            return 608;
                        } else {
                            return -1827;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3338288400U) {
                    if (S_packet < 33U) {
                        if (protocol_int < 17U) {
                            return -4053;
                        } else {
                            return 4348;
                        }
                    } else {
                        return -8662;
                    }
                } else {
                    if (S_packet < 31U) {
                        if (src_ip_int < 3376698600U) {
                            return -2156;
                        } else {
                            return 1376;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return 409;
                        } else {
                            return -3619;
                        }
                    }
                }
            }
        } else {
            return -3137;
        }
    }
}

static __always_inline int predict_tree_174(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (log_dst_port < 8997) {
            if (log_dst_port < 8682) {
                if (log_dst_port < 8600) {
                    if (log_dst_port < 8515) {
                        if (log_dst_port < 3178) {
                            return 737;
                        } else {
                            return -101;
                        }
                    } else {
                        if (src_ip_int < 799707600U) {
                            return -10850;
                        } else {
                            return -2913;
                        }
                    }
                } else {
                    if (src_ip_int < 1716882000U) {
                        if (src_ip_int < 1624882700U) {
                            return 1146;
                        } else {
                            return -4354;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 2242;
                        } else {
                            return 241;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    return -4241;
                } else {
                    return -2895;
                }
            }
        } else {
            if (src_ip_int < 1302338000U) {
                if (src_ip_int < 154546910U) {
                    return -6997;
                } else {
                    if (src_ip_int < 652649200U) {
                        if (src_ip_int < 446719260U) {
                            return 1610;
                        } else {
                            return -11030;
                        }
                    } else {
                        if (src_ip_int < 1081271700U) {
                            return 2221;
                        } else {
                            return 2844;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1681811100U) {
                        return -8702;
                    } else {
                        if (src_ip_int < 1682503400U) {
                            return -626;
                        } else {
                            return -3912;
                        }
                    }
                } else {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 1956014100U) {
                            return 3014;
                        } else {
                            return 1912;
                        }
                    } else {
                        if (src_ip_int < 3232297500U) {
                            return -3946;
                        } else {
                            return 1857;
                        }
                    }
                }
            }
        }
    } else {
        return -3000;
    }
}

static __always_inline int predict_tree_175(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 135U) {
                            return 356;
                        } else {
                            return -218;
                        }
                    } else {
                        if (src_ip_int < 2658121700U) {
                            return -2256;
                        } else {
                            return -8528;
                        }
                    }
                } else {
                    if (src_ip_int < 206073740U) {
                        if (src_ip_int < 154546910U) {
                            return 2470;
                        } else {
                            return -3263;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1462;
                        } else {
                            return 323;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    return -4191;
                } else {
                    return -2897;
                }
            }
        } else {
            if (src_ip_int < 1302338000U) {
                if (src_ip_int < 652649200U) {
                    if (src_ip_int < 446719260U) {
                        if (src_ip_int < 433179740U) {
                            return 862;
                        } else {
                            return 3256;
                        }
                    } else {
                        return -10170;
                    }
                } else {
                    if (src_ip_int < 673016200U) {
                        return 3306;
                    } else {
                        if (src_ip_int < 889730750U) {
                            return 800;
                        } else {
                            return 2571;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 1681811100U) {
                            return -8194;
                        } else {
                            return -306;
                        }
                    } else {
                        if (src_ip_int < 1685782900U) {
                            return -3724;
                        } else {
                            return -4798;
                        }
                    }
                } else {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 1956014100U) {
                            return 3073;
                        } else {
                            return 1885;
                        }
                    } else {
                        if (src_ip_int < 3232297500U) {
                            return -3908;
                        } else {
                            return 1706;
                        }
                    }
                }
            }
        }
    } else {
        return -3000;
    }
}

static __always_inline int predict_tree_176(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3045;
                        } else {
                            return 3195;
                        }
                    } else {
                        return -3535;
                    }
                } else {
                    if (dst_port < 445U) {
                        if (src_ip_int < 122172520U) {
                            return -344;
                        } else {
                            return 1916;
                        }
                    } else {
                        if (dst_port < 1866U) {
                            return -5114;
                        } else {
                            return 1397;
                        }
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -3788;
                    } else {
                        return 3018;
                    }
                } else {
                    return -4047;
                }
            }
        } else {
            if (src_ip_int < 941102100U) {
                if (src_ip_int < 603936060U) {
                    if (src_ip_int < 468169730U) {
                        if (dst_port < 2022U) {
                            return -239;
                        } else {
                            return 1436;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -3760;
                        } else {
                            return 342;
                        }
                    }
                } else {
                    if (src_ip_int < 629986240U) {
                        if (dst_port < 647U) {
                            return 5;
                        } else {
                            return 4747;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return 2065;
                        } else {
                            return 462;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 1130379100U) {
                            return -1488;
                        } else {
                            return 534;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return -4639;
                        } else {
                            return -3692;
                        }
                    }
                } else {
                    if (src_ip_int < 2886891800U) {
                        if (dst_port < 135U) {
                            return 1855;
                        } else {
                            return 98;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -6208;
                        } else {
                            return 385;
                        }
                    }
                }
            }
        }
    } else {
        return -2999;
    }
}

static __always_inline int predict_tree_177(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (log_dst_port < 3178) {
            if (protocol_int < 17U) {
                if (S_packet < 27U) {
                    if (src_port < 59179U) {
                        if (S_packet < 27U) {
                            return 515;
                        } else {
                            return -1616;
                        }
                    } else {
                        if (S_packet < 27U) {
                            return -340;
                        } else {
                            return 1531;
                        }
                    }
                } else {
                    if (src_port < 61964U) {
                        return 743;
                    } else {
                        if (src_port < 65035U) {
                            return -1741;
                        } else {
                            return 118;
                        }
                    }
                }
            } else {
                if (S_packet < 27U) {
                    if (src_port < 38809U) {
                        if (S_packet < 26U) {
                            return 926;
                        } else {
                            return 1535;
                        }
                    } else {
                        if (src_port < 54110U) {
                            return -1637;
                        } else {
                            return -3866;
                        }
                    }
                } else {
                    if (S_packet < 27U) {
                        if (S_packet < 27U) {
                            return 1788;
                        } else {
                            return 1508;
                        }
                    } else {
                        if (src_port < 63746U) {
                            return 1451;
                        } else {
                            return 263;
                        }
                    }
                }
            }
        } else {
            if (log_dst_port < 3988) {
                return -3513;
            } else {
                if (log_dst_port < 4912) {
                    if (log_dst_port < 4394) {
                        if (protocol_int < 17U) {
                            return 1757;
                        } else {
                            return 665;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 612;
                        } else {
                            return 1042;
                        }
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -3147;
                    } else {
                        if (log_dst_port < 6100) {
                            return 1309;
                        } else {
                            return -97;
                        }
                    }
                }
            }
        }
    } else {
        return -2999;
    }
}

static __always_inline int predict_tree_178(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -2946;
                        } else {
                            return 3183;
                        }
                    } else {
                        return -3527;
                    }
                } else {
                    if (dst_port < 8080U) {
                        if (dst_port < 5896U) {
                            return 1343;
                        } else {
                            return -4324;
                        }
                    } else {
                        return 2471;
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -3760;
                    } else {
                        return 2998;
                    }
                } else {
                    return -4012;
                }
            }
        } else {
            if (src_ip_int < 941102100U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2798;
                        } else {
                            return -3392;
                        }
                    } else {
                        if (src_ip_int < 589792100U) {
                            return 2876;
                        } else {
                            return 2306;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        if (dst_port < 445U) {
                            return 87;
                        } else {
                            return -3915;
                        }
                    } else {
                        if (src_ip_int < 589792100U) {
                            return -99;
                        } else {
                            return 1865;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 1130379100U) {
                            return -1537;
                        } else {
                            return 549;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return -4577;
                        } else {
                            return -3670;
                        }
                    }
                } else {
                    if (src_ip_int < 2886891800U) {
                        if (dst_port < 23U) {
                            return 3001;
                        } else {
                            return 378;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -5980;
                        } else {
                            return 366;
                        }
                    }
                }
            }
        }
    } else {
        return -2998;
    }
}

static __always_inline int predict_tree_179(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (log_dst_port < 8997) {
            if (log_dst_port < 8682) {
                if (log_dst_port < 8600) {
                    if (log_dst_port < 8515) {
                        if (log_dst_port < 4912) {
                            return 336;
                        } else {
                            return -213;
                        }
                    } else {
                        if (src_ip_int < 2642013400U) {
                            return -5771;
                        } else {
                            return -1011;
                        }
                    }
                } else {
                    if (src_ip_int < 1716882000U) {
                        if (src_ip_int < 1624882700U) {
                            return 1214;
                        } else {
                            return -4378;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 2233;
                        } else {
                            return 300;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -2788;
                } else {
                    if (src_ip_int < 3721268200U) {
                        return -4171;
                    } else {
                        return -2885;
                    }
                }
            }
        } else {
            if (src_ip_int < 3376698600U) {
                if (src_ip_int < 1302338000U) {
                    if (src_ip_int < 652649200U) {
                        if (src_ip_int < 446719260U) {
                            return 1281;
                        } else {
                            return -9660;
                        }
                    } else {
                        if (src_ip_int < 673016200U) {
                            return 3220;
                        } else {
                            return 2380;
                        }
                    }
                } else {
                    if (src_ip_int < 1826709500U) {
                        if (protocol_int < 17U) {
                            return -1531;
                        } else {
                            return -5168;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 2028;
                        } else {
                            return -303;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    return -8294;
                } else {
                    return -3120;
                }
            }
        }
    } else {
        return -2998;
    }
}

static __always_inline int predict_tree_180(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3026;
                        } else {
                            return 3170;
                        }
                    } else {
                        return -3526;
                    }
                } else {
                    if (dst_port < 445U) {
                        if (src_ip_int < 122172520U) {
                            return -303;
                        } else {
                            return 1821;
                        }
                    } else {
                        if (dst_port < 1866U) {
                            return -4814;
                        } else {
                            return 1362;
                        }
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -3734;
                    } else {
                        return 2993;
                    }
                } else {
                    return -3977;
                }
            }
        } else {
            if (src_ip_int < 941102100U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2767;
                        } else {
                            return -3380;
                        }
                    } else {
                        if (dst_port < 80U) {
                            return 3000;
                        } else {
                            return 2419;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        if (dst_port < 445U) {
                            return 46;
                        } else {
                            return -3877;
                        }
                    } else {
                        if (src_ip_int < 589792100U) {
                            return -89;
                        } else {
                            return 1785;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 1130379100U) {
                            return -1456;
                        } else {
                            return 556;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return -4500;
                        } else {
                            return -3630;
                        }
                    }
                } else {
                    if (src_ip_int < 2285165800U) {
                        if (src_ip_int < 2273197800U) {
                            return 725;
                        } else {
                            return 3870;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -624;
                        } else {
                            return 357;
                        }
                    }
                }
            }
        }
    } else {
        return -2997;
    }
}

static __always_inline int predict_tree_181(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -2979;
                        } else {
                            return 3163;
                        }
                    } else {
                        return -3482;
                    }
                } else {
                    if (dst_port < 445U) {
                        if (src_ip_int < 122172520U) {
                            return -79;
                        } else {
                            return 1823;
                        }
                    } else {
                        if (dst_port < 1866U) {
                            return -4798;
                        } else {
                            return 1317;
                        }
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -3706;
                    } else {
                        return 2992;
                    }
                } else {
                    return -3943;
                }
            }
        } else {
            if (src_ip_int < 941102100U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2814;
                        } else {
                            return -3367;
                        }
                    } else {
                        if (src_ip_int < 589792100U) {
                            return 2817;
                        } else {
                            return 2215;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3123;
                    } else {
                        if (dst_port < 445U) {
                            return 3371;
                        } else {
                            return 519;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 1130379100U) {
                            return -1402;
                        } else {
                            return 527;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return -4436;
                        } else {
                            return -3608;
                        }
                    }
                } else {
                    if (src_ip_int < 2886891800U) {
                        if (dst_port < 135U) {
                            return 1783;
                        } else {
                            return 120;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -5819;
                        } else {
                            return 357;
                        }
                    }
                }
            }
        }
    } else {
        return -2997;
    }
}

static __always_inline int predict_tree_182(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 135U) {
                            return 324;
                        } else {
                            return -191;
                        }
                    } else {
                        if (dst_port < 5406U) {
                            return -3073;
                        } else {
                            return -9583;
                        }
                    }
                } else {
                    if (protocol_int < 17U) {
                        if (protocol_int < 6U) {
                            return -2954;
                        } else {
                            return 620;
                        }
                    } else {
                        if (S_packet < 33U) {
                            return 1131;
                        } else {
                            return 1460;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -2780;
                } else {
                    return -4113;
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -2891;
            } else {
                if (log_src_port < 10366) {
                    if (S_packet < 33U) {
                        if (log_src_port < 9779) {
                            return 750;
                        } else {
                            return 1616;
                        }
                    } else {
                        if (log_src_port < 9807) {
                            return 106;
                        } else {
                            return 631;
                        }
                    }
                } else {
                    if (S_packet < 34U) {
                        if (log_src_port < 10865) {
                            return 1058;
                        } else {
                            return 1823;
                        }
                    } else {
                        if (S_packet < 34U) {
                            return 788;
                        } else {
                            return -276;
                        }
                    }
                }
            }
        }
    } else {
        return -2996;
    }
}

static __always_inline int predict_tree_183(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (log_dst_port < 7532) {
            if (log_dst_port < 6100) {
                if (log_dst_port < 6095) {
                    if (log_dst_port < 4912) {
                        if (log_dst_port < 3988) {
                            return -442;
                        } else {
                            return 904;
                        }
                    } else {
                        return -3142;
                    }
                } else {
                    if (src_ip_int < 3358751500U) {
                        if (src_ip_int < 3232236300U) {
                            return 1343;
                        } else {
                            return -5984;
                        }
                    } else {
                        return 3348;
                    }
                }
            } else {
                if (log_dst_port < 6473) {
                    return -3946;
                } else {
                    if (log_dst_port < 7268) {
                        if (log_dst_port < 7014) {
                            return -756;
                        } else {
                            return 3269;
                        }
                    } else {
                        if (src_ip_int < 603936060U) {
                            return -5253;
                        } else {
                            return -817;
                        }
                    }
                }
            }
        } else {
            if (log_dst_port < 8128) {
                if (src_ip_int < 3697493200U) {
                    if (src_ip_int < 3664834600U) {
                        if (src_ip_int < 3563430700U) {
                            return 967;
                        } else {
                            return -24141;
                        }
                    } else {
                        return 2897;
                    }
                } else {
                    if (log_dst_port < 7612) {
                        return -290;
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -6733;
                        } else {
                            return -2994;
                        }
                    }
                }
            } else {
                if (log_dst_port < 8133) {
                    if (src_ip_int < 295866430U) {
                        if (src_ip_int < 241383470U) {
                            return -1030;
                        } else {
                            return 5005;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -3279;
                        } else {
                            return -1765;
                        }
                    }
                } else {
                    if (src_ip_int < 3697493200U) {
                        if (log_dst_port < 8206) {
                            return 1767;
                        } else {
                            return 264;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -7017;
                        } else {
                            return -3521;
                        }
                    }
                }
            }
        }
    } else {
        return -2996;
    }
}

static __always_inline int predict_tree_184(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 1866U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return -429;
                        } else {
                            return 866;
                        }
                    } else {
                        return -3137;
                    }
                } else {
                    if (src_ip_int < 190212020U) {
                        if (src_ip_int < 168779200U) {
                            return 2360;
                        } else {
                            return -3804;
                        }
                    } else {
                        if (src_ip_int < 1610474400U) {
                            return 3142;
                        } else {
                            return 1170;
                        }
                    }
                }
            } else {
                if (dst_port < 647U) {
                    return -3910;
                } else {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -650;
                        } else {
                            return 3152;
                        }
                    } else {
                        if (src_ip_int < 603936060U) {
                            return -5140;
                        } else {
                            return -853;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (protocol_int < 6U) {
                    return -3020;
                } else {
                    if (src_ip_int < 3697493200U) {
                        if (src_ip_int < 3256623400U) {
                            return 882;
                        } else {
                            return 2019;
                        }
                    } else {
                        if (dst_port < 2022U) {
                            return -85;
                        } else {
                            return -4242;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (src_ip_int < 295866430U) {
                        if (src_ip_int < 241383470U) {
                            return -1007;
                        } else {
                            return 4521;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -3277;
                        } else {
                            return -1677;
                        }
                    }
                } else {
                    if (dst_port < 3665U) {
                        if (src_ip_int < 295866430U) {
                            return 3017;
                        } else {
                            return 1115;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -76;
                        } else {
                            return 748;
                        }
                    }
                }
            }
        }
    } else {
        return -2995;
    }
}

static __always_inline int predict_tree_185(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 1866U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return -403;
                        } else {
                            return 840;
                        }
                    } else {
                        return -3133;
                    }
                } else {
                    if (S_packet < 30U) {
                        if (src_port < 39584U) {
                            return 1293;
                        } else {
                            return 232;
                        }
                    } else {
                        if (src_port < 61719U) {
                            return 1535;
                        } else {
                            return 954;
                        }
                    }
                }
            } else {
                if (dst_port < 647U) {
                    return -3874;
                } else {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -849;
                        } else {
                            return 3123;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -2122;
                        } else {
                            return -122;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (protocol_int < 6U) {
                    return -3017;
                } else {
                    if (dst_port < 3306U) {
                        if (protocol_int < 17U) {
                            return 1271;
                        } else {
                            return 62;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 683;
                        } else {
                            return 1830;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (protocol_int < 17U) {
                        if (S_packet < 32U) {
                            return -2345;
                        } else {
                            return -3159;
                        }
                    } else {
                        if (S_packet < 32U) {
                            return -2128;
                        } else {
                            return -1261;
                        }
                    }
                } else {
                    if (dst_port < 3665U) {
                        if (protocol_int < 17U) {
                            return 944;
                        } else {
                            return 2086;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -64;
                        } else {
                            return 767;
                        }
                    }
                }
            }
        }
    } else {
        return -2995;
    }
}

static __always_inline int predict_tree_186(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3009;
                        } else {
                            return 3143;
                        }
                    } else {
                        return -3503;
                    }
                } else {
                    if (src_ip_int < 103065850U) {
                        if (dst_port < 3665U) {
                            return 2831;
                        } else {
                            return 928;
                        }
                    } else {
                        if (src_ip_int < 122172520U) {
                            return -1683;
                        } else {
                            return 1338;
                        }
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -3673;
                    } else {
                        return 2970;
                    }
                } else {
                    return -3918;
                }
            }
        } else {
            if (src_ip_int < 941102100U) {
                if (src_ip_int < 603936060U) {
                    if (src_ip_int < 468169730U) {
                        if (dst_port < 2022U) {
                            return -266;
                        } else {
                            return 1314;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -3880;
                        } else {
                            return 318;
                        }
                    }
                } else {
                    if (src_ip_int < 629986240U) {
                        if (protocol_int < 17U) {
                            return 4162;
                        } else {
                            return -1185;
                        }
                    } else {
                        if (dst_port < 1433U) {
                            return 4;
                        } else {
                            return 1293;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 1130379100U) {
                            return -1259;
                        } else {
                            return 505;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return -4408;
                        } else {
                            return -3602;
                        }
                    }
                } else {
                    if (src_ip_int < 2886891800U) {
                        if (dst_port < 23U) {
                            return 2904;
                        } else {
                            return 345;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -5687;
                        } else {
                            return 334;
                        }
                    }
                }
            }
        }
    } else {
        return -2994;
    }
}

static __always_inline int predict_tree_187(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -2998;
                        } else {
                            return 3126;
                        }
                    } else {
                        return -3488;
                    }
                } else {
                    if (dst_port < 445U) {
                        if (src_ip_int < 122172520U) {
                            return -197;
                        } else {
                            return 1696;
                        }
                    } else {
                        if (dst_port < 1866U) {
                            return -4789;
                        } else {
                            return 1262;
                        }
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -3647;
                    } else {
                        return 2971;
                    }
                } else {
                    return -3885;
                }
            }
        } else {
            if (dst_port < 23U) {
                if (src_ip_int < 3232236300U) {
                    if (src_ip_int < 2886729700U) {
                        if (src_ip_int < 1697182300U) {
                            return 1074;
                        } else {
                            return 3261;
                        }
                    } else {
                        if (src_ip_int < 2917625600U) {
                            return -2751;
                        } else {
                            return 2907;
                        }
                    }
                } else {
                    if (src_ip_int < 3240702200U) {
                        if (src_ip_int < 3232297500U) {
                            return -4491;
                        } else {
                            return -6196;
                        }
                    } else {
                        if (src_ip_int < 3442833200U) {
                            return 2318;
                        } else {
                            return 3279;
                        }
                    }
                }
            } else {
                if (dst_port < 53U) {
                    return -3491;
                } else {
                    if (dst_port < 135U) {
                        if (src_ip_int < 1681811100U) {
                            return 2769;
                        } else {
                            return 410;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3128;
                        } else {
                            return 131;
                        }
                    }
                }
            }
        }
    } else {
        return -2993;
    }
}

static __always_inline int predict_tree_188(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 23U) {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 344622660U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 136531520U) {
                            return 3013;
                        } else {
                            return 1234;
                        }
                    } else {
                        if (src_ip_int < 181412380U) {
                            return -3620;
                        } else {
                            return -4545;
                        }
                    }
                } else {
                    if (src_ip_int < 1526975600U) {
                        if (src_ip_int < 1434688900U) {
                            return 2930;
                        } else {
                            return 3395;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -1122;
                        } else {
                            return 2195;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3240702200U) {
                    if (src_ip_int < 3232297500U) {
                        if (protocol_int < 17U) {
                            return -4702;
                        } else {
                            return -3886;
                        }
                    } else {
                        return -5972;
                    }
                } else {
                    if (src_ip_int < 3442833200U) {
                        if (src_port < 36035U) {
                            return 2599;
                        } else {
                            return 1752;
                        }
                    } else {
                        return 3249;
                    }
                }
            }
        } else {
            if (dst_port < 53U) {
                return -3480;
            } else {
                if (dst_port < 135U) {
                    if (src_ip_int < 1681811100U) {
                        if (src_ip_int < 190212020U) {
                            return -928;
                        } else {
                            return 2735;
                        }
                    } else {
                        if (src_ip_int < 1731701000U) {
                            return -2874;
                        } else {
                            return 1126;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3125;
                    } else {
                        if (dst_port < 445U) {
                            return 1315;
                        } else {
                            return -117;
                        }
                    }
                }
            }
        }
    } else {
        return -2993;
    }
}

static __always_inline int predict_tree_189(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3084;
        } else {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 445U) {
                            return 1496;
                        } else {
                            return -3463;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return 1159;
                        } else {
                            return 2388;
                        }
                    }
                } else {
                    if (dst_port < 80U) {
                        if (dst_port < 53U) {
                            return -3598;
                        } else {
                            return 2966;
                        }
                    } else {
                        return -3850;
                    }
                }
            } else {
                if (src_ip_int < 941102100U) {
                    if (src_ip_int < 603936060U) {
                        if (src_ip_int < 468169730U) {
                            return 667;
                        } else {
                            return -1447;
                        }
                    } else {
                        if (src_ip_int < 629986240U) {
                            return 3306;
                        } else {
                            return 752;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (src_ip_int < 1682503400U) {
                            return 219;
                        } else {
                            return -4223;
                        }
                    } else {
                        if (src_ip_int < 2285165800U) {
                            return 904;
                        } else {
                            return -87;
                        }
                    }
                }
            }
        }
    } else {
        return -2992;
    }
}

static __always_inline int predict_tree_190(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 23U) {
            if (protocol_int < 17U) {
                if (src_port < 7300U) {
                    if (src_port < 2022U) {
                        if (src_port < 1519U) {
                            return 1590;
                        } else {
                            return 936;
                        }
                    } else {
                        if (src_port < 4285U) {
                            return 180;
                        } else {
                            return -292;
                        }
                    }
                } else {
                    if (src_port < 57121U) {
                        if (src_port < 56372U) {
                            return 514;
                        } else {
                            return -198;
                        }
                    } else {
                        if (src_port < 64253U) {
                            return 855;
                        } else {
                            return 368;
                        }
                    }
                }
            } else {
                if (src_port < 61719U) {
                    if (src_port < 60680U) {
                        if (src_port < 9545U) {
                            return 1588;
                        } else {
                            return 1287;
                        }
                    } else {
                        return 2149;
                    }
                } else {
                    if (src_port < 62222U) {
                        return -164;
                    } else {
                        return 977;
                    }
                }
            }
        } else {
            if (dst_port < 53U) {
                return -3463;
            } else {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        if (protocol_int < 17U) {
                            return 1640;
                        } else {
                            return 637;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 564;
                        } else {
                            return 976;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3121;
                    } else {
                        if (dst_port < 445U) {
                            return 1269;
                        } else {
                            return -103;
                        }
                    }
                }
            }
        }
    } else {
        return -2992;
    }
}

static __always_inline int predict_tree_191(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 1866U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return -380;
                        } else {
                            return 809;
                        }
                    } else {
                        return -3118;
                    }
                } else {
                    if (S_packet < 30U) {
                        if (src_port < 43604U) {
                            return 1238;
                        } else {
                            return 76;
                        }
                    } else {
                        if (src_port < 61964U) {
                            return 1428;
                        } else {
                            return 786;
                        }
                    }
                }
            } else {
                if (dst_port < 647U) {
                    return -3843;
                } else {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -851;
                        } else {
                            return 3006;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -1925;
                        } else {
                            return -302;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (protocol_int < 6U) {
                    return -3005;
                } else {
                    if (dst_port < 2497U) {
                        if (protocol_int < 17U) {
                            return 804;
                        } else {
                            return 12;
                        }
                    } else {
                        if (dst_port < 2607U) {
                            return 1751;
                        } else {
                            return 1038;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (protocol_int < 17U) {
                        if (S_packet < 32U) {
                            return -2433;
                        } else {
                            return -3133;
                        }
                    } else {
                        if (S_packet < 31U) {
                            return -310;
                        } else {
                            return -1613;
                        }
                    }
                } else {
                    if (dst_port < 3665U) {
                        if (protocol_int < 17U) {
                            return 833;
                        } else {
                            return 2092;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -37;
                        } else {
                            return 714;
                        }
                    }
                }
            }
        }
    } else {
        return -2991;
    }
}

static __always_inline int predict_tree_192(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3080;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        if (dst_port < 135U) {
                            return 285;
                        } else {
                            return -3114;
                        }
                    } else {
                        if (src_ip_int < 3358751500U) {
                            return 999;
                        } else {
                            return 3313;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        return -3813;
                    } else {
                        if (dst_port < 1433U) {
                            return 2238;
                        } else {
                            return -1321;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 344622660U) {
                        if (src_ip_int < 168779200U) {
                            return 1586;
                        } else {
                            return -5625;
                        }
                    } else {
                        if (src_ip_int < 373066940U) {
                            return 2966;
                        } else {
                            return 853;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (src_ip_int < 295866430U) {
                            return 1514;
                        } else {
                            return -2537;
                        }
                    } else {
                        if (src_ip_int < 3697493200U) {
                            return 364;
                        } else {
                            return -4008;
                        }
                    }
                }
            }
        }
    } else {
        return -2991;
    }
}

static __always_inline int predict_tree_193(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (dst_port < 1866U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return -400;
                        } else {
                            return 792;
                        }
                    } else {
                        return -3110;
                    }
                } else {
                    if (S_packet < 30U) {
                        if (src_port < 43604U) {
                            return 1186;
                        } else {
                            return 74;
                        }
                    } else {
                        if (src_port < 61463U) {
                            return 1383;
                        } else {
                            return 880;
                        }
                    }
                }
            } else {
                if (dst_port < 647U) {
                    return -3782;
                } else {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -917;
                        } else {
                            return 2854;
                        }
                    } else {
                        if (S_packet < 32U) {
                            return -1225;
                        } else {
                            return 1616;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (dst_port < 3306U) {
                    if (dst_port < 2915U) {
                        if (dst_port < 2497U) {
                            return 578;
                        } else {
                            return 1146;
                        }
                    } else {
                        if (S_packet < 33U) {
                            return -196;
                        } else {
                            return 1117;
                        }
                    }
                } else {
                    if (S_packet < 33U) {
                        if (src_port < 40332U) {
                            return 1155;
                        } else {
                            return 1949;
                        }
                    } else {
                        if (src_port < 50337U) {
                            return 280;
                        } else {
                            return 1185;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (S_packet < 33U) {
                        if (src_port < 62471U) {
                            return -1870;
                        } else {
                            return 3188;
                        }
                    } else {
                        if (src_port < 34312U) {
                            return -1155;
                        } else {
                            return -2580;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 5432U) {
                            return 220;
                        } else {
                            return 983;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -4058;
                        } else {
                            return 711;
                        }
                    }
                }
            }
        }
    } else {
        return -2990;
    }
}

static __always_inline int predict_tree_194(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (protocol_int < 6U) {
        return -3054;
    } else {
        if (log_dst_port < 3178) {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 344622660U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 136531520U) {
                            return 2934;
                        } else {
                            return 1378;
                        }
                    } else {
                        if (src_ip_int < 181412380U) {
                            return -3575;
                        } else {
                            return -4499;
                        }
                    }
                } else {
                    if (src_ip_int < 1526975600U) {
                        if (src_ip_int < 1302338000U) {
                            return 2926;
                        } else {
                            return 3382;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -1129;
                        } else {
                            return 2113;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3240702200U) {
                    if (src_ip_int < 3232297500U) {
                        if (protocol_int < 17U) {
                            return -4622;
                        } else {
                            return -3854;
                        }
                    } else {
                        return -5823;
                    }
                } else {
                    if (src_ip_int < 3442833200U) {
                        if (src_port < 36035U) {
                            return 2592;
                        } else {
                            return 1437;
                        }
                    } else {
                        return 3247;
                    }
                }
            }
        } else {
            if (log_dst_port < 3988) {
                return -3446;
            } else {
                if (log_dst_port < 4912) {
                    if (src_ip_int < 3358751500U) {
                        if (src_ip_int < 3232236300U) {
                            return 796;
                        } else {
                            return -6336;
                        }
                    } else {
                        if (log_dst_port < 4820) {
                            return 2561;
                        } else {
                            return 3211;
                        }
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -3107;
                    } else {
                        if (log_dst_port < 6100) {
                            return 1178;
                        } else {
                            return -103;
                        }
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_195(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (log_dst_port < 6100) {
                        if (log_dst_port < 6095) {
                            return -2987;
                        } else {
                            return 3102;
                        }
                    } else {
                        return -3441;
                    }
                } else {
                    if (log_dst_port < 6100) {
                        if (log_dst_port < 6095) {
                            return 1222;
                        } else {
                            return 2241;
                        }
                    } else {
                        if (log_dst_port < 7532) {
                            return -4804;
                        } else {
                            return 1147;
                        }
                    }
                }
            } else {
                if (log_dst_port < 4394) {
                    if (log_dst_port < 3988) {
                        return -3554;
                    } else {
                        return 2934;
                    }
                } else {
                    return -3840;
                }
            }
        } else {
            if (src_ip_int < 941102100U) {
                if (src_ip_int < 603936060U) {
                    if (src_ip_int < 468169730U) {
                        if (log_dst_port < 7612) {
                            return -369;
                        } else {
                            return 1377;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -3990;
                        } else {
                            return 339;
                        }
                    }
                } else {
                    if (src_ip_int < 629986240U) {
                        if (protocol_int < 17U) {
                            return 4221;
                        } else {
                            return -1380;
                        }
                    } else {
                        if (log_dst_port < 7268) {
                            return 17;
                        } else {
                            return 1291;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 1130379100U) {
                            return -1295;
                        } else {
                            return 498;
                        }
                    } else {
                        if (log_dst_port < 8682) {
                            return -4322;
                        } else {
                            return -3563;
                        }
                    }
                } else {
                    if (src_ip_int < 2285165800U) {
                        if (src_ip_int < 2053758200U) {
                            return 293;
                        } else {
                            return 1639;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -648;
                        } else {
                            return 339;
                        }
                    }
                }
            }
        }
    } else {
        return -2989;
    }
}

static __always_inline int predict_tree_196(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (log_dst_port < 9052) {
        if (log_dst_port < 3178) {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 344622660U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 136531520U) {
                            return 2884;
                        } else {
                            return 1132;
                        }
                    } else {
                        if (src_ip_int < 181412380U) {
                            return -3533;
                        } else {
                            return -4666;
                        }
                    }
                } else {
                    if (src_ip_int < 1526975600U) {
                        if (src_ip_int < 1434688900U) {
                            return 2928;
                        } else {
                            return 3364;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -933;
                        } else {
                            return 2166;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3240702200U) {
                    if (src_ip_int < 3232297500U) {
                        return -4313;
                    } else {
                        return -5654;
                    }
                } else {
                    if (src_ip_int < 3442833200U) {
                        if (src_port < 36803U) {
                            return 2639;
                        } else {
                            return 1711;
                        }
                    } else {
                        return 3202;
                    }
                }
            }
        } else {
            if (log_dst_port < 3988) {
                return -3431;
            } else {
                if (log_dst_port < 4912) {
                    if (src_ip_int < 1681811100U) {
                        if (src_ip_int < 190212020U) {
                            return -929;
                        } else {
                            return 2688;
                        }
                    } else {
                        if (src_ip_int < 1731701000U) {
                            return -2892;
                        } else {
                            return 1066;
                        }
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -3103;
                    } else {
                        if (log_dst_port < 6100) {
                            return 1177;
                        } else {
                            return -117;
                        }
                    }
                }
            }
        }
    } else {
        return -2989;
    }
}

static __always_inline int predict_tree_197(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (protocol_int < 6U) {
        return -3053;
    } else {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -2970;
                        } else {
                            return 3080;
                        }
                    } else {
                        return -3412;
                    }
                } else {
                    if (dst_port < 445U) {
                        if (src_ip_int < 122172520U) {
                            return -168;
                        } else {
                            return 1654;
                        }
                    } else {
                        if (dst_port < 1866U) {
                            return -4698;
                        } else {
                            return 1093;
                        }
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -3513;
                    } else {
                        return 2942;
                    }
                } else {
                    return -3808;
                }
            }
        } else {
            if (src_ip_int < 1682503400U) {
                if (dst_port < 23U) {
                    if (src_ip_int < 1646005900U) {
                        if (src_ip_int < 1526975600U) {
                            return 2941;
                        } else {
                            return 2040;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 879;
                        } else {
                            return 1733;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        return -3341;
                    } else {
                        if (dst_port < 135U) {
                            return 2109;
                        } else {
                            return 200;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (dst_port < 5896U) {
                        return -4253;
                    } else {
                        return -3539;
                    }
                } else {
                    if (src_ip_int < 2886891800U) {
                        if (dst_port < 23U) {
                            return 2857;
                        } else {
                            return 382;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -5579;
                        } else {
                            return 307;
                        }
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_198(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 3313356500U) {
                if (src_ip_int < 3232236300U) {
                    if (src_ip_int < 3053123000U) {
                        if (src_ip_int < 2886891800U) {
                            return 147;
                        } else {
                            return -1885;
                        }
                    } else {
                        if (src_ip_int < 3229607000U) {
                            return 1207;
                        } else {
                            return 2912;
                        }
                    }
                } else {
                    if (src_ip_int < 3232297500U) {
                        if (dst_port < 5896U) {
                            return -5104;
                        } else {
                            return -3927;
                        }
                    } else {
                        if (dst_port < 647U) {
                            return -2127;
                        } else {
                            return 713;
                        }
                    }
                }
            } else {
                if (dst_port < 3374U) {
                    if (protocol_int < 17U) {
                        if (dst_port < 2022U) {
                            return 227;
                        } else {
                            return 2314;
                        }
                    } else {
                        if (dst_port < 1866U) {
                            return 2682;
                        } else {
                            return -83;
                        }
                    }
                } else {
                    if (dst_port < 3523U) {
                        return -3849;
                    } else {
                        if (src_ip_int < 3358751500U) {
                            return -8832;
                        } else {
                            return 776;
                        }
                    }
                }
            }
        } else {
            return -3188;
        }
    } else {
        return -2988;
    }
}

static __always_inline int predict_tree_199(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port, u32 S_packet) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -2960;
                        } else {
                            return 3077;
                        }
                    } else {
                        return -3433;
                    }
                } else {
                    if (dst_port < 445U) {
                        if (src_ip_int < 122172520U) {
                            return 33;
                        } else {
                            return 1602;
                        }
                    } else {
                        if (dst_port < 1866U) {
                            return -4772;
                        } else {
                            return 1045;
                        }
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -3496;
                    } else {
                        return 2935;
                    }
                } else {
                    return -3779;
                }
            }
        } else {
            if (src_ip_int < 941102100U) {
                if (src_ip_int < 603936060U) {
                    if (dst_port < 3407U) {
                        if (dst_port < 445U) {
                            return 1148;
                        } else {
                            return -1909;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 1706;
                        } else {
                            return -512;
                        }
                    }
                } else {
                    if (src_ip_int < 629986240U) {
                        if (dst_port < 443U) {
                            return -5076;
                        } else {
                            return 3649;
                        }
                    } else {
                        if (dst_port < 1433U) {
                            return -94;
                        } else {
                            return 1259;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 964154430U) {
                            return -8710;
                        } else {
                            return 241;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return -4202;
                        } else {
                            return -3520;
                        }
                    }
                } else {
                    if (src_ip_int < 2285165800U) {
                        if (src_ip_int < 2273197800U) {
                            return 718;
                        } else {
                            return 3736;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -620;
                        } else {
                            return 320;
                        }
                    }
                }
            }
        }
    } else {
        return -2987;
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
    total_score += predict_tree_150(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_151(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_152(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_153(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_154(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_155(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_156(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_157(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_158(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_159(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_160(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_161(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_162(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_163(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_164(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_165(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_166(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_167(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_168(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_169(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_170(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_171(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_172(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_173(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_174(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_175(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_176(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_177(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_178(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_179(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_180(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_181(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_182(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_183(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_184(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_185(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_186(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_187(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_188(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_189(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_190(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_191(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_192(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_193(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_194(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_195(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_196(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_197(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_198(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
    total_score += predict_tree_199(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port, S_packet);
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
