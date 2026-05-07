// Auto-Generated eBPF AI Firewall (log features)
// Source: xgb_model1000_log.json
// Total Trees: 200

#include <uapi/linux/bpf.h>
#include <uapi/linux/if_ether.h>
#include <uapi/linux/ip.h>
#include <uapi/linux/tcp.h>
#include <uapi/linux/udp.h>
#include <uapi/linux/in.h>

static __always_inline int predict_tree_0(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -5996;
        } else {
            if (log_dst_port < 7394) {
                if (log_dst_port < 4912) {
                    if (log_dst_port < 3988) {
                        if (log_dst_port < 3178) {
                            return 3922;
                        } else {
                            return -5997;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 5480;
                        } else {
                            return 4677;
                        }
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -5999;
                    } else {
                        if (log_dst_port < 6100) {
                            return 4628;
                        } else {
                            return -2811;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (log_dst_port < 8128) {
                        if (src_ip_int < 89130184U) {
                            return -5641;
                        } else {
                            return 5110;
                        }
                    } else {
                        if (log_dst_port < 8133) {
                            return -5217;
                        } else {
                            return 4222;
                        }
                    }
                } else {
                    return -5988;
                }
            }
        }
    } else {
        return -5999;
    }
}

static __always_inline int predict_tree_1(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -5821;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3758;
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
                            return -2765;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 1866U) {
                        if (protocol_int < 17U) {
                            return 3216;
                        } else {
                            return 4610;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 4756;
                        } else {
                            return 5041;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -5530;
                        } else {
                            return -4176;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 4657;
                        } else {
                            return 2462;
                        }
                    }
                }
            }
        }
    } else {
        return -5825;
    }
}

static __always_inline int predict_tree_2(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3693;
                        } else {
                            return -5662;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 5161;
                        } else {
                            return 4394;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5664;
                    } else {
                        if (dst_port < 445U) {
                            return 4376;
                        } else {
                            return -2618;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 89130184U) {
                        return -5630;
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return 4594;
                        } else {
                            return -5305;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (src_ip_int < 295866430U) {
                            return -2922;
                        } else {
                            return -5082;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 4317;
                        } else {
                            return 1923;
                        }
                    }
                }
            }
        } else {
            return -5750;
        }
    } else {
        return -5665;
    }
}

static __always_inline int predict_tree_3(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -5696;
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
                            return 3383;
                        } else {
                            return 4717;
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
                            return -5461;
                        } else {
                            return 4689;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -4698;
                        } else {
                            return 3903;
                        }
                    }
                } else {
                    return -5692;
                }
            }
        }
    } else {
        return -5518;
    }
}

static __always_inline int predict_tree_4(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -5546;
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
                        if (src_ip_int < 1681811100U) {
                            return 4929;
                        } else {
                            return 4158;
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
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -5322;
                        } else {
                            return 4566;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -4626;
                        } else {
                            return 3783;
                        }
                    }
                } else {
                    return -5543;
                }
            }
        }
    } else {
        return -5383;
    }
}

static __always_inline int predict_tree_5(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -5408;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3380;
                        } else {
                            return -5256;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 4143;
                        } else {
                            return 4610;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5257;
                    } else {
                        if (dst_port < 445U) {
                            return 4036;
                        } else {
                            return -2453;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 1866U) {
                        if (protocol_int < 17U) {
                            return 2958;
                        } else {
                            return 4116;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 4259;
                        } else {
                            return 4534;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -5021;
                        } else {
                            return -3596;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 4214;
                        } else {
                            return 2116;
                        }
                    }
                }
            }
        }
    } else {
        return -5258;
    }
}

static __always_inline int predict_tree_6(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -5282;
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
                            return 4021;
                        } else {
                            return 4504;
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
                            return 2797;
                        } else {
                            return 3990;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 4189;
                        } else {
                            return 4436;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -4888;
                        } else {
                            return -3517;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 4116;
                        } else {
                            return 2045;
                        }
                    }
                }
            }
        }
    } else {
        return -5142;
    }
}

static __always_inline int predict_tree_7(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -5165;
        } else {
            if (log_dst_port < 7394) {
                if (log_dst_port < 4912) {
                    if (log_dst_port < 3988) {
                        if (log_dst_port < 3178) {
                            return 3208;
                        } else {
                            return -5033;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 4606;
                        } else {
                            return 3843;
                        }
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -5034;
                    } else {
                        if (log_dst_port < 6100) {
                            return 3828;
                        } else {
                            return -2374;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (log_dst_port < 8128) {
                        if (src_ip_int < 89130184U) {
                            return -5410;
                        } else {
                            return 4252;
                        }
                    } else {
                        if (log_dst_port < 8133) {
                            return -4299;
                        } else {
                            return 3503;
                        }
                    }
                } else {
                    return -5455;
                }
            }
        }
    } else {
        return -5035;
    }
}

static __always_inline int predict_tree_8(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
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
                            return 2870;
                        } else {
                            return 4186;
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
                            return -5275;
                        } else {
                            return 4146;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -4187;
                        } else {
                            return 3414;
                        }
                    }
                } else {
                    return -5330;
                }
            }
        }
    } else {
        return -4935;
    }
}

static __always_inline int predict_tree_9(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -4954;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3050;
                        } else {
                            return -4840;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 4413;
                        } else {
                            return 3650;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4841;
                    } else {
                        if (dst_port < 445U) {
                            return 3637;
                        } else {
                            return -2158;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -5144;
                        } else {
                            return 4056;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -4071;
                        } else {
                            return 3336;
                        }
                    }
                } else {
                    return -5209;
                }
            }
        }
    } else {
        return -4842;
    }
}

static __always_inline int predict_tree_10(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -4860;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2978;
                        } else {
                            return -4753;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return 2674;
                        } else {
                            return 3997;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4754;
                    } else {
                        if (dst_port < 445U) {
                            return 3573;
                        } else {
                            return -2202;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -4998;
                        } else {
                            return 3976;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -4008;
                        } else {
                            return 3236;
                        }
                    }
                } else {
                    return -5100;
                }
            }
        }
    } else {
        return -4754;
    }
}

static __always_inline int predict_tree_11(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -4772;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2873;
                        } else {
                            return -4671;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 3563;
                        } else {
                            return 4060;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4673;
                    } else {
                        if (dst_port < 445U) {
                            return 3483;
                        } else {
                            return -2068;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (protocol_int < 17U) {
                        if (dst_port < 3090U) {
                            return 4015;
                        } else {
                            return 2990;
                        }
                    } else {
                        if (dst_port < 3306U) {
                            return 3711;
                        } else {
                            return 4243;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -4443;
                        } else {
                            return -2972;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 3693;
                        } else {
                            return 1593;
                        }
                    }
                }
            }
        }
    } else {
        return -4673;
    }
}

static __always_inline int predict_tree_12(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -4689;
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
                            return 4176;
                        } else {
                            return 3386;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4596;
                    } else {
                        if (dst_port < 445U) {
                            return 3413;
                        } else {
                            return -2031;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -4994;
                        } else {
                            return 3823;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3832;
                        } else {
                            return 3106;
                        }
                    }
                } else {
                    return -5015;
                }
            }
        }
    } else {
        return -4597;
    }
}

static __always_inline int predict_tree_13(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2749;
                        } else {
                            return -4523;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 4098;
                        } else {
                            return 3322;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4524;
                    } else {
                        if (dst_port < 445U) {
                            return 3338;
                        } else {
                            return -1906;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 89130184U) {
                        return -4762;
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return 3567;
                        } else {
                            return -4438;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (src_ip_int < 295866430U) {
                            return -1977;
                        } else {
                            return -4005;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 3384;
                        } else {
                            return 1242;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -4539;
            } else {
                return -4898;
            }
        }
    } else {
        return -4525;
    }
}

static __always_inline int predict_tree_14(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -4629;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2679;
                        } else {
                            return -4456;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return 2370;
                        } else {
                            return 3704;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4457;
                    } else {
                        if (dst_port < 445U) {
                            return 3256;
                        } else {
                            return -1944;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -4798;
                        } else {
                            return 3670;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3694;
                        } else {
                            return 2960;
                        }
                    }
                } else {
                    return -4834;
                }
            }
        }
    } else {
        return -4457;
    }
}

static __always_inline int predict_tree_15(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -4554;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2639;
                        } else {
                            return -4392;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 3961;
                        } else {
                            return 3166;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4393;
                    } else {
                        if (dst_port < 445U) {
                            return 3206;
                        } else {
                            return -1821;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -4690;
                        } else {
                            return 3591;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3604;
                        } else {
                            return 2894;
                        }
                    }
                } else {
                    return -4752;
                }
            }
        }
    } else {
        return -4394;
    }
}

static __always_inline int predict_tree_16(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2581;
                        } else {
                            return -4332;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return 2192;
                        } else {
                            return 3558;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4333;
                    } else {
                        if (dst_port < 445U) {
                            return 3137;
                        } else {
                            return -1812;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 89130184U) {
                        return -4494;
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return 3217;
                        } else {
                            return 3708;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (src_ip_int < 295866430U) {
                            return -1252;
                        } else {
                            return -3829;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 3203;
                        } else {
                            return 1058;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -4357;
            } else {
                return -4672;
            }
        }
    } else {
        return -4334;
    }
}

static __always_inline int predict_tree_17(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -4501;
        } else {
            if (log_dst_port < 7394) {
                if (log_dst_port < 4912) {
                    if (log_dst_port < 3988) {
                        if (log_dst_port < 3178) {
                            return 2498;
                        } else {
                            return -4275;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 3117;
                        } else {
                            return 3653;
                        }
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -4277;
                    } else {
                        if (log_dst_port < 6100) {
                            return 3060;
                        } else {
                            return -1742;
                        }
                    }
                }
            } else {
                if (log_dst_port < 8128) {
                    if (log_dst_port < 7532) {
                        if (protocol_int < 17U) {
                            return 1817;
                        } else {
                            return 3146;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 3276;
                        } else {
                            return 3562;
                        }
                    }
                } else {
                    if (log_dst_port < 8133) {
                        if (protocol_int < 17U) {
                            return -4062;
                        } else {
                            return -2475;
                        }
                    } else {
                        if (log_dst_port < 8682) {
                            return 3311;
                        } else {
                            return 1302;
                        }
                    }
                }
            }
        }
    } else {
        return -4277;
    }
}

static __always_inline int predict_tree_18(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -4436;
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
                            return 3785;
                        } else {
                            return 2976;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4223;
                    } else {
                        if (dst_port < 445U) {
                            return 3025;
                        } else {
                            return -1656;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -4578;
                        } else {
                            return 3420;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3437;
                        } else {
                            return 2704;
                        }
                    }
                } else {
                    return -4618;
                }
            }
        }
    } else {
        return -4224;
    }
}

static __always_inline int predict_tree_19(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -4375;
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
                        if (protocol_int < 17U) {
                            return 2997;
                        } else {
                            return 3532;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4173;
                    } else {
                        if (dst_port < 445U) {
                            return 2937;
                        } else {
                            return -1661;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 1866U) {
                        if (protocol_int < 17U) {
                            return 1492;
                        } else {
                            return 3030;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 3157;
                        } else {
                            return 3453;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -3899;
                        } else {
                            return -2280;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 3197;
                        } else {
                            return 1200;
                        }
                    }
                }
            }
        }
    } else {
        return -4173;
    }
}

static __always_inline int predict_tree_20(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -4317;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2348;
                        } else {
                            return -4123;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 2970;
                        } else {
                            return 3465;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4125;
                    } else {
                        if (dst_port < 445U) {
                            return 2886;
                        } else {
                            return -1616;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 1866U) {
                        if (protocol_int < 17U) {
                            return 1564;
                        } else {
                            return 2963;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 3106;
                        } else {
                            return 3409;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -3832;
                        } else {
                            return -2324;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 3127;
                        } else {
                            return 1180;
                        }
                    }
                }
            }
        }
    } else {
        return -4125;
    }
}

static __always_inline int predict_tree_21(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -4259;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2308;
                        } else {
                            return -4078;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 2885;
                        } else {
                            return 3414;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4079;
                    } else {
                        if (dst_port < 445U) {
                            return 2821;
                        } else {
                            return -1589;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (protocol_int < 17U) {
                        if (dst_port < 3090U) {
                            return 3384;
                        } else {
                            return 2290;
                        }
                    } else {
                        if (dst_port < 3090U) {
                            return 2999;
                        } else {
                            return 3591;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -3796;
                        } else {
                            return -2455;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 3075;
                        } else {
                            return 1098;
                        }
                    }
                }
            }
        }
    } else {
        return -4080;
    }
}

static __always_inline int predict_tree_22(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -4207;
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
                        if (protocol_int < 17U) {
                            return 2843;
                        } else {
                            return 3366;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4036;
                    } else {
                        if (dst_port < 445U) {
                            return 2756;
                        } else {
                            return -1533;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (protocol_int < 17U) {
                        if (dst_port < 3090U) {
                            return 3321;
                        } else {
                            return 2207;
                        }
                    } else {
                        if (dst_port < 3090U) {
                            return 2935;
                        } else {
                            return 3526;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -3745;
                        } else {
                            return -2234;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 2999;
                        } else {
                            return 1121;
                        }
                    }
                }
            }
        }
    } else {
        return -4036;
    }
}

static __always_inline int predict_tree_23(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (src_ip_int < 3763824400U) {
            if (protocol_int < 6U) {
                return -4182;
            } else {
                if (log_dst_port < 7394) {
                    if (log_dst_port < 4912) {
                        if (log_dst_port < 3988) {
                            return 826;
                        } else {
                            return 3027;
                        }
                    } else {
                        if (log_dst_port < 6095) {
                            return -3995;
                        } else {
                            return 818;
                        }
                    }
                } else {
                    if (log_dst_port < 8128) {
                        if (src_ip_int < 89130184U) {
                            return -4730;
                        } else {
                            return 3122;
                        }
                    } else {
                        if (log_dst_port < 8133) {
                            return -3255;
                        } else {
                            return 2431;
                        }
                    }
                }
            }
        } else {
            if (log_dst_port < 6095) {
                return -4023;
            } else {
                if (protocol_int < 6U) {
                    return -3930;
                } else {
                    return -4665;
                }
            }
        }
    } else {
        return -3995;
    }
}

static __always_inline int predict_tree_24(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (protocol_int < 6U) {
                return -4133;
            } else {
                if (dst_port < 1626U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 794;
                        } else {
                            return 2990;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3956;
                        } else {
                            return 779;
                        }
                    }
                } else {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -4610;
                        } else {
                            return 3067;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3146;
                        } else {
                            return 2387;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 445U) {
                return -3992;
            } else {
                if (protocol_int < 6U) {
                    return -3893;
                } else {
                    return -4585;
                }
            }
        }
    } else {
        return -3956;
    }
}

static __always_inline int predict_tree_25(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (src_ip_int < 3763824400U) {
            if (protocol_int < 6U) {
                return -4088;
            } else {
                if (log_dst_port < 7394) {
                    if (log_dst_port < 4912) {
                        if (log_dst_port < 3988) {
                            return 758;
                        } else {
                            return 2934;
                        }
                    } else {
                        if (log_dst_port < 6095) {
                            return -3919;
                        } else {
                            return 760;
                        }
                    }
                } else {
                    if (log_dst_port < 8682) {
                        if (src_ip_int < 89130184U) {
                            return -5509;
                        } else {
                            return 2556;
                        }
                    } else {
                        if (log_dst_port < 8997) {
                            return -8425;
                        } else {
                            return 2307;
                        }
                    }
                }
            }
        } else {
            if (log_dst_port < 6095) {
                return -3949;
            } else {
                if (protocol_int < 6U) {
                    return -3857;
                } else {
                    return -4520;
                }
            }
        }
    } else {
        return -3919;
    }
}

static __always_inline int predict_tree_26(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (protocol_int < 6U) {
                return -4043;
            } else {
                if (dst_port < 1626U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 763;
                        } else {
                            return 2869;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3883;
                        } else {
                            return 727;
                        }
                    }
                } else {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -4443;
                        } else {
                            return 2974;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3130;
                        } else {
                            return 2287;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -3911;
            } else {
                if (protocol_int < 6U) {
                    return -3824;
                } else {
                    return -4451;
                }
            }
        }
    } else {
        return -3884;
    }
}

static __always_inline int predict_tree_27(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2082;
                        } else {
                            return -4025;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 3360;
                        } else {
                            return 2443;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3849;
                    } else {
                        if (dst_port < 445U) {
                            return 2626;
                        } else {
                            return -1496;
                        }
                    }
                }
            } else {
                if (dst_port < 5896U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 3407U) {
                            return -4164;
                        } else {
                            return -7489;
                        }
                    } else {
                        if (dst_port < 3389U) {
                            return 2789;
                        } else {
                            return 1945;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        if (src_ip_int < 3721268200U) {
                            return -6929;
                        } else {
                            return -4299;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 2568;
                        } else {
                            return -837;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -3882;
            } else {
                return -4289;
            }
        }
    } else {
        return -3850;
    }
}

static __always_inline int predict_tree_28(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (protocol_int < 6U) {
        return -3841;
    } else {
        if (src_ip_int < 3721268200U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (src_ip_int < 24487426U) {
                            return -4221;
                        } else {
                            return -375;
                        }
                    } else {
                        return -4378;
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (src_ip_int < 103065850U) {
                            return 3074;
                        } else {
                            return 1754;
                        }
                    } else {
                        return 3803;
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (protocol_int < 17U) {
                        return -9241;
                    } else {
                        if (src_ip_int < 174926670U) {
                            return -8951;
                        } else {
                            return -5158;
                        }
                    }
                } else {
                    if (protocol_int < 17U) {
                        if (src_ip_int < 254243710U) {
                            return 2197;
                        } else {
                            return 202;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 1128;
                        } else {
                            return 24;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 3763824400U) {
                if (src_ip_int < 3742973200U) {
                    return -4046;
                } else {
                    if (protocol_int < 17U) {
                        return -4099;
                    } else {
                        if (src_port < 4789U) {
                            return -271;
                        } else {
                            return 1078;
                        }
                    }
                }
            } else {
                return -3931;
            }
        }
    }
}

static __always_inline int predict_tree_29(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2047;
                        } else {
                            return -3989;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return 1324;
                        } else {
                            return 2904;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3820;
                    } else {
                        if (dst_port < 445U) {
                            return 2592;
                        } else {
                            return -1460;
                        }
                    }
                }
            } else {
                if (dst_port < 5896U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 3407U) {
                            return -4079;
                        } else {
                            return -7316;
                        }
                    } else {
                        if (dst_port < 3389U) {
                            return 2717;
                        } else {
                            return 1889;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        if (src_ip_int < 3721268200U) {
                            return -6744;
                        } else {
                            return -4133;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 2491;
                        } else {
                            return -580;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -3814;
            } else {
                return -4193;
            }
        }
    } else {
        return -3808;
    }
}

static __always_inline int predict_tree_30(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3934;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2000;
                        } else {
                            return -3939;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 3275;
                        } else {
                            return 2303;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3787;
                    } else {
                        if (dst_port < 445U) {
                            return 2524;
                        } else {
                            return -1471;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 5896U) {
                        if (src_ip_int < 89130184U) {
                            return -5214;
                        } else {
                            return 2374;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -7505;
                        } else {
                            return 2086;
                        }
                    }
                } else {
                    return -4282;
                }
            }
        }
    } else {
        return -3777;
    }
}

static __always_inline int predict_tree_31(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3898;
        } else {
            if (src_ip_int < 3763824400U) {
                if (dst_port < 1626U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 672;
                        } else {
                            return 2699;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3760;
                        } else {
                            return 675;
                        }
                    }
                } else {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -4122;
                        } else {
                            return 2794;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3169;
                        } else {
                            return 2113;
                        }
                    }
                }
            } else {
                if (dst_port < 443U) {
                    return -3763;
                } else {
                    return -4192;
                }
            }
        }
    } else {
        return -3749;
    }
}

static __always_inline int predict_tree_32(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3862;
        } else {
            if (src_ip_int < 3763824400U) {
                if (dst_port < 1626U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 666;
                        } else {
                            return 2630;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3732;
                        } else {
                            return 643;
                        }
                    }
                } else {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -4050;
                        } else {
                            return 2745;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3164;
                        } else {
                            return 2071;
                        }
                    }
                }
            } else {
                if (dst_port < 443U) {
                    return -3730;
                } else {
                    return -4143;
                }
            }
        }
    } else {
        return -3721;
    }
}

static __always_inline int predict_tree_33(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1924;
                        } else {
                            return -3925;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 3160;
                        } else {
                            return 2192;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3705;
                    } else {
                        if (dst_port < 445U) {
                            return 2469;
                        } else {
                            return -1416;
                        }
                    }
                }
            } else {
                if (dst_port < 5896U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 3407U) {
                            return -3906;
                        } else {
                            return -6883;
                        }
                    } else {
                        if (dst_port < 5432U) {
                            return 1868;
                        } else {
                            return 2768;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        if (src_ip_int < 3721268200U) {
                            return -6464;
                        } else {
                            return -4107;
                        }
                    } else {
                        if (src_ip_int < 1302338000U) {
                            return 3357;
                        } else {
                            return 1116;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -3703;
            } else {
                return -4019;
            }
        }
    } else {
        return -3695;
    }
}

static __always_inline int predict_tree_34(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1939;
                        } else {
                            return -3890;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return 998;
                        } else {
                            return 2705;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3679;
                    } else {
                        if (dst_port < 445U) {
                            return 2437;
                        } else {
                            return -1416;
                        }
                    }
                }
            } else {
                if (dst_port < 5896U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -3897;
                        } else {
                            return 2531;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3043;
                        } else {
                            return 2427;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        if (src_ip_int < 3721268200U) {
                            return -6269;
                        } else {
                            return -4041;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 2264;
                        } else {
                            return -1096;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -3679;
            } else {
                return -3981;
            }
        }
    } else {
        return -3669;
    }
}

static __always_inline int predict_tree_35(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1840;
                        } else {
                            return -3855;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 3094;
                        } else {
                            return 2101;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3654;
                    } else {
                        if (dst_port < 445U) {
                            return 2393;
                        } else {
                            return -1388;
                        }
                    }
                }
            } else {
                if (dst_port < 5896U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -3843;
                        } else {
                            return 2485;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3074;
                        } else {
                            return 2379;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        if (src_ip_int < 3721268200U) {
                            return -6094;
                        } else {
                            return -3996;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 2224;
                        } else {
                            return -876;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -3662;
            } else {
                return -3943;
            }
        }
    } else {
        return -3645;
    }
}

static __always_inline int predict_tree_36(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (protocol_int < 6U) {
        return -3642;
    } else {
        if (src_ip_int < 3721268200U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (src_ip_int < 24487426U) {
                            return -4017;
                        } else {
                            return -131;
                        }
                    } else {
                        return -4200;
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (src_ip_int < 103065850U) {
                            return 2961;
                        } else {
                            return 1668;
                        }
                    } else {
                        return 3548;
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (protocol_int < 17U) {
                        return -9674;
                    } else {
                        if (src_ip_int < 174926670U) {
                            return -9444;
                        } else {
                            return -5738;
                        }
                    }
                } else {
                    if (protocol_int < 17U) {
                        if (src_ip_int < 254243710U) {
                            return 2151;
                        } else {
                            return 133;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 1052;
                        } else {
                            return 61;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 3763824400U) {
                if (src_ip_int < 3742973200U) {
                    return -3876;
                } else {
                    if (protocol_int < 17U) {
                        return -3923;
                    } else {
                        if (src_port < 8054U) {
                            return 214;
                        } else {
                            return 1386;
                        }
                    }
                }
            } else {
                return -3691;
            }
        }
    }
}

static __always_inline int predict_tree_37(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3807;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1834;
                        } else {
                            return -3814;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 2157;
                        } else {
                            return 2771;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3630;
                    } else {
                        if (dst_port < 445U) {
                            return 2329;
                        } else {
                            return -1363;
                        }
                    }
                }
            } else {
                if (dst_port < 5896U) {
                    if (dst_port < 3389U) {
                        if (dst_port < 1866U) {
                            return 1731;
                        } else {
                            return 2566;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -2984;
                        } else {
                            return 2461;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        return -6337;
                    } else {
                        if (src_port < 31489U) {
                            return 1663;
                        } else {
                            return 1880;
                        }
                    }
                }
            }
        }
    } else {
        return -3615;
    }
}

static __always_inline int predict_tree_38(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -3775;
        } else {
            if (log_dst_port < 7394) {
                if (log_dst_port < 4912) {
                    if (log_dst_port < 3988) {
                        if (log_dst_port < 3178) {
                            return 1782;
                        } else {
                            return -3784;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 2139;
                        } else {
                            return 2756;
                        }
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -3608;
                    } else {
                        if (log_dst_port < 6100) {
                            return 2295;
                        } else {
                            return -1333;
                        }
                    }
                }
            } else {
                if (log_dst_port < 8682) {
                    if (log_dst_port < 8128) {
                        if (protocol_int < 17U) {
                            return 2328;
                        } else {
                            return 2681;
                        }
                    } else {
                        if (log_dst_port < 8133) {
                            return -2989;
                        } else {
                            return 2426;
                        }
                    }
                } else {
                    if (log_dst_port < 8997) {
                        return -6142;
                    } else {
                        if (src_port < 30974U) {
                            return 1627;
                        } else {
                            return 1835;
                        }
                    }
                }
            }
        }
    } else {
        return -3593;
    }
}

static __always_inline int predict_tree_39(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3750;
        } else {
            if (src_ip_int < 3763824400U) {
                if (dst_port < 1626U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 562;
                        } else {
                            return 2388;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3589;
                        } else {
                            return 555;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (src_ip_int < 89130184U) {
                            return -5069;
                        } else {
                            return 2053;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -6183;
                        } else {
                            return 1756;
                        }
                    }
                }
            } else {
                if (dst_port < 443U) {
                    return -3569;
                } else {
                    return -3933;
                }
            }
        }
    } else {
        return -3572;
    }
}

static __always_inline int predict_tree_40(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3721;
        } else {
            if (src_ip_int < 3763824400U) {
                if (dst_port < 1626U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 543;
                        } else {
                            return 2330;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3568;
                        } else {
                            return 509;
                        }
                    }
                } else {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 344622660U) {
                            return 1322;
                        } else {
                            return 2525;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -2911;
                        } else {
                            return 1791;
                        }
                    }
                }
            } else {
                if (dst_port < 443U) {
                    return -3548;
                } else {
                    return -3897;
                }
            }
        }
    } else {
        return -3552;
    }
}

static __always_inline int predict_tree_41(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3694;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1689;
                        } else {
                            return -3762;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 2007;
                        } else {
                            return 2650;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3545;
                    } else {
                        if (dst_port < 445U) {
                            return 2204;
                        } else {
                            return -1262;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 1866U) {
                        if (protocol_int < 17U) {
                            return 481;
                        } else {
                            return 2089;
                        }
                    } else {
                        if (dst_port < 2915U) {
                            return 2617;
                        } else {
                            return 2243;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -3448;
                        } else {
                            return -1842;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 2292;
                        } else {
                            return 527;
                        }
                    }
                }
            }
        }
    } else {
        return -3533;
    }
}

static __always_inline int predict_tree_42(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3670;
        } else {
            if (src_ip_int < 3763824400U) {
                if (dst_port < 1626U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 529;
                        } else {
                            return 2254;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3529;
                        } else {
                            return 533;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 3389U) {
                            return 2391;
                        } else {
                            return 1586;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -6060;
                        } else {
                            return 1613;
                        }
                    }
                }
            } else {
                if (dst_port < 443U) {
                    return -3528;
                } else {
                    return -3868;
                }
            }
        }
    } else {
        return -3514;
    }
}

static __always_inline int predict_tree_43(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3646;
        } else {
            if (src_ip_int < 3763824400U) {
                if (dst_port < 1626U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 483;
                        } else {
                            return 2224;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3510;
                        } else {
                            return 476;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (src_ip_int < 89130184U) {
                            return -5074;
                        } else {
                            return 1921;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -5880;
                        } else {
                            return 1577;
                        }
                    }
                }
            } else {
                if (dst_port < 443U) {
                    return -3500;
                } else {
                    return -3835;
                }
            }
        }
    } else {
        return -3497;
    }
}

static __always_inline int predict_tree_44(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1627;
                        } else {
                            return -3753;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return 392;
                        } else {
                            return 2338;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3492;
                    } else {
                        if (dst_port < 445U) {
                            return 2140;
                        } else {
                            return -1236;
                        }
                    }
                }
            } else {
                if (dst_port < 5896U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 3407U) {
                            return -3677;
                        } else {
                            return -6869;
                        }
                    } else {
                        if (dst_port < 3389U) {
                            return 2187;
                        } else {
                            return 1424;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        return -5290;
                    } else {
                        if (src_ip_int < 1302338000U) {
                            return 3025;
                        } else {
                            return 687;
                        }
                    }
                }
            }
        } else {
            return -3660;
        }
    } else {
        return -3480;
    }
}

static __always_inline int predict_tree_45(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1593;
                        } else {
                            return -3725;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 2806;
                        } else {
                            return 1670;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3475;
                    } else {
                        if (dst_port < 445U) {
                            return 2117;
                        } else {
                            return -1260;
                        }
                    }
                }
            } else {
                if (dst_port < 5896U) {
                    if (dst_port < 5432U) {
                        if (dst_port < 3389U) {
                            return 2146;
                        } else {
                            return 496;
                        }
                    } else {
                        if (src_ip_int < 206073740U) {
                            return -251;
                        } else {
                            return 2616;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        return -5177;
                    } else {
                        if (src_ip_int < 1302338000U) {
                            return 3006;
                        } else {
                            return 690;
                        }
                    }
                }
            }
        } else {
            return -3636;
        }
    } else {
        return -3463;
    }
}

static __always_inline int predict_tree_46(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -3631;
        } else {
            if (protocol_int < 17U) {
                if (log_dst_port < 7532) {
                    if (log_dst_port < 4912) {
                        if (log_dst_port < 3988) {
                            return -143;
                        } else {
                            return 1812;
                        }
                    } else {
                        if (log_dst_port < 6095) {
                            return -3454;
                        } else {
                            return -207;
                        }
                    }
                } else {
                    if (log_dst_port < 8036) {
                        if (log_dst_port < 7823) {
                            return 2441;
                        } else {
                            return 2827;
                        }
                    } else {
                        if (log_dst_port < 8133) {
                            return -925;
                        } else {
                            return 1448;
                        }
                    }
                }
            } else {
                if (log_dst_port < 4912) {
                    if (log_dst_port < 3988) {
                        if (log_dst_port < 3178) {
                            return 2533;
                        } else {
                            return -3701;
                        }
                    } else {
                        if (log_dst_port < 4820) {
                            return 2331;
                        } else {
                            return 2772;
                        }
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -3462;
                    } else {
                        if (log_dst_port < 7014) {
                            return 573;
                        } else {
                            return 1836;
                        }
                    }
                }
            }
        }
    } else {
        return -3447;
    }
}

static __always_inline int predict_tree_47(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1555;
                        } else {
                            return -3690;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return 380;
                        } else {
                            return 2275;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3443;
                    } else {
                        if (dst_port < 445U) {
                            return 2040;
                        } else {
                            return -1224;
                        }
                    }
                }
            } else {
                if (dst_port < 5896U) {
                    if (dst_port < 5432U) {
                        if (dst_port < 3389U) {
                            return 2078;
                        } else {
                            return 447;
                        }
                    } else {
                        if (src_ip_int < 206073740U) {
                            return -350;
                        } else {
                            return 2563;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        return -5125;
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 1844;
                        } else {
                            return -1413;
                        }
                    }
                }
            }
        } else {
            return -3617;
        }
    } else {
        return -3432;
    }
}

static __always_inline int predict_tree_48(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3610;
        } else {
            if (src_ip_int < 3763824400U) {
                if (dst_port < 1626U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 457;
                        } else {
                            return 2042;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3428;
                        } else {
                            return 440;
                        }
                    }
                } else {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 2893164300U) {
                            return 2003;
                        } else {
                            return 2686;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -2936;
                        } else {
                            return 1558;
                        }
                    }
                }
            } else {
                if (dst_port < 443U) {
                    return -3424;
                } else {
                    return -3728;
                }
            }
        }
    } else {
        return -3418;
    }
}

static __always_inline int predict_tree_49(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3589;
        } else {
            if (protocol_int < 17U) {
                if (dst_port < 1866U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return -199;
                        } else {
                            return 1670;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3409;
                        } else {
                            return -206;
                        }
                    }
                } else {
                    if (dst_port < 3090U) {
                        if (dst_port < 2497U) {
                            return 2346;
                        } else {
                            return 2750;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -945;
                        } else {
                            return 1383;
                        }
                    }
                }
            } else {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2472;
                        } else {
                            return -3653;
                        }
                    } else {
                        if (dst_port < 80U) {
                            return 2081;
                        } else {
                            return 2517;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3416;
                    } else {
                        if (dst_port < 5896U) {
                            return 1654;
                        } else {
                            return 92;
                        }
                    }
                }
            }
        }
    } else {
        return -3403;
    }
}

static __always_inline int predict_tree_50(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3570;
        } else {
            if (src_ip_int < 3763824400U) {
                if (protocol_int < 17U) {
                    if (dst_port < 1866U) {
                        if (dst_port < 135U) {
                            return 898;
                        } else {
                            return -1085;
                        }
                    } else {
                        if (dst_port < 3090U) {
                            return 2594;
                        } else {
                            return 787;
                        }
                    }
                } else {
                    if (src_ip_int < 190212020U) {
                        if (src_ip_int < 168779200U) {
                            return 2777;
                        } else {
                            return -8265;
                        }
                    } else {
                        if (src_ip_int < 1682503400U) {
                            return 2048;
                        } else {
                            return 1165;
                        }
                    }
                }
            } else {
                if (dst_port < 443U) {
                    return -3399;
                } else {
                    return -3712;
                }
            }
        }
    } else {
        return -3390;
    }
}

static __always_inline int predict_tree_51(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3427;
                        } else {
                            return 3908;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -4237;
                        } else {
                            return -6480;
                        }
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (dst_port < 5432U) {
                            return 2364;
                        } else {
                            return 3294;
                        }
                    } else {
                        if (dst_port < 6946U) {
                            return 3240;
                        } else {
                            return 3686;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (dst_port < 80U) {
                        if (dst_port < 53U) {
                            return -9492;
                        } else {
                            return 3766;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return -13384;
                        } else {
                            return -9946;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 135U) {
                            return 2605;
                        } else {
                            return 1033;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -12940;
                        } else {
                            return 1105;
                        }
                    }
                }
            }
        } else {
            return -3555;
        }
    } else {
        return -3377;
    }
}

static __always_inline int predict_tree_52(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3554;
        } else {
            if (src_ip_int < 3763824400U) {
                if (protocol_int < 17U) {
                    if (dst_port < 1626U) {
                        if (dst_port < 135U) {
                            return 839;
                        } else {
                            return -1092;
                        }
                    } else {
                        if (dst_port < 3090U) {
                            return 2381;
                        } else {
                            return 737;
                        }
                    }
                } else {
                    if (dst_port < 135U) {
                        if (src_ip_int < 3232236300U) {
                            return 2291;
                        } else {
                            return -1231;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3412;
                        } else {
                            return 1383;
                        }
                    }
                }
            } else {
                return -3560;
            }
        }
    } else {
        return -3364;
    }
}

static __always_inline int predict_tree_53(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3534;
        } else {
            if (src_ip_int < 3763824400U) {
                if (protocol_int < 17U) {
                    if (dst_port < 1866U) {
                        if (dst_port < 135U) {
                            return 801;
                        } else {
                            return -1017;
                        }
                    } else {
                        if (dst_port < 3090U) {
                            return 2499;
                        } else {
                            return 710;
                        }
                    }
                } else {
                    if (src_ip_int < 190212020U) {
                        if (src_ip_int < 168779200U) {
                            return 2714;
                        } else {
                            return -7302;
                        }
                    } else {
                        if (src_ip_int < 1682503400U) {
                            return 1936;
                        } else {
                            return 1089;
                        }
                    }
                }
            } else {
                return -3544;
            }
        }
    } else {
        return -3352;
    }
}

static __always_inline int predict_tree_54(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 1626U) {
            if (dst_port < 135U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        if (dst_port < 22U) {
                            return -6890;
                        } else {
                            return 1408;
                        }
                    } else {
                        return -3678;
                    }
                } else {
                    if (dst_port < 80U) {
                        if (src_port < 8561U) {
                            return 2430;
                        } else {
                            return 2207;
                        }
                    } else {
                        if (src_port < 20959U) {
                            return 1652;
                        } else {
                            return 1812;
                        }
                    }
                }
            } else {
                if (dst_port < 443U) {
                    return -3391;
                } else {
                    if (dst_port < 445U) {
                        if (src_port < 56627U) {
                            return 2025;
                        } else {
                            return 1803;
                        }
                    } else {
                        if (dst_port < 647U) {
                            return -4685;
                        } else {
                            return 523;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 3389U) {
                        if (dst_port < 1866U) {
                            return 826;
                        } else {
                            return 1910;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -2961;
                        } else {
                            return 1479;
                        }
                    }
                } else {
                    if (src_port < 58151U) {
                        if (src_port < 57898U) {
                            return 2081;
                        } else {
                            return 664;
                        }
                    } else {
                        return 2363;
                    }
                }
            } else {
                if (dst_port < 8080U) {
                    return -5059;
                } else {
                    if (src_port < 21461U) {
                        if (src_port < 20713U) {
                            return 1009;
                        } else {
                            return -1;
                        }
                    } else {
                        if (src_port < 45598U) {
                            return 1373;
                        } else {
                            return 1205;
                        }
                    }
                }
            }
        }
    } else {
        return -3341;
    }
}

static __always_inline int predict_tree_55(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -3522;
        } else {
            if (protocol_int < 17U) {
                if (log_dst_port < 7532) {
                    if (log_dst_port < 4912) {
                        if (log_dst_port < 3988) {
                            return -268;
                        } else {
                            return 1563;
                        }
                    } else {
                        if (log_dst_port < 6095) {
                            return -3371;
                        } else {
                            return -151;
                        }
                    }
                } else {
                    if (log_dst_port < 8036) {
                        if (log_dst_port < 7823) {
                            return 2151;
                        } else {
                            return 2563;
                        }
                    } else {
                        if (log_dst_port < 8133) {
                            return -995;
                        } else {
                            return 1276;
                        }
                    }
                }
            } else {
                if (log_dst_port < 4912) {
                    if (log_dst_port < 3988) {
                        if (log_dst_port < 3178) {
                            return 2269;
                        } else {
                            return -3645;
                        }
                    } else {
                        if (log_dst_port < 4394) {
                            return 1878;
                        } else {
                            return 2359;
                        }
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -3390;
                    } else {
                        if (log_dst_port < 7014) {
                            return 341;
                        } else {
                            return 1557;
                        }
                    }
                }
            }
        }
    } else {
        return -3329;
    }
}

static __always_inline int predict_tree_56(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3506;
        } else {
            if (src_ip_int < 3763824400U) {
                if (protocol_int < 17U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 89130184U) {
                            return -1354;
                        } else {
                            return 2881;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return -10241;
                        } else {
                            return 479;
                        }
                    }
                } else {
                    if (src_ip_int < 190212020U) {
                        if (src_ip_int < 168779200U) {
                            return 2597;
                        } else {
                            return -7214;
                        }
                    } else {
                        if (src_ip_int < 1682503400U) {
                            return 1847;
                        } else {
                            return 1040;
                        }
                    }
                }
            } else {
                return -3524;
            }
        }
    } else {
        return -3319;
    }
}

static __always_inline int predict_tree_57(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3354;
                        } else {
                            return 3883;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -4138;
                        } else {
                            return -6560;
                        }
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (dst_port < 5432U) {
                            return 2252;
                        } else {
                            return 3194;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 3130;
                        } else {
                            return 3572;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (dst_port < 80U) {
                        if (dst_port < 53U) {
                            return -8473;
                        } else {
                            return 3803;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return -11581;
                        } else {
                            return -8960;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 135U) {
                            return 2466;
                        } else {
                            return 934;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -12248;
                        } else {
                            return 988;
                        }
                    }
                }
            }
        } else {
            return -3480;
        }
    } else {
        return -3308;
    }
}

static __always_inline int predict_tree_58(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -3491;
        } else {
            if (src_ip_int < 3763824400U) {
                if (log_dst_port < 7394) {
                    if (log_dst_port < 4912) {
                        if (log_dst_port < 3988) {
                            return 247;
                        } else {
                            return 1793;
                        }
                    } else {
                        if (log_dst_port < 6095) {
                            return -3375;
                        } else {
                            return 324;
                        }
                    }
                } else {
                    if (log_dst_port < 8682) {
                        if (log_dst_port < 8133) {
                            return 1047;
                        } else {
                            return 1947;
                        }
                    } else {
                        if (log_dst_port < 8997) {
                            return -5473;
                        } else {
                            return 1226;
                        }
                    }
                }
            } else {
                return -3489;
            }
        }
    } else {
        return -3298;
    }
}

static __always_inline int predict_tree_59(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3474;
        } else {
            if (src_ip_int < 3763824400U) {
                if (dst_port < 1626U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 253;
                        } else {
                            return 1785;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3363;
                        } else {
                            return 306;
                        }
                    }
                } else {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 344622660U) {
                            return 555;
                        } else {
                            return 2014;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -2980;
                        } else {
                            return 1312;
                        }
                    }
                }
            } else {
                return -3475;
            }
        }
    } else {
        return -3288;
    }
}

static __always_inline int predict_tree_60(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3331;
                        } else {
                            return 3844;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -4115;
                        } else {
                            return -6442;
                        }
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (dst_port < 1866U) {
                            return 1899;
                        } else {
                            return 2857;
                        }
                    } else {
                        if (dst_port < 3374U) {
                            return 3171;
                        } else {
                            return 2806;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (dst_port < 80U) {
                        if (dst_port < 53U) {
                            return -8062;
                        } else {
                            return 3744;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return -10917;
                        } else {
                            return -8608;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 135U) {
                            return 2404;
                        } else {
                            return 889;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -11410;
                        } else {
                            return 928;
                        }
                    }
                }
            }
        } else {
            return -3439;
        }
    } else {
        return -3279;
    }
}

static __always_inline int predict_tree_61(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -3462;
        } else {
            if (src_ip_int < 3763824400U) {
                if (log_dst_port < 7394) {
                    if (log_dst_port < 4912) {
                        if (log_dst_port < 3988) {
                            return 231;
                        } else {
                            return 1701;
                        }
                    } else {
                        if (log_dst_port < 6095) {
                            return -3354;
                        } else {
                            return 292;
                        }
                    }
                } else {
                    if (log_dst_port < 8128) {
                        if (src_ip_int < 2893164300U) {
                            return 1683;
                        } else {
                            return 2420;
                        }
                    } else {
                        if (log_dst_port < 8133) {
                            return -2916;
                        } else {
                            return 1263;
                        }
                    }
                }
            } else {
                return -3442;
            }
        }
    } else {
        return -3270;
    }
}

static __always_inline int predict_tree_62(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3344;
                        } else {
                            return 3809;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -4074;
                        } else {
                            return -6225;
                        }
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (dst_port < 5432U) {
                            return 2113;
                        } else {
                            return 3063;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 2988;
                        } else {
                            return 3536;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (dst_port < 80U) {
                        if (dst_port < 53U) {
                            return -7687;
                        } else {
                            return 3703;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return -10225;
                        } else {
                            return -8240;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 135U) {
                            return 2336;
                        } else {
                            return 844;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -10619;
                        } else {
                            return 895;
                        }
                    }
                }
            }
        } else {
            return -3411;
        }
    } else {
        return -3261;
    }
}

static __always_inline int predict_tree_63(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (log_dst_port < 6100) {
                        if (log_dst_port < 6095) {
                            return -3335;
                        } else {
                            return 3775;
                        }
                    } else {
                        if (log_dst_port < 8133) {
                            return -4026;
                        } else {
                            return -6131;
                        }
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (log_dst_port < 8600) {
                            return 2060;
                        } else {
                            return 3064;
                        }
                    } else {
                        if (log_dst_port < 6100) {
                            return 3073;
                        } else {
                            return 2721;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (log_dst_port < 4394) {
                        if (log_dst_port < 3988) {
                            return -7345;
                        } else {
                            return 3676;
                        }
                    } else {
                        if (log_dst_port < 4912) {
                            return -9523;
                        } else {
                            return -7869;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (log_dst_port < 4912) {
                            return 2281;
                        } else {
                            return 856;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -9921;
                        } else {
                            return 877;
                        }
                    }
                }
            }
        } else {
            return -3398;
        }
    } else {
        return -3253;
    }
}

static __always_inline int predict_tree_64(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3322;
                        } else {
                            return 3745;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3990;
                        } else {
                            return -5990;
                        }
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (dst_port < 135U) {
                            return 3185;
                        } else {
                            return 2058;
                        }
                    } else {
                        if (dst_port < 6946U) {
                            return 2909;
                        } else {
                            return 3352;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (dst_port < 80U) {
                        if (dst_port < 53U) {
                            return -7032;
                        } else {
                            return 3644;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return -8928;
                        } else {
                            return -7516;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 135U) {
                            return 2246;
                        } else {
                            return 783;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -9294;
                        } else {
                            return 857;
                        }
                    }
                }
            }
        } else {
            return -3382;
        }
    } else {
        return -3245;
    }
}

static __always_inline int predict_tree_65(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3459;
            } else {
                if (dst_port < 1866U) {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -146;
                        } else {
                            return 6753;
                        }
                    } else {
                        if (src_ip_int < 620253200U) {
                            return -428;
                        } else {
                            return -3263;
                        }
                    }
                } else {
                    if (dst_port < 3090U) {
                        if (src_ip_int < 344622660U) {
                            return -12614;
                        } else {
                            return 2346;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -1048;
                        } else {
                            return 1062;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 135U) {
                if (src_ip_int < 3232236300U) {
                    if (dst_port < 23U) {
                        if (src_ip_int < 840196400U) {
                            return -1415;
                        } else {
                            return 3436;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3686;
                        } else {
                            return 2190;
                        }
                    }
                } else {
                    if (src_ip_int < 3240702200U) {
                        if (dst_port < 23U) {
                            return -12283;
                        } else {
                            return -18656;
                        }
                    } else {
                        if (src_ip_int < 3610369300U) {
                            return 3505;
                        } else {
                            return -4030;
                        }
                    }
                }
            } else {
                if (dst_port < 443U) {
                    return -3360;
                } else {
                    if (src_ip_int < 225528580U) {
                        if (src_ip_int < 168779200U) {
                            return 2179;
                        } else {
                            return -7274;
                        }
                    } else {
                        if (dst_port < 445U) {
                            return 2415;
                        } else {
                            return 1043;
                        }
                    }
                }
            }
        }
    } else {
        return -3237;
    }
}

static __always_inline int predict_tree_66(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3442;
            } else {
                if (src_ip_int < 3697493200U) {
                    if (dst_port < 3407U) {
                        if (dst_port < 3389U) {
                            return 175;
                        } else {
                            return -3488;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1462;
                        } else {
                            return -470;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        if (dst_port < 3407U) {
                            return -4169;
                        } else {
                            return -6887;
                        }
                    } else {
                        return -3342;
                    }
                }
            }
        } else {
            if (dst_port < 5896U) {
                if (dst_port < 1112U) {
                    if (dst_port < 445U) {
                        if (src_ip_int < 3232236300U) {
                            return 1405;
                        } else {
                            return -989;
                        }
                    } else {
                        if (src_ip_int < 3199644200U) {
                            return -4895;
                        } else {
                            return 370;
                        }
                    }
                } else {
                    if (dst_port < 1433U) {
                        if (src_ip_int < 1573597800U) {
                            return -4878;
                        } else {
                            return 6383;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return 1552;
                        } else {
                            return -4015;
                        }
                    }
                }
            } else {
                if (dst_port < 8080U) {
                    if (src_ip_int < 3721268200U) {
                        return -5555;
                    } else {
                        return -3339;
                    }
                } else {
                    if (src_ip_int < 1826709500U) {
                        if (src_ip_int < 1202102900U) {
                            return 2316;
                        } else {
                            return -8551;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 3405;
                        } else {
                            return -630;
                        }
                    }
                }
            }
        }
    } else {
        return -3229;
    }
}

static __always_inline int predict_tree_67(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3426;
            } else {
                if (src_ip_int < 3697493200U) {
                    if (log_dst_port < 7532) {
                        if (log_dst_port < 7268) {
                            return 143;
                        } else {
                            return -2737;
                        }
                    } else {
                        if (log_dst_port < 8036) {
                            return 2309;
                        } else {
                            return 490;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        if (log_dst_port < 7394) {
                            return -3961;
                        } else {
                            return -5923;
                        }
                    } else {
                        return -3331;
                    }
                }
            }
        } else {
            if (log_dst_port < 8682) {
                if (log_dst_port < 7014) {
                    if (log_dst_port < 6100) {
                        if (src_ip_int < 3232236300U) {
                            return 1388;
                        } else {
                            return -864;
                        }
                    } else {
                        if (src_ip_int < 3199644200U) {
                            return -4804;
                        } else {
                            return 342;
                        }
                    }
                } else {
                    if (log_dst_port < 7268) {
                        if (src_ip_int < 1573597800U) {
                            return -4781;
                        } else {
                            return 6088;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return 1534;
                        } else {
                            return -3946;
                        }
                    }
                }
            } else {
                if (log_dst_port < 8997) {
                    if (src_ip_int < 3721268200U) {
                        return -5419;
                    } else {
                        return -3301;
                    }
                } else {
                    if (src_ip_int < 1826709500U) {
                        if (src_ip_int < 1202102900U) {
                            return 2303;
                        } else {
                            return -8153;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 3353;
                        } else {
                            return -737;
                        }
                    }
                }
            }
        }
    } else {
        return -3222;
    }
}

static __always_inline int predict_tree_68(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 1626U) {
            if (dst_port < 135U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        if (dst_port < 22U) {
                            return -7689;
                        } else {
                            return 1221;
                        }
                    } else {
                        return -3708;
                    }
                } else {
                    if (dst_port < 80U) {
                        if (src_port < 11296U) {
                            return 2169;
                        } else {
                            return 1939;
                        }
                    } else {
                        if (src_port < 33008U) {
                            return 1378;
                        } else {
                            return 1558;
                        }
                    }
                }
            } else {
                if (dst_port < 443U) {
                    return -3344;
                } else {
                    if (dst_port < 445U) {
                        if (src_port < 56627U) {
                            return 1876;
                        } else {
                            return 1590;
                        }
                    } else {
                        if (dst_port < 647U) {
                            return -4641;
                        } else {
                            return 331;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 3389U) {
                        if (dst_port < 1866U) {
                            return 624;
                        } else {
                            return 1669;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -2833;
                        } else {
                            return 1242;
                        }
                    }
                } else {
                    if (src_port < 58653U) {
                        if (src_port < 57898U) {
                            return 1822;
                        } else {
                            return 1147;
                        }
                    } else {
                        return 2130;
                    }
                }
            } else {
                if (dst_port < 8080U) {
                    return -5015;
                } else {
                    if (src_port < 31765U) {
                        if (src_port < 1285U) {
                            return -83;
                        } else {
                            return 880;
                        }
                    } else {
                        if (src_port < 64773U) {
                            return 1148;
                        } else {
                            return 283;
                        }
                    }
                }
            }
        }
    } else {
        return -3215;
    }
}

static __always_inline int predict_tree_69(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3417;
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 445U) {
                            return 1195;
                        } else {
                            return -4326;
                        }
                    } else {
                        if (src_ip_int < 122172520U) {
                            return 1600;
                        } else {
                            return 2800;
                        }
                    }
                } else {
                    if (src_ip_int < 190212020U) {
                        if (dst_port < 53U) {
                            return -6803;
                        } else {
                            return -8129;
                        }
                    } else {
                        if (src_ip_int < 3697493200U) {
                            return 325;
                        } else {
                            return -3549;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 89130184U) {
                            return -4712;
                        } else {
                            return 2756;
                        }
                    } else {
                        if (dst_port < 80U) {
                            return -598;
                        } else {
                            return -7203;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 135U) {
                            return 2695;
                        } else {
                            return 1324;
                        }
                    } else {
                        if (src_ip_int < 1731701000U) {
                            return -8711;
                        } else {
                            return 1218;
                        }
                    }
                }
            }
        }
    } else {
        return -3208;
    }
}

static __always_inline int predict_tree_70(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3404;
        } else {
            if (protocol_int < 17U) {
                if (dst_port < 1866U) {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -153;
                        } else {
                            return 6483;
                        }
                    } else {
                        if (dst_port < 1626U) {
                            return -3058;
                        } else {
                            return 261;
                        }
                    }
                } else {
                    if (dst_port < 3090U) {
                        if (dst_port < 2497U) {
                            return 1900;
                        } else {
                            return 2331;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -1020;
                        } else {
                            return 999;
                        }
                    }
                }
            } else {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        if (dst_port < 23U) {
                            return 2131;
                        } else {
                            return 160;
                        }
                    } else {
                        if (dst_port < 123U) {
                            return 1925;
                        } else {
                            return 2252;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3349;
                    } else {
                        if (dst_port < 5896U) {
                            return 1185;
                        } else {
                            return -158;
                        }
                    }
                }
            }
        }
    } else {
        return -3201;
    }
}

static __always_inline int predict_tree_71(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3092183000U) {
                if (src_ip_int < 2886891800U) {
                    if (src_ip_int < 1697182300U) {
                        if (src_ip_int < 1682503400U) {
                            return 818;
                        } else {
                            return -8724;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return 2643;
                        } else {
                            return 721;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (src_ip_int < 2887548200U) {
                            return -16459;
                        } else {
                            return -9070;
                        }
                    } else {
                        if (dst_port < 23U) {
                            return 3491;
                        } else {
                            return 912;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (src_ip_int < 3110421200U) {
                        if (dst_port < 1626U) {
                            return 5692;
                        } else {
                            return -7819;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return 3106;
                        } else {
                            return 920;
                        }
                    }
                } else {
                    return 3461;
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (dst_port < 5896U) {
                    if (dst_port < 23U) {
                        return -11729;
                    } else {
                        return -17057;
                    }
                } else {
                    return -11265;
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 3293074700U) {
                            return -9810;
                        } else {
                            return 2907;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3323;
                        } else {
                            return 1334;
                        }
                    }
                } else {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3287;
                        } else {
                            return 3671;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -4705;
                        } else {
                            return -3390;
                        }
                    }
                }
            }
        }
    } else {
        return -3195;
    }
}

static __always_inline int predict_tree_72(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -3393;
        } else {
            if (log_dst_port < 7394) {
                if (log_dst_port < 4912) {
                    if (log_dst_port < 3988) {
                        if (log_dst_port < 3178) {
                            return 1200;
                        } else {
                            return -3697;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 1300;
                        } else {
                            return 1842;
                        }
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -3332;
                    } else {
                        if (log_dst_port < 6100) {
                            return 1842;
                        } else {
                            return -1337;
                        }
                    }
                }
            } else {
                if (log_dst_port < 8128) {
                    if (log_dst_port < 7532) {
                        if (protocol_int < 17U) {
                            return 161;
                        } else {
                            return 1270;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 1558;
                        } else {
                            return 1878;
                        }
                    }
                } else {
                    if (log_dst_port < 8133) {
                        if (protocol_int < 17U) {
                            return -3349;
                        } else {
                            return -1787;
                        }
                    } else {
                        if (log_dst_port < 8682) {
                            return 1643;
                        } else {
                            return 36;
                        }
                    }
                }
            }
        }
    } else {
        return -3189;
    }
}

static __always_inline int predict_tree_73(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 1626U) {
            if (dst_port < 135U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        if (dst_port < 22U) {
                            return -7535;
                        } else {
                            return 1187;
                        }
                    } else {
                        return -3671;
                    }
                } else {
                    if (dst_port < 80U) {
                        if (src_port < 61964U) {
                            return 1847;
                        } else {
                            return 2292;
                        }
                    } else {
                        if (src_port < 29449U) {
                            return 1308;
                        } else {
                            return 1448;
                        }
                    }
                }
            } else {
                if (dst_port < 443U) {
                    return -3320;
                } else {
                    if (dst_port < 445U) {
                        if (src_port < 5302U) {
                            return 2044;
                        } else {
                            return 1743;
                        }
                    } else {
                        if (dst_port < 647U) {
                            return -4580;
                        } else {
                            return 228;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (dst_port < 1866U) {
                    if (src_port < 35313U) {
                        if (src_port < 29740U) {
                            return 499;
                        } else {
                            return 2013;
                        }
                    } else {
                        if (src_port < 37278U) {
                            return -2739;
                        } else {
                            return 413;
                        }
                    }
                } else {
                    if (dst_port < 2348U) {
                        if (dst_port < 2175U) {
                            return 1480;
                        } else {
                            return 1085;
                        }
                    } else {
                        if (dst_port < 2607U) {
                            return 2068;
                        } else {
                            return 1537;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (src_port < 64253U) {
                        if (src_port < 6790U) {
                            return -2489;
                        } else {
                            return -2907;
                        }
                    } else {
                        if (src_port < 65291U) {
                            return -1550;
                        } else {
                            return -3347;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 5432U) {
                            return 1086;
                        } else {
                            return 1788;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -4983;
                        } else {
                            return 990;
                        }
                    }
                }
            }
        }
    } else {
        return -3183;
    }
}

static __always_inline int predict_tree_74(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        return -3243;
                    } else {
                        return 3663;
                    }
                } else {
                    if (dst_port < 3407U) {
                        return -3867;
                    } else {
                        return -6052;
                    }
                }
            } else {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 23U) {
                        return 3685;
                    } else {
                        if (dst_port < 123U) {
                            return -3797;
                        } else {
                            return 2177;
                        }
                    }
                } else {
                    if (dst_port < 3374U) {
                        if (dst_port < 123U) {
                            return 2779;
                        } else {
                            return 3038;
                        }
                    } else {
                        if (dst_port < 6946U) {
                            return 917;
                        } else {
                            return 3197;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -6742;
                    } else {
                        return 3551;
                    }
                } else {
                    if (dst_port < 135U) {
                        return -8337;
                    } else {
                        if (dst_port < 443U) {
                            return -2897;
                        } else {
                            return -7229;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 1021;
                        } else {
                            return 2912;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3318;
                        } else {
                            return 1095;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (dst_port < 5896U) {
                            return -8853;
                        } else {
                            return -6942;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1259;
                        } else {
                            return -79;
                        }
                    }
                }
            }
        }
    } else {
        return -3177;
    }
}

static __always_inline int predict_tree_75(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (log_dst_port < 6100) {
                    if (log_dst_port < 6095) {
                        return -3244;
                    } else {
                        return 3633;
                    }
                } else {
                    if (log_dst_port < 8133) {
                        return -3833;
                    } else {
                        return -5947;
                    }
                }
            } else {
                if (src_ip_int < 167772160U) {
                    if (log_dst_port < 7532) {
                        if (log_dst_port < 6100) {
                            return 2213;
                        } else {
                            return -5137;
                        }
                    } else {
                        if (src_ip_int < 103065850U) {
                            return 3191;
                        } else {
                            return 2249;
                        }
                    }
                } else {
                    if (log_dst_port < 8846) {
                        if (log_dst_port < 8124) {
                            return 2890;
                        } else {
                            return 1270;
                        }
                    } else {
                        return 3235;
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (log_dst_port < 4394) {
                    if (log_dst_port < 3988) {
                        return -6501;
                    } else {
                        return 3527;
                    }
                } else {
                    if (log_dst_port < 4912) {
                        return -7910;
                    } else {
                        if (log_dst_port < 5831) {
                            return -2889;
                        } else {
                            return -6946;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (log_dst_port < 4912) {
                        if (log_dst_port < 3988) {
                            return 922;
                        } else {
                            return 2902;
                        }
                    } else {
                        if (log_dst_port < 6095) {
                            return -3308;
                        } else {
                            return 1068;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (log_dst_port < 8682) {
                            return -8374;
                        } else {
                            return -6675;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1220;
                        } else {
                            return -83;
                        }
                    }
                }
            }
        }
    } else {
        return -3172;
    }
}

static __always_inline int predict_tree_76(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -3391;
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3697493200U) {
                    if (log_dst_port < 7532) {
                        if (log_dst_port < 7268) {
                            return 82;
                        } else {
                            return -2655;
                        }
                    } else {
                        if (log_dst_port < 8036) {
                            return 2115;
                        } else {
                            return 392;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        if (log_dst_port < 7394) {
                            return -3926;
                        } else {
                            return -5896;
                        }
                    } else {
                        return -3294;
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 89130184U) {
                            return -4550;
                        } else {
                            return 2654;
                        }
                    } else {
                        if (log_dst_port < 4394) {
                            return -788;
                        } else {
                            return -6619;
                        }
                    }
                } else {
                    if (src_ip_int < 3232236300U) {
                        if (log_dst_port < 3178) {
                            return 3224;
                        } else {
                            return 976;
                        }
                    } else {
                        if (src_ip_int < 3232297500U) {
                            return -12346;
                        } else {
                            return 1681;
                        }
                    }
                }
            }
        }
    } else {
        return -3166;
    }
}

static __always_inline int predict_tree_77(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        return -3259;
                    } else {
                        return 3611;
                    }
                } else {
                    if (dst_port < 3407U) {
                        return -3785;
                    } else {
                        return -5702;
                    }
                }
            } else {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 135U) {
                        if (dst_port < 23U) {
                            return 3625;
                        } else {
                            return 2633;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3327;
                        } else {
                            return 2249;
                        }
                    }
                } else {
                    if (dst_port < 445U) {
                        if (dst_port < 139U) {
                            return 2746;
                        } else {
                            return 3104;
                        }
                    } else {
                        if (dst_port < 6946U) {
                            return 1804;
                        } else {
                            return 3195;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -6274;
                    } else {
                        return 3509;
                    }
                } else {
                    if (dst_port < 135U) {
                        return -7482;
                    } else {
                        if (dst_port < 443U) {
                            return -2862;
                        } else {
                            return -6549;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 23U) {
                        if (src_ip_int < 1646005900U) {
                            return 3583;
                        } else {
                            return 2241;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3711;
                        } else {
                            return 1058;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (dst_port < 5896U) {
                            return -7982;
                        } else {
                            return -6469;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1192;
                        } else {
                            return -119;
                        }
                    }
                }
            }
        }
    } else {
        return -3161;
    }
}

static __always_inline int predict_tree_78(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3383;
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 445U) {
                            return 1304;
                        } else {
                            return -4109;
                        }
                    } else {
                        if (src_ip_int < 122172520U) {
                            return 1468;
                        } else {
                            return 2636;
                        }
                    }
                } else {
                    if (src_ip_int < 190212020U) {
                        if (dst_port < 53U) {
                            return -6021;
                        } else {
                            return -6974;
                        }
                    } else {
                        if (src_ip_int < 3697493200U) {
                            return 224;
                        } else {
                            return -3517;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 89130184U) {
                            return -4359;
                        } else {
                            return 2594;
                        }
                    } else {
                        if (dst_port < 80U) {
                            return -818;
                        } else {
                            return -6176;
                        }
                    }
                } else {
                    if (src_ip_int < 3232236300U) {
                        if (dst_port < 23U) {
                            return 3217;
                        } else {
                            return 942;
                        }
                    } else {
                        if (src_ip_int < 3232297500U) {
                            return -11291;
                        } else {
                            return 1659;
                        }
                    }
                }
            }
        }
    } else {
        return -3156;
    }
}

static __always_inline int predict_tree_79(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3370;
        } else {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3230;
                        } else {
                            return 3575;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3735;
                        } else {
                            return -5678;
                        }
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (dst_port < 1866U) {
                            return 1493;
                        } else {
                            return 2544;
                        }
                    } else {
                        if (dst_port < 445U) {
                            return 2834;
                        } else {
                            return 2472;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (dst_port < 80U) {
                        if (dst_port < 53U) {
                            return -5929;
                        } else {
                            return 3497;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return -6885;
                        } else {
                            return -6074;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 135U) {
                            return 2055;
                        } else {
                            return 686;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -7347;
                        } else {
                            return 643;
                        }
                    }
                }
            }
        }
    } else {
        return -3151;
    }
}

static __always_inline int predict_tree_80(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -3356;
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3697493200U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 89130184U) {
                            return -1264;
                        } else {
                            return 2341;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return -6169;
                        } else {
                            return 211;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        if (log_dst_port < 7394) {
                            return -3862;
                        } else {
                            return -5790;
                        }
                    } else {
                        return -3276;
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 89130184U) {
                            return -4350;
                        } else {
                            return 2528;
                        }
                    } else {
                        if (log_dst_port < 4394) {
                            return -638;
                        } else {
                            return -5829;
                        }
                    }
                } else {
                    if (src_ip_int < 3232236300U) {
                        if (log_dst_port < 3178) {
                            return 3162;
                        } else {
                            return 911;
                        }
                    } else {
                        if (src_ip_int < 3232297500U) {
                            return -10440;
                        } else {
                            return 1606;
                        }
                    }
                }
            }
        }
    } else {
        return -3146;
    }
}

static __always_inline int predict_tree_81(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3344;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (src_ip_int < 2886891800U) {
                        if (src_ip_int < 1697182300U) {
                            return 445;
                        } else {
                            return 2499;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -15800;
                        } else {
                            return 788;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3314;
                    } else {
                        if (dst_port < 445U) {
                            return 1772;
                        } else {
                            return -1382;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 2893164300U) {
                            return 1357;
                        } else {
                            return 2238;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -2865;
                        } else {
                            return 993;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        return -4719;
                    } else {
                        return -3427;
                    }
                }
            }
        }
    } else {
        return -3142;
    }
}

static __always_inline int predict_tree_82(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (log_dst_port < 6100) {
                        if (log_dst_port < 6095) {
                            return -3234;
                        } else {
                            return 3548;
                        }
                    } else {
                        if (log_dst_port < 8133) {
                            return -3680;
                        } else {
                            return -5338;
                        }
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (log_dst_port < 4912) {
                            return 2922;
                        } else {
                            return 1610;
                        }
                    } else {
                        if (log_dst_port < 8124) {
                            return 2743;
                        } else {
                            return 2186;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (log_dst_port < 4394) {
                        if (log_dst_port < 3988) {
                            return -5637;
                        } else {
                            return 3475;
                        }
                    } else {
                        if (log_dst_port < 4912) {
                            return -6428;
                        } else {
                            return -5785;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (log_dst_port < 4912) {
                            return 2010;
                        } else {
                            return 607;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -7088;
                        } else {
                            return 613;
                        }
                    }
                }
            }
        } else {
            return -3314;
        }
    } else {
        return -3137;
    }
}

static __always_inline int predict_tree_83(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3336;
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3697493200U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 89130184U) {
                            return -1025;
                        } else {
                            return 2310;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return -5830;
                        } else {
                            return 188;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        if (dst_port < 1626U) {
                            return -3808;
                        } else {
                            return -5552;
                        }
                    } else {
                        return -3249;
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 89130184U) {
                            return -4225;
                        } else {
                            return 2503;
                        }
                    } else {
                        if (dst_port < 80U) {
                            return -719;
                        } else {
                            return -5565;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 135U) {
                            return 2468;
                        } else {
                            return 1089;
                        }
                    } else {
                        if (src_ip_int < 1731701000U) {
                            return -6754;
                        } else {
                            return 967;
                        }
                    }
                }
            }
        }
    } else {
        return -3133;
    }
}

static __always_inline int predict_tree_84(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (protocol_int < 6U) {
        return -3171;
    } else {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (src_ip_int < 24487426U) {
                            return -3636;
                        } else {
                            return 653;
                        }
                    } else {
                        return -3730;
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (src_ip_int < 103065850U) {
                            return 2511;
                        } else {
                            return 1306;
                        }
                    } else {
                        if (src_port < 42858U) {
                            return 2692;
                        } else {
                            return 2464;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (protocol_int < 17U) {
                        return -5649;
                    } else {
                        if (src_ip_int < 178148560U) {
                            return -3692;
                        } else {
                            return -5430;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 1591245000U) {
                            return 571;
                        } else {
                            return 1370;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -6722;
                        } else {
                            return 383;
                        }
                    }
                }
            }
        } else {
            return -3216;
        }
    }
}

static __always_inline int predict_tree_85(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3314;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1077;
                        } else {
                            return -3691;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 2279;
                        } else {
                            return 946;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3309;
                    } else {
                        if (dst_port < 445U) {
                            return 1730;
                        } else {
                            return -1392;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 344622660U) {
                            return -195;
                        } else {
                            return 1625;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -2769;
                        } else {
                            return 955;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        return -4662;
                    } else {
                        return -3383;
                    }
                }
            }
        }
    } else {
        return -3128;
    }
}

static __always_inline int predict_tree_86(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3303;
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 3092183000U) {
                    if (src_ip_int < 2886891800U) {
                        if (src_ip_int < 1697182300U) {
                            return 130;
                        } else {
                            return 1124;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -12552;
                        } else {
                            return 1070;
                        }
                    }
                } else {
                    if (src_ip_int < 3229607000U) {
                        if (src_ip_int < 3110421200U) {
                            return 4624;
                        } else {
                            return 1606;
                        }
                    } else {
                        return 3371;
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    if (protocol_int < 17U) {
                        if (dst_port < 135U) {
                            return -12447;
                        } else {
                            return -10757;
                        }
                    } else {
                        if (dst_port < 23U) {
                            return -8701;
                        } else {
                            return -10618;
                        }
                    }
                } else {
                    if (src_ip_int < 3721268200U) {
                        if (dst_port < 135U) {
                            return 2433;
                        } else {
                            return 838;
                        }
                    } else {
                        if (dst_port < 445U) {
                            return -1005;
                        } else {
                            return -3618;
                        }
                    }
                }
            }
        }
    } else {
        return -3124;
    }
}

static __always_inline int predict_tree_87(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3092183000U) {
                if (src_ip_int < 2886891800U) {
                    if (src_ip_int < 1697182300U) {
                        if (src_ip_int < 1682503400U) {
                            return 643;
                        } else {
                            return -6554;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return 2411;
                        } else {
                            return 504;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (src_ip_int < 2887548200U) {
                            return -13084;
                        } else {
                            return -8454;
                        }
                    } else {
                        if (dst_port < 1626U) {
                            return 319;
                        } else {
                            return 1768;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (src_ip_int < 3110421200U) {
                        if (dst_port < 1626U) {
                            return 5299;
                        } else {
                            return -8491;
                        }
                    } else {
                        if (dst_port < 445U) {
                            return 2537;
                        } else {
                            return 398;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        if (src_port < 55120U) {
                            return 2931;
                        } else {
                            return 1221;
                        }
                    } else {
                        return 3367;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (dst_port < 5896U) {
                    if (dst_port < 23U) {
                        return -9451;
                    } else {
                        return -11928;
                    }
                } else {
                    return -9080;
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 3293074700U) {
                            return -9774;
                        } else {
                            return 2769;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3283;
                        } else {
                            return 1205;
                        }
                    }
                } else {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3246;
                        } else {
                            return 3523;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -4378;
                        } else {
                            return -3311;
                        }
                    }
                }
            }
        }
    } else {
        return -3120;
    }
}

static __always_inline int predict_tree_88(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3092183000U) {
                if (src_ip_int < 2886891800U) {
                    if (dst_port < 23U) {
                        if (src_ip_int < 344622660U) {
                            return -1477;
                        } else {
                            return 2640;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3703;
                        } else {
                            return 467;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (src_ip_int < 2887548200U) {
                            return -11880;
                        } else {
                            return -7503;
                        }
                    } else {
                        if (dst_port < 1626U) {
                            return 313;
                        } else {
                            return 1758;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (src_ip_int < 3110421200U) {
                        if (dst_port < 1112U) {
                            return -3501;
                        } else {
                            return 5629;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return 2988;
                        } else {
                            return 705;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        if (src_port < 6046U) {
                            return 1628;
                        } else {
                            return 3008;
                        }
                    } else {
                        return 3358;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (dst_port < 5896U) {
                    if (dst_port < 23U) {
                        return -8866;
                    } else {
                        return -10980;
                    }
                } else {
                    return -8557;
                }
            } else {
                if (src_ip_int < 3763824400U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 3240702200U) {
                            return -11389;
                        } else {
                            return 2536;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3271;
                        } else {
                            return 1112;
                        }
                    }
                } else {
                    return -3270;
                }
            }
        }
    } else {
        return -3116;
    }
}

static __always_inline int predict_tree_89(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3298;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (src_ip_int < 2886891800U) {
                        if (src_ip_int < 1697182300U) {
                            return 383;
                        } else {
                            return 2391;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -11031;
                        } else {
                            return 667;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3302;
                    } else {
                        if (dst_port < 445U) {
                            return 1693;
                        } else {
                            return -1314;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 3721268200U) {
                        if (src_ip_int < 344622660U) {
                            return -150;
                        } else {
                            return 1561;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -5499;
                        } else {
                            return -3358;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (src_ip_int < 295866430U) {
                            return 1655;
                        } else {
                            return -3039;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 1439;
                        } else {
                            return -48;
                        }
                    }
                }
            }
        }
    } else {
        return -3113;
    }
}

static __always_inline int predict_tree_90(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        return -3202;
                    } else {
                        return 3503;
                    }
                } else {
                    if (dst_port < 3407U) {
                        return -3613;
                    } else {
                        return -5157;
                    }
                }
            } else {
                if (src_ip_int < 167772160U) {
                    if (src_ip_int < 103065850U) {
                        if (dst_port < 2348U) {
                            return 1583;
                        } else {
                            return 3080;
                        }
                    } else {
                        if (src_ip_int < 122172520U) {
                            return -877;
                        } else {
                            return 1966;
                        }
                    }
                } else {
                    if (dst_port < 3374U) {
                        if (dst_port < 123U) {
                            return 2493;
                        } else {
                            return 2833;
                        }
                    } else {
                        if (dst_port < 6946U) {
                            return 457;
                        } else {
                            return 3060;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -5269;
                    } else {
                        return 3462;
                    }
                } else {
                    if (dst_port < 135U) {
                        return -5985;
                    } else {
                        if (dst_port < 340U) {
                            return -2718;
                        } else {
                            return -5508;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 715;
                        } else {
                            return 2770;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3286;
                        } else {
                            return 877;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (dst_port < 5896U) {
                            return -6653;
                        } else {
                            return -5487;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1011;
                        } else {
                            return -140;
                        }
                    }
                }
            }
        }
    } else {
        return -3109;
    }
}

static __always_inline int predict_tree_91(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3290;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        if (dst_port < 135U) {
                            return 717;
                        } else {
                            return -3290;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return 934;
                        } else {
                            return 2377;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        if (src_ip_int < 3763824400U) {
                            return -4619;
                        } else {
                            return -3096;
                        }
                    } else {
                        if (dst_port < 1433U) {
                            return 4350;
                        } else {
                            return -1747;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 3721268200U) {
                        if (src_ip_int < 3256623400U) {
                            return 1314;
                        } else {
                            return 2387;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -5119;
                        } else {
                            return -3339;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (src_ip_int < 295866430U) {
                            return 1604;
                        } else {
                            return -3082;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 1392;
                        } else {
                            return -42;
                        }
                    }
                }
            }
        }
    } else {
        return -3106;
    }
}

static __always_inline int predict_tree_92(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3280;
            } else {
                if (dst_port < 1866U) {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -279;
                        } else {
                            return 5862;
                        }
                    } else {
                        if (src_ip_int < 620253200U) {
                            return -186;
                        } else {
                            return -3088;
                        }
                    }
                } else {
                    if (dst_port < 3090U) {
                        if (src_ip_int < 344622660U) {
                            return -13311;
                        } else {
                            return 1990;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -1109;
                        } else {
                            return 717;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 3407U) {
                            return -3394;
                        } else {
                            return -5128;
                        }
                    } else {
                        if (dst_port < 3374U) {
                            return 2668;
                        } else {
                            return 674;
                        }
                    }
                } else {
                    if (dst_port < 80U) {
                        if (dst_port < 23U) {
                            return -5606;
                        } else {
                            return 3438;
                        }
                    } else {
                        return -5313;
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 2348U) {
                        if (dst_port < 445U) {
                            return 1878;
                        } else {
                            return -1497;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 2165;
                        } else {
                            return 210;
                        }
                    }
                } else {
                    if (src_ip_int < 1731701000U) {
                        if (dst_port < 5896U) {
                            return -6455;
                        } else {
                            return -5008;
                        }
                    } else {
                        if (src_ip_int < 2174028500U) {
                            return 1961;
                        } else {
                            return 577;
                        }
                    }
                }
            }
        }
    } else {
        return -3102;
    }
}

static __always_inline int predict_tree_93(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3272;
        } else {
            if (dst_port < 1866U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1007;
                        } else {
                            return -3679;
                        }
                    } else {
                        if (dst_port < 80U) {
                            return 1681;
                        } else {
                            return 1199;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3281;
                    } else {
                        if (dst_port < 445U) {
                            return 1647;
                        } else {
                            return -1263;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (protocol_int < 17U) {
                        if (dst_port < 3090U) {
                            return 1856;
                        } else {
                            return 655;
                        }
                    } else {
                        if (dst_port < 3090U) {
                            return 869;
                        } else {
                            return 2045;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -3300;
                        } else {
                            return -1892;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 1352;
                        } else {
                            return -83;
                        }
                    }
                }
            }
        }
    } else {
        return -3099;
    }
}

static __always_inline int predict_tree_94(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3262;
        } else {
            if (dst_port < 1112U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        if (dst_port < 135U) {
                            return 688;
                        } else {
                            return -3272;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return -15;
                        } else {
                            return 1935;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        if (src_ip_int < 3763824400U) {
                            return -4520;
                        } else {
                            return -3083;
                        }
                    } else {
                        if (src_ip_int < 629986240U) {
                            return 3028;
                        } else {
                            return -1136;
                        }
                    }
                }
            } else {
                if (dst_port < 1433U) {
                    if (src_ip_int < 603936060U) {
                        return -4811;
                    } else {
                        if (src_ip_int < 3338288400U) {
                            return 5650;
                        } else {
                            return -1725;
                        }
                    }
                } else {
                    if (dst_port < 1626U) {
                        if (protocol_int < 17U) {
                            return -2845;
                        } else {
                            return -46;
                        }
                    } else {
                        if (dst_port < 3389U) {
                            return 1339;
                        } else {
                            return 368;
                        }
                    }
                }
            }
        }
    } else {
        return -3096;
    }
}

static __always_inline int predict_tree_95(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3053123000U) {
                if (src_ip_int < 2886891800U) {
                    if (src_ip_int < 1697182300U) {
                        if (src_ip_int < 1682503400U) {
                            return 575;
                        } else {
                            return -6204;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return 2296;
                        } else {
                            return 431;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (dst_port < 3306U) {
                            return -8520;
                        } else {
                            return -12547;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return 549;
                        } else {
                            return 3295;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 2024;
                        } else {
                            return 3389;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3250;
                        } else {
                            return 1563;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        if (src_port < 6046U) {
                            return 1542;
                        } else {
                            return 2887;
                        }
                    } else {
                        return 3298;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (dst_port < 5896U) {
                    if (dst_port < 80U) {
                        return -8724;
                    } else {
                        if (dst_port < 135U) {
                            return -12711;
                        } else {
                            return -9975;
                        }
                    }
                } else {
                    return -8141;
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 3293074700U) {
                            return -9076;
                        } else {
                            return 2648;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3228;
                        } else {
                            return 1133;
                        }
                    }
                } else {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3223;
                        } else {
                            return 3472;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -4407;
                        } else {
                            return -3294;
                        }
                    }
                }
            }
        }
    } else {
        return -3093;
    }
}

static __always_inline int predict_tree_96(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        return -3184;
                    } else {
                        return 3467;
                    }
                } else {
                    if (dst_port < 3407U) {
                        return -3553;
                    } else {
                        return -5042;
                    }
                }
            } else {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 135U) {
                        if (dst_port < 23U) {
                            return 3500;
                        } else {
                            return 2328;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3289;
                        } else {
                            return 1891;
                        }
                    }
                } else {
                    if (dst_port < 3374U) {
                        if (dst_port < 123U) {
                            return 2294;
                        } else {
                            return 2705;
                        }
                    } else {
                        if (dst_port < 6946U) {
                            return 72;
                        } else {
                            return 3004;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -5185;
                    } else {
                        return 3404;
                    }
                } else {
                    if (dst_port < 135U) {
                        return -5865;
                    } else {
                        if (dst_port < 443U) {
                            return -2675;
                        } else {
                            return -5373;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 23U) {
                        if (src_ip_int < 1646005900U) {
                            return 3380;
                        } else {
                            return 1928;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3680;
                        } else {
                            return 867;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (dst_port < 5896U) {
                            return -6244;
                        } else {
                            return -5188;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 941;
                        } else {
                            return -169;
                        }
                    }
                }
            }
        }
    } else {
        return -3090;
    }
}

static __always_inline int predict_tree_97(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3257;
        } else {
            if (protocol_int < 17U) {
                if (dst_port < 3407U) {
                    if (dst_port < 3389U) {
                        if (dst_port < 1866U) {
                            return -298;
                        } else {
                            return 1275;
                        }
                    } else {
                        if (src_port < 63218U) {
                            return -3248;
                        } else {
                            return -2106;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 4090U) {
                            return 1733;
                        } else {
                            return 907;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -5507;
                        } else {
                            return 987;
                        }
                    }
                }
            } else {
                if (dst_port < 23U) {
                    if (src_port < 8810U) {
                        if (src_port < 6291U) {
                            return 1781;
                        } else {
                            return 2369;
                        }
                    } else {
                        if (src_port < 11807U) {
                            return 927;
                        } else {
                            return 1713;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        return -3658;
                    } else {
                        if (dst_port < 135U) {
                            return 1519;
                        } else {
                            return 448;
                        }
                    }
                }
            }
        }
    } else {
        return -3087;
    }
}

static __always_inline int predict_tree_98(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3248;
        } else {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3173;
                        } else {
                            return 3452;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3542;
                        } else {
                            return -5183;
                        }
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (src_ip_int < 103065850U) {
                            return 2718;
                        } else {
                            return 1492;
                        }
                    } else {
                        if (dst_port < 445U) {
                            return 2571;
                        } else {
                            return 2122;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (dst_port < 80U) {
                        if (dst_port < 53U) {
                            return -5078;
                        } else {
                            return 3381;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -5672;
                        } else {
                            return -5143;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 23U) {
                            return 3000;
                        } else {
                            return 690;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -5862;
                        } else {
                            return 434;
                        }
                    }
                }
            }
        }
    } else {
        return -3085;
    }
}

static __always_inline int predict_tree_99(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (protocol_int < 6U) {
        return -3122;
    } else {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (src_ip_int < 24487426U) {
                            return -3564;
                        } else {
                            return 631;
                        }
                    } else {
                        return -3619;
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (src_ip_int < 103065850U) {
                            return 2404;
                        } else {
                            return 1255;
                        }
                    } else {
                        if (src_port < 45107U) {
                            return 2507;
                        } else {
                            return 2260;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (protocol_int < 17U) {
                        return -5262;
                    } else {
                        if (src_ip_int < 174926670U) {
                            return -4977;
                        } else {
                            return -3543;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 254243710U) {
                            return 1708;
                        } else {
                            return 563;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -5694;
                        } else {
                            return 311;
                        }
                    }
                }
            }
        } else {
            return -3179;
        }
    }
}

static __always_inline int predict_tree_100(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 1866U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return -142;
                        } else {
                            return 1279;
                        }
                    } else {
                        return -3267;
                    }
                } else {
                    if (src_port < 56627U) {
                        if (src_port < 1519U) {
                            return 829;
                        } else {
                            return 1642;
                        }
                    } else {
                        if (src_port < 57898U) {
                            return 959;
                        } else {
                            return 1489;
                        }
                    }
                }
            } else {
                if (dst_port < 647U) {
                    return -4468;
                } else {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -368;
                        } else {
                            return 4917;
                        }
                    } else {
                        if (dst_port < 1626U) {
                            return -1752;
                        } else {
                            return 234;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (dst_port < 2348U) {
                    if (dst_port < 2175U) {
                        if (src_port < 6291U) {
                            return 1632;
                        } else {
                            return 1112;
                        }
                    } else {
                        if (src_port < 2532U) {
                            return 2438;
                        } else {
                            return 629;
                        }
                    }
                } else {
                    if (dst_port < 2607U) {
                        if (dst_port < 2497U) {
                            return 1298;
                        } else {
                            return 2126;
                        }
                    } else {
                        if (dst_port < 3306U) {
                            return 1046;
                        } else {
                            return 1384;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (src_port < 62222U) {
                        if (src_port < 50083U) {
                            return -2621;
                        } else {
                            return -3160;
                        }
                    } else {
                        if (src_port < 62471U) {
                            return -476;
                        } else {
                            return -2300;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 5432U) {
                            return 703;
                        } else {
                            return 1598;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -5243;
                        } else {
                            return 976;
                        }
                    }
                }
            }
        }
    } else {
        return -3081;
    }
}

static __always_inline int predict_tree_101(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3053123000U) {
                if (src_ip_int < 2886891800U) {
                    if (dst_port < 23U) {
                        if (src_ip_int < 344622660U) {
                            return -1487;
                        } else {
                            return 2507;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3673;
                        } else {
                            return 386;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (src_ip_int < 2887548200U) {
                            return -10230;
                        } else {
                            return -6702;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return 512;
                        } else {
                            return 3284;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 2129;
                        } else {
                            return 3373;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3232;
                        } else {
                            return 1473;
                        }
                    }
                } else {
                    return 3247;
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (dst_port < 5896U) {
                    if (dst_port < 23U) {
                        return -8140;
                    } else {
                        return -9974;
                    }
                } else {
                    return -7845;
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return 1214;
                        } else {
                            return 5380;
                        }
                    } else {
                        if (src_ip_int < 3682618600U) {
                            return 92;
                        } else {
                            return 2899;
                        }
                    }
                } else {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3215;
                        } else {
                            return 3399;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -4360;
                        } else {
                            return -3278;
                        }
                    }
                }
            }
        }
    } else {
        return -3079;
    }
}

static __always_inline int predict_tree_102(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3236;
            } else {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (log_dst_port < 6100) {
                            return 1460;
                        } else {
                            return -3857;
                        }
                    } else {
                        if (log_dst_port < 8600) {
                            return 1691;
                        } else {
                            return 2811;
                        }
                    }
                } else {
                    if (src_ip_int < 190212020U) {
                        if (log_dst_port < 3988) {
                            return -4756;
                        } else {
                            return -5439;
                        }
                    } else {
                        if (src_ip_int < 1391019900U) {
                            return 706;
                        } else {
                            return -216;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (log_dst_port < 8133) {
                            return -3334;
                        } else {
                            return -4880;
                        }
                    } else {
                        if (log_dst_port < 8124) {
                            return 2534;
                        } else {
                            return -45;
                        }
                    }
                } else {
                    if (log_dst_port < 4394) {
                        if (log_dst_port < 3178) {
                            return -5158;
                        } else {
                            return 3380;
                        }
                    } else {
                        return -4993;
                    }
                }
            } else {
                if (src_ip_int < 3232236300U) {
                    if (log_dst_port < 3178) {
                        if (src_ip_int < 1826709500U) {
                            return 1592;
                        } else {
                            return 3498;
                        }
                    } else {
                        if (log_dst_port < 3988) {
                            return -3629;
                        } else {
                            return 790;
                        }
                    }
                } else {
                    if (src_ip_int < 3232297500U) {
                        if (log_dst_port < 8682) {
                            return -8003;
                        } else {
                            return -6602;
                        }
                    } else {
                        if (log_dst_port < 7394) {
                            return 2267;
                        } else {
                            return 310;
                        }
                    }
                }
            }
        }
    } else {
        return -3076;
    }
}

static __always_inline int predict_tree_103(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -3229;
        } else {
            if (log_dst_port < 7394) {
                if (log_dst_port < 6100) {
                    if (log_dst_port < 6095) {
                        if (log_dst_port < 4912) {
                            return 624;
                        } else {
                            return -3261;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return 903;
                        } else {
                            return 2282;
                        }
                    }
                } else {
                    if (log_dst_port < 6473) {
                        if (src_ip_int < 3721268200U) {
                            return -4440;
                        } else {
                            return -3106;
                        }
                    } else {
                        if (log_dst_port < 7268) {
                            return 3798;
                        } else {
                            return -1667;
                        }
                    }
                }
            } else {
                if (log_dst_port < 8128) {
                    if (src_ip_int < 3721268200U) {
                        if (src_ip_int < 344622660U) {
                            return -477;
                        } else {
                            return 1371;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -5089;
                        } else {
                            return -3298;
                        }
                    }
                } else {
                    if (log_dst_port < 8133) {
                        if (src_ip_int < 295866430U) {
                            return 1939;
                        } else {
                            return -2985;
                        }
                    } else {
                        if (log_dst_port < 8682) {
                            return 1227;
                        } else {
                            return -53;
                        }
                    }
                }
            }
        }
    } else {
        return -3074;
    }
}

static __always_inline int predict_tree_104(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3220;
            } else {
                if (src_ip_int < 3697493200U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 122172520U) {
                            return -129;
                        } else {
                            return 2158;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return -5083;
                        } else {
                            return 78;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        if (log_dst_port < 8133) {
                            return -3943;
                        } else {
                            return -6023;
                        }
                    } else {
                        return -3180;
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (log_dst_port < 8133) {
                            return -3320;
                        } else {
                            return -4851;
                        }
                    } else {
                        if (log_dst_port < 8124) {
                            return 2522;
                        } else {
                            return 92;
                        }
                    }
                } else {
                    if (log_dst_port < 4394) {
                        if (log_dst_port < 3178) {
                            return -5066;
                        } else {
                            return 3357;
                        }
                    } else {
                        return -4912;
                    }
                }
            } else {
                if (log_dst_port < 3178) {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 1826709500U) {
                            return 1667;
                        } else {
                            return 3480;
                        }
                    } else {
                        if (src_ip_int < 3240702200U) {
                            return -6776;
                        } else {
                            return 3571;
                        }
                    }
                } else {
                    if (log_dst_port < 3988) {
                        return -3608;
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 1168;
                        } else {
                            return 395;
                        }
                    }
                }
            }
        }
    } else {
        return -3072;
    }
}

static __always_inline int predict_tree_105(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3214;
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 3053123000U) {
                    if (src_ip_int < 2886891800U) {
                        if (src_ip_int < 1697182300U) {
                            return 19;
                        } else {
                            return 913;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -8445;
                        } else {
                            return 773;
                        }
                    }
                } else {
                    if (src_ip_int < 3229607000U) {
                        if (dst_port < 135U) {
                            return 2831;
                        } else {
                            return 1187;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return 2765;
                        } else {
                            return 3256;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    if (protocol_int < 17U) {
                        return -8718;
                    } else {
                        if (dst_port < 23U) {
                            return -6369;
                        } else {
                            return -7702;
                        }
                    }
                } else {
                    if (src_ip_int < 3721268200U) {
                        if (dst_port < 135U) {
                            return 2152;
                        } else {
                            return 695;
                        }
                    } else {
                        if (dst_port < 445U) {
                            return -770;
                        } else {
                            return -3560;
                        }
                    }
                }
            }
        }
    } else {
        return -3069;
    }
}

static __always_inline int predict_tree_106(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        return -3150;
                    } else {
                        return 3406;
                    }
                } else {
                    if (dst_port < 3407U) {
                        return -3464;
                    } else {
                        return -4829;
                    }
                }
            } else {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 135U) {
                        if (dst_port < 23U) {
                            return 3341;
                        } else {
                            return 2255;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3276;
                        } else {
                            return 1698;
                        }
                    }
                } else {
                    if (dst_port < 6946U) {
                        if (dst_port < 3374U) {
                            return 2391;
                        } else {
                            return -270;
                        }
                    } else {
                        return 2897;
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -4681;
                    } else {
                        return 3341;
                    }
                } else {
                    return -5020;
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 552;
                        } else {
                            return 2652;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3245;
                        } else {
                            return 734;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (dst_port < 5896U) {
                            return -5831;
                        } else {
                            return -4896;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 860;
                        } else {
                            return -194;
                        }
                    }
                }
            }
        }
    } else {
        return -3067;
    }
}

static __always_inline int predict_tree_107(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3206;
        } else {
            if (dst_port < 1866U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        if (dst_port < 135U) {
                            return 618;
                        } else {
                            return -3253;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 1705;
                        } else {
                            return 1429;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        return -4386;
                    } else {
                        if (dst_port < 1433U) {
                            return 3614;
                        } else {
                            return -1454;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 2348U) {
                        if (protocol_int < 17U) {
                            return 1452;
                        } else {
                            return 236;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 1087;
                        } else {
                            return 1555;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -3141;
                        } else {
                            return -1948;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 1198;
                        } else {
                            return -95;
                        }
                    }
                }
            }
        }
    } else {
        return -3065;
    }
}

static __always_inline int predict_tree_108(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        return -3120;
                    } else {
                        return 3387;
                    }
                } else {
                    if (dst_port < 3407U) {
                        return -3431;
                    } else {
                        return -4758;
                    }
                }
            } else {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 5432U) {
                        if (dst_port < 3665U) {
                            return 1491;
                        } else {
                            return -15178;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 3043;
                        } else {
                            return 1250;
                        }
                    }
                } else {
                    if (dst_port < 6946U) {
                        if (dst_port < 3374U) {
                            return 2420;
                        } else {
                            return 293;
                        }
                    } else {
                        return 2927;
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -4612;
                    } else {
                        return 3321;
                    }
                } else {
                    return -4945;
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 23U) {
                        if (src_ip_int < 1526975600U) {
                            return 3364;
                        } else {
                            return 1958;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3639;
                        } else {
                            return 764;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (dst_port < 5896U) {
                            return -5701;
                        } else {
                            return -4811;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 841;
                        } else {
                            return -248;
                        }
                    }
                }
            }
        }
    } else {
        return -3063;
    }
}

static __always_inline int predict_tree_109(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3201;
            } else {
                if (src_ip_int < 3697493200U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 122172520U) {
                            return -249;
                        } else {
                            return 2114;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return -4820;
                        } else {
                            return 45;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        if (dst_port < 1866U) {
                            return -3678;
                        } else {
                            return -5078;
                        }
                    } else {
                        return -3170;
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        return -3978;
                    } else {
                        if (dst_port < 3374U) {
                            return 2436;
                        } else {
                            return -418;
                        }
                    }
                } else {
                    if (dst_port < 80U) {
                        if (dst_port < 23U) {
                            return -4797;
                        } else {
                            return 3313;
                        }
                    } else {
                        return -4672;
                    }
                }
            } else {
                if (dst_port < 23U) {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 1826709500U) {
                            return 1588;
                        } else {
                            return 3442;
                        }
                    } else {
                        if (src_ip_int < 3240702200U) {
                            return -6337;
                        } else {
                            return 3514;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        return -3592;
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 1108;
                        } else {
                            return 341;
                        }
                    }
                }
            }
        }
    } else {
        return -3061;
    }
}

static __always_inline int predict_tree_110(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3195;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        if (dst_port < 135U) {
                            return 613;
                        } else {
                            return -3247;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 1648;
                        } else {
                            return 1442;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        return -4343;
                    } else {
                        if (dst_port < 1433U) {
                            return 3538;
                        } else {
                            return -1635;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 2022U) {
                        if (src_port < 21214U) {
                            return 919;
                        } else {
                            return 433;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 1147;
                        } else {
                            return 1403;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -3102;
                        } else {
                            return -1713;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 1186;
                        } else {
                            return -87;
                        }
                    }
                }
            }
        }
    } else {
        return -3059;
    }
}

static __always_inline int predict_tree_111(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -3188;
        } else {
            if (log_dst_port < 7532) {
                if (log_dst_port < 6100) {
                    if (log_dst_port < 6095) {
                        if (log_dst_port < 4912) {
                            return 573;
                        } else {
                            return -3239;
                        }
                    } else {
                        if (src_ip_int < 3358751500U) {
                            return 1291;
                        } else {
                            return 3534;
                        }
                    }
                } else {
                    if (log_dst_port < 6473) {
                        if (src_ip_int < 3721268200U) {
                            return -4298;
                        } else {
                            return -3040;
                        }
                    } else {
                        if (log_dst_port < 7268) {
                            return 3347;
                        } else {
                            return -1378;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3697493200U) {
                    if (log_dst_port < 8128) {
                        if (src_ip_int < 3256623400U) {
                            return 1056;
                        } else {
                            return 2299;
                        }
                    } else {
                        if (log_dst_port < 8133) {
                            return -2514;
                        } else {
                            return 713;
                        }
                    }
                } else {
                    if (log_dst_port < 7612) {
                        return -519;
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -9408;
                        } else {
                            return -3612;
                        }
                    }
                }
            }
        }
    } else {
        return -3057;
    }
}

static __always_inline int predict_tree_112(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3181;
            } else {
                if (dst_port < 3407U) {
                    if (dst_port < 3389U) {
                        if (dst_port < 1866U) {
                            return -300;
                        } else {
                            return 1089;
                        }
                    } else {
                        if (src_port < 2270U) {
                            return -1505;
                        } else {
                            return -3071;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 4090U) {
                            return 1579;
                        } else {
                            return 775;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -5357;
                        } else {
                            return 902;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 23U) {
                if (src_port < 48853U) {
                    if (src_port < 47590U) {
                        if (src_port < 8810U) {
                            return 1769;
                        } else {
                            return 1451;
                        }
                    } else {
                        if (src_port < 48349U) {
                            return 677;
                        } else {
                            return 225;
                        }
                    }
                } else {
                    if (src_port < 61719U) {
                        if (src_port < 60939U) {
                            return 1744;
                        } else {
                            return 2728;
                        }
                    } else {
                        if (src_port < 62222U) {
                            return 8;
                        } else {
                            return 1461;
                        }
                    }
                }
            } else {
                if (dst_port < 53U) {
                    return -3577;
                } else {
                    if (dst_port < 135U) {
                        if (dst_port < 80U) {
                            return 1082;
                        } else {
                            return 1533;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3249;
                        } else {
                            return 567;
                        }
                    }
                }
            }
        }
    } else {
        return -3055;
    }
}

static __always_inline int predict_tree_113(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3176;
        } else {
            if (dst_port < 1866U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        if (dst_port < 135U) {
                            return 563;
                        } else {
                            return -3228;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 1620;
                        } else {
                            return 1325;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        return -4233;
                    } else {
                        if (dst_port < 1433U) {
                            return 3232;
                        } else {
                            return -1296;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (protocol_int < 17U) {
                        if (dst_port < 3090U) {
                            return 1570;
                        } else {
                            return 403;
                        }
                    } else {
                        if (dst_port < 3306U) {
                            return 565;
                        } else {
                            return 1920;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -3044;
                        } else {
                            return -1738;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 1119;
                        } else {
                            return -145;
                        }
                    }
                }
            }
        }
    } else {
        return -3054;
    }
}

static __always_inline int predict_tree_114(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3053123000U) {
                if (src_ip_int < 2886891800U) {
                    if (log_dst_port < 3178) {
                        if (src_ip_int < 344622660U) {
                            return -1478;
                        } else {
                            return 2378;
                        }
                    } else {
                        if (log_dst_port < 3988) {
                            return -3645;
                        } else {
                            return 312;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (protocol_int < 17U) {
                            return -6797;
                        } else {
                            return -11728;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -730;
                        } else {
                            return 1573;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (log_dst_port < 4912) {
                        if (log_dst_port < 3988) {
                            return 1935;
                        } else {
                            return 3323;
                        }
                    } else {
                        if (log_dst_port < 6095) {
                            return -3179;
                        } else {
                            return 1397;
                        }
                    }
                } else {
                    if (log_dst_port < 3988) {
                        if (src_port < 6046U) {
                            return 946;
                        } else {
                            return 2583;
                        }
                    } else {
                        return 3212;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (protocol_int < 17U) {
                    return -8306;
                } else {
                    if (log_dst_port < 3178) {
                        return -6072;
                    } else {
                        if (log_dst_port < 8682) {
                            return -8308;
                        } else {
                            return -6157;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (log_dst_port < 4912) {
                        if (src_ip_int < 3293074700U) {
                            return -8964;
                        } else {
                            return 2500;
                        }
                    } else {
                        if (log_dst_port < 6095) {
                            return -3181;
                        } else {
                            return 965;
                        }
                    }
                } else {
                    if (log_dst_port < 6100) {
                        if (log_dst_port < 6095) {
                            return -3204;
                        } else {
                            return 3352;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -4271;
                        } else {
                            return -3258;
                        }
                    }
                }
            }
        }
    } else {
        return -3052;
    }
}

static __always_inline int predict_tree_115(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3170;
            } else {
                if (dst_port < 3407U) {
                    if (dst_port < 3389U) {
                        if (dst_port < 1866U) {
                            return -300;
                        } else {
                            return 1048;
                        }
                    } else {
                        if (src_port < 63218U) {
                            return -3050;
                        } else {
                            return -2174;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 4090U) {
                            return 1561;
                        } else {
                            return 709;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -5261;
                        } else {
                            return 928;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 23U) {
                if (src_port < 8810U) {
                    if (src_port < 6291U) {
                        if (src_port < 5550U) {
                            return 1625;
                        } else {
                            return 621;
                        }
                    } else {
                        return 2228;
                    }
                } else {
                    if (src_port < 11807U) {
                        if (src_port < 10794U) {
                            return 972;
                        } else {
                            return 264;
                        }
                    } else {
                        if (src_port < 63999U) {
                            return 1559;
                        } else {
                            return 1066;
                        }
                    }
                }
            } else {
                if (dst_port < 53U) {
                    return -3550;
                } else {
                    if (dst_port < 135U) {
                        if (dst_port < 80U) {
                            return 1004;
                        } else {
                            return 1434;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3233;
                        } else {
                            return 535;
                        }
                    }
                }
            }
        }
    } else {
        return -3050;
    }
}

static __always_inline int predict_tree_116(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3092183000U) {
                if (src_ip_int < 2886891800U) {
                    if (dst_port < 23U) {
                        if (src_ip_int < 344622660U) {
                            return -1226;
                        } else {
                            return 2342;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3617;
                        } else {
                            return 306;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (src_ip_int < 2887548200U) {
                            return -8885;
                        } else {
                            return -5639;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return 574;
                        } else {
                            return 3116;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (src_ip_int < 3127009800U) {
                        if (dst_port < 4991U) {
                            return 3310;
                        } else {
                            return -7118;
                        }
                    } else {
                        if (dst_port < 445U) {
                            return 2250;
                        } else {
                            return 21;
                        }
                    }
                } else {
                    if (dst_port < 23U) {
                        if (src_port < 54110U) {
                            return 2682;
                        } else {
                            return 1006;
                        }
                    } else {
                        return 3214;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (dst_port < 23U) {
                    return -6897;
                } else {
                    if (dst_port < 5896U) {
                        return -8399;
                    } else {
                        return -6812;
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3374U) {
                        if (src_ip_int < 3256623400U) {
                            return -515;
                        } else {
                            return 1536;
                        }
                    } else {
                        if (dst_port < 3523U) {
                            return -4005;
                        } else {
                            return 902;
                        }
                    }
                } else {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3192;
                        } else {
                            return 3335;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -4208;
                        } else {
                            return -3248;
                        }
                    }
                }
            }
        }
    } else {
        return -3049;
    }
}

static __always_inline int predict_tree_117(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3092183000U) {
                if (src_ip_int < 2886891800U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 1697182300U) {
                            return 251;
                        } else {
                            return 2131;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3227;
                        } else {
                            return 291;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (protocol_int < 17U) {
                            return -6142;
                        } else {
                            return -10268;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -714;
                        } else {
                            return 1525;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (src_ip_int < 3127009800U) {
                        if (dst_port < 4991U) {
                            return 3189;
                        } else {
                            return -7029;
                        }
                    } else {
                        if (dst_port < 4090U) {
                            return 203;
                        } else {
                            return 2335;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        return 2601;
                    } else {
                        return 3156;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (protocol_int < 17U) {
                    return -7553;
                } else {
                    if (dst_port < 23U) {
                        return -5737;
                    } else {
                        if (dst_port < 5896U) {
                            return -7546;
                        } else {
                            return -5781;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3763824400U) {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return 1126;
                        } else {
                            return 4514;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -109;
                        } else {
                            return 2466;
                        }
                    }
                } else {
                    return -3222;
                }
            }
        }
    } else {
        return -3047;
    }
}

static __always_inline int predict_tree_118(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        return -3120;
                    } else {
                        return 3352;
                    }
                } else {
                    if (dst_port < 3407U) {
                        return -3406;
                    } else {
                        return -4801;
                    }
                }
            } else {
                if (dst_port < 8080U) {
                    if (dst_port < 5896U) {
                        if (dst_port < 445U) {
                            return 2153;
                        } else {
                            return 1407;
                        }
                    } else {
                        return -5803;
                    }
                } else {
                    return 2893;
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -4463;
                    } else {
                        return 3277;
                    }
                } else {
                    return -4846;
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 462;
                        } else {
                            return 2590;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3199;
                        } else {
                            return 620;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (dst_port < 5896U) {
                            return -5675;
                        } else {
                            return -4774;
                        }
                    } else {
                        if (src_ip_int < 2285165800U) {
                            return 1222;
                        } else {
                            return 0;
                        }
                    }
                }
            }
        }
    } else {
        return -3046;
    }
}

static __always_inline int predict_tree_119(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (protocol_int < 6U) {
        return -3083;
    } else {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (src_ip_int < 24487426U) {
                            return -3479;
                        } else {
                            return 723;
                        }
                    } else {
                        return -3579;
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (src_ip_int < 103065850U) {
                            return 2315;
                        } else {
                            return 1076;
                        }
                    } else {
                        if (src_port < 5302U) {
                            return 2790;
                        } else {
                            return 2200;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (protocol_int < 17U) {
                        return -4687;
                    } else {
                        if (src_ip_int < 174926670U) {
                            return -4541;
                        } else {
                            return -3328;
                        }
                    }
                } else {
                    if (src_ip_int < 941102100U) {
                        if (src_ip_int < 603936060U) {
                            return 424;
                        } else {
                            return 1323;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -684;
                        } else {
                            return 272;
                        }
                    }
                }
            }
        } else {
            return -3152;
        }
    }
}

static __always_inline int predict_tree_120(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3092183000U) {
                if (src_ip_int < 2886891800U) {
                    if (dst_port < 23U) {
                        if (src_ip_int < 344622660U) {
                            return -1158;
                        } else {
                            return 2322;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3605;
                        } else {
                            return 283;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (src_ip_int < 2887548200U) {
                            return -7997;
                        } else {
                            return -4951;
                        }
                    } else {
                        if (dst_port < 23U) {
                            return 3108;
                        } else {
                            return 531;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (src_ip_int < 3127009800U) {
                        if (dst_port < 4991U) {
                            return 3152;
                        } else {
                            return -6165;
                        }
                    } else {
                        if (dst_port < 445U) {
                            return 2203;
                        } else {
                            return 91;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        if (src_port < 55120U) {
                            return 2511;
                        } else {
                            return 1243;
                        }
                    } else {
                        return 3175;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (dst_port < 23U) {
                    return -6429;
                } else {
                    if (dst_port < 5896U) {
                        return -7623;
                    } else {
                        return -6345;
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 3293074700U) {
                            return -8605;
                        } else {
                            return 2380;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3177;
                        } else {
                            return 892;
                        }
                    }
                } else {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3184;
                        } else {
                            return 3274;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -4164;
                        } else {
                            return -3224;
                        }
                    }
                }
            }
        }
    } else {
        return -3044;
    }
}

static __always_inline int predict_tree_121(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3053123000U) {
                if (src_ip_int < 2886891800U) {
                    if (dst_port < 23U) {
                        if (src_ip_int < 344622660U) {
                            return -1243;
                        } else {
                            return 2253;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3583;
                        } else {
                            return 284;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (src_ip_int < 2887548200U) {
                            return -7636;
                        } else {
                            return -4705;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return 401;
                        } else {
                            return 3112;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 1656;
                        } else {
                            return 3270;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3185;
                        } else {
                            return 1281;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        if (src_port < 9063U) {
                            return 1304;
                        } else {
                            return 2497;
                        }
                    } else {
                        return 3146;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (dst_port < 5896U) {
                    if (dst_port < 80U) {
                        return -6302;
                    } else {
                        if (dst_port < 135U) {
                            return -8360;
                        } else {
                            return -7008;
                        }
                    }
                } else {
                    return -6129;
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return 1075;
                        } else {
                            return 4518;
                        }
                    } else {
                        if (src_ip_int < 3682618600U) {
                            return -6;
                        } else {
                            return 2848;
                        }
                    }
                } else {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3167;
                        } else {
                            return 3290;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -4153;
                        } else {
                            return -3216;
                        }
                    }
                }
            }
        }
    } else {
        return -3042;
    }
}

static __always_inline int predict_tree_122(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        return -3018;
                    } else {
                        return 3329;
                    }
                } else {
                    if (dst_port < 3407U) {
                        return -3382;
                    } else {
                        return -4691;
                    }
                }
            } else {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 23U) {
                        return 3352;
                    } else {
                        if (dst_port < 1866U) {
                            return 134;
                        } else {
                            return 1917;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 3374U) {
                            return 2274;
                        } else {
                            return -188;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 3252;
                        } else {
                            return 1976;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -4306;
                    } else {
                        return 3276;
                    }
                } else {
                    return -4702;
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 461;
                        } else {
                            return 2558;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3193;
                        } else {
                            return 594;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (dst_port < 5896U) {
                            return -5542;
                        } else {
                            return -4688;
                        }
                    } else {
                        if (src_ip_int < 2285165800U) {
                            return 1133;
                        } else {
                            return 12;
                        }
                    }
                }
            }
        }
    } else {
        return -3041;
    }
}

static __always_inline int predict_tree_123(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        return -3097;
                    } else {
                        return 3312;
                    }
                } else {
                    if (dst_port < 3407U) {
                        return -3360;
                    } else {
                        return -4596;
                    }
                }
            } else {
                if (dst_port < 135U) {
                    if (dst_port < 123U) {
                        if (src_ip_int < 122172520U) {
                            return -4191;
                        } else {
                            return 2201;
                        }
                    } else {
                        if (src_ip_int < 154546910U) {
                            return 3205;
                        } else {
                            return 2373;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3228;
                    } else {
                        if (dst_port < 445U) {
                            return 2547;
                        } else {
                            return 1435;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -4251;
                    } else {
                        return 3263;
                    }
                } else {
                    return -4622;
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 521;
                        } else {
                            return 2532;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3187;
                        } else {
                            return 572;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (dst_port < 5896U) {
                            return -5404;
                        } else {
                            return -4616;
                        }
                    } else {
                        if (src_ip_int < 2285165800U) {
                            return 1152;
                        } else {
                            return 3;
                        }
                    }
                }
            }
        }
    } else {
        return -3040;
    }
}

static __always_inline int predict_tree_124(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (protocol_int < 6U) {
        return -3082;
    } else {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (src_ip_int < 24487426U) {
                            return -3435;
                        } else {
                            return 749;
                        }
                    } else {
                        return -3537;
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (src_ip_int < 103065850U) {
                            return 2349;
                        } else {
                            return 999;
                        }
                    } else {
                        if (src_port < 4285U) {
                            return 2751;
                        } else {
                            return 2138;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (protocol_int < 17U) {
                        return -4466;
                    } else {
                        if (src_ip_int < 178148560U) {
                            return -3161;
                        } else {
                            return -4434;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 254243710U) {
                            return 1714;
                        } else {
                            return 493;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -5129;
                        } else {
                            return 248;
                        }
                    }
                }
            }
        } else {
            return -3141;
        }
    }
}

static __always_inline int predict_tree_125(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3053123000U) {
                if (src_ip_int < 2886891800U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 1697182300U) {
                            return 226;
                        } else {
                            return 2072;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3216;
                        } else {
                            return 231;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (dst_port < 2497U) {
                            return -7371;
                        } else {
                            return -4450;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return 379;
                        } else {
                            return 3204;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return 1786;
                        } else {
                            return 3510;
                        }
                    } else {
                        if (dst_port < 1112U) {
                            return -4244;
                        } else {
                            return 1237;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        if (src_port < 6046U) {
                            return 1053;
                        } else {
                            return 2534;
                        }
                    } else {
                        return 3150;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (dst_port < 5896U) {
                    if (dst_port < 80U) {
                        return -6117;
                    } else {
                        if (dst_port < 135U) {
                            return -7943;
                        } else {
                            return -6739;
                        }
                    }
                } else {
                    return -5959;
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 3293074700U) {
                            return -8349;
                        } else {
                            return 2362;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3174;
                        } else {
                            return 823;
                        }
                    }
                } else {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3184;
                        } else {
                            return 3233;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -4121;
                        } else {
                            return -3199;
                        }
                    }
                }
            }
        }
    } else {
        return -3038;
    }
}

static __always_inline int predict_tree_126(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3160;
            } else {
                if (dst_port < 8080U) {
                    if (dst_port < 5896U) {
                        if (dst_port < 3407U) {
                            return -264;
                        } else {
                            return 872;
                        }
                    } else {
                        return -5235;
                    }
                } else {
                    if (log_src_port < 7159) {
                        return -1218;
                    } else {
                        if (log_src_port < 9750) {
                            return 777;
                        } else {
                            return 1032;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 23U) {
                if (log_src_port < 7612) {
                    if (log_src_port < 7326) {
                        return 950;
                    } else {
                        return 190;
                    }
                } else {
                    if (log_src_port < 11026) {
                        if (log_src_port < 9793) {
                            return 1405;
                        } else {
                            return 1624;
                        }
                    } else {
                        if (log_src_port < 11038) {
                            return 84;
                        } else {
                            return 1360;
                        }
                    }
                }
            } else {
                if (dst_port < 53U) {
                    return -3520;
                } else {
                    if (dst_port < 135U) {
                        if (dst_port < 80U) {
                            return 973;
                        } else {
                            return 1445;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3213;
                        } else {
                            return 470;
                        }
                    }
                }
            }
        }
    } else {
        return -3037;
    }
}

static __always_inline int predict_tree_127(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3154;
        } else {
            if (dst_port < 8080U) {
                if (dst_port < 5896U) {
                    if (dst_port < 5432U) {
                        if (dst_port < 4991U) {
                            return 70;
                        } else {
                            return -7296;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 1201;
                        } else {
                            return 1630;
                        }
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5123;
                    } else {
                        return -5552;
                    }
                }
            } else {
                if (src_port < 30974U) {
                    if (src_port < 30210U) {
                        if (src_port < 1519U) {
                            return -338;
                        } else {
                            return 908;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -677;
                        } else {
                            return -98;
                        }
                    }
                } else {
                    if (src_port < 35784U) {
                        if (protocol_int < 17U) {
                            return 1233;
                        } else {
                            return 1634;
                        }
                    } else {
                        if (src_port < 37027U) {
                            return 483;
                        } else {
                            return 1067;
                        }
                    }
                }
            }
        }
    } else {
        return -3036;
    }
}

static __always_inline int predict_tree_128(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3149;
            } else {
                if (dst_port < 8080U) {
                    if (dst_port < 5896U) {
                        if (dst_port < 3407U) {
                            return -257;
                        } else {
                            return 779;
                        }
                    } else {
                        return -5020;
                    }
                } else {
                    if (src_port < 17161U) {
                        if (src_port < 1285U) {
                            return -1609;
                        } else {
                            return 721;
                        }
                    } else {
                        if (src_port < 42096U) {
                            return 937;
                        } else {
                            return 1155;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 23U) {
                if (src_port < 61719U) {
                    if (src_port < 60680U) {
                        if (src_port < 60168U) {
                            return 1494;
                        } else {
                            return 110;
                        }
                    } else {
                        return 2430;
                    }
                } else {
                    if (src_port < 62222U) {
                        return -35;
                    } else {
                        if (src_port < 62724U) {
                            return 2132;
                        } else {
                            return 1137;
                        }
                    }
                }
            } else {
                if (dst_port < 53U) {
                    return -3501;
                } else {
                    if (dst_port < 135U) {
                        if (dst_port < 80U) {
                            return 960;
                        } else {
                            return 1428;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3205;
                        } else {
                            return 453;
                        }
                    }
                }
            }
        }
    } else {
        return -3034;
    }
}

static __always_inline int predict_tree_129(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -3144;
        } else {
            if (log_dst_port < 7532) {
                if (log_dst_port < 6100) {
                    if (log_dst_port < 6095) {
                        if (log_dst_port < 4912) {
                            return 510;
                        } else {
                            return -3199;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return -177;
                        } else {
                            return 1766;
                        }
                    }
                } else {
                    if (log_dst_port < 6473) {
                        if (src_ip_int < 3721268200U) {
                            return -4248;
                        } else {
                            return -2922;
                        }
                    } else {
                        if (log_dst_port < 7268) {
                            return 2998;
                        } else {
                            return -1544;
                        }
                    }
                }
            } else {
                if (log_dst_port < 8128) {
                    if (src_ip_int < 3697493200U) {
                        if (src_ip_int < 3256623400U) {
                            return 980;
                        } else {
                            return 2160;
                        }
                    } else {
                        if (log_dst_port < 7612) {
                            return -506;
                        } else {
                            return -4150;
                        }
                    }
                } else {
                    if (log_dst_port < 8133) {
                        if (src_ip_int < 295866430U) {
                            return 2628;
                        } else {
                            return -2899;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 758;
                        } else {
                            return -870;
                        }
                    }
                }
            }
        }
    } else {
        return -3033;
    }
}

static __always_inline int predict_tree_130(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3138;
            } else {
                if (dst_port < 8080U) {
                    if (dst_port < 5896U) {
                        if (dst_port < 3407U) {
                            return -238;
                        } else {
                            return 774;
                        }
                    } else {
                        return -4934;
                    }
                } else {
                    if (src_port < 30974U) {
                        if (src_port < 28243U) {
                            return 750;
                        } else {
                            return -109;
                        }
                    } else {
                        if (src_port < 44865U) {
                            return 1225;
                        } else {
                            return 828;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 23U) {
                if (src_port < 2022U) {
                    return 282;
                } else {
                    if (src_port < 63746U) {
                        if (src_port < 8810U) {
                            return 1672;
                        } else {
                            return 1432;
                        }
                    } else {
                        return 920;
                    }
                }
            } else {
                if (dst_port < 53U) {
                    return -3487;
                } else {
                    if (dst_port < 135U) {
                        if (dst_port < 80U) {
                            return 945;
                        } else {
                            return 1375;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3192;
                        } else {
                            return 444;
                        }
                    }
                }
            }
        }
    } else {
        return -3032;
    }
}

static __always_inline int predict_tree_131(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3133;
            } else {
                if (src_ip_int < 3697493200U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 122172520U) {
                            return -157;
                        } else {
                            return 1869;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return -4424;
                        } else {
                            return 6;
                        }
                    }
                } else {
                    if (src_ip_int < 3721268200U) {
                        return -5035;
                    } else {
                        return -3251;
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (dst_port < 3374U) {
                        if (src_ip_int < 89130184U) {
                            return -3177;
                        } else {
                            return 2342;
                        }
                    } else {
                        if (src_ip_int < 167772160U) {
                            return -6816;
                        } else {
                            return 1332;
                        }
                    }
                } else {
                    if (dst_port < 80U) {
                        if (dst_port < 23U) {
                            return -4451;
                        } else {
                            return 3251;
                        }
                    } else {
                        return -4413;
                    }
                }
            } else {
                if (src_ip_int < 1681811100U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return 1137;
                        } else {
                            return 3386;
                        }
                    } else {
                        if (dst_port < 1112U) {
                            return -4418;
                        } else {
                            return 1358;
                        }
                    }
                } else {
                    if (src_ip_int < 1826709500U) {
                        if (src_ip_int < 1682503400U) {
                            return 507;
                        } else {
                            return -3976;
                        }
                    } else {
                        if (src_ip_int < 2174028500U) {
                            return 1948;
                        } else {
                            return 281;
                        }
                    }
                }
            }
        }
    } else {
        return -3031;
    }
}

static __always_inline int predict_tree_132(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        return -3057;
                    } else {
                        return 3302;
                    }
                } else {
                    if (dst_port < 3407U) {
                        return -3333;
                    } else {
                        return -4461;
                    }
                }
            } else {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 23U) {
                        return 3329;
                    } else {
                        if (dst_port < 123U) {
                            return -4045;
                        } else {
                            return 1276;
                        }
                    }
                } else {
                    if (dst_port < 445U) {
                        if (dst_port < 123U) {
                            return 1842;
                        } else {
                            return 2400;
                        }
                    } else {
                        if (dst_port < 6946U) {
                            return 619;
                        } else {
                            return 2704;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -4107;
                    } else {
                        return 3236;
                    }
                } else {
                    return -4452;
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 439;
                        } else {
                            return 2500;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3164;
                        } else {
                            return 516;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (dst_port < 5896U) {
                            return -5186;
                        } else {
                            return -4505;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 710;
                        } else {
                            return -260;
                        }
                    }
                }
            }
        }
    } else {
        return -3030;
    }
}

static __always_inline int predict_tree_133(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 135U) {
            if (dst_port < 53U) {
                if (dst_port < 23U) {
                    if (protocol_int < 17U) {
                        if (src_port < 58915U) {
                            return 573;
                        } else {
                            return 1110;
                        }
                    } else {
                        if (src_port < 2022U) {
                            return 773;
                        } else {
                            return 1411;
                        }
                    }
                } else {
                    return -3584;
                }
            } else {
                if (dst_port < 80U) {
                    if (protocol_int < 17U) {
                        if (src_port < 30210U) {
                            return 1833;
                        } else {
                            return 2026;
                        }
                    } else {
                        if (src_port < 64773U) {
                            return 920;
                        } else {
                            return 2561;
                        }
                    }
                } else {
                    if (protocol_int < 17U) {
                        if (src_port < 19188U) {
                            return 589;
                        } else {
                            return 866;
                        }
                    } else {
                        if (src_port < 7038U) {
                            return 849;
                        } else {
                            return 1428;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -3190;
            } else {
                if (dst_port < 445U) {
                    if (protocol_int < 17U) {
                        if (src_port < 61197U) {
                            return 1645;
                        } else {
                            return 1172;
                        }
                    } else {
                        if (src_port < 2532U) {
                            return 1871;
                        } else {
                            return 1350;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        return -4175;
                    } else {
                        if (dst_port < 1433U) {
                            return 2802;
                        } else {
                            return 123;
                        }
                    }
                }
            }
        }
    } else {
        return -3029;
    }
}

static __always_inline int predict_tree_134(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3053123000U) {
                if (src_ip_int < 2886891800U) {
                    if (dst_port < 23U) {
                        if (src_ip_int < 344622660U) {
                            return -1136;
                        } else {
                            return 2238;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3550;
                        } else {
                            return 226;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (src_ip_int < 2887548200U) {
                            return -7173;
                        } else {
                            return -4299;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return 341;
                        } else {
                            return 3000;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return 1816;
                        } else {
                            return 3476;
                        }
                    } else {
                        if (dst_port < 1112U) {
                            return -4139;
                        } else {
                            return 1184;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        if (log_src_port < 9112) {
                            return 1034;
                        } else {
                            return 2709;
                        }
                    } else {
                        return 3105;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (dst_port < 23U) {
                    return -5909;
                } else {
                    if (dst_port < 5896U) {
                        return -6827;
                    } else {
                        return -5859;
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return 1085;
                        } else {
                            return 4174;
                        }
                    } else {
                        if (src_ip_int < 3682618600U) {
                            return -20;
                        } else {
                            return 2866;
                        }
                    }
                } else {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3164;
                        } else {
                            return 3203;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -4058;
                        } else {
                            return -3192;
                        }
                    }
                }
            }
        }
    } else {
        return -3028;
    }
}

static __always_inline int predict_tree_135(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        return -3066;
                    } else {
                        return 3274;
                    }
                } else {
                    if (dst_port < 3407U) {
                        return -3321;
                    } else {
                        return -4479;
                    }
                }
            } else {
                if (dst_port < 445U) {
                    if (src_ip_int < 122172520U) {
                        if (src_ip_int < 103065850U) {
                            return 2031;
                        } else {
                            return -3384;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return 1999;
                        } else {
                            return 2527;
                        }
                    }
                } else {
                    if (dst_port < 1866U) {
                        return -5519;
                    } else {
                        if (src_ip_int < 103065850U) {
                            return 2754;
                        } else {
                            return 1384;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -4066;
                    } else {
                        return 3224;
                    }
                } else {
                    return -4401;
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 23U) {
                        if (src_ip_int < 1526975600U) {
                            return 3249;
                        } else {
                            return 1622;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3500;
                        } else {
                            return 633;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (dst_port < 5896U) {
                            return -5103;
                        } else {
                            return -4448;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 676;
                        } else {
                            return -265;
                        }
                    }
                }
            }
        }
    } else {
        return -3027;
    }
}

static __always_inline int predict_tree_136(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3053123000U) {
                if (src_ip_int < 2886891800U) {
                    if (log_dst_port < 4912) {
                        if (src_ip_int < 1697182300U) {
                            return 197;
                        } else {
                            return 2030;
                        }
                    } else {
                        if (log_dst_port < 6095) {
                            return -3190;
                        } else {
                            return 172;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (log_dst_port < 7823) {
                            return -6944;
                        } else {
                            return -4200;
                        }
                    } else {
                        if (log_dst_port < 8997) {
                            return 362;
                        } else {
                            return 3057;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (log_dst_port < 6100) {
                        if (log_dst_port < 6095) {
                            return 1721;
                        } else {
                            return 3461;
                        }
                    } else {
                        if (log_dst_port < 7014) {
                            return -4090;
                        } else {
                            return 1246;
                        }
                    }
                } else {
                    if (log_dst_port < 3988) {
                        if (src_port < 9063U) {
                            return 883;
                        } else {
                            return 2494;
                        }
                    } else {
                        return 3106;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                return -5989;
            } else {
                if (src_ip_int < 3763824400U) {
                    if (log_dst_port < 7268) {
                        if (log_dst_port < 7014) {
                            return 1034;
                        } else {
                            return 4016;
                        }
                    } else {
                        if (log_dst_port < 8997) {
                            return -199;
                        } else {
                            return 2369;
                        }
                    }
                } else {
                    return -3182;
                }
            }
        }
    } else {
        return -3026;
    }
}

static __always_inline int predict_tree_137(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 135U) {
                            return 497;
                        } else {
                            return -231;
                        }
                    } else {
                        if (src_ip_int < 2658121700U) {
                            return -4957;
                        } else {
                            return -13943;
                        }
                    }
                } else {
                    if (src_ip_int < 206073740U) {
                        if (src_ip_int < 154546910U) {
                            return 2739;
                        } else {
                            return -3848;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1889;
                        } else {
                            return 677;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -2963;
                } else {
                    if (src_ip_int < 3721268200U) {
                        if (protocol_int < 17U) {
                            return -4907;
                        } else {
                            return -5576;
                        }
                    } else {
                        return -2994;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 154546910U) {
                            return -7583;
                        } else {
                            return 2360;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return -13920;
                        } else {
                            return -3492;
                        }
                    }
                } else {
                    if (src_ip_int < 1956014100U) {
                        return 3383;
                    } else {
                        if (src_ip_int < 2237088000U) {
                            return -14153;
                        } else {
                            return 2524;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    if (protocol_int < 17U) {
                        return -5902;
                    } else {
                        return -4968;
                    }
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 2072;
                        } else {
                            return 3499;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -11304;
                        } else {
                            return -3145;
                        }
                    }
                }
            }
        }
    } else {
        return -3025;
    }
}

static __always_inline int predict_tree_138(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        return -3062;
                    } else {
                        return 3266;
                    }
                } else {
                    if (dst_port < 3407U) {
                        return -3303;
                    } else {
                        return -4360;
                    }
                }
            } else {
                if (dst_port < 445U) {
                    if (src_ip_int < 122172520U) {
                        if (src_ip_int < 103065850U) {
                            return 1905;
                        } else {
                            return -3254;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return 1890;
                        } else {
                            return 2580;
                        }
                    }
                } else {
                    if (dst_port < 1866U) {
                        return -5445;
                    } else {
                        if (src_ip_int < 103065850U) {
                            return 2689;
                        } else {
                            return 1360;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -4028;
                    } else {
                        return 3207;
                    }
                } else {
                    return -4337;
                }
            } else {
                if (src_ip_int < 941102100U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 420;
                        } else {
                            return 2805;
                        }
                    } else {
                        if (dst_port < 647U) {
                            return -1587;
                        } else {
                            return 1098;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (src_ip_int < 1682503400U) {
                            return 333;
                        } else {
                            return -4879;
                        }
                    } else {
                        if (src_ip_int < 2285165800U) {
                            return 1055;
                        } else {
                            return -34;
                        }
                    }
                }
            }
        }
    } else {
        return -3024;
    }
}

static __always_inline int predict_tree_139(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3131;
        } else {
            if (dst_port < 8080U) {
                if (dst_port < 5896U) {
                    if (dst_port < 5432U) {
                        if (dst_port < 4991U) {
                            return 45;
                        } else {
                            return -6642;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 1075;
                        } else {
                            return 1563;
                        }
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4795;
                    } else {
                        return -5382;
                    }
                }
            } else {
                if (src_port < 31489U) {
                    if (src_port < 6291U) {
                        if (src_port < 1285U) {
                            return 47;
                        } else {
                            return 1139;
                        }
                    } else {
                        if (src_port < 7300U) {
                            return -265;
                        } else {
                            return 778;
                        }
                    }
                } else {
                    if (src_port < 39330U) {
                        if (src_port < 37576U) {
                            return 1058;
                        } else {
                            return 1452;
                        }
                    } else {
                        if (src_port < 40332U) {
                            return -151;
                        } else {
                            return 965;
                        }
                    }
                }
            }
        }
    } else {
        return -3023;
    }
}

static __always_inline int predict_tree_140(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3126;
        } else {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -2987;
                        } else {
                            return 3255;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3293;
                        } else {
                            return -4355;
                        }
                    }
                } else {
                    if (dst_port < 135U) {
                        if (dst_port < 123U) {
                            return 1853;
                        } else {
                            return 2753;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3172;
                        } else {
                            return 1597;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (dst_port < 80U) {
                        if (dst_port < 53U) {
                            return -3988;
                        } else {
                            return 3200;
                        }
                    } else {
                        return -4286;
                    }
                } else {
                    if (src_ip_int < 941102100U) {
                        if (dst_port < 135U) {
                            return 1923;
                        } else {
                            return 606;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -612;
                        } else {
                            return 256;
                        }
                    }
                }
            }
        }
    } else {
        return -3022;
    }
}

static __always_inline int predict_tree_141(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3122;
            } else {
                if (src_ip_int < 3697493200U) {
                    if (src_ip_int < 3533398800U) {
                        if (src_ip_int < 3232236300U) {
                            return 2;
                        } else {
                            return -1986;
                        }
                    } else {
                        if (log_dst_port < 4912) {
                            return 2774;
                        } else {
                            return 390;
                        }
                    }
                } else {
                    if (src_ip_int < 3721268200U) {
                        return -4964;
                    } else {
                        return -3224;
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (log_dst_port < 8124) {
                        if (src_ip_int < 89130184U) {
                            return -3219;
                        } else {
                            return 2225;
                        }
                    } else {
                        if (src_ip_int < 167772160U) {
                            return -7211;
                        } else {
                            return 1215;
                        }
                    }
                } else {
                    if (log_dst_port < 4394) {
                        if (log_dst_port < 3178) {
                            return -4171;
                        } else {
                            return 3184;
                        }
                    } else {
                        return -4151;
                    }
                }
            } else {
                if (src_ip_int < 1681811100U) {
                    if (src_ip_int < 1591245000U) {
                        if (log_dst_port < 7761) {
                            return -34;
                        } else {
                            return 1443;
                        }
                    } else {
                        if (log_dst_port < 8682) {
                            return 3464;
                        } else {
                            return -5884;
                        }
                    }
                } else {
                    if (src_ip_int < 1731701000U) {
                        if (src_ip_int < 1682503400U) {
                            return 435;
                        } else {
                            return -4784;
                        }
                    } else {
                        if (src_ip_int < 2174028500U) {
                            return 1599;
                        } else {
                            return 245;
                        }
                    }
                }
            }
        }
    } else {
        return -3021;
    }
}

static __always_inline int predict_tree_142(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -3117;
        } else {
            if (log_dst_port < 7394) {
                if (log_dst_port < 6100) {
                    if (log_dst_port < 6095) {
                        if (log_dst_port < 4912) {
                            return 480;
                        } else {
                            return -3182;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return -68;
                        } else {
                            return 1753;
                        }
                    }
                } else {
                    if (log_dst_port < 6473) {
                        if (src_ip_int < 3721268200U) {
                            return -4142;
                        } else {
                            return -2869;
                        }
                    } else {
                        if (log_dst_port < 7268) {
                            return 2737;
                        } else {
                            return -1637;
                        }
                    }
                }
            } else {
                if (log_dst_port < 8128) {
                    if (src_ip_int < 344622660U) {
                        if (src_ip_int < 168779200U) {
                            return 1673;
                        } else {
                            return -5710;
                        }
                    } else {
                        if (src_ip_int < 373066940U) {
                            return 3058;
                        } else {
                            return 1028;
                        }
                    }
                } else {
                    if (log_dst_port < 8133) {
                        if (src_ip_int < 295866430U) {
                            return 2828;
                        } else {
                            return -2754;
                        }
                    } else {
                        if (log_dst_port < 8682) {
                            return 929;
                        } else {
                            return -159;
                        }
                    }
                }
            }
        }
    } else {
        return -3020;
    }
}

static __always_inline int predict_tree_143(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 23U) {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 344622660U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 136531520U) {
                            return 3275;
                        } else {
                            return 1785;
                        }
                    } else {
                        return -4088;
                    }
                } else {
                    if (src_ip_int < 1526975600U) {
                        if (src_ip_int < 1434688900U) {
                            return 3106;
                        } else {
                            return 3505;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -1062;
                        } else {
                            return 2442;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3240702200U) {
                    if (src_ip_int < 3232297500U) {
                        if (protocol_int < 17U) {
                            return -5916;
                        } else {
                            return -5055;
                        }
                    } else {
                        return -8296;
                    }
                } else {
                    if (src_ip_int < 3533398800U) {
                        if (log_src_port < 10492) {
                            return 2881;
                        } else {
                            return 2015;
                        }
                    } else {
                        return 3416;
                    }
                }
            }
        } else {
            if (dst_port < 53U) {
                return -3562;
            } else {
                if (dst_port < 135U) {
                    if (src_ip_int < 1681811100U) {
                        if (src_ip_int < 190212020U) {
                            return -635;
                        } else {
                            return 2883;
                        }
                    } else {
                        if (src_ip_int < 1731701000U) {
                            return -3511;
                        } else {
                            return 1412;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3176;
                    } else {
                        if (dst_port < 445U) {
                            return 1476;
                        } else {
                            return -94;
                        }
                    }
                }
            }
        }
    } else {
        return -3020;
    }
}

static __always_inline int predict_tree_144(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (log_dst_port < 8997) {
            if (log_dst_port < 8682) {
                if (log_dst_port < 8600) {
                    if (log_dst_port < 8515) {
                        if (log_dst_port < 4912) {
                            return 460;
                        } else {
                            return -226;
                        }
                    } else {
                        if (src_ip_int < 2658121700U) {
                            return -4125;
                        } else {
                            return -12755;
                        }
                    }
                } else {
                    if (src_ip_int < 206073740U) {
                        if (src_ip_int < 168779200U) {
                            return 1908;
                        } else {
                            return -4327;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1805;
                        } else {
                            return 564;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -2940;
                } else {
                    if (src_ip_int < 3721268200U) {
                        if (protocol_int < 17U) {
                            return -4740;
                        } else {
                            return -5341;
                        }
                    } else {
                        return -2962;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 652649200U) {
                            return 994;
                        } else {
                            return 2892;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return -12720;
                        } else {
                            return -3352;
                        }
                    }
                } else {
                    if (src_ip_int < 3184571400U) {
                        if (src_ip_int < 3036611300U) {
                            return 2406;
                        } else {
                            return -13488;
                        }
                    } else {
                        if (src_ip_int < 3213878300U) {
                            return 3436;
                        } else {
                            return 2783;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    if (protocol_int < 17U) {
                        return -5700;
                    } else {
                        return -4892;
                    }
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 2058;
                        } else {
                            return 3508;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -10871;
                        } else {
                            return -3126;
                        }
                    }
                }
            }
        }
    } else {
        return -3019;
    }
}

static __always_inline int predict_tree_145(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 135U) {
                            return 464;
                        } else {
                            return -190;
                        }
                    } else {
                        if (src_ip_int < 799707600U) {
                            return -15407;
                        } else {
                            return -4893;
                        }
                    }
                } else {
                    if (src_ip_int < 190212020U) {
                        if (src_ip_int < 154546910U) {
                            return 2721;
                        } else {
                            return -3572;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1774;
                        } else {
                            return 574;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (src_ip_int < 89130184U) {
                        return -2734;
                    } else {
                        return -4899;
                    }
                } else {
                    return -2952;
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 154546910U) {
                            return -7827;
                        } else {
                            return 2271;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return -11852;
                        } else {
                            return -3285;
                        }
                    }
                } else {
                    if (src_ip_int < 1956014100U) {
                        return 3275;
                    } else {
                        if (src_ip_int < 2237088000U) {
                            return -13347;
                        } else {
                            return 2418;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -5252;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 1766;
                        } else {
                            return 3486;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -10171;
                        } else {
                            return -3153;
                        }
                    }
                }
            }
        }
    } else {
        return -3018;
    }
}

static __always_inline int predict_tree_146(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 135U) {
                            return 421;
                        } else {
                            return -209;
                        }
                    } else {
                        if (dst_port < 5406U) {
                            return -5117;
                        } else {
                            return -13311;
                        }
                    }
                } else {
                    if (src_port < 58409U) {
                        if (src_port < 54871U) {
                            return 1226;
                        } else {
                            return 838;
                        }
                    } else {
                        if (src_port < 64773U) {
                            return 1658;
                        } else {
                            return 1257;
                        }
                    }
                }
            } else {
                return -4758;
            }
        } else {
            if (src_port < 1519U) {
                return -280;
            } else {
                if (src_port < 2022U) {
                    return 2254;
                } else {
                    if (src_port < 30974U) {
                        if (src_port < 30210U) {
                            return 803;
                        } else {
                            return -78;
                        }
                    } else {
                        if (src_port < 34537U) {
                            return 1320;
                        } else {
                            return 913;
                        }
                    }
                }
            }
        }
    } else {
        return -3017;
    }
}

static __always_inline int predict_tree_147(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -3112;
        } else {
            if (log_dst_port < 7532) {
                if (log_dst_port < 6100) {
                    if (log_dst_port < 6095) {
                        if (log_dst_port < 4912) {
                            return 415;
                        } else {
                            return -3170;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 1579;
                        } else {
                            return 1350;
                        }
                    }
                } else {
                    if (log_dst_port < 6473) {
                        return -4081;
                    } else {
                        if (log_dst_port < 7268) {
                            return 2658;
                        } else {
                            return -1397;
                        }
                    }
                }
            } else {
                if (log_dst_port < 8128) {
                    if (log_dst_port < 7823) {
                        if (protocol_int < 17U) {
                            return 1001;
                        } else {
                            return 307;
                        }
                    } else {
                        if (log_dst_port < 7866) {
                            return 1799;
                        } else {
                            return 1067;
                        }
                    }
                } else {
                    if (log_dst_port < 8133) {
                        if (protocol_int < 17U) {
                            return -2988;
                        } else {
                            return -1592;
                        }
                    } else {
                        if (log_dst_port < 8682) {
                            return 849;
                        } else {
                            return -149;
                        }
                    }
                }
            }
        }
    } else {
        return -3017;
    }
}

static __always_inline int predict_tree_148(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3108;
            } else {
                if (dst_port < 8080U) {
                    if (dst_port < 5896U) {
                        if (dst_port < 5432U) {
                            return -230;
                        } else {
                            return 967;
                        }
                    } else {
                        return -4475;
                    }
                } else {
                    if (src_port < 30974U) {
                        if (src_port < 30489U) {
                            return 726;
                        } else {
                            return -774;
                        }
                    } else {
                        if (src_port < 46091U) {
                            return 1089;
                        } else {
                            return 850;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 23U) {
                if (src_port < 62724U) {
                    if (src_port < 57635U) {
                        if (src_port < 8810U) {
                            return 1592;
                        } else {
                            return 1260;
                        }
                    } else {
                        if (src_port < 58409U) {
                            return 2346;
                        } else {
                            return 1560;
                        }
                    }
                } else {
                    if (src_port < 63218U) {
                        return 95;
                    } else {
                        if (src_port < 64515U) {
                            return 1139;
                        } else {
                            return 466;
                        }
                    }
                }
            } else {
                if (dst_port < 53U) {
                    return -3448;
                } else {
                    if (dst_port < 135U) {
                        if (dst_port < 80U) {
                            return 780;
                        } else {
                            return 1259;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3161;
                        } else {
                            return 386;
                        }
                    }
                }
            }
        }
    } else {
        return -3016;
    }
}

static __always_inline int predict_tree_149(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3697493200U) {
                if (src_ip_int < 3358751500U) {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 3092183000U) {
                            return -201;
                        } else {
                            return 2015;
                        }
                    } else {
                        if (src_ip_int < 3240702200U) {
                            return -6183;
                        } else {
                            return -915;
                        }
                    }
                } else {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 25;
                        } else {
                            return 3178;
                        }
                    } else {
                        if (dst_port < 1866U) {
                            return -1530;
                        } else {
                            return 1183;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 2022U) {
                        return -3513;
                    } else {
                        return -6518;
                    }
                } else {
                    return -3218;
                }
            }
        } else {
            if (src_ip_int < 3256623400U) {
                if (src_ip_int < 3232236300U) {
                    if (src_ip_int < 3184571400U) {
                        if (src_ip_int < 3127009800U) {
                            return 356;
                        } else {
                            return -5561;
                        }
                    } else {
                        if (src_ip_int < 3213878300U) {
                            return 2229;
                        } else {
                            return 2916;
                        }
                    }
                } else {
                    if (src_ip_int < 3232297500U) {
                        if (dst_port < 5896U) {
                            return -5768;
                        } else {
                            return -4722;
                        }
                    } else {
                        if (dst_port < 647U) {
                            return -5763;
                        } else {
                            return 1380;
                        }
                    }
                }
            } else {
                if (dst_port < 1626U) {
                    if (dst_port < 1112U) {
                        if (dst_port < 445U) {
                            return 2043;
                        } else {
                            return -4950;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return 5148;
                        } else {
                            return -3013;
                        }
                    }
                } else {
                    if (src_ip_int < 3626961000U) {
                        if (dst_port < 3523U) {
                            return -712;
                        } else {
                            return 1342;
                        }
                    } else {
                        if (src_ip_int < 3697493200U) {
                            return -14544;
                        } else {
                            return -1990;
                        }
                    }
                }
            }
        }
    } else {
        return -3015;
    }
}

static __always_inline int predict_tree_150(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (src_ip_int < 1682503400U) {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (log_dst_port < 6100) {
                            return 1414;
                        } else {
                            return -3621;
                        }
                    } else {
                        if (log_dst_port < 6100) {
                            return 1883;
                        } else {
                            return 1137;
                        }
                    }
                } else {
                    if (log_dst_port < 4394) {
                        if (log_dst_port < 3988) {
                            return -3921;
                        } else {
                            return 3172;
                        }
                    } else {
                        return -4211;
                    }
                }
            } else {
                if (log_dst_port < 3178) {
                    if (src_ip_int < 1526975600U) {
                        if (src_ip_int < 1434688900U) {
                            return 2900;
                        } else {
                            return 3482;
                        }
                    } else {
                        if (src_ip_int < 1646005900U) {
                            return 2190;
                        } else {
                            return 1373;
                        }
                    }
                } else {
                    if (log_dst_port < 3988) {
                        return -3480;
                    } else {
                        if (log_dst_port < 4912) {
                            return 2405;
                        } else {
                            return 287;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 1697182300U) {
                if (log_dst_port < 8682) {
                    if (log_dst_port < 3988) {
                        return -4419;
                    } else {
                        return -5011;
                    }
                } else {
                    return -4197;
                }
            } else {
                if (src_ip_int < 2285165800U) {
                    if (src_ip_int < 2053758200U) {
                        if (src_ip_int < 1746859100U) {
                            return 2376;
                        } else {
                            return -136;
                        }
                    } else {
                        if (src_ip_int < 2273197800U) {
                            return 1517;
                        } else {
                            return 3580;
                        }
                    }
                } else {
                    if (src_ip_int < 2906089700U) {
                        if (src_ip_int < 2886891800U) {
                            return 294;
                        } else {
                            return -5375;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 1398;
                        } else {
                            return -492;
                        }
                    }
                }
            }
        }
    } else {
        return -3014;
    }
}

static __always_inline int predict_tree_151(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 135U) {
                            return 410;
                        } else {
                            return -210;
                        }
                    } else {
                        if (src_ip_int < 799707600U) {
                            return -14277;
                        } else {
                            return -4099;
                        }
                    }
                } else {
                    if (src_ip_int < 206073740U) {
                        if (src_ip_int < 154546910U) {
                            return 2731;
                        } else {
                            return -3552;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1671;
                        } else {
                            return 407;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    return -4700;
                } else {
                    return -2935;
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 652649200U) {
                            return 752;
                        } else {
                            return 2787;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return -11033;
                        } else {
                            return -3233;
                        }
                    }
                } else {
                    if (src_ip_int < 1956014100U) {
                        return 3263;
                    } else {
                        if (src_ip_int < 2237088000U) {
                            return -12679;
                        } else {
                            return 2364;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -5048;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 1870;
                        } else {
                            return 3365;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -9653;
                        } else {
                            return -3132;
                        }
                    }
                }
            }
        }
    } else {
        return -3014;
    }
}

static __always_inline int predict_tree_152(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3104;
            } else {
                if (dst_port < 1866U) {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -286;
                        } else {
                            return 4138;
                        }
                    } else {
                        if (dst_port < 1626U) {
                            return -2647;
                        } else {
                            return -165;
                        }
                    }
                } else {
                    if (dst_port < 3090U) {
                        if (dst_port < 2497U) {
                            return 946;
                        } else {
                            return 1809;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -1017;
                        } else {
                            return 343;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 23U) {
                if (src_port < 62471U) {
                    if (src_port < 57635U) {
                        if (src_port < 55120U) {
                            return 1298;
                        } else {
                            return 679;
                        }
                    } else {
                        if (src_port < 58409U) {
                            return 2379;
                        } else {
                            return 1425;
                        }
                    }
                } else {
                    if (src_port < 63218U) {
                        return 75;
                    } else {
                        if (src_port < 65035U) {
                            return 1060;
                        } else {
                            return 474;
                        }
                    }
                }
            } else {
                if (dst_port < 53U) {
                    return -3433;
                } else {
                    if (dst_port < 135U) {
                        if (dst_port < 80U) {
                            return 845;
                        } else {
                            return 1151;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3156;
                        } else {
                            return 351;
                        }
                    }
                }
            }
        }
    } else {
        return -3013;
    }
}

static __always_inline int predict_tree_153(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 135U) {
                            return 412;
                        } else {
                            return -222;
                        }
                    } else {
                        if (src_ip_int < 2658121700U) {
                            return -3239;
                        } else {
                            return -11517;
                        }
                    }
                } else {
                    if (src_ip_int < 1716882000U) {
                        if (src_ip_int < 1624882700U) {
                            return 1313;
                        } else {
                            return -5120;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 2487;
                        } else {
                            return 433;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    return -4637;
                } else {
                    return -2916;
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 652649200U) {
                            return 844;
                        } else {
                            return 2789;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return -10294;
                        } else {
                            return -2977;
                        }
                    }
                } else {
                    if (src_ip_int < 2886891800U) {
                        if (src_ip_int < 2707799600U) {
                            return 2380;
                        } else {
                            return 3150;
                        }
                    } else {
                        if (src_ip_int < 2933859000U) {
                            return -6435;
                        } else {
                            return 2849;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -4944;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 1832;
                        } else {
                            return 3409;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -9157;
                        } else {
                            return -3084;
                        }
                    }
                }
            }
        }
    } else {
        return -3012;
    }
}

static __always_inline int predict_tree_154(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        return -3009;
                    } else {
                        return 3232;
                    }
                } else {
                    if (dst_port < 3407U) {
                        return -3256;
                    } else {
                        return -4173;
                    }
                }
            } else {
                if (dst_port < 445U) {
                    if (src_ip_int < 122172520U) {
                        if (src_ip_int < 103065850U) {
                            return 1852;
                        } else {
                            return -3474;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return 1799;
                        } else {
                            return 2399;
                        }
                    }
                } else {
                    if (dst_port < 1866U) {
                        return -5194;
                    } else {
                        if (src_ip_int < 103065850U) {
                            return 2566;
                        } else {
                            return 1148;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -3893;
                    } else {
                        return 3155;
                    }
                } else {
                    return -4159;
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 23U) {
                        if (src_ip_int < 1646005900U) {
                            return 3067;
                        } else {
                            return 1248;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3465;
                        } else {
                            return 569;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (dst_port < 5896U) {
                            return -4815;
                        } else {
                            return -4082;
                        }
                    } else {
                        if (src_ip_int < 2285165800U) {
                            return 979;
                        } else {
                            return -80;
                        }
                    }
                }
            }
        }
    } else {
        return -3012;
    }
}

static __always_inline int predict_tree_155(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3100;
            } else {
                if (dst_port < 1866U) {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -270;
                        } else {
                            return 3997;
                        }
                    } else {
                        if (dst_port < 1626U) {
                            return -2676;
                        } else {
                            return -208;
                        }
                    }
                } else {
                    if (dst_port < 3090U) {
                        if (dst_port < 2497U) {
                            return 969;
                        } else {
                            return 1808;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -975;
                        } else {
                            return 325;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 23U) {
                if (src_port < 2022U) {
                    if (src_port < 1519U) {
                        return 844;
                    } else {
                        return -191;
                    }
                } else {
                    if (src_port < 61463U) {
                        if (src_port < 60680U) {
                            return 1310;
                        } else {
                            return 2177;
                        }
                    } else {
                        if (src_port < 62222U) {
                            return 52;
                        } else {
                            return 1118;
                        }
                    }
                }
            } else {
                if (dst_port < 53U) {
                    return -3419;
                } else {
                    if (dst_port < 135U) {
                        if (dst_port < 80U) {
                            return 744;
                        } else {
                            return 1154;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3151;
                        } else {
                            return 358;
                        }
                    }
                }
            }
        }
    } else {
        return -3011;
    }
}

static __always_inline int predict_tree_156(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 1866U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return -368;
                        } else {
                            return 983;
                        }
                    } else {
                        return -3159;
                    }
                } else {
                    if (protocol_int < 17U) {
                        if (src_port < 61197U) {
                            return 1593;
                        } else {
                            return 796;
                        }
                    } else {
                        if (src_port < 3773U) {
                            return 1647;
                        } else {
                            return 1325;
                        }
                    }
                }
            } else {
                if (dst_port < 647U) {
                    return -4040;
                } else {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -1471;
                        } else {
                            return 3441;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -2431;
                        } else {
                            return -96;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (protocol_int < 6U) {
                    return -3063;
                } else {
                    if (dst_port < 2497U) {
                        if (protocol_int < 17U) {
                            return 958;
                        } else {
                            return 275;
                        }
                    } else {
                        if (dst_port < 2607U) {
                            return 1863;
                        } else {
                            return 1037;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (protocol_int < 17U) {
                        if (src_port < 2270U) {
                            return -1320;
                        } else {
                            return -2895;
                        }
                    } else {
                        if (src_port < 62222U) {
                            return -1681;
                        } else {
                            return -468;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (protocol_int < 6U) {
                            return -3078;
                        } else {
                            return 843;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -4545;
                        } else {
                            return 828;
                        }
                    }
                }
            }
        }
    } else {
        return -3011;
    }
}

static __always_inline int predict_tree_157(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 1682503400U) {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 445U) {
                            return 1477;
                        } else {
                            return -3592;
                        }
                    } else {
                        if (dst_port < 445U) {
                            return 1832;
                        } else {
                            return 1050;
                        }
                    }
                } else {
                    if (dst_port < 80U) {
                        if (dst_port < 53U) {
                            return -3861;
                        } else {
                            return 3134;
                        }
                    } else {
                        return -4126;
                    }
                }
            } else {
                if (dst_port < 23U) {
                    if (src_ip_int < 1526975600U) {
                        if (src_ip_int < 1391019900U) {
                            return 2852;
                        } else {
                            return 3449;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 446;
                        } else {
                            return 2387;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        return -3443;
                    } else {
                        if (dst_port < 135U) {
                            return 2342;
                        } else {
                            return 275;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 1697182300U) {
                if (dst_port < 5896U) {
                    if (dst_port < 53U) {
                        return -4300;
                    } else {
                        return -4841;
                    }
                } else {
                    return -4054;
                }
            } else {
                if (src_ip_int < 2285165800U) {
                    if (src_ip_int < 2053758200U) {
                        if (src_ip_int < 1746859100U) {
                            return 2271;
                        } else {
                            return -126;
                        }
                    } else {
                        if (src_ip_int < 2273197800U) {
                            return 1453;
                        } else {
                            return 3507;
                        }
                    }
                } else {
                    if (src_ip_int < 3240702200U) {
                        if (src_ip_int < 3232236300U) {
                            return 127;
                        } else {
                            return -4509;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return 871;
                        } else {
                            return -2239;
                        }
                    }
                }
            }
        }
    } else {
        return -3010;
    }
}

static __always_inline int predict_tree_158(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 135U) {
                            return 378;
                        } else {
                            return -211;
                        }
                    } else {
                        if (dst_port < 5406U) {
                            return -4496;
                        } else {
                            return -12255;
                        }
                    }
                } else {
                    if (protocol_int < 17U) {
                        if (protocol_int < 6U) {
                            return -2945;
                        } else {
                            return 778;
                        }
                    } else {
                        if (src_port < 60168U) {
                            return 1370;
                        } else {
                            return 1874;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -2880;
                } else {
                    if (protocol_int < 17U) {
                        return -4258;
                    } else {
                        return -4753;
                    }
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -2901;
            } else {
                if (protocol_int < 17U) {
                    if (src_port < 1285U) {
                        return -1431;
                    } else {
                        if (src_port < 2022U) {
                            return 1968;
                        } else {
                            return 746;
                        }
                    }
                } else {
                    if (src_port < 3269U) {
                        if (src_port < 1519U) {
                            return 722;
                        } else {
                            return 1670;
                        }
                    } else {
                        if (src_port < 4285U) {
                            return -55;
                        } else {
                            return 943;
                        }
                    }
                }
            }
        }
    } else {
        return -3009;
    }
}

static __always_inline int predict_tree_159(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 23U) {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 344622660U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 136531520U) {
                            return 3141;
                        } else {
                            return 1758;
                        }
                    } else {
                        if (src_ip_int < 181412380U) {
                            return -3823;
                        } else {
                            return -4657;
                        }
                    }
                } else {
                    if (src_ip_int < 1526975600U) {
                        if (src_ip_int < 1434688900U) {
                            return 3025;
                        } else {
                            return 3430;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -926;
                        } else {
                            return 2371;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3240702200U) {
                    if (src_ip_int < 3232297500U) {
                        if (protocol_int < 17U) {
                            return -5498;
                        } else {
                            return -4865;
                        }
                    } else {
                        return -7562;
                    }
                } else {
                    if (src_ip_int < 3442833200U) {
                        return 2474;
                    } else {
                        return 3387;
                    }
                }
            }
        } else {
            if (dst_port < 53U) {
                return -3529;
            } else {
                if (dst_port < 135U) {
                    if (src_ip_int < 1681811100U) {
                        if (src_ip_int < 190212020U) {
                            return -734;
                        } else {
                            return 2797;
                        }
                    } else {
                        if (src_ip_int < 1731701000U) {
                            return -3290;
                        } else {
                            return 1308;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3154;
                    } else {
                        if (dst_port < 445U) {
                            return 1440;
                        } else {
                            return -88;
                        }
                    }
                }
            }
        }
    } else {
        return -3009;
    }
}

static __always_inline int predict_tree_160(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3697493200U) {
                if (src_ip_int < 3533398800U) {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 3092183000U) {
                            return -209;
                        } else {
                            return 1965;
                        }
                    } else {
                        if (src_ip_int < 3240702200U) {
                            return -5756;
                        } else {
                            return -79;
                        }
                    }
                } else {
                    if (dst_port < 135U) {
                        if (src_ip_int < 3644073200U) {
                            return 2860;
                        } else {
                            return -3415;
                        }
                    } else {
                        if (dst_port < 2022U) {
                            return -1869;
                        } else {
                            return 1486;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    return -4466;
                } else {
                    return -3189;
                }
            }
        } else {
            if (src_ip_int < 3256623400U) {
                if (src_ip_int < 3232236300U) {
                    if (src_ip_int < 3184571400U) {
                        if (src_ip_int < 3127009800U) {
                            return 318;
                        } else {
                            return -5634;
                        }
                    } else {
                        if (src_ip_int < 3213878300U) {
                            return 2133;
                        } else {
                            return 2868;
                        }
                    }
                } else {
                    if (src_ip_int < 3232297500U) {
                        if (dst_port < 5896U) {
                            return -5555;
                        } else {
                            return -4438;
                        }
                    } else {
                        if (dst_port < 647U) {
                            return -5734;
                        } else {
                            return 1364;
                        }
                    }
                }
            } else {
                if (dst_port < 1626U) {
                    if (dst_port < 1112U) {
                        if (dst_port < 445U) {
                            return 2012;
                        } else {
                            return -4791;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return 4859;
                        } else {
                            return -3061;
                        }
                    }
                } else {
                    if (src_ip_int < 3513546500U) {
                        if (dst_port < 8080U) {
                            return 466;
                        } else {
                            return 2993;
                        }
                    } else {
                        if (src_ip_int < 3545119700U) {
                            return -6284;
                        } else {
                            return -1090;
                        }
                    }
                }
            }
        }
    } else {
        return -3008;
    }
}

static __always_inline int predict_tree_161(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 23U) {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 344622660U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 136531520U) {
                            return 3167;
                        } else {
                            return 1493;
                        }
                    } else {
                        return -3948;
                    }
                } else {
                    if (src_ip_int < 1526975600U) {
                        if (src_ip_int < 1434688900U) {
                            return 3029;
                        } else {
                            return 3415;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -975;
                        } else {
                            return 2330;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3240702200U) {
                    if (src_ip_int < 3232297500U) {
                        return -5024;
                    } else {
                        return -6963;
                    }
                } else {
                    if (src_ip_int < 3533398800U) {
                        if (src_port < 36035U) {
                            return 2775;
                        } else {
                            return 1720;
                        }
                    } else {
                        return 3377;
                    }
                }
            }
        } else {
            if (dst_port < 53U) {
                return -3512;
            } else {
                if (dst_port < 135U) {
                    if (src_ip_int < 1681811100U) {
                        if (src_ip_int < 190212020U) {
                            return -715;
                        } else {
                            return 2792;
                        }
                    } else {
                        if (src_ip_int < 1731701000U) {
                            return -3238;
                        } else {
                            return 1217;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3149;
                    } else {
                        if (dst_port < 445U) {
                            return 1385;
                        } else {
                            return -91;
                        }
                    }
                }
            }
        }
    } else {
        return -3008;
    }
}

static __always_inline int predict_tree_162(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (src_ip_int < 1682503400U) {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (log_dst_port < 6100) {
                            return 1404;
                        } else {
                            return -3594;
                        }
                    } else {
                        if (log_dst_port < 8997) {
                            return 1378;
                        } else {
                            return 2528;
                        }
                    }
                } else {
                    if (log_dst_port < 4394) {
                        if (log_dst_port < 3988) {
                            return -3762;
                        } else {
                            return 3127;
                        }
                    } else {
                        return -4086;
                    }
                }
            } else {
                if (log_dst_port < 4912) {
                    if (log_dst_port < 3988) {
                        if (log_dst_port < 3178) {
                            return 2466;
                        } else {
                            return -3399;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 2795;
                        } else {
                            return -286;
                        }
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -3116;
                    } else {
                        if (log_dst_port < 6100) {
                            return 2693;
                        } else {
                            return 191;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 1697182300U) {
                if (log_dst_port < 8682) {
                    if (log_dst_port < 3988) {
                        return -4231;
                    } else {
                        return -4709;
                    }
                } else {
                    return -4011;
                }
            } else {
                if (src_ip_int < 2285165800U) {
                    if (src_ip_int < 2053758200U) {
                        if (src_ip_int < 1746859100U) {
                            return 2293;
                        } else {
                            return -167;
                        }
                    } else {
                        if (src_ip_int < 2273197800U) {
                            return 1417;
                        } else {
                            return 3382;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (src_ip_int < 2886891800U) {
                            return 251;
                        } else {
                            return -5778;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 1292;
                        } else {
                            return -447;
                        }
                    }
                }
            }
        }
    } else {
        return -3007;
    }
}

static __always_inline int predict_tree_163(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (src_ip_int < 1682503400U) {
                            return 339;
                        } else {
                            return -221;
                        }
                    } else {
                        if (src_ip_int < 2658121700U) {
                            return -3153;
                        } else {
                            return -10746;
                        }
                    }
                } else {
                    if (src_ip_int < 206073740U) {
                        if (src_ip_int < 154546910U) {
                            return 2613;
                        } else {
                            return -3489;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1627;
                        } else {
                            return 336;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -2872;
                } else {
                    if (protocol_int < 17U) {
                        return -4206;
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -4717;
                        } else {
                            return -2779;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 1302338000U) {
                if (src_ip_int < 154546910U) {
                    return -7984;
                } else {
                    if (src_ip_int < 652649200U) {
                        if (src_ip_int < 446719260U) {
                            return 1719;
                        } else {
                            return -16913;
                        }
                    } else {
                        if (src_ip_int < 673016200U) {
                            return 3381;
                        } else {
                            return 2677;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1826709500U) {
                    if (protocol_int < 17U) {
                        if (src_ip_int < 1682503400U) {
                            return 282;
                        } else {
                            return -4307;
                        }
                    } else {
                        if (src_ip_int < 1682503400U) {
                            return -12534;
                        } else {
                            return -3898;
                        }
                    }
                } else {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 1956014100U) {
                            return 3185;
                        } else {
                            return 2129;
                        }
                    } else {
                        if (src_ip_int < 3232297500U) {
                            return -4697;
                        } else {
                            return 2061;
                        }
                    }
                }
            }
        }
    } else {
        return -3006;
    }
}

static __always_inline int predict_tree_164(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 1866U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return -330;
                        } else {
                            return 914;
                        }
                    } else {
                        return -3144;
                    }
                } else {
                    if (src_port < 5302U) {
                        if (src_port < 1519U) {
                            return 898;
                        } else {
                            return 1814;
                        }
                    } else {
                        if (src_port < 5807U) {
                            return 564;
                        } else {
                            return 1369;
                        }
                    }
                }
            } else {
                if (dst_port < 647U) {
                    return -4000;
                } else {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -1119;
                        } else {
                            return 3378;
                        }
                    } else {
                        if (dst_port < 1626U) {
                            return -1512;
                        } else {
                            return 32;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (dst_port < 3306U) {
                    if (dst_port < 2915U) {
                        if (dst_port < 2497U) {
                            return 568;
                        } else {
                            return 1248;
                        }
                    } else {
                        if (src_port < 46091U) {
                            return 63;
                        } else {
                            return 1003;
                        }
                    }
                } else {
                    if (src_port < 2022U) {
                        if (src_port < 1768U) {
                            return 201;
                        } else {
                            return -340;
                        }
                    } else {
                        if (src_port < 65291U) {
                            return 1253;
                        } else {
                            return -10;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (src_port < 62222U) {
                        if (src_port < 60421U) {
                            return -2391;
                        } else {
                            return -3636;
                        }
                    } else {
                        if (src_port < 62970U) {
                            return -68;
                        } else {
                            return -1771;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 3665U) {
                            return 1819;
                        } else {
                            return 569;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -4365;
                        } else {
                            return 776;
                        }
                    }
                }
            }
        }
    } else {
        return -3006;
    }
}

static __always_inline int predict_tree_165(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (protocol_int < 6U) {
        return -3056;
    } else {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 3313356500U) {
                if (src_ip_int < 3232236300U) {
                    if (src_ip_int < 3053123000U) {
                        if (src_ip_int < 2886891800U) {
                            return 159;
                        } else {
                            return -1894;
                        }
                    } else {
                        if (src_ip_int < 3229607000U) {
                            return 1167;
                        } else {
                            return 2947;
                        }
                    }
                } else {
                    if (src_ip_int < 3232297500U) {
                        return -5234;
                    } else {
                        if (src_ip_int < 3277399800U) {
                            return 606;
                        } else {
                            return -1725;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3425726200U) {
                    if (protocol_int < 17U) {
                        if (src_ip_int < 3358751500U) {
                            return -5787;
                        } else {
                            return 1815;
                        }
                    } else {
                        if (src_ip_int < 3338288400U) {
                            return 4115;
                        } else {
                            return 1210;
                        }
                    }
                } else {
                    if (src_ip_int < 3493248000U) {
                        if (src_ip_int < 3467167500U) {
                            return -1523;
                        } else {
                            return -6174;
                        }
                    } else {
                        if (src_ip_int < 3577332700U) {
                            return 1570;
                        } else {
                            return 338;
                        }
                    }
                }
            }
        } else {
            return -3146;
        }
    }
}

static __always_inline int predict_tree_166(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (src_ip_int < 1682503400U) {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (log_dst_port < 6100) {
                            return 1436;
                        } else {
                            return -3583;
                        }
                    } else {
                        if (log_dst_port < 6100) {
                            return 1738;
                        } else {
                            return 1009;
                        }
                    }
                } else {
                    if (log_dst_port < 4394) {
                        if (log_dst_port < 3988) {
                            return -3737;
                        } else {
                            return 3112;
                        }
                    } else {
                        return -4051;
                    }
                }
            } else {
                if (log_dst_port < 3178) {
                    if (src_ip_int < 1526975600U) {
                        if (src_ip_int < 1434688900U) {
                            return 2739;
                        } else {
                            return 3388;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 296;
                        } else {
                            return 2413;
                        }
                    }
                } else {
                    if (log_dst_port < 3988) {
                        return -3386;
                    } else {
                        if (log_dst_port < 4912) {
                            return 2232;
                        } else {
                            return 267;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 1697182300U) {
                if (log_dst_port < 8682) {
                    if (log_dst_port < 3988) {
                        return -4171;
                    } else {
                        return -4653;
                    }
                } else {
                    return -3940;
                }
            } else {
                if (src_ip_int < 2285165800U) {
                    if (src_ip_int < 2053758200U) {
                        if (src_ip_int < 1746859100U) {
                            return 2252;
                        } else {
                            return -149;
                        }
                    } else {
                        if (log_dst_port < 3178) {
                            return 3391;
                        } else {
                            return 1432;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (src_ip_int < 2886891800U) {
                            return 242;
                        } else {
                            return -5516;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 1276;
                        } else {
                            return -457;
                        }
                    }
                }
            }
        }
    } else {
        return -3005;
    }
}

static __always_inline int predict_tree_167(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 23U) {
                            return 774;
                        } else {
                            return -106;
                        }
                    } else {
                        if (src_ip_int < 799707600U) {
                            return -12849;
                        } else {
                            return -3312;
                        }
                    }
                } else {
                    if (src_ip_int < 206073740U) {
                        if (src_ip_int < 154546910U) {
                            return 2493;
                        } else {
                            return -3356;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1585;
                        } else {
                            return 388;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -2851;
                } else {
                    if (src_ip_int < 3721268200U) {
                        if (protocol_int < 17U) {
                            return -4127;
                        } else {
                            return -4573;
                        }
                    } else {
                        return -2838;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 652649200U) {
                            return 775;
                        } else {
                            return 2649;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -1931;
                        } else {
                            return -5460;
                        }
                    }
                } else {
                    if (src_ip_int < 1956014100U) {
                        return 3126;
                    } else {
                        if (src_ip_int < 2237088000U) {
                            return -12873;
                        } else {
                            return 2216;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -4547;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 1643;
                        } else {
                            return 3339;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -8858;
                        } else {
                            return -3007;
                        }
                    }
                }
            }
        }
    } else {
        return -3005;
    }
}

static __always_inline int predict_tree_168(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 1626U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 2886891800U) {
                            return 749;
                        } else {
                            return -712;
                        }
                    } else {
                        return -3140;
                    }
                } else {
                    if (src_ip_int < 3358751500U) {
                        if (src_ip_int < 3232236300U) {
                            return 1307;
                        } else {
                            return -5851;
                        }
                    } else {
                        return 3399;
                    }
                }
            } else {
                if (dst_port < 647U) {
                    return -3966;
                } else {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -1521;
                        } else {
                            return 3251;
                        }
                    } else {
                        if (src_ip_int < 876186400U) {
                            return 1052;
                        } else {
                            return -2197;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (src_ip_int < 344622660U) {
                    if (src_ip_int < 168779200U) {
                        if (protocol_int < 17U) {
                            return -3732;
                        } else {
                            return 2354;
                        }
                    } else {
                        if (dst_port < 3090U) {
                            return -18248;
                        } else {
                            return -2709;
                        }
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -3059;
                    } else {
                        if (src_ip_int < 373066940U) {
                            return 2944;
                        } else {
                            return 980;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (src_ip_int < 295866430U) {
                        if (src_ip_int < 241383470U) {
                            return -757;
                        } else {
                            return 7436;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -3317;
                        } else {
                            return -1689;
                        }
                    }
                } else {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 3184571400U) {
                            return 397;
                        } else {
                            return 2582;
                        }
                    } else {
                        if (src_ip_int < 3232297500U) {
                            return -4672;
                        } else {
                            return 375;
                        }
                    }
                }
            }
        }
    } else {
        return -3004;
    }
}

static __always_inline int predict_tree_169(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -3090;
        } else {
            if (log_dst_port < 7394) {
                if (log_dst_port < 6100) {
                    if (log_dst_port < 6095) {
                        if (log_dst_port < 4912) {
                            return 325;
                        } else {
                            return -3136;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 1409;
                        } else {
                            return 1235;
                        }
                    }
                } else {
                    if (log_dst_port < 6473) {
                        return -3930;
                    } else {
                        if (log_dst_port < 7268) {
                            return 2343;
                        } else {
                            return -1411;
                        }
                    }
                }
            } else {
                if (log_dst_port < 8128) {
                    if (log_dst_port < 7823) {
                        if (protocol_int < 17U) {
                            return 655;
                        } else {
                            return 258;
                        }
                    } else {
                        if (log_dst_port < 7866) {
                            return 1769;
                        } else {
                            return 1033;
                        }
                    }
                } else {
                    if (log_dst_port < 8133) {
                        if (protocol_int < 17U) {
                            return -2814;
                        } else {
                            return -1576;
                        }
                    } else {
                        if (log_dst_port < 8206) {
                            return 1799;
                        } else {
                            return 253;
                        }
                    }
                }
            }
        }
    } else {
        return -3004;
    }
}

static __always_inline int predict_tree_170(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 1626U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return -379;
                        } else {
                            return 863;
                        }
                    } else {
                        return -3131;
                    }
                } else {
                    if (src_port < 5302U) {
                        if (src_port < 1285U) {
                            return 615;
                        } else {
                            return 1593;
                        }
                    } else {
                        if (src_port < 9801U) {
                            return 1038;
                        } else {
                            return 1314;
                        }
                    }
                }
            } else {
                if (dst_port < 647U) {
                    return -3894;
                } else {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -1442;
                        } else {
                            return 3170;
                        }
                    } else {
                        if (src_port < 36803U) {
                            return -1653;
                        } else {
                            return -1167;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (dst_port < 2348U) {
                    if (src_port < 6291U) {
                        if (src_port < 4023U) {
                            return 235;
                        } else {
                            return 2033;
                        }
                    } else {
                        if (dst_port < 2175U) {
                            return 455;
                        } else {
                            return -36;
                        }
                    }
                } else {
                    if (src_port < 2532U) {
                        if (dst_port < 3306U) {
                            return -27;
                        } else {
                            return 366;
                        }
                    } else {
                        if (dst_port < 2607U) {
                            return 1316;
                        } else {
                            return 1004;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (src_port < 64253U) {
                        if (src_port < 50839U) {
                            return -2225;
                        } else {
                            return -2541;
                        }
                    } else {
                        if (src_port < 64515U) {
                            return 946;
                        } else {
                            return -1893;
                        }
                    }
                } else {
                    if (dst_port < 3665U) {
                        if (src_port < 64253U) {
                            return 1770;
                        } else {
                            return -853;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -43;
                        } else {
                            return 774;
                        }
                    }
                }
            }
        }
    } else {
        return -3003;
    }
}

static __always_inline int predict_tree_171(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (log_dst_port < 6100) {
                        if (log_dst_port < 6095) {
                            return -3035;
                        } else {
                            return 3175;
                        }
                    } else {
                        return -3555;
                    }
                } else {
                    if (log_dst_port < 8997) {
                        if (log_dst_port < 8682) {
                            return 1346;
                        } else {
                            return -4443;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 2931;
                        } else {
                            return 867;
                        }
                    }
                }
            } else {
                if (log_dst_port < 4394) {
                    if (log_dst_port < 3988) {
                        return -3720;
                    } else {
                        return 3100;
                    }
                } else {
                    return -4025;
                }
            }
        } else {
            if (src_ip_int < 1624882700U) {
                if (log_dst_port < 4912) {
                    if (log_dst_port < 3988) {
                        if (log_dst_port < 3178) {
                            return 2867;
                        } else {
                            return -3374;
                        }
                    } else {
                        if (src_ip_int < 1004994700U) {
                            return 2520;
                        } else {
                            return 3061;
                        }
                    }
                } else {
                    if (log_dst_port < 7014) {
                        if (log_dst_port < 6100) {
                            return 563;
                        } else {
                            return -3542;
                        }
                    } else {
                        if (src_ip_int < 1591245000U) {
                            return 557;
                        } else {
                            return 3504;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (log_dst_port < 8413) {
                            return 590;
                        } else {
                            return -2060;
                        }
                    } else {
                        if (log_dst_port < 8682) {
                            return -4540;
                        } else {
                            return -3894;
                        }
                    }
                } else {
                    if (src_ip_int < 2285165800U) {
                        if (log_dst_port < 3178) {
                            return 3185;
                        } else {
                            return 767;
                        }
                    } else {
                        if (src_ip_int < 3240702200U) {
                            return -334;
                        } else {
                            return 678;
                        }
                    }
                }
            }
        }
    } else {
        return -3002;
    }
}

static __always_inline int predict_tree_172(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (protocol_int < 6U) {
        return -3055;
    } else {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 3313356500U) {
                if (src_ip_int < 3232236300U) {
                    if (src_ip_int < 3053123000U) {
                        if (src_ip_int < 2886891800U) {
                            return 142;
                        } else {
                            return -1777;
                        }
                    } else {
                        if (src_ip_int < 3229607000U) {
                            return 1234;
                        } else {
                            return 2907;
                        }
                    }
                } else {
                    if (src_ip_int < 3232297500U) {
                        return -5083;
                    } else {
                        if (src_ip_int < 3277399800U) {
                            return 502;
                        } else {
                            return -1633;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3425726200U) {
                    if (src_ip_int < 3338288400U) {
                        if (protocol_int < 17U) {
                            return -6506;
                        } else {
                            return 4141;
                        }
                    } else {
                        if (src_ip_int < 3358751500U) {
                            return -1258;
                        } else {
                            return 1822;
                        }
                    }
                } else {
                    if (src_ip_int < 3493248000U) {
                        if (src_ip_int < 3467167500U) {
                            return -1461;
                        } else {
                            return -6496;
                        }
                    } else {
                        if (src_ip_int < 3577332700U) {
                            return 1569;
                        } else {
                            return 404;
                        }
                    }
                }
            }
        } else {
            return -3149;
        }
    }
}

static __always_inline int predict_tree_173(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 23U) {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 344622660U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 136531520U) {
                            return 3079;
                        } else {
                            return 1438;
                        }
                    } else {
                        if (src_ip_int < 181412380U) {
                            return -3691;
                        } else {
                            return -4615;
                        }
                    }
                } else {
                    if (src_ip_int < 1526975600U) {
                        if (src_ip_int < 1434688900U) {
                            return 2886;
                        } else {
                            return 3357;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -1098;
                        } else {
                            return 2276;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3240702200U) {
                    if (src_ip_int < 3232297500U) {
                        return -4705;
                    } else {
                        return -6676;
                    }
                } else {
                    if (src_ip_int < 3533398800U) {
                        if (src_port < 53091U) {
                            return 2706;
                        } else {
                            return 1453;
                        }
                    } else {
                        return 3375;
                    }
                }
            }
        } else {
            if (dst_port < 53U) {
                return -3488;
            } else {
                if (dst_port < 135U) {
                    if (src_ip_int < 3358751500U) {
                        if (src_ip_int < 3232236300U) {
                            return 883;
                        } else {
                            return -6272;
                        }
                    } else {
                        if (dst_port < 123U) {
                            return 2579;
                        } else {
                            return 3252;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3128;
                    } else {
                        if (dst_port < 445U) {
                            return 1319;
                        } else {
                            return -103;
                        }
                    }
                }
            }
        }
    } else {
        return -3002;
    }
}

static __always_inline int predict_tree_174(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (log_dst_port < 8997) {
            if (log_dst_port < 8682) {
                if (log_dst_port < 8600) {
                    if (log_dst_port < 8515) {
                        if (src_ip_int < 1682503400U) {
                            return 324;
                        } else {
                            return -232;
                        }
                    } else {
                        if (src_ip_int < 2658121700U) {
                            return -3048;
                        } else {
                            return -10241;
                        }
                    }
                } else {
                    if (src_ip_int < 206073740U) {
                        if (src_ip_int < 154546910U) {
                            return 2549;
                        } else {
                            return -3350;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1523;
                        } else {
                            return 274;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -2832;
                } else {
                    if (src_ip_int < 3721268200U) {
                        if (protocol_int < 17U) {
                            return -4090;
                        } else {
                            return -4520;
                        }
                    } else {
                        return -2816;
                    }
                }
            }
        } else {
            if (src_ip_int < 1302338000U) {
                if (src_ip_int < 154546910U) {
                    return -7860;
                } else {
                    if (src_ip_int < 652649200U) {
                        if (src_ip_int < 446719260U) {
                            return 1617;
                        } else {
                            return -16057;
                        }
                    } else {
                        if (src_ip_int < 1081271700U) {
                            return 2372;
                        } else {
                            return 2920;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1826709500U) {
                    if (protocol_int < 17U) {
                        if (src_ip_int < 1682503400U) {
                            return 65;
                        } else {
                            return -4200;
                        }
                    } else {
                        if (src_ip_int < 1682503400U) {
                            return -11151;
                        } else {
                            return -3776;
                        }
                    }
                } else {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 2886891800U) {
                            return 2544;
                        } else {
                            return 1620;
                        }
                    } else {
                        if (src_ip_int < 3232297500U) {
                            return -4346;
                        } else {
                            return 2040;
                        }
                    }
                }
            }
        }
    } else {
        return -3001;
    }
}

static __always_inline int predict_tree_175(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 23U) {
                            return 747;
                        } else {
                            return -120;
                        }
                    } else {
                        if (src_ip_int < 799707600U) {
                            return -11806;
                        } else {
                            return -3019;
                        }
                    }
                } else {
                    if (src_ip_int < 1716882000U) {
                        if (src_ip_int < 1624882700U) {
                            return 1247;
                        } else {
                            return -4590;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 2307;
                        } else {
                            return 351;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -2831;
                } else {
                    if (src_ip_int < 3721268200U) {
                        if (protocol_int < 17U) {
                            return -4047;
                        } else {
                            return -4452;
                        }
                    } else {
                        return -2818;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 154546910U) {
                            return -7547;
                        } else {
                            return 1987;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -1676;
                        } else {
                            return -5432;
                        }
                    }
                } else {
                    if (src_ip_int < 1956014100U) {
                        return 3157;
                    } else {
                        if (src_ip_int < 2237088000U) {
                            return -12181;
                        } else {
                            return 2148;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -4292;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 1384;
                        } else {
                            return 3159;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -8361;
                        } else {
                            return -3151;
                        }
                    }
                }
            }
        }
    } else {
        return -3001;
    }
}

static __always_inline int predict_tree_176(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 23U) {
                            return 721;
                        } else {
                            return -106;
                        }
                    } else {
                        if (dst_port < 5406U) {
                            return -3471;
                        } else {
                            return -10498;
                        }
                    }
                } else {
                    if (protocol_int < 17U) {
                        if (protocol_int < 6U) {
                            return -2933;
                        } else {
                            return 674;
                        }
                    } else {
                        if (src_port < 3269U) {
                            return 2091;
                        } else {
                            return 1258;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -2826;
                } else {
                    return -4200;
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -2864;
            } else {
                if (src_port < 31489U) {
                    if (protocol_int < 17U) {
                        if (src_port < 29969U) {
                            return 556;
                        } else {
                            return -329;
                        }
                    } else {
                        if (src_port < 16142U) {
                            return 1137;
                        } else {
                            return 522;
                        }
                    }
                } else {
                    if (src_port < 33772U) {
                        if (protocol_int < 17U) {
                            return 837;
                        } else {
                            return 1980;
                        }
                    } else {
                        if (src_port < 34059U) {
                            return -391;
                        } else {
                            return 863;
                        }
                    }
                }
            }
        }
    } else {
        return -3000;
    }
}

static __always_inline int predict_tree_177(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3084;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        if (dst_port < 135U) {
                            return 315;
                        } else {
                            return -3123;
                        }
                    } else {
                        if (src_port < 60939U) {
                            return 1278;
                        } else {
                            return 838;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        return -3844;
                    } else {
                        if (dst_port < 1433U) {
                            return 2201;
                        } else {
                            return -1395;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 2348U) {
                        if (protocol_int < 17U) {
                            return 777;
                        } else {
                            return -46;
                        }
                    } else {
                        if (src_port < 2532U) {
                            return 240;
                        } else {
                            return 1069;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -2776;
                        } else {
                            return -1706;
                        }
                    } else {
                        if (dst_port < 3665U) {
                            return 1707;
                        } else {
                            return 270;
                        }
                    }
                }
            }
        }
    } else {
        return -3000;
    }
}

static __always_inline int predict_tree_178(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -2934;
                        } else {
                            return 3156;
                        }
                    } else {
                        return -3539;
                    }
                } else {
                    if (dst_port < 445U) {
                        if (src_ip_int < 122172520U) {
                            return -275;
                        } else {
                            return 1755;
                        }
                    } else {
                        if (dst_port < 1866U) {
                            return -5364;
                        } else {
                            return 1403;
                        }
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -3680;
                    } else {
                        return 3086;
                    }
                } else {
                    return -3998;
                }
            }
        } else {
            if (src_ip_int < 941102100U) {
                if (src_ip_int < 603936060U) {
                    if (src_ip_int < 468169730U) {
                        if (dst_port < 2022U) {
                            return -299;
                        } else {
                            return 1466;
                        }
                    } else {
                        if (src_ip_int < 528130720U) {
                            return -4469;
                        } else {
                            return -338;
                        }
                    }
                } else {
                    if (src_ip_int < 629986240U) {
                        if (dst_port < 647U) {
                            return 196;
                        } else {
                            return 4749;
                        }
                    } else {
                        if (dst_port < 1433U) {
                            return -61;
                        } else {
                            return 1560;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 1130379100U) {
                            return -1587;
                        } else {
                            return 557;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return -4484;
                        } else {
                            return -3813;
                        }
                    }
                } else {
                    if (src_ip_int < 2886891800U) {
                        if (dst_port < 135U) {
                            return 1794;
                        } else {
                            return 134;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -5258;
                        } else {
                            return 308;
                        }
                    }
                }
            }
        }
    } else {
        return -2999;
    }
}

static __always_inline int predict_tree_179(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3697493200U) {
                if (src_ip_int < 3358751500U) {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 3092183000U) {
                            return -242;
                        } else {
                            return 1862;
                        }
                    } else {
                        if (src_ip_int < 3240702200U) {
                            return -5210;
                        } else {
                            return -807;
                        }
                    }
                } else {
                    if (log_dst_port < 4912) {
                        if (log_dst_port < 3988) {
                            return -42;
                        } else {
                            return 3062;
                        }
                    } else {
                        if (log_dst_port < 7532) {
                            return -1522;
                        } else {
                            return 1129;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (log_dst_port < 7612) {
                        return -3895;
                    } else {
                        return -6518;
                    }
                } else {
                    return -3218;
                }
            }
        } else {
            if (src_ip_int < 3256623400U) {
                if (src_ip_int < 3232236300U) {
                    if (src_ip_int < 2906089700U) {
                        if (src_ip_int < 2886891800U) {
                            return 372;
                        } else {
                            return -7171;
                        }
                    } else {
                        if (src_ip_int < 3184571400U) {
                            return 1134;
                        } else {
                            return 2600;
                        }
                    }
                } else {
                    if (src_ip_int < 3232297500U) {
                        if (log_dst_port < 8682) {
                            return -5124;
                        } else {
                            return -3993;
                        }
                    } else {
                        if (log_dst_port < 6473) {
                            return -5660;
                        } else {
                            return 1266;
                        }
                    }
                }
            } else {
                if (log_dst_port < 7532) {
                    if (log_dst_port < 7014) {
                        if (log_dst_port < 6100) {
                            return 1968;
                        } else {
                            return -4843;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return 4343;
                        } else {
                            return -3073;
                        }
                    }
                } else {
                    if (src_ip_int < 3626961000U) {
                        if (log_dst_port < 8167) {
                            return -657;
                        } else {
                            return 1244;
                        }
                    } else {
                        if (src_ip_int < 3697493200U) {
                            return -13480;
                        } else {
                            return -3880;
                        }
                    }
                }
            }
        }
    } else {
        return -2999;
    }
}

static __always_inline int predict_tree_180(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 23U) {
            if (protocol_int < 17U) {
                if (src_port < 59179U) {
                    if (src_port < 7300U) {
                        if (src_port < 1768U) {
                            return 1280;
                        } else {
                            return -111;
                        }
                    } else {
                        if (src_port < 7813U) {
                            return 1337;
                        } else {
                            return 412;
                        }
                    }
                } else {
                    if (src_port < 59674U) {
                        return 1517;
                    } else {
                        if (src_port < 60168U) {
                            return 188;
                        } else {
                            return 897;
                        }
                    }
                }
            } else {
                if (src_port < 2022U) {
                    return 243;
                } else {
                    if (src_port < 60168U) {
                        if (src_port < 48853U) {
                            return 1286;
                        } else {
                            return 1644;
                        }
                    } else {
                        if (src_port < 60680U) {
                            return -752;
                        } else {
                            return 1191;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 53U) {
                return -3474;
            } else {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        if (protocol_int < 17U) {
                            return 1696;
                        } else {
                            return 708;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 602;
                        } else {
                            return 979;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3119;
                    } else {
                        if (dst_port < 445U) {
                            return 1269;
                        } else {
                            return -109;
                        }
                    }
                }
            }
        }
    } else {
        return -2998;
    }
}

static __always_inline int predict_tree_181(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (log_dst_port < 6100) {
                        if (log_dst_port < 6095) {
                            return -2967;
                        } else {
                            return 3144;
                        }
                    } else {
                        return -3507;
                    }
                } else {
                    if (log_dst_port < 6100) {
                        if (src_ip_int < 122172520U) {
                            return -23;
                        } else {
                            return 1815;
                        }
                    } else {
                        if (log_dst_port < 7532) {
                            return -5175;
                        } else {
                            return 1343;
                        }
                    }
                }
            } else {
                if (log_dst_port < 4394) {
                    if (log_dst_port < 3988) {
                        return -3662;
                    } else {
                        return 3082;
                    }
                } else {
                    return -3968;
                }
            }
        } else {
            if (src_ip_int < 941102100U) {
                if (src_ip_int < 603936060U) {
                    if (src_ip_int < 468169730U) {
                        if (log_dst_port < 7612) {
                            return -290;
                        } else {
                            return 1465;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -4018;
                        } else {
                            return 389;
                        }
                    }
                } else {
                    if (src_ip_int < 629986240U) {
                        if (protocol_int < 17U) {
                            return 4299;
                        } else {
                            return -935;
                        }
                    } else {
                        if (log_dst_port < 7268) {
                            return -26;
                        } else {
                            return 1527;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 1130379100U) {
                            return -1488;
                        } else {
                            return 550;
                        }
                    } else {
                        if (log_dst_port < 8682) {
                            return -4430;
                        } else {
                            return -3782;
                        }
                    }
                } else {
                    if (src_ip_int < 2285165800U) {
                        if (src_ip_int < 2053758200U) {
                            return 279;
                        } else {
                            return 1597;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -546;
                        } else {
                            return 301;
                        }
                    }
                }
            }
        }
    } else {
        return -2998;
    }
}

static __always_inline int predict_tree_182(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3009;
                        } else {
                            return 3132;
                        }
                    } else {
                        return -3478;
                    }
                } else {
                    if (dst_port < 445U) {
                        if (src_ip_int < 122172520U) {
                            return -352;
                        } else {
                            return 1715;
                        }
                    } else {
                        if (dst_port < 1866U) {
                            return -5238;
                        } else {
                            return 1265;
                        }
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -3635;
                    } else {
                        return 3065;
                    }
                } else {
                    return -3930;
                }
            }
        } else {
            if (src_ip_int < 941102100U) {
                if (src_ip_int < 603936060U) {
                    if (src_ip_int < 468169730U) {
                        if (dst_port < 2022U) {
                            return -316;
                        } else {
                            return 1371;
                        }
                    } else {
                        if (src_ip_int < 510593860U) {
                            return -5363;
                        } else {
                            return -520;
                        }
                    }
                } else {
                    if (src_ip_int < 629986240U) {
                        if (dst_port < 647U) {
                            return 146;
                        } else {
                            return 4580;
                        }
                    } else {
                        if (dst_port < 1433U) {
                            return 7;
                        } else {
                            return 1448;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 1130379100U) {
                            return -1396;
                        } else {
                            return 534;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return -4368;
                        } else {
                            return -3753;
                        }
                    }
                } else {
                    if (src_ip_int < 2285165800U) {
                        if (dst_port < 23U) {
                            return 3101;
                        } else {
                            return 708;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -536;
                        } else {
                            return 285;
                        }
                    }
                }
            }
        }
    } else {
        return -2997;
    }
}

static __always_inline int predict_tree_183(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (log_dst_port < 6100) {
                        if (log_dst_port < 6095) {
                            return -3000;
                        } else {
                            return 3125;
                        }
                    } else {
                        return -3500;
                    }
                } else {
                    if (log_dst_port < 6100) {
                        if (src_ip_int < 122172520U) {
                            return -89;
                        } else {
                            return 1726;
                        }
                    } else {
                        if (log_dst_port < 7532) {
                            return -5166;
                        } else {
                            return 1304;
                        }
                    }
                }
            } else {
                if (log_dst_port < 4394) {
                    if (log_dst_port < 3988) {
                        return -3611;
                    } else {
                        return 3060;
                    }
                } else {
                    return -3892;
                }
            }
        } else {
            if (src_ip_int < 941102100U) {
                if (src_ip_int < 603936060U) {
                    if (src_ip_int < 468169730U) {
                        if (log_dst_port < 7612) {
                            return -262;
                        } else {
                            return 1388;
                        }
                    } else {
                        if (src_ip_int < 528130720U) {
                            return -4300;
                        } else {
                            return -275;
                        }
                    }
                } else {
                    if (src_ip_int < 629986240U) {
                        if (log_dst_port < 6473) {
                            return -19;
                        } else {
                            return 4409;
                        }
                    } else {
                        if (log_dst_port < 7268) {
                            return -14;
                        } else {
                            return 1431;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 1130379100U) {
                            return -1373;
                        } else {
                            return 531;
                        }
                    } else {
                        if (log_dst_port < 8682) {
                            return -4308;
                        } else {
                            return -3726;
                        }
                    }
                } else {
                    if (src_ip_int < 2886891800U) {
                        if (log_dst_port < 4912) {
                            return 1757;
                        } else {
                            return 102;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -4966;
                        } else {
                            return 284;
                        }
                    }
                }
            }
        }
    } else {
        return -2997;
    }
}

static __always_inline int predict_tree_184(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 445U) {
                            return 234;
                        } else {
                            return -270;
                        }
                    } else {
                        if (dst_port < 5406U) {
                            return -3625;
                        } else {
                            return -9944;
                        }
                    }
                } else {
                    if (protocol_int < 17U) {
                        if (protocol_int < 6U) {
                            return -2915;
                        } else {
                            return 702;
                        }
                    } else {
                        if (src_port < 7813U) {
                            return 1682;
                        } else {
                            return 1277;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -2814;
                } else {
                    return -4175;
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -2850;
            } else {
                if (src_port < 31765U) {
                    if (src_port < 5302U) {
                        if (src_port < 1519U) {
                            return 237;
                        } else {
                            return 1076;
                        }
                    } else {
                        if (src_port < 7813U) {
                            return -56;
                        } else {
                            return 665;
                        }
                    }
                } else {
                    if (src_port < 35035U) {
                        if (protocol_int < 17U) {
                            return 1050;
                        } else {
                            return 1572;
                        }
                    } else {
                        if (src_port < 41842U) {
                            return 645;
                        } else {
                            return 874;
                        }
                    }
                }
            }
        }
    } else {
        return -2996;
    }
}

static __always_inline int predict_tree_185(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (log_dst_port < 6100) {
                        if (log_dst_port < 6095) {
                            return -2997;
                        } else {
                            return 3115;
                        }
                    } else {
                        return -3478;
                    }
                } else {
                    if (log_dst_port < 6100) {
                        if (src_ip_int < 122172520U) {
                            return -135;
                        } else {
                            return 1675;
                        }
                    } else {
                        if (log_dst_port < 7532) {
                            return -5063;
                        } else {
                            return 1184;
                        }
                    }
                }
            } else {
                if (log_dst_port < 4394) {
                    if (log_dst_port < 3988) {
                        return -3591;
                    } else {
                        return 3048;
                    }
                } else {
                    return -3862;
                }
            }
        } else {
            if (src_ip_int < 941102100U) {
                if (src_ip_int < 603936060U) {
                    if (src_ip_int < 468169730U) {
                        if (log_dst_port < 7612) {
                            return -253;
                        } else {
                            return 1349;
                        }
                    } else {
                        if (src_ip_int < 510593860U) {
                            return -5152;
                        } else {
                            return -450;
                        }
                    }
                } else {
                    if (src_ip_int < 629986240U) {
                        if (log_dst_port < 6473) {
                            return -98;
                        } else {
                            return 4348;
                        }
                    } else {
                        if (log_dst_port < 7268) {
                            return -11;
                        } else {
                            return 1425;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 1130379100U) {
                            return -1373;
                        } else {
                            return 510;
                        }
                    } else {
                        if (log_dst_port < 8682) {
                            return -4259;
                        } else {
                            return -3699;
                        }
                    }
                } else {
                    if (src_ip_int < 2886891800U) {
                        if (log_dst_port < 3178) {
                            return 2930;
                        } else {
                            return 331;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -4791;
                        } else {
                            return 266;
                        }
                    }
                }
            }
        }
    } else {
        return -2996;
    }
}

static __always_inline int predict_tree_186(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3082;
            } else {
                if (src_ip_int < 3697493200U) {
                    if (src_ip_int < 3358751500U) {
                        if (src_ip_int < 3232236300U) {
                            return -68;
                        } else {
                            return -3443;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return 2146;
                        } else {
                            return 265;
                        }
                    }
                } else {
                    if (src_ip_int < 3721268200U) {
                        return -4816;
                    } else {
                        return -3218;
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (dst_port < 3374U) {
                        if (src_ip_int < 89130184U) {
                            return -3079;
                        } else {
                            return 1866;
                        }
                    } else {
                        if (src_ip_int < 167772160U) {
                            return -7522;
                        } else {
                            return 615;
                        }
                    }
                } else {
                    if (dst_port < 80U) {
                        if (dst_port < 23U) {
                            return -3679;
                        } else {
                            return 3044;
                        }
                    } else {
                        return -3785;
                    }
                }
            } else {
                if (src_ip_int < 1681811100U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return 1187;
                        } else {
                            return 3260;
                        }
                    } else {
                        if (dst_port < 1112U) {
                            return -4030;
                        } else {
                            return 1043;
                        }
                    }
                } else {
                    if (src_ip_int < 1826709500U) {
                        if (src_ip_int < 1682503400U) {
                            return -24;
                        } else {
                            return -3296;
                        }
                    } else {
                        if (src_ip_int < 2174028500U) {
                            return 1780;
                        } else {
                            return 129;
                        }
                    }
                }
            }
        }
    } else {
        return -2995;
    }
}

static __always_inline int predict_tree_187(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 23U) {
                            return 707;
                        } else {
                            return -110;
                        }
                    } else {
                        if (src_ip_int < 2658121700U) {
                            return -2355;
                        } else {
                            return -9063;
                        }
                    }
                } else {
                    if (src_ip_int < 1716882000U) {
                        if (src_ip_int < 1624882700U) {
                            return 1183;
                        } else {
                            return -4308;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 2235;
                        } else {
                            return 292;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    return -4129;
                } else {
                    return -2778;
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 652649200U) {
                            return 611;
                        } else {
                            return 2523;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return -9390;
                        } else {
                            return -2619;
                        }
                    }
                } else {
                    if (src_ip_int < 2886891800U) {
                        if (src_ip_int < 2707799600U) {
                            return 1955;
                        } else {
                            return 3050;
                        }
                    } else {
                        if (src_ip_int < 2933859000U) {
                            return -5635;
                        } else {
                            return 2602;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -4184;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 1492;
                        } else {
                            return 3228;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -8401;
                        } else {
                            return -3121;
                        }
                    }
                }
            }
        }
    } else {
        return -2994;
    }
}

static __always_inline int predict_tree_188(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (log_dst_port < 3178) {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 344622660U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 136531520U) {
                            return 3044;
                        } else {
                            return 1221;
                        }
                    } else {
                        if (src_ip_int < 181412380U) {
                            return -3563;
                        } else {
                            return -4528;
                        }
                    }
                } else {
                    if (src_ip_int < 2886729700U) {
                        if (src_ip_int < 1862553300U) {
                            return 1203;
                        } else {
                            return 3339;
                        }
                    } else {
                        if (src_ip_int < 2917625600U) {
                            return -3136;
                        } else {
                            return 2965;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3240702200U) {
                    if (src_ip_int < 3232297500U) {
                        return -4577;
                    } else {
                        return -6304;
                    }
                } else {
                    if (src_ip_int < 3442833200U) {
                        if (src_port < 36035U) {
                            return 2705;
                        } else {
                            return 1924;
                        }
                    } else {
                        return 3276;
                    }
                }
            }
        } else {
            if (log_dst_port < 3988) {
                return -3467;
            } else {
                if (log_dst_port < 4912) {
                    if (src_ip_int < 1681811100U) {
                        if (src_ip_int < 190212020U) {
                            return -761;
                        } else {
                            return 2725;
                        }
                    } else {
                        if (src_ip_int < 1731701000U) {
                            return -2951;
                        } else {
                            return 1147;
                        }
                    }
                } else {
                    if (log_dst_port < 6095) {
                        return -3117;
                    } else {
                        if (log_dst_port < 6100) {
                            return 1320;
                        } else {
                            return -135;
                        }
                    }
                }
            }
        }
    } else {
        return -2994;
    }
}

static __always_inline int predict_tree_189(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 445U) {
                            return 239;
                        } else {
                            return -306;
                        }
                    } else {
                        if (src_ip_int < 799707600U) {
                            return -10900;
                        } else {
                            return -2499;
                        }
                    }
                } else {
                    if (src_ip_int < 1716882000U) {
                        if (src_ip_int < 1624882700U) {
                            return 1108;
                        } else {
                            return -4280;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 2190;
                        } else {
                            return 301;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -2786;
                } else {
                    return -4091;
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 652649200U) {
                            return 717;
                        } else {
                            return 2412;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -1499;
                        } else {
                            return -5312;
                        }
                    }
                } else {
                    if (src_ip_int < 1956014100U) {
                        return 3054;
                    } else {
                        if (src_ip_int < 2237088000U) {
                            return -11816;
                        } else {
                            return 2004;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -4134;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 1230;
                        } else {
                            return 3127;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -8018;
                        } else {
                            return -3011;
                        }
                    }
                }
            }
        }
    } else {
        return -2993;
    }
}

static __always_inline int predict_tree_190(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 1866U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 2886891800U) {
                            return 743;
                        } else {
                            return -709;
                        }
                    } else {
                        return -3113;
                    }
                } else {
                    if (src_ip_int < 3358751500U) {
                        if (src_ip_int < 3232236300U) {
                            return 1227;
                        } else {
                            return -5742;
                        }
                    } else {
                        return 3337;
                    }
                }
            } else {
                if (dst_port < 647U) {
                    return -3792;
                } else {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -1346;
                        } else {
                            return 3017;
                        }
                    } else {
                        if (src_ip_int < 603936060U) {
                            return -5205;
                        } else {
                            return -931;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (src_ip_int < 344622660U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 89130184U) {
                            return -2837;
                        } else {
                            return 1711;
                        }
                    } else {
                        if (dst_port < 3090U) {
                            return -17211;
                        } else {
                            return -2463;
                        }
                    }
                } else {
                    if (src_ip_int < 373066940U) {
                        if (dst_port < 2497U) {
                            return 1744;
                        } else {
                            return 3092;
                        }
                    } else {
                        if (src_ip_int < 589792100U) {
                            return -3211;
                        } else {
                            return 968;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (src_ip_int < 295866430U) {
                        if (src_ip_int < 241383470U) {
                            return -419;
                        } else {
                            return 6700;
                        }
                    } else {
                        if (src_ip_int < 3092183000U) {
                            return -2228;
                        } else {
                            return -3596;
                        }
                    }
                } else {
                    if (src_ip_int < 3697493200U) {
                        if (dst_port < 3665U) {
                            return 1658;
                        } else {
                            return 249;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -7036;
                        } else {
                            return -3473;
                        }
                    }
                }
            }
        }
    } else {
        return -2993;
    }
}

static __always_inline int predict_tree_191(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (protocol_int < 6U) {
            return -3079;
        } else {
            if (log_dst_port < 7532) {
                if (log_dst_port < 6100) {
                    if (log_dst_port < 6095) {
                        if (log_dst_port < 4912) {
                            return 310;
                        } else {
                            return -3110;
                        }
                    } else {
                        if (src_ip_int < 3358751500U) {
                            return 1025;
                        } else {
                            return 3323;
                        }
                    }
                } else {
                    if (log_dst_port < 6473) {
                        return -3763;
                    } else {
                        if (log_dst_port < 7268) {
                            return 1974;
                        } else {
                            return -1192;
                        }
                    }
                }
            } else {
                if (log_dst_port < 8128) {
                    if (src_ip_int < 344622660U) {
                        if (protocol_int < 17U) {
                            return -5305;
                        } else {
                            return 1449;
                        }
                    } else {
                        if (src_ip_int < 373066940U) {
                            return 2930;
                        } else {
                            return 913;
                        }
                    }
                } else {
                    if (log_dst_port < 8133) {
                        if (src_ip_int < 295866430U) {
                            return 2589;
                        } else {
                            return -2481;
                        }
                    } else {
                        if (src_ip_int < 3697493200U) {
                            return 370;
                        } else {
                            return -4075;
                        }
                    }
                }
            }
        }
    } else {
        return -2992;
    }
}

static __always_inline int predict_tree_192(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3076;
        } else {
            if (dst_port < 1866U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        if (dst_port < 135U) {
                            return 293;
                        } else {
                            return -3106;
                        }
                    } else {
                        if (src_port < 60939U) {
                            return 1217;
                        } else {
                            return 872;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        return -3735;
                    } else {
                        if (dst_port < 1433U) {
                            return 1971;
                        } else {
                            return -1182;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 2497U) {
                        if (protocol_int < 17U) {
                            return 747;
                        } else {
                            return 100;
                        }
                    } else {
                        if (dst_port < 2607U) {
                            return 1626;
                        } else {
                            return 964;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -2716;
                        } else {
                            return -1378;
                        }
                    } else {
                        if (dst_port < 3665U) {
                            return 1602;
                        } else {
                            return 220;
                        }
                    }
                }
            }
        }
    } else {
        return -2992;
    }
}

static __always_inline int predict_tree_193(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 1866U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 2886891800U) {
                            return 699;
                        } else {
                            return -729;
                        }
                    } else {
                        return -3103;
                    }
                } else {
                    if (src_ip_int < 190212020U) {
                        if (src_ip_int < 168779200U) {
                            return 2259;
                        } else {
                            return -3819;
                        }
                    } else {
                        if (src_ip_int < 1455597000U) {
                            return 3161;
                        } else {
                            return 1074;
                        }
                    }
                }
            } else {
                if (dst_port < 647U) {
                    return -3707;
                } else {
                    if (src_ip_int < 603936060U) {
                        if (dst_port < 1626U) {
                            return -4893;
                        } else {
                            return -14303;
                        }
                    } else {
                        if (src_ip_int < 717123500U) {
                            return 5055;
                        } else {
                            return -610;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (src_ip_int < 3697493200U) {
                    if (src_ip_int < 3256623400U) {
                        if (src_ip_int < 3232236300U) {
                            return 840;
                        } else {
                            return -7746;
                        }
                    } else {
                        if (dst_port < 2022U) {
                            return -1572;
                        } else {
                            return 2110;
                        }
                    }
                } else {
                    if (dst_port < 2022U) {
                        return 38;
                    } else {
                        if (src_ip_int < 3793129700U) {
                            return -6047;
                        } else {
                            return -3055;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (src_ip_int < 295866430U) {
                        if (src_ip_int < 241383470U) {
                            return -17;
                        } else {
                            return 7219;
                        }
                    } else {
                        if (src_ip_int < 3092183000U) {
                            return -2033;
                        } else {
                            return -3550;
                        }
                    }
                } else {
                    if (src_ip_int < 3697493200U) {
                        if (dst_port < 5896U) {
                            return 601;
                        } else {
                            return -111;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -7182;
                        } else {
                            return -3477;
                        }
                    }
                }
            }
        }
    } else {
        return -2991;
    }
}

static __always_inline int predict_tree_194(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 23U) {
                            return 658;
                        } else {
                            return -103;
                        }
                    } else {
                        if (dst_port < 5406U) {
                            return -3237;
                        } else {
                            return -9194;
                        }
                    }
                } else {
                    if (protocol_int < 17U) {
                        if (protocol_int < 6U) {
                            return -2885;
                        } else {
                            return 587;
                        }
                    } else {
                        if (src_port < 58653U) {
                            return 1153;
                        } else {
                            return 1623;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -2769;
                } else {
                    return -4053;
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -2822;
            } else {
                if (src_port < 31489U) {
                    if (src_port < 29969U) {
                        if (src_port < 28987U) {
                            return 661;
                        } else {
                            return 1127;
                        }
                    } else {
                        if (src_port < 30489U) {
                            return -484;
                        } else {
                            return 468;
                        }
                    }
                } else {
                    if (src_port < 34820U) {
                        if (src_port < 34059U) {
                            return 1212;
                        } else {
                            return 1688;
                        }
                    } else {
                        if (src_port < 61964U) {
                            return 813;
                        } else {
                            return 469;
                        }
                    }
                }
            }
        }
    } else {
        return -2991;
    }
}

static __always_inline int predict_tree_195(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3072;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        if (dst_port < 135U) {
                            return 275;
                        } else {
                            return -3099;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 1288;
                        } else {
                            return 1092;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        return -3682;
                    } else {
                        if (dst_port < 1433U) {
                            return 1887;
                        } else {
                            return -1270;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 2497U) {
                        if (protocol_int < 17U) {
                            return 509;
                        } else {
                            return 132;
                        }
                    } else {
                        if (dst_port < 2607U) {
                            return 1585;
                        } else {
                            return 964;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -2703;
                        } else {
                            return -1046;
                        }
                    } else {
                        if (dst_port < 3665U) {
                            return 1614;
                        } else {
                            return 207;
                        }
                    }
                }
            }
        }
    } else {
        return -2990;
    }
}

static __always_inline int predict_tree_196(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -2978;
                        } else {
                            return 3085;
                        }
                    } else {
                        return -3480;
                    }
                } else {
                    if (src_ip_int < 103065850U) {
                        if (dst_port < 3665U) {
                            return 2763;
                        } else {
                            return 480;
                        }
                    } else {
                        if (src_ip_int < 122172520U) {
                            return -1663;
                        } else {
                            return 1286;
                        }
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -3563;
                    } else {
                        return 3031;
                    }
                } else {
                    return -3828;
                }
            }
        } else {
            if (src_ip_int < 941102100U) {
                if (src_ip_int < 603936060U) {
                    if (src_ip_int < 254243710U) {
                        if (dst_port < 53U) {
                            return -3455;
                        } else {
                            return 2022;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -1346;
                        } else {
                            return 727;
                        }
                    }
                } else {
                    if (src_ip_int < 629986240U) {
                        if (dst_port < 340U) {
                            return -5454;
                        } else {
                            return 3504;
                        }
                    } else {
                        if (src_ip_int < 652649200U) {
                            return -2647;
                        } else {
                            return 1000;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 964154430U) {
                            return -9197;
                        } else {
                            return 240;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return -4211;
                        } else {
                            return -3644;
                        }
                    }
                } else {
                    if (src_ip_int < 2285165800U) {
                        if (src_ip_int < 2273197800U) {
                            return 690;
                        } else {
                            return 3501;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -556;
                        } else {
                            return 291;
                        }
                    }
                }
            }
        }
    } else {
        return -2989;
    }
}

static __always_inline int predict_tree_197(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -2969;
                        } else {
                            return 3067;
                        }
                    } else {
                        return -3430;
                    }
                } else {
                    if (dst_port < 445U) {
                        if (src_ip_int < 122172520U) {
                            return -200;
                        } else {
                            return 1621;
                        }
                    } else {
                        if (dst_port < 1866U) {
                            return -4865;
                        } else {
                            return 1105;
                        }
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -3541;
                    } else {
                        return 3027;
                    }
                } else {
                    return -3798;
                }
            }
        } else {
            if (src_ip_int < 1624882700U) {
                if (src_ip_int < 1610474400U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return -56;
                        } else {
                            return 2653;
                        }
                    } else {
                        if (dst_port < 2348U) {
                            return -767;
                        } else {
                            return 746;
                        }
                    }
                } else {
                    if (dst_port < 1112U) {
                        if (dst_port < 23U) {
                            return 3097;
                        } else {
                            return -2985;
                        }
                    } else {
                        if (dst_port < 1626U) {
                            return 5516;
                        } else {
                            return 3024;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 4508U) {
                            return 457;
                        } else {
                            return -2033;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return -4160;
                        } else {
                            return -3624;
                        }
                    }
                } else {
                    if (src_ip_int < 2886891800U) {
                        if (dst_port < 23U) {
                            return 2828;
                        } else {
                            return 341;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -4769;
                        } else {
                            return 260;
                        }
                    }
                }
            }
        }
    } else {
        return -2989;
    }
}

static __always_inline int predict_tree_198(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (log_dst_port < 9052) {
        if (log_dst_port < 8997) {
            if (log_dst_port < 8682) {
                if (log_dst_port < 8600) {
                    if (log_dst_port < 8515) {
                        if (src_ip_int < 1682503400U) {
                            return 290;
                        } else {
                            return -202;
                        }
                    } else {
                        if (src_ip_int < 2642013400U) {
                            return -5568;
                        } else {
                            return -423;
                        }
                    }
                } else {
                    if (src_ip_int < 1716882000U) {
                        if (src_ip_int < 1624882700U) {
                            return 994;
                        } else {
                            return -4046;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 2192;
                        } else {
                            return 199;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -2758;
                } else {
                    return -4026;
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 652649200U) {
                            return 559;
                        } else {
                            return 2485;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -1510;
                        } else {
                            return -5366;
                        }
                    }
                } else {
                    if (src_ip_int < 1956014100U) {
                        return 3106;
                    } else {
                        if (src_ip_int < 2237088000U) {
                            return -11172;
                        } else {
                            return 2012;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -4108;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 1479;
                        } else {
                            return 3077;
                        }
                    } else {
                        if (src_ip_int < 3697493200U) {
                            return -7634;
                        } else {
                            return -3470;
                        }
                    }
                }
            }
        }
    } else {
        return -2988;
    }
}

static __always_inline int predict_tree_199(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int, int log_src_port, int log_dst_port) {
    if (protocol_int < 6U) {
        return -3050;
    } else {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (log_dst_port < 6100) {
                        if (log_dst_port < 6095) {
                            return -2960;
                        } else {
                            return 3064;
                        }
                    } else {
                        return -3424;
                    }
                } else {
                    if (log_dst_port < 6100) {
                        if (src_ip_int < 122172520U) {
                            return 7;
                        } else {
                            return 1566;
                        }
                    } else {
                        if (log_dst_port < 7532) {
                            return -4972;
                        } else {
                            return 1062;
                        }
                    }
                }
            } else {
                if (log_dst_port < 4394) {
                    if (log_dst_port < 3988) {
                        return -3522;
                    } else {
                        return 3020;
                    }
                } else {
                    return -3770;
                }
            }
        } else {
            if (src_ip_int < 941102100U) {
                if (src_ip_int < 603936060U) {
                    if (src_ip_int < 468169730U) {
                        if (log_dst_port < 7612) {
                            return -334;
                        } else {
                            return 1251;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -4043;
                        } else {
                            return 429;
                        }
                    }
                } else {
                    if (src_ip_int < 629986240U) {
                        if (protocol_int < 17U) {
                            return 3955;
                        } else {
                            return -1341;
                        }
                    } else {
                        if (log_dst_port < 7268) {
                            return 28;
                        } else {
                            return 1378;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 964154430U) {
                            return -8919;
                        } else {
                            return 223;
                        }
                    } else {
                        if (log_dst_port < 8682) {
                            return -4104;
                        } else {
                            return -3584;
                        }
                    }
                } else {
                    if (src_ip_int < 2285165800U) {
                        if (src_ip_int < 2273197800U) {
                            return 687;
                        } else {
                            return 3387;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -543;
                        } else {
                            return 265;
                        }
                    }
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
    total_score += predict_tree_150(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_151(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_152(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_153(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_154(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_155(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_156(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_157(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_158(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_159(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_160(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_161(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_162(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_163(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_164(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_165(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_166(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_167(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_168(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_169(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_170(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_171(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_172(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_173(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_174(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_175(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_176(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_177(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_178(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_179(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_180(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_181(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_182(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_183(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_184(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_185(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_186(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_187(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_188(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_189(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_190(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_191(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_192(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_193(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_194(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_195(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_196(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_197(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_198(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
    total_score += predict_tree_199(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int, log_src_port, log_dst_port);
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
