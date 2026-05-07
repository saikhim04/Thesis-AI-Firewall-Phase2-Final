// Auto-Generated eBPF AI Firewall (base features)
// Source: xgb_model1000_base.json
// Total Trees: 200

#include <uapi/linux/bpf.h>
#include <uapi/linux/if_ether.h>
#include <uapi/linux/ip.h>
#include <uapi/linux/tcp.h>
#include <uapi/linux/udp.h>
#include <uapi/linux/in.h>

static __always_inline int predict_tree_0(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -5999;
    } else {
        if (src_ip_int < 3721268200U) {
            if (src_ip_int < 89130184U) {
                if (src_ip_int < 45176400U) {
                    if (src_ip_int < 24487426U) {
                        return -5970;
                    } else {
                        if (protocol_int < 17U) {
                            return 16;
                        } else {
                            return -5885;
                        }
                    }
                } else {
                    return -5985;
                }
            } else {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 167772160U) {
                        if (src_ip_int < 103065850U) {
                            return 4229;
                        } else {
                            return 2186;
                        }
                    } else {
                        return 5639;
                    }
                } else {
                    if (src_ip_int < 190212020U) {
                        if (protocol_int < 17U) {
                            return -5991;
                        } else {
                            return -3771;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 514;
                        } else {
                            return 1475;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 3763824400U) {
                if (src_ip_int < 3742973200U) {
                    return -5972;
                } else {
                    if (protocol_int < 17U) {
                        return -5928;
                    } else {
                        if (src_port < 3773U) {
                            return -519;
                        } else {
                            return 1164;
                        }
                    }
                }
            } else {
                return -5998;
            }
        }
    }
}

static __always_inline int predict_tree_1(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -5821;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3848;
                        } else {
                            return -6006;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 4772;
                        } else {
                            return 5212;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -6008;
                    } else {
                        if (dst_port < 445U) {
                            return 4605;
                        } else {
                            return -2864;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 1866U) {
                        if (protocol_int < 17U) {
                            return 3346;
                        } else {
                            return 4715;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 4890;
                        } else {
                            return 5141;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -5683;
                        } else {
                            return -4344;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 4748;
                        } else {
                            return 2553;
                        }
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -5824;
        } else {
            return -5999;
        }
    }
}

static __always_inline int predict_tree_2(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -5661;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3782;
                        } else {
                            return -5831;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 5288;
                        } else {
                            return 4499;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5832;
                    } else {
                        if (dst_port < 445U) {
                            return 4468;
                        } else {
                            return -2739;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -5631;
                        } else {
                            return 4924;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -5052;
                        } else {
                            return 4071;
                        }
                    }
                } else {
                    return -5844;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -5664;
        } else {
            if (src_ip_int < 3721268200U) {
                return -5849;
            } else {
                return -5662;
            }
        }
    }
}

static __always_inline int predict_tree_3(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -5515;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3679;
                        } else {
                            return -5670;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return 3461;
                        } else {
                            return 4819;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5671;
                    } else {
                        if (dst_port < 445U) {
                            return 4327;
                        } else {
                            return -2665;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -5482;
                        } else {
                            return 4786;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -4848;
                        } else {
                            return 3974;
                        }
                    }
                } else {
                    return -5680;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -5518;
        } else {
            if (src_ip_int < 3721268200U) {
                return -5687;
            } else {
                return -5515;
            }
        }
    }
}

static __always_inline int predict_tree_4(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -5380;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3550;
                        } else {
                            return -5523;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 5029;
                        } else {
                            return 4247;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5524;
                    } else {
                        if (dst_port < 445U) {
                            return 4205;
                        } else {
                            return -2669;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -5333;
                        } else {
                            return 4657;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -4765;
                        } else {
                            return 3850;
                        }
                    }
                } else {
                    return -5532;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -5382;
        } else {
            if (src_ip_int < 3721268200U) {
                return -5538;
            } else {
                return -5380;
            }
        }
    }
}

static __always_inline int predict_tree_5(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -5255;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3453;
                        } else {
                            return -5387;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 4246;
                        } else {
                            return 4682;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5389;
                    } else {
                        if (dst_port < 445U) {
                            return 4111;
                        } else {
                            return -2540;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 1866U) {
                        if (protocol_int < 17U) {
                            return 3059;
                        } else {
                            return 4191;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 4358;
                        } else {
                            return 4604;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -5135;
                        } else {
                            return -3729;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 4295;
                        } else {
                            return 2138;
                        }
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -5257;
        } else {
            return -5382;
        }
    }
}

static __always_inline int predict_tree_6(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3386;
                        } else {
                            return -5271;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 4775;
                        } else {
                            return 3998;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5270;
                    } else {
                        if (dst_port < 445U) {
                            return 4001;
                        } else {
                            return -2479;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 89130184U) {
                        return -5269;
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return 4245;
                        } else {
                            return -4910;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (src_ip_int < 295866430U) {
                            return -2568;
                        } else {
                            return -4703;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 4000;
                        } else {
                            return 1741;
                        }
                    }
                }
            }
        } else {
            return -5279;
        }
    } else {
        if (src_ip_int < 3721268200U) {
            return -5232;
        } else {
            return -5139;
        }
    }
}

static __always_inline int predict_tree_7(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -5165;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3275;
                        } else {
                            return -5146;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 4032;
                        } else {
                            return 4473;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5147;
                    } else {
                        if (dst_port < 445U) {
                            return 3897;
                        } else {
                            return -2452;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 1866U) {
                        if (protocol_int < 17U) {
                            return 2850;
                        } else {
                            return 3958;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 4171;
                        } else {
                            return 4404;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -4895;
                        } else {
                            return -3521;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 4091;
                        } else {
                            return 1997;
                        }
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -5033;
        } else {
            return -5143;
        }
    }
}

static __always_inline int predict_tree_8(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -5056;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3219;
                        } else {
                            return -5038;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return 2929;
                        } else {
                            return 4262;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5039;
                    } else {
                        if (dst_port < 445U) {
                            return 3812;
                        } else {
                            return -2345;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -5300;
                        } else {
                            return 4222;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -4297;
                        } else {
                            return 3478;
                        }
                    }
                } else {
                    return -5334;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -4933;
        } else {
            if (src_ip_int < 3721268200U) {
                return -5051;
            } else {
                return -4928;
            }
        }
    }
}

static __always_inline int predict_tree_9(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -4954;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3112;
                        } else {
                            return -4937;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 4487;
                        } else {
                            return 3719;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4939;
                    } else {
                        if (dst_port < 445U) {
                            return 3699;
                        } else {
                            return -2231;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -5168;
                        } else {
                            return 4129;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -4175;
                        } else {
                            return 3397;
                        }
                    }
                } else {
                    return -5213;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -4840;
        } else {
            if (src_ip_int < 3721268200U) {
                return -4950;
            } else {
                return -4835;
            }
        }
    }
}

static __always_inline int predict_tree_10(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -4860;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3038;
                        } else {
                            return -4844;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 3727;
                        } else {
                            return 4191;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4845;
                    } else {
                        if (dst_port < 445U) {
                            return 3633;
                        } else {
                            return -2273;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 1866U) {
                        if (protocol_int < 17U) {
                            return 2452;
                        } else {
                            return 3642;
                        }
                    } else {
                        if (dst_port < 2915U) {
                            return 4121;
                        } else {
                            return 3900;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -4616;
                        } else {
                            return -3162;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 3825;
                        } else {
                            return 1745;
                        }
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -4753;
        } else {
            return -4842;
        }
    }
}

static __always_inline int predict_tree_11(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2927;
                        } else {
                            return -4764;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return 2636;
                        } else {
                            return 3980;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4764;
                    } else {
                        if (dst_port < 445U) {
                            return 3538;
                        } else {
                            return -2100;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 89130184U) {
                        return -4954;
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return 3771;
                        } else {
                            return -4615;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (src_ip_int < 295866430U) {
                            return -1913;
                        } else {
                            return -4216;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 3569;
                        } else {
                            return 1404;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -4661;
            } else {
                return -5047;
            }
        }
    } else {
        return -4728;
    }
}

static __always_inline int predict_tree_12(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -4792;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2895;
                        } else {
                            return -4675;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 3564;
                        } else {
                            return 4026;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4676;
                    } else {
                        if (dst_port < 445U) {
                            return 3467;
                        } else {
                            return -2095;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 1866U) {
                        if (protocol_int < 17U) {
                            return 2377;
                        } else {
                            return 3489;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 3720;
                        } else {
                            return 3978;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -4403;
                        } else {
                            return -3036;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 3669;
                        } else {
                            return 1693;
                        }
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -4594;
        } else {
            return -4674;
        }
    }
}

static __always_inline int predict_tree_13(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -4707;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2804;
                        } else {
                            return -4598;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 4175;
                        } else {
                            return 3375;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4600;
                    } else {
                        if (dst_port < 445U) {
                            return 3391;
                        } else {
                            return -2011;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -5082;
                        } else {
                            return 3805;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3908;
                        } else {
                            return 3087;
                        }
                    }
                } else {
                    return -5061;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -4523;
        } else {
            return -4597;
        }
    }
}

static __always_inline int predict_tree_14(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -4630;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2730;
                        } else {
                            return -4527;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 4098;
                        } else {
                            return 3304;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4528;
                    } else {
                        if (dst_port < 445U) {
                            return 3307;
                        } else {
                            return -2006;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -4994;
                        } else {
                            return 3729;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3776;
                        } else {
                            return 3014;
                        }
                    }
                } else {
                    return -4958;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -4455;
        } else {
            return -4526;
        }
    }
}

static __always_inline int predict_tree_15(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -4554;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2688;
                        } else {
                            return -4459;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 3334;
                        } else {
                            return 3800;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4460;
                    } else {
                        if (dst_port < 445U) {
                            return 3255;
                        } else {
                            return -1881;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 1866U) {
                        if (protocol_int < 17U) {
                            return 2190;
                        } else {
                            return 3256;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 3481;
                        } else {
                            return 3739;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -4210;
                        } else {
                            return -2703;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 3446;
                        } else {
                            return 1503;
                        }
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -4392;
        } else {
            return -4458;
        }
    }
}

static __always_inline int predict_tree_16(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -4486;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2632;
                        } else {
                            return -4395;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 3271;
                        } else {
                            return 3741;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4396;
                    } else {
                        if (dst_port < 445U) {
                            return 3186;
                        } else {
                            return -1911;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 1866U) {
                        if (protocol_int < 17U) {
                            return 2164;
                        } else {
                            return 3232;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 3406;
                        } else {
                            return 3668;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -4140;
                        } else {
                            return -2797;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 3381;
                        } else {
                            return 1438;
                        }
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -4332;
        } else {
            return -4395;
        }
    }
}

static __always_inline int predict_tree_17(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -4420;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2545;
                        } else {
                            return -4335;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 3193;
                        } else {
                            return 3676;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4336;
                    } else {
                        if (dst_port < 445U) {
                            return 3106;
                        } else {
                            return -1800;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 1866U) {
                        if (protocol_int < 17U) {
                            return 2005;
                        } else {
                            return 3204;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 3333;
                        } else {
                            return 3588;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -4100;
                        } else {
                            return -2624;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 3321;
                        } else {
                            return 1411;
                        }
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -4275;
        } else {
            return -4334;
        }
    }
}

static __always_inline int predict_tree_18(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -4359;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2496;
                        } else {
                            return -4278;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 3139;
                        } else {
                            return 3620;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4280;
                    } else {
                        if (dst_port < 445U) {
                            return 3069;
                        } else {
                            return -1713;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 1866U) {
                        if (protocol_int < 17U) {
                            return 2031;
                        } else {
                            return 3089;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 3295;
                        } else {
                            return 3560;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -4016;
                        } else {
                            return -2613;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 3243;
                        } else {
                            return 1353;
                        }
                    }
                }
            }
        }
    } else {
        return -4260;
    }
}

static __always_inline int predict_tree_19(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (protocol_int < 6U) {
                return -4322;
            } else {
                if (dst_port < 1626U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 851;
                        } else {
                            return 3299;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -4230;
                        } else {
                            return 885;
                        }
                    }
                } else {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -5177;
                        } else {
                            return 3382;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3411;
                        } else {
                            return 2700;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -4179;
            } else {
                if (protocol_int < 6U) {
                    return -4120;
                } else {
                    if (dst_port < 3407U) {
                        if (dst_port < 3389U) {
                            return -4966;
                        } else {
                            return -4119;
                        }
                    } else {
                        return -5223;
                    }
                }
            }
        }
    } else {
        return -4207;
    }
}

static __always_inline int predict_tree_20(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (protocol_int < 6U) {
                return -4266;
            } else {
                if (dst_port < 1626U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 883;
                        } else {
                            return 3249;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -4179;
                        } else {
                            return 860;
                        }
                    }
                } else {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -5018;
                        } else {
                            return 3332;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3374;
                        } else {
                            return 2643;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -4127;
            } else {
                if (protocol_int < 6U) {
                    return -4073;
                } else {
                    if (dst_port < 3407U) {
                        if (dst_port < 3389U) {
                            return -4866;
                        } else {
                            return -4071;
                        }
                    } else {
                        return -5113;
                    }
                }
            }
        }
    } else {
        return -4157;
    }
}

static __always_inline int predict_tree_21(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -4094;
    } else {
        if (src_ip_int < 3721268200U) {
            if (src_ip_int < 89130184U) {
                if (src_ip_int < 45176400U) {
                    if (src_ip_int < 24487426U) {
                        return -4389;
                    } else {
                        if (protocol_int < 17U) {
                            return 143;
                        } else {
                            return -4486;
                        }
                    }
                } else {
                    return -4512;
                }
            } else {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 167772160U) {
                        if (src_ip_int < 103065850U) {
                            return 3116;
                        } else {
                            return 1637;
                        }
                    } else {
                        return 3998;
                    }
                } else {
                    if (src_ip_int < 190212020U) {
                        if (protocol_int < 17U) {
                            return -7909;
                        } else {
                            return -5576;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 294;
                        } else {
                            return 1032;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 3763824400U) {
                if (src_ip_int < 3742973200U) {
                    return -4245;
                } else {
                    if (protocol_int < 17U) {
                        return -4275;
                    } else {
                        if (src_port < 8054U) {
                            return 290;
                        } else {
                            return 1207;
                        }
                    }
                }
            } else {
                return -4209;
            }
        }
    }
}

static __always_inline int predict_tree_22(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (protocol_int < 6U) {
                return -4163;
            } else {
                if (dst_port < 1626U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 780;
                        } else {
                            return 3178;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -4135;
                        } else {
                            return 819;
                        }
                    }
                } else {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -4850;
                        } else {
                            return 3255;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3339;
                        } else {
                            return 2562;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -4040;
            } else {
                if (protocol_int < 6U) {
                    return -3987;
                } else {
                    return -4679;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -4034;
        } else {
            if (src_ip_int < 3721268200U) {
                return -4141;
            } else {
                return -4025;
            }
        }
    }
}

static __always_inline int predict_tree_23(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (protocol_int < 6U) {
                return -4116;
            } else {
                if (dst_port < 1626U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 812;
                        } else {
                            return 3113;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -4089;
                        } else {
                            return 795;
                        }
                    }
                } else {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -4773;
                        } else {
                            return 3205;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3370;
                        } else {
                            return 2503;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -3996;
            } else {
                if (protocol_int < 6U) {
                    return -3946;
                } else {
                    return -4606;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3993;
        } else {
            if (src_ip_int < 3721268200U) {
                return -4095;
            } else {
                return -3985;
            }
        }
    }
}

static __always_inline int predict_tree_24(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -4055;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2371;
                        } else {
                            return -4259;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 2838;
                        } else {
                            return 3336;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4040;
                    } else {
                        if (dst_port < 445U) {
                            return 2889;
                        } else {
                            return -1806;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 1866U) {
                        if (protocol_int < 17U) {
                            return 1548;
                        } else {
                            return 2757;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 2981;
                        } else {
                            return 3253;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -3777;
                        } else {
                            return -2278;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 2974;
                        } else {
                            return 1084;
                        }
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3954;
        } else {
            return -4038;
        }
    }
}

static __always_inline int predict_tree_25(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3931;
    } else {
        if (src_ip_int < 3721268200U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (src_ip_int < 24487426U) {
                            return -4261;
                        } else {
                            return -308;
                        }
                    } else {
                        return -4385;
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (src_ip_int < 103065850U) {
                            return 2927;
                        } else {
                            return 1690;
                        }
                    } else {
                        return 3842;
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (protocol_int < 17U) {
                        return -7895;
                    } else {
                        if (src_ip_int < 174926670U) {
                            return -7842;
                        } else {
                            return -4359;
                        }
                    }
                } else {
                    if (protocol_int < 17U) {
                        if (src_ip_int < 254243710U) {
                            return 2330;
                        } else {
                            return 213;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 1107;
                        } else {
                            return -63;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 3763824400U) {
                if (src_ip_int < 3742973200U) {
                    return -4134;
                } else {
                    if (protocol_int < 17U) {
                        return -4173;
                    } else {
                        if (src_port < 3773U) {
                            return -1350;
                        } else {
                            return 1097;
                        }
                    }
                }
            } else {
                return -4045;
            }
        }
    }
}

static __always_inline int predict_tree_26(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3973;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2300;
                        } else {
                            return -4210;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 2763;
                        } else {
                            return 3248;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4000;
                    } else {
                        if (dst_port < 445U) {
                            return 2802;
                        } else {
                            return -1794;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 1866U) {
                        if (protocol_int < 17U) {
                            return 1550;
                        } else {
                            return 2704;
                        }
                    } else {
                        if (dst_port < 2915U) {
                            return 3210;
                        } else {
                            return 2920;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -3710;
                        } else {
                            return -2277;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 2915;
                        } else {
                            return 994;
                        }
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3881;
        } else {
            return -3997;
        }
    }
}

static __always_inline int predict_tree_27(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3861;
    } else {
        if (src_ip_int < 3721268200U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (src_ip_int < 24487426U) {
                            return -4214;
                        } else {
                            return -422;
                        }
                    } else {
                        return -4331;
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (src_ip_int < 103065850U) {
                            return 2948;
                        } else {
                            return 1595;
                        }
                    } else {
                        return 3749;
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (protocol_int < 17U) {
                        return -7660;
                    } else {
                        if (src_ip_int < 174926670U) {
                            return -7633;
                        } else {
                            return -4271;
                        }
                    }
                } else {
                    if (protocol_int < 17U) {
                        if (src_ip_int < 254243710U) {
                            return 2184;
                        } else {
                            return 213;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 1061;
                        } else {
                            return -22;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 3763824400U) {
                if (src_ip_int < 3742973200U) {
                    return -4059;
                } else {
                    if (protocol_int < 17U) {
                        return -4086;
                    } else {
                        if (src_port < 33263U) {
                            return 434;
                        } else {
                            return 1218;
                        }
                    }
                }
            } else {
                return -3982;
            }
        }
    }
}

static __always_inline int predict_tree_28(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3828;
    } else {
        if (src_ip_int < 3721268200U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (src_ip_int < 24487426U) {
                            return -4167;
                        } else {
                            return -380;
                        }
                    } else {
                        return -4276;
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (src_ip_int < 103065850U) {
                            return 2866;
                        } else {
                            return 1585;
                        }
                    } else {
                        return 3713;
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (protocol_int < 17U) {
                        return -7330;
                    } else {
                        if (src_ip_int < 174926670U) {
                            return -7306;
                        } else {
                            return -3993;
                        }
                    }
                } else {
                    if (protocol_int < 17U) {
                        if (src_ip_int < 254243710U) {
                            return 2102;
                        } else {
                            return 209;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 1034;
                        } else {
                            return -26;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 3763824400U) {
                if (src_ip_int < 3742973200U) {
                    return -4022;
                } else {
                    if (protocol_int < 17U) {
                        return -4075;
                    } else {
                        if (src_port < 4789U) {
                            return -391;
                        } else {
                            return 909;
                        }
                    }
                }
            } else {
                return -3945;
            }
        }
    }
}

static __always_inline int predict_tree_29(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3797;
    } else {
        if (src_ip_int < 3721268200U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (src_ip_int < 24487426U) {
                            return -4107;
                        } else {
                            return -452;
                        }
                    } else {
                        return -4257;
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (src_ip_int < 103065850U) {
                            return 2825;
                        } else {
                            return 1591;
                        }
                    } else {
                        return 3654;
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (protocol_int < 17U) {
                        return -7053;
                    } else {
                        if (src_ip_int < 174926670U) {
                            return -7024;
                        } else {
                            return -3903;
                        }
                    }
                } else {
                    if (protocol_int < 17U) {
                        if (src_ip_int < 254243710U) {
                            return 2134;
                        } else {
                            return 182;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 1004;
                        } else {
                            return 54;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 3763824400U) {
                if (src_ip_int < 3742973200U) {
                    return -3973;
                } else {
                    if (protocol_int < 17U) {
                        return -4018;
                    } else {
                        if (src_port < 39330U) {
                            return 1216;
                        } else {
                            return 595;
                        }
                    }
                }
            } else {
                return -3910;
            }
        }
    }
}

static __always_inline int predict_tree_30(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2211;
                        } else {
                            return -4194;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 3453;
                        } else {
                            return 2505;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3978;
                    } else {
                        if (dst_port < 445U) {
                            return 2723;
                        } else {
                            return -1687;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -3861;
                } else {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -4583;
                        } else {
                            return 3015;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3103;
                        } else {
                            return 2300;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -3761;
            } else {
                if (protocol_int < 6U) {
                    return -3709;
                } else {
                    return -4336;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3756;
        } else {
            if (src_ip_int < 3721268200U) {
                return -3991;
            } else {
                return -3747;
            }
        }
    }
}

static __always_inline int predict_tree_31(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2169;
                        } else {
                            return -4146;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return 1418;
                        } else {
                            return 3027;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3940;
                    } else {
                        if (dst_port < 445U) {
                            return 2701;
                        } else {
                            return -1670;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -3828;
                } else {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -4465;
                        } else {
                            return 2963;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3115;
                        } else {
                            return 2244;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -3736;
            } else {
                if (protocol_int < 6U) {
                    return -3682;
                } else {
                    return -4283;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3728;
        } else {
            if (src_ip_int < 3721268200U) {
                return -3952;
            } else {
                return -3720;
            }
        }
    }
}

static __always_inline int predict_tree_32(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3777;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2131;
                        } else {
                            return -4078;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 2609;
                        } else {
                            return 3056;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3894;
                    } else {
                        if (dst_port < 445U) {
                            return 2614;
                        } else {
                            return -1640;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 1866U) {
                        if (protocol_int < 17U) {
                            return 1461;
                        } else {
                            return 2596;
                        }
                    } else {
                        if (dst_port < 2915U) {
                            return 3035;
                        } else {
                            return 2745;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -3605;
                        } else {
                            return -2178;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 2744;
                        } else {
                            return 813;
                        }
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3701;
        } else {
            return -3890;
        }
    }
}

static __always_inline int predict_tree_33(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2066;
                        } else {
                            return -4055;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 3333;
                        } else {
                            return 2379;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3869;
                    } else {
                        if (dst_port < 445U) {
                            return 2585;
                        } else {
                            return -1548;
                        }
                    }
                }
            } else {
                if (dst_port < 5896U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 3407U) {
                            return -4030;
                        } else {
                            return -7025;
                        }
                    } else {
                        if (dst_port < 3389U) {
                            return 2743;
                        } else {
                            return 1914;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        if (src_ip_int < 3721268200U) {
                            return -7429;
                        } else {
                            return -4600;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 2566;
                        } else {
                            return -572;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -3681;
            } else {
                return -4142;
            }
        }
    } else {
        if (src_ip_int < 3721268200U) {
            return -3819;
        } else {
            return -3670;
        }
    }
}

static __always_inline int predict_tree_34(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (protocol_int < 6U) {
                return -3754;
            } else {
                if (dst_port < 1626U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 697;
                        } else {
                            return 2737;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3837;
                        } else {
                            return 626;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 3389U) {
                            return 2810;
                        } else {
                            return 1957;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -8290;
                        } else {
                            return 2108;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -3658;
            } else {
                if (protocol_int < 6U) {
                    return -3601;
                } else {
                    return -4192;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3650;
        } else {
            if (src_ip_int < 3721268200U) {
                return -3847;
            } else {
                return -3643;
            }
        }
    }
}

static __always_inline int predict_tree_35(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2005;
                        } else {
                            return -4020;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 3255;
                        } else {
                            return 2284;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3805;
                    } else {
                        if (dst_port < 445U) {
                            return 2539;
                        } else {
                            return -1567;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -3734;
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 3389U) {
                            return 2759;
                        } else {
                            return 1900;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -7867;
                        } else {
                            return 2078;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -3640;
            } else {
                if (protocol_int < 6U) {
                    return -3579;
                } else {
                    return -4146;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3627;
        } else {
            if (src_ip_int < 3721268200U) {
                return -3815;
            } else {
                return -3620;
            }
        }
    }
}

static __always_inline int predict_tree_36(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3618;
    } else {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (src_ip_int < 24487426U) {
                            return -4003;
                        } else {
                            return -173;
                        }
                    } else {
                        return -4100;
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (src_ip_int < 103065850U) {
                            return 2701;
                        } else {
                            return 1452;
                        }
                    } else {
                        return 3432;
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (protocol_int < 17U) {
                        return -7391;
                    } else {
                        if (src_ip_int < 178148560U) {
                            return -4378;
                        } else {
                            return -7578;
                        }
                    }
                } else {
                    if (protocol_int < 17U) {
                        if (src_ip_int < 3697493200U) {
                            return 202;
                        } else {
                            return -4073;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 934;
                        } else {
                            return -28;
                        }
                    }
                }
            }
        } else {
            return -3711;
        }
    }
}

static __always_inline int predict_tree_37(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3595;
    } else {
        if (src_ip_int < 3721268200U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (src_ip_int < 24487426U) {
                            return -3958;
                        } else {
                            return -324;
                        }
                    } else {
                        return -4058;
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (src_ip_int < 103065850U) {
                            return 2593;
                        } else {
                            return 1429;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 3284;
                        } else {
                            return 3472;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (protocol_int < 17U) {
                        return -7120;
                    } else {
                        if (src_ip_int < 178148560U) {
                            return -4278;
                        } else {
                            return -7289;
                        }
                    }
                } else {
                    if (protocol_int < 17U) {
                        if (src_ip_int < 1682503400U) {
                            return 550;
                        } else {
                            return -44;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 923;
                        } else {
                            return -11;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 3763824400U) {
                if (src_ip_int < 3742973200U) {
                    return -3860;
                } else {
                    if (protocol_int < 17U) {
                        return -3882;
                    } else {
                        if (src_port < 32532U) {
                            return 469;
                        } else {
                            return 1091;
                        }
                    }
                }
            } else {
                return -3685;
            }
        }
    }
}

static __always_inline int predict_tree_38(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1982;
                        } else {
                            return -3988;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return 1091;
                        } else {
                            return 2780;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3781;
                    } else {
                        if (dst_port < 445U) {
                            return 2476;
                        } else {
                            return -1521;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -3657;
                } else {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -4416;
                        } else {
                            return 2736;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3124;
                        } else {
                            return 2055;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -3570;
            } else {
                if (protocol_int < 6U) {
                    return -3513;
                } else {
                    return -4024;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3562;
        } else {
            if (src_ip_int < 3721268200U) {
                return -3792;
            } else {
                return -3557;
            }
        }
    }
}

static __always_inline int predict_tree_39(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1916;
                        } else {
                            return -3949;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 3168;
                        } else {
                            return 2179;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3752;
                    } else {
                        if (dst_port < 445U) {
                            return 2403;
                        } else {
                            return -1471;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -3634;
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 3407U) {
                            return 1769;
                        } else {
                            return 2616;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -7640;
                        } else {
                            return 1988;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -3546;
            } else {
                if (protocol_int < 6U) {
                    return -3494;
                } else {
                    return -3982;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3543;
        } else {
            if (src_ip_int < 3721268200U) {
                return -3763;
            } else {
                return -3537;
            }
        }
    }
}

static __always_inline int predict_tree_40(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1866;
                        } else {
                            return -3912;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return 942;
                        } else {
                            return 2685;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3724;
                    } else {
                        if (dst_port < 445U) {
                            return 2354;
                        } else {
                            return -1455;
                        }
                    }
                }
            } else {
                if (dst_port < 5896U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 89130184U) {
                            return -4204;
                        } else {
                            return 2534;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3065;
                        } else {
                            return 2416;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        if (src_ip_int < 3721268200U) {
                            return -6499;
                        } else {
                            return -4091;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 2294;
                        } else {
                            return -979;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -3526;
            } else {
                return -3875;
            }
        }
    } else {
        if (src_ip_int < 3721268200U) {
            return -3675;
        } else {
            return -3521;
        }
    }
}

static __always_inline int predict_tree_41(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1824;
                        } else {
                            return -3878;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 3097;
                        } else {
                            return 2081;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3697;
                    } else {
                        if (dst_port < 445U) {
                            return 2313;
                        } else {
                            return -1344;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -3612;
                } else {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 344622660U) {
                            return 1346;
                        } else {
                            return 2662;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3047;
                        } else {
                            return 1916;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -3510;
            } else {
                return -3845;
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3505;
        } else {
            if (src_ip_int < 3721268200U) {
                return -3708;
            } else {
                return -3500;
            }
        }
    }
}

static __always_inline int predict_tree_42(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3502;
    } else {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (src_ip_int < 24487426U) {
                            return -3883;
                        } else {
                            return -169;
                        }
                    } else {
                        return -4006;
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (src_ip_int < 103065850U) {
                            return 2604;
                        } else {
                            return 1424;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 3105;
                        } else {
                            return 3349;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (protocol_int < 17U) {
                        return -7198;
                    } else {
                        if (src_ip_int < 174926670U) {
                            return -7423;
                        } else {
                            return -4167;
                        }
                    }
                } else {
                    if (protocol_int < 17U) {
                        if (src_ip_int < 3697493200U) {
                            return 174;
                        } else {
                            return -3986;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 874;
                        } else {
                            return -51;
                        }
                    }
                }
            }
        } else {
            return -3575;
        }
    }
}

static __always_inline int predict_tree_43(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1759;
                        } else {
                            return -3847;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 3056;
                        } else {
                            return 2025;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3674;
                    } else {
                        if (dst_port < 445U) {
                            return 2260;
                        } else {
                            return -1395;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -3570;
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 3389U) {
                            return 2546;
                        } else {
                            return 1719;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -7117;
                        } else {
                            return 1800;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -3475;
            } else {
                return -3785;
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3471;
        } else {
            if (src_ip_int < 3721268200U) {
                return -3686;
            } else {
                return -3467;
            }
        }
    }
}

static __always_inline int predict_tree_44(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3544;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1748;
                        } else {
                            return -3799;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 2175;
                        } else {
                            return 2648;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3643;
                    } else {
                        if (dst_port < 445U) {
                            return 2219;
                        } else {
                            return -1313;
                        }
                    }
                }
            } else {
                if (dst_port < 5896U) {
                    if (dst_port < 3407U) {
                        if (dst_port < 3389U) {
                            return 2444;
                        } else {
                            return -3032;
                        }
                    } else {
                        if (dst_port < 3665U) {
                            return 3119;
                        } else {
                            return 2305;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        return -6549;
                    } else {
                        if (src_port < 30974U) {
                            return 1579;
                        } else {
                            return 1910;
                        }
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3454;
        } else {
            return -3639;
        }
    }
}

static __always_inline int predict_tree_45(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1705;
                        } else {
                            return -3784;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 2980;
                        } else {
                            return 1931;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3627;
                    } else {
                        if (dst_port < 445U) {
                            return 2192;
                        } else {
                            return -1316;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -3530;
                } else {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 344622660U) {
                            return 1122;
                        } else {
                            return 2539;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -2981;
                        } else {
                            return 1814;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -3449;
            } else {
                return -3754;
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3439;
        } else {
            if (src_ip_int < 3721268200U) {
                return -3637;
            } else {
                return -3434;
            }
        }
    }
}

static __always_inline int predict_tree_46(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1668;
                        } else {
                            return -3755;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 2947;
                        } else {
                            return 1890;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3605;
                    } else {
                        if (dst_port < 445U) {
                            return 2145;
                        } else {
                            return -1281;
                        }
                    }
                }
            } else {
                if (dst_port < 5896U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 3407U) {
                            return -3875;
                        } else {
                            return -7548;
                        }
                    } else {
                        if (dst_port < 3389U) {
                            return 2343;
                        } else {
                            return 1570;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        if (src_ip_int < 3721268200U) {
                            return -6079;
                        } else {
                            return -3877;
                        }
                    } else {
                        if (src_ip_int < 1302338000U) {
                            return 3186;
                        } else {
                            return 797;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                return -3428;
            } else {
                return -3725;
            }
        }
    } else {
        if (src_ip_int < 3721268200U) {
            return -3562;
        } else {
            return -3422;
        }
    }
}

static __always_inline int predict_tree_47(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1647;
                        } else {
                            return -3727;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return 636;
                        } else {
                            return 2476;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3583;
                    } else {
                        if (dst_port < 445U) {
                            return 2078;
                        } else {
                            return -1234;
                        }
                    }
                }
            } else {
                if (dst_port < 5896U) {
                    if (dst_port < 5432U) {
                        if (dst_port < 3389U) {
                            return 2276;
                        } else {
                            return 609;
                        }
                    } else {
                        if (src_ip_int < 206073740U) {
                            return -38;
                        } else {
                            return 2747;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        if (src_ip_int < 3721268200U) {
                            return -5927;
                        } else {
                            return -3830;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 2059;
                        } else {
                            return -1266;
                        }
                    }
                }
            }
        } else {
            return -3607;
        }
    } else {
        if (src_ip_int < 3721268200U) {
            return -3542;
        } else {
            return -3408;
        }
    }
}

static __always_inline int predict_tree_48(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1595;
                        } else {
                            return -3700;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return 564;
                        } else {
                            return 2419;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3563;
                    } else {
                        if (dst_port < 445U) {
                            return 2066;
                        } else {
                            return -1203;
                        }
                    }
                }
            } else {
                if (dst_port < 5896U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 3407U) {
                            return -3866;
                        } else {
                            return -7341;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return 1429;
                        } else {
                            return 2208;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        if (src_ip_int < 3721268200U) {
                            return -5774;
                        } else {
                            return -3684;
                        }
                    } else {
                        if (src_ip_int < 1302338000U) {
                            return 3063;
                        } else {
                            return 741;
                        }
                    }
                }
            }
        } else {
            return -3584;
        }
    } else {
        if (src_ip_int < 3721268200U) {
            return -3524;
        } else {
            return -3394;
        }
    }
}

static __always_inline int predict_tree_49(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3508;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1540;
                        } else {
                            return -3663;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 1953;
                        } else {
                            return 2523;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3536;
                    } else {
                        if (dst_port < 445U) {
                            return 2031;
                        } else {
                            return -1174;
                        }
                    }
                }
            } else {
                if (dst_port < 5896U) {
                    if (dst_port < 3407U) {
                        if (dst_port < 3389U) {
                            return 2285;
                        } else {
                            return -2986;
                        }
                    } else {
                        if (dst_port < 3665U) {
                            return 2915;
                        } else {
                            return 2135;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        return -5874;
                    } else {
                        if (protocol_int < 17U) {
                            return 1688;
                        } else {
                            return 1371;
                        }
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3381;
        } else {
            return -3534;
        }
    }
}

static __always_inline int predict_tree_50(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3492;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1551;
                        } else {
                            return -3638;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return 474;
                        } else {
                            return 2351;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3518;
                    } else {
                        if (dst_port < 445U) {
                            return 1956;
                        } else {
                            return -1136;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 5896U) {
                        if (dst_port < 3407U) {
                            return 1428;
                        } else {
                            return 2283;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -5909;
                        } else {
                            return 1519;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        if (dst_port < 3407U) {
                            return -4100;
                        } else {
                            return -5688;
                        }
                    } else {
                        return -3768;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3369;
        } else {
            if (src_ip_int < 3721268200U) {
                return -3533;
            } else {
                return -3365;
            }
        }
    }
}

static __always_inline int predict_tree_51(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3473;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1491;
                        } else {
                            return -3615;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 2832;
                        } else {
                            return 1684;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3500;
                    } else {
                        if (dst_port < 445U) {
                            return 1947;
                        } else {
                            return -1093;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 2893164300U) {
                            return 2084;
                        } else {
                            return 2789;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -2902;
                        } else {
                            return 1630;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        if (dst_port < 3407U) {
                            return -4070;
                        } else {
                            return -5452;
                        }
                    } else {
                        return -3735;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3356;
        } else {
            if (src_ip_int < 3721268200U) {
                return -3515;
            } else {
                return -3353;
            }
        }
    }
}

static __always_inline int predict_tree_52(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1461;
                        } else {
                            return -3604;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return 336;
                        } else {
                            return 2277;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3488;
                    } else {
                        if (dst_port < 445U) {
                            return 1881;
                        } else {
                            return -1082;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 344622660U) {
                        if (src_ip_int < 168779200U) {
                            return 2681;
                        } else {
                            return -6237;
                        }
                    } else {
                        if (src_ip_int < 1624882700U) {
                            return 2626;
                        } else {
                            return 1948;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (src_ip_int < 295866430U) {
                            return 97;
                        } else {
                            return -3151;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 2021;
                        } else {
                            return 344;
                        }
                    }
                }
            }
        } else {
            return -3531;
        }
    } else {
        if (src_ip_int < 3721268200U) {
            return -3455;
        } else {
            return -3343;
        }
    }
}

static __always_inline int predict_tree_53(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3463;
        } else {
            if (dst_port < 1112U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1407;
                        } else {
                            return -3572;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 2761;
                        } else {
                            return 1595;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3466;
                    } else {
                        if (dst_port < 445U) {
                            return 1832;
                        } else {
                            return -4006;
                        }
                    }
                }
            } else {
                if (dst_port < 1433U) {
                    if (src_ip_int < 603936060U) {
                        return -4245;
                    } else {
                        if (src_ip_int < 3338288400U) {
                            return 7494;
                        } else {
                            return -1036;
                        }
                    }
                } else {
                    if (dst_port < 1626U) {
                        if (protocol_int < 17U) {
                            return -2999;
                        } else {
                            return 959;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return 1472;
                        } else {
                            return -3881;
                        }
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3333;
        } else {
            if (src_ip_int < 3721268200U) {
                return -3480;
            } else {
                return -3330;
            }
        }
    }
}

static __always_inline int predict_tree_54(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (dst_port < 1112U) {
                if (dst_port < 445U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 451;
                        } else {
                            return 2044;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3455;
                        } else {
                            return 1846;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        return -4540;
                    } else {
                        if (src_ip_int < 3229607000U) {
                            return -824;
                        } else {
                            return 3683;
                        }
                    }
                }
            } else {
                if (dst_port < 1433U) {
                    if (src_ip_int < 603936060U) {
                        return -4036;
                    } else {
                        if (src_ip_int < 3338288400U) {
                            return 6877;
                        } else {
                            return 165;
                        }
                    }
                } else {
                    if (dst_port < 1626U) {
                        if (src_ip_int < 876186400U) {
                            return 1247;
                        } else {
                            return -2165;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 1595;
                        } else {
                            return 248;
                        }
                    }
                }
            }
        } else {
            return -3494;
        }
    } else {
        if (src_ip_int < 3721268200U) {
            return -3425;
        } else {
            return -3321;
        }
    }
}

static __always_inline int predict_tree_55(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3451;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1368;
                        } else {
                            return -3554;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 2715;
                        } else {
                            return 1518;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3435;
                    } else {
                        if (dst_port < 445U) {
                            return 1789;
                        } else {
                            return -1015;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 5896U) {
                        if (dst_port < 3407U) {
                            return 1267;
                        } else {
                            return 2110;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -5849;
                        } else {
                            return 1425;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        if (dst_port < 3407U) {
                            return -3947;
                        } else {
                            return -5376;
                        }
                    } else {
                        return -3636;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3311;
        } else {
            if (src_ip_int < 3721268200U) {
                return -3448;
            } else {
                return -3308;
            }
        }
    }
}

static __always_inline int predict_tree_56(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3436;
        } else {
            if (src_ip_int < 3763824400U) {
                if (dst_port < 1626U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 410;
                        } else {
                            return 1960;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3426;
                        } else {
                            return 380;
                        }
                    }
                } else {
                    if (dst_port < 3389U) {
                        if (src_ip_int < 2893164300U) {
                            return 1915;
                        } else {
                            return 2679;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -2951;
                        } else {
                            return 1458;
                        }
                    }
                }
            } else {
                return -3488;
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3301;
        } else {
            if (src_ip_int < 3721268200U) {
                return -3433;
            } else {
                return -3298;
            }
        }
    }
}

static __always_inline int predict_tree_57(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3421;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1310;
                        } else {
                            return -3537;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 1632;
                        } else {
                            return 2278;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3406;
                    } else {
                        if (dst_port < 445U) {
                            return 1746;
                        } else {
                            return -990;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 1866U) {
                        if (protocol_int < 17U) {
                            return 537;
                        } else {
                            return 1689;
                        }
                    } else {
                        if (dst_port < 2915U) {
                            return 2336;
                        } else {
                            return 1922;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -3451;
                        } else {
                            return -1847;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 1972;
                        } else {
                            return 276;
                        }
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3291;
        } else {
            return -3405;
        }
    }
}

static __always_inline int predict_tree_58(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3407;
        } else {
            if (dst_port < 1112U) {
                if (dst_port < 445U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 349;
                        } else {
                            return 1892;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3392;
                        } else {
                            return 1734;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        if (src_ip_int < 3763824400U) {
                            return -4456;
                        } else {
                            return -3385;
                        }
                    } else {
                        if (src_ip_int < 629986240U) {
                            return 3526;
                        } else {
                            return -667;
                        }
                    }
                }
            } else {
                if (dst_port < 1433U) {
                    if (src_ip_int < 603936060U) {
                        return -4119;
                    } else {
                        if (src_ip_int < 3338288400U) {
                            return 6851;
                        } else {
                            return -449;
                        }
                    }
                } else {
                    if (dst_port < 1626U) {
                        if (protocol_int < 17U) {
                            return -2799;
                        } else {
                            return 879;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return 1341;
                        } else {
                            return -3789;
                        }
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3281;
        } else {
            return -3391;
        }
    }
}

static __always_inline int predict_tree_59(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3394;
        } else {
            if (dst_port < 1112U) {
                if (dst_port < 445U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 355;
                        } else {
                            return 1882;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3379;
                        } else {
                            return 1685;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        return -4371;
                    } else {
                        if (src_port < 4285U) {
                            return -3766;
                        } else {
                            return 247;
                        }
                    }
                }
            } else {
                if (dst_port < 1433U) {
                    if (protocol_int < 17U) {
                        if (src_port < 16913U) {
                            return 6927;
                        } else {
                            return 6164;
                        }
                    } else {
                        if (dst_port < 1356U) {
                            return 5531;
                        } else {
                            return 6213;
                        }
                    }
                } else {
                    if (dst_port < 1626U) {
                        if (protocol_int < 17U) {
                            return -2681;
                        } else {
                            return 906;
                        }
                    } else {
                        if (dst_port < 3389U) {
                            return 1992;
                        } else {
                            return 866;
                        }
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3272;
        } else {
            return -3378;
        }
    }
}

static __always_inline int predict_tree_60(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3284;
    } else {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (src_ip_int < 24487426U) {
                            return -3870;
                        } else {
                            return -32;
                        }
                    } else {
                        return -3936;
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (src_ip_int < 103065850U) {
                            return 2525;
                        } else {
                            return 1488;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 2818;
                        } else {
                            return 3062;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (protocol_int < 17U) {
                        return -8222;
                    } else {
                        if (src_ip_int < 174926670U) {
                            return -8734;
                        } else {
                            return -5444;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 1610474400U) {
                            return 699;
                        } else {
                            return 1773;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -13446;
                        } else {
                            return 522;
                        }
                    }
                }
            }
        } else {
            return -3341;
        }
    }
}

static __always_inline int predict_tree_61(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 445U) {
                            return 986;
                        } else {
                            return -4634;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return 2619;
                        } else {
                            return 3462;
                        }
                    }
                } else {
                    if (dst_port < 80U) {
                        if (dst_port < 53U) {
                            return -7186;
                        } else {
                            return 3958;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return -9501;
                        } else {
                            return -8377;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 1556;
                        } else {
                            return 3122;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3376;
                        } else {
                            return 1431;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (dst_port < 5896U) {
                            return -13119;
                        } else {
                            return -10285;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1531;
                        } else {
                            return 412;
                        }
                    }
                }
            }
        } else {
            return -3426;
        }
    } else {
        return -3337;
    }
}

static __always_inline int predict_tree_62(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3372;
            } else {
                if (dst_port < 1866U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 190212020U) {
                            return -2196;
                        } else {
                            return 1133;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3355;
                        } else {
                            return -240;
                        }
                    }
                } else {
                    if (dst_port < 3090U) {
                        if (src_ip_int < 344622660U) {
                            return -10517;
                        } else {
                            return 2551;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -1134;
                        } else {
                            return 1223;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 3407U) {
                            return -3715;
                        } else {
                            return -6924;
                        }
                    } else {
                        if (dst_port < 3374U) {
                            return 3031;
                        } else {
                            return 1277;
                        }
                    }
                } else {
                    if (dst_port < 80U) {
                        if (dst_port < 23U) {
                            return -7492;
                        } else {
                            return 3921;
                        }
                    } else {
                        if (dst_port < 123U) {
                            return -10158;
                        } else {
                            return -8215;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 2152;
                        } else {
                            return 3239;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3375;
                        } else {
                            return 1841;
                        }
                    }
                } else {
                    if (src_ip_int < 1716882000U) {
                        if (dst_port < 445U) {
                            return -12910;
                        } else {
                            return -10206;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 1716;
                        } else {
                            return 321;
                        }
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3246;
        } else {
            return -3355;
        }
    }
}

static __always_inline int predict_tree_63(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3359;
            } else {
                if (src_ip_int < 3697493200U) {
                    if (dst_port < 1626U) {
                        if (dst_port < 135U) {
                            return 767;
                        } else {
                            return -1043;
                        }
                    } else {
                        if (dst_port < 3090U) {
                            return 2407;
                        } else {
                            return 606;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        if (dst_port < 1626U) {
                            return -3759;
                        } else {
                            return -5662;
                        }
                    } else {
                        return -3379;
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 3407U) {
                            return -3696;
                        } else {
                            return -6636;
                        }
                    } else {
                        if (dst_port < 3374U) {
                            return 3026;
                        } else {
                            return 1208;
                        }
                    }
                } else {
                    if (dst_port < 80U) {
                        if (dst_port < 23U) {
                            return -7162;
                        } else {
                            return 3885;
                        }
                    } else {
                        if (dst_port < 445U) {
                            return -8419;
                        } else {
                            return -7410;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 2046;
                        } else {
                            return 3225;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3362;
                        } else {
                            return 1860;
                        }
                    }
                } else {
                    if (src_ip_int < 1731701000U) {
                        if (src_ip_int < 1685782900U) {
                            return -11009;
                        } else {
                            return -7771;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 1688;
                        } else {
                            return 264;
                        }
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3238;
        } else {
            return -3344;
        }
    }
}

static __always_inline int predict_tree_64(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 445U) {
                            return 1035;
                        } else {
                            return -4517;
                        }
                    } else {
                        if (src_ip_int < 122172520U) {
                            return 2021;
                        } else {
                            return 2706;
                        }
                    }
                } else {
                    if (dst_port < 80U) {
                        if (dst_port < 53U) {
                            return -6751;
                        } else {
                            return 3844;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return -8634;
                        } else {
                            return -7460;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 1446;
                        } else {
                            return 3070;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3345;
                        } else {
                            return 1310;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (dst_port < 5896U) {
                            return -11404;
                        } else {
                            return -8988;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1463;
                        } else {
                            return 371;
                        }
                    }
                }
            }
        } else {
            return -3404;
        }
    } else {
        return -3305;
    }
}

static __always_inline int predict_tree_65(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3350;
            } else {
                if (src_ip_int < 3697493200U) {
                    if (dst_port < 1866U) {
                        if (dst_port < 135U) {
                            return 760;
                        } else {
                            return -1032;
                        }
                    } else {
                        if (dst_port < 3090U) {
                            return 2486;
                        } else {
                            return 577;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        if (dst_port < 1626U) {
                            return -3687;
                        } else {
                            return -5246;
                        }
                    } else {
                        return -3357;
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 3407U) {
                            return -3625;
                        } else {
                            return -6350;
                        }
                    } else {
                        if (dst_port < 3374U) {
                            return 2958;
                        } else {
                            return 1257;
                        }
                    }
                } else {
                    if (dst_port < 80U) {
                        if (dst_port < 23U) {
                            return -6624;
                        } else {
                            return 3812;
                        }
                    } else {
                        if (dst_port < 123U) {
                            return -8430;
                        } else {
                            return -7210;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 1922;
                        } else {
                            return 3192;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3337;
                        } else {
                            return 1723;
                        }
                    }
                } else {
                    if (src_ip_int < 1731701000U) {
                        if (src_ip_int < 1716882000U) {
                            return -9237;
                        } else {
                            return -4614;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 1629;
                        } else {
                            return 318;
                        }
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3223;
        } else {
            return -3321;
        }
    }
}

static __always_inline int predict_tree_66(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3338;
            } else {
                if (src_ip_int < 3697493200U) {
                    if (dst_port < 3407U) {
                        if (dst_port < 3389U) {
                            return 300;
                        } else {
                            return -3532;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1524;
                        } else {
                            return -236;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        if (dst_port < 1626U) {
                            return -3637;
                        } else {
                            return -5402;
                        }
                    } else {
                        return -3339;
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 3407U) {
                            return -3560;
                        } else {
                            return -6073;
                        }
                    } else {
                        if (dst_port < 3374U) {
                            return 2949;
                        } else {
                            return 1088;
                        }
                    }
                } else {
                    if (dst_port < 80U) {
                        if (dst_port < 23U) {
                            return -6384;
                        } else {
                            return 3778;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return -7189;
                        } else {
                            return -6112;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 1916;
                        } else {
                            return 3150;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3325;
                        } else {
                            return 1730;
                        }
                    }
                } else {
                    if (src_ip_int < 1731701000U) {
                        if (src_ip_int < 1716882000U) {
                            return -8721;
                        } else {
                            return -4492;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 1595;
                        } else {
                            return 257;
                        }
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3216;
        } else {
            return -3311;
        }
    }
}

static __always_inline int predict_tree_67(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3326;
            } else {
                if (src_ip_int < 3697493200U) {
                    if (dst_port < 1866U) {
                        if (dst_port < 135U) {
                            return 726;
                        } else {
                            return -984;
                        }
                    } else {
                        if (dst_port < 3090U) {
                            return 2473;
                        } else {
                            return 534;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        if (dst_port < 1626U) {
                            return -3656;
                        } else {
                            return -5241;
                        }
                    } else {
                        return -3329;
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 3407U) {
                            return -3565;
                        } else {
                            return -5928;
                        }
                    } else {
                        if (dst_port < 3374U) {
                            return 2915;
                        } else {
                            return 1033;
                        }
                    }
                } else {
                    if (dst_port < 80U) {
                        if (dst_port < 23U) {
                            return -6177;
                        } else {
                            return 3746;
                        }
                    } else {
                        return -6781;
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 1891;
                        } else {
                            return 3154;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3314;
                        } else {
                            return 1676;
                        }
                    }
                } else {
                    if (src_ip_int < 1731701000U) {
                        if (dst_port < 53U) {
                            return -6041;
                        } else {
                            return -8379;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 1578;
                        } else {
                            return 293;
                        }
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3209;
        } else {
            return -3301;
        }
    }
}

static __always_inline int predict_tree_68(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3317;
        } else {
            if (dst_port < 647U) {
                if (dst_port < 445U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 201;
                        } else {
                            return 1698;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3351;
                        } else {
                            return 1640;
                        }
                    }
                } else {
                    if (src_ip_int < 3721268200U) {
                        if (protocol_int < 17U) {
                            return -4282;
                        } else {
                            return -4531;
                        }
                    } else {
                        return -3279;
                    }
                }
            } else {
                if (dst_port < 1433U) {
                    if (dst_port < 1112U) {
                        if (src_ip_int < 3229607000U) {
                            return -481;
                        } else {
                            return 3378;
                        }
                    } else {
                        if (src_ip_int < 603936060U) {
                            return -4244;
                        } else {
                            return 5973;
                        }
                    }
                } else {
                    if (dst_port < 1626U) {
                        if (protocol_int < 17U) {
                            return -2600;
                        } else {
                            return 515;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return 1117;
                        } else {
                            return -3716;
                        }
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3202;
        } else {
            return -3291;
        }
    }
}

static __always_inline int predict_tree_69(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3305;
            } else {
                if (dst_port < 3407U) {
                    if (dst_port < 3389U) {
                        if (dst_port < 1866U) {
                            return -75;
                        } else {
                            return 1667;
                        }
                    } else {
                        if (src_port < 63218U) {
                            return -3443;
                        } else {
                            return -2398;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 4090U) {
                            return 2161;
                        } else {
                            return 1440;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -5738;
                        } else {
                            return 1259;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 135U) {
                if (dst_port < 80U) {
                    if (dst_port < 23U) {
                        if (src_port < 2022U) {
                            return 1091;
                        } else {
                            return 2197;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3609;
                        } else {
                            return 1643;
                        }
                    }
                } else {
                    if (dst_port < 123U) {
                        if (src_port < 64515U) {
                            return 2088;
                        } else {
                            return 1175;
                        }
                    } else {
                        if (src_port < 8810U) {
                            return 2040;
                        } else {
                            return 2305;
                        }
                    }
                }
            } else {
                if (dst_port < 443U) {
                    return -3373;
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 1112U) {
                            return 224;
                        } else {
                            return 1655;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -6006;
                        } else {
                            return 1145;
                        }
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -3196;
        } else {
            return -3282;
        }
    }
}

static __always_inline int predict_tree_70(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3295;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1204;
                        } else {
                            return -3558;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 1407;
                        } else {
                            return 1950;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3335;
                    } else {
                        if (dst_port < 445U) {
                            return 1645;
                        } else {
                            return -1017;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 1866U) {
                        if (protocol_int < 17U) {
                            return 278;
                        } else {
                            return 1454;
                        }
                    } else {
                        if (dst_port < 2915U) {
                            return 2021;
                        } else {
                            return 1632;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -3429;
                        } else {
                            return -2120;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 1722;
                        } else {
                            return 77;
                        }
                    }
                }
            }
        }
    } else {
        return -3250;
    }
}

static __always_inline int predict_tree_71(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 445U) {
                            return 1187;
                        } else {
                            return -4460;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return 2435;
                        } else {
                            return 3353;
                        }
                    }
                } else {
                    if (dst_port < 80U) {
                        if (dst_port < 53U) {
                            return -6513;
                        } else {
                            return 3678;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return -8210;
                        } else {
                            return -6835;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 1347;
                        } else {
                            return 2972;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3294;
                        } else {
                            return 1210;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (dst_port < 5896U) {
                            return -10263;
                        } else {
                            return -8036;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1361;
                        } else {
                            return 240;
                        }
                    }
                }
            }
        } else {
            return -3368;
        }
    } else {
        return -3242;
    }
}

static __always_inline int predict_tree_72(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3288;
        } else {
            if (dst_port < 1112U) {
                if (dst_port < 445U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 202;
                        } else {
                            return 1587;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3323;
                        } else {
                            return 1630;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        if (protocol_int < 17U) {
                            return -4201;
                        } else {
                            return -4464;
                        }
                    } else {
                        if (src_port < 16400U) {
                            return -1636;
                        } else {
                            return 629;
                        }
                    }
                }
            } else {
                if (dst_port < 1433U) {
                    if (protocol_int < 17U) {
                        if (src_port < 13854U) {
                            return 6621;
                        } else {
                            return 5794;
                        }
                    } else {
                        return 5108;
                    }
                } else {
                    if (dst_port < 1626U) {
                        if (protocol_int < 17U) {
                            return -2566;
                        } else {
                            return 381;
                        }
                    } else {
                        if (dst_port < 3389U) {
                            return 1715;
                        } else {
                            return 636;
                        }
                    }
                }
            }
        }
    } else {
        return -3235;
    }
}

static __always_inline int predict_tree_73(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3193;
    } else {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (src_ip_int < 24487426U) {
                            return -3774;
                        } else {
                            return 389;
                        }
                    } else {
                        return -3824;
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (src_ip_int < 103065850U) {
                            return 2424;
                        } else {
                            return 1389;
                        }
                    } else {
                        return 2716;
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (protocol_int < 17U) {
                        return -7047;
                    } else {
                        if (src_ip_int < 178148560U) {
                            return -4263;
                        } else {
                            return -6353;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 1610474400U) {
                            return 634;
                        } else {
                            return 1501;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -9144;
                        } else {
                            return 441;
                        }
                    }
                }
            }
        } else {
            return -3261;
        }
    }
}

static __always_inline int predict_tree_74(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3270;
            } else {
                if (dst_port < 3407U) {
                    if (dst_port < 3389U) {
                        if (dst_port < 1866U) {
                            return -88;
                        } else {
                            return 1630;
                        }
                    } else {
                        if (src_port < 63218U) {
                            return -3425;
                        } else {
                            return -2411;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 4090U) {
                            return 2056;
                        } else {
                            return 1347;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -5655;
                        } else {
                            return 1169;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 135U) {
                if (dst_port < 23U) {
                    if (src_port < 2022U) {
                        if (src_port < 1519U) {
                            return 1101;
                        } else {
                            return 371;
                        }
                    } else {
                        if (src_port < 48853U) {
                            return 2107;
                        } else {
                            return 2283;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        return -3576;
                    } else {
                        if (dst_port < 80U) {
                            return 1476;
                        } else {
                            return 2007;
                        }
                    }
                }
            } else {
                if (dst_port < 443U) {
                    return -3341;
                } else {
                    if (dst_port < 1112U) {
                        if (dst_port < 445U) {
                            return 1481;
                        } else {
                            return -3854;
                        }
                    } else {
                        if (dst_port < 1433U) {
                            return 4932;
                        } else {
                            return 1108;
                        }
                    }
                }
            }
        }
    } else {
        return -3227;
    }
}

static __always_inline int predict_tree_75(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3260;
            } else {
                if (dst_port < 3407U) {
                    if (dst_port < 3389U) {
                        if (dst_port < 1866U) {
                            return -107;
                        } else {
                            return 1542;
                        }
                    } else {
                        if (src_port < 63218U) {
                            return -3373;
                        } else {
                            return -2353;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 4090U) {
                            return 2064;
                        } else {
                            return 1281;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -5523;
                        } else {
                            return 1192;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 135U) {
                if (dst_port < 80U) {
                    if (dst_port < 23U) {
                        if (src_port < 48853U) {
                            return 2020;
                        } else {
                            return 2192;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3555;
                        } else {
                            return 1464;
                        }
                    }
                } else {
                    if (src_port < 9063U) {
                        if (src_port < 8561U) {
                            return 1681;
                        } else {
                            return 519;
                        }
                    } else {
                        if (dst_port < 123U) {
                            return 1950;
                        } else {
                            return 2188;
                        }
                    }
                }
            } else {
                if (dst_port < 443U) {
                    return -3328;
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 1112U) {
                            return 172;
                        } else {
                            return 1507;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -5947;
                        } else {
                            return 1116;
                        }
                    }
                }
            }
        }
    } else {
        return -3220;
    }
}

static __always_inline int predict_tree_76(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3252;
            } else {
                if (src_ip_int < 3697493200U) {
                    if (dst_port < 1866U) {
                        if (dst_port < 135U) {
                            return 618;
                        } else {
                            return -944;
                        }
                    } else {
                        if (dst_port < 3090U) {
                            return 2259;
                        } else {
                            return 401;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        if (dst_port < 1626U) {
                            return -3676;
                        } else {
                            return -5364;
                        }
                    } else {
                        return -3291;
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 3407U) {
                            return -3540;
                        } else {
                            return -5833;
                        }
                    } else {
                        if (dst_port < 3374U) {
                            return 2803;
                        } else {
                            return 725;
                        }
                    }
                } else {
                    if (dst_port < 80U) {
                        if (dst_port < 23U) {
                            return -5868;
                        } else {
                            return 3652;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return -6526;
                        } else {
                            return -5565;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 1718;
                        } else {
                            return 3065;
                        }
                    } else {
                        if (dst_port < 1356U) {
                            return -486;
                        } else {
                            return 1929;
                        }
                    }
                } else {
                    if (src_ip_int < 1731701000U) {
                        if (dst_port < 5896U) {
                            return -7683;
                        } else {
                            return -6422;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 1399;
                        } else {
                            return 70;
                        }
                    }
                }
            }
        }
    } else {
        return -3213;
    }
}

static __always_inline int predict_tree_77(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3169;
    } else {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (src_ip_int < 24487426U) {
                            return -3716;
                        } else {
                            return 540;
                        }
                    } else {
                        return -3817;
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (src_ip_int < 103065850U) {
                            return 2397;
                        } else {
                            return 1332;
                        }
                    } else {
                        if (src_port < 46091U) {
                            return 2740;
                        } else {
                            return 2521;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (protocol_int < 17U) {
                        return -6828;
                    } else {
                        if (src_ip_int < 174926670U) {
                            return -5926;
                        } else {
                            return -4040;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 1610474400U) {
                            return 632;
                        } else {
                            return 1436;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -8595;
                        } else {
                            return 412;
                        }
                    }
                }
            }
        } else {
            return -3247;
        }
    }
}

static __always_inline int predict_tree_78(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3697493200U) {
                if (protocol_int < 6U) {
                    return -3244;
                } else {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 89130184U) {
                            return -734;
                        } else {
                            return 2408;
                        }
                    } else {
                        if (src_ip_int < 190212020U) {
                            return -6632;
                        } else {
                            return 342;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3763824400U) {
                    if (dst_port < 1626U) {
                        return -3586;
                    } else {
                        if (protocol_int < 6U) {
                            return -2712;
                        } else {
                            return -5261;
                        }
                    }
                } else {
                    return -3258;
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 3407U) {
                            return -3517;
                        } else {
                            return -5395;
                        }
                    } else {
                        if (dst_port < 3374U) {
                            return 2744;
                        } else {
                            return 629;
                        }
                    }
                } else {
                    if (dst_port < 80U) {
                        if (dst_port < 23U) {
                            return -5582;
                        } else {
                            return 3654;
                        }
                    } else {
                        return -6056;
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 1747;
                        } else {
                            return 3010;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3238;
                        } else {
                            return 1470;
                        }
                    }
                } else {
                    if (src_ip_int < 1731701000U) {
                        if (dst_port < 53U) {
                            return -5216;
                        } else {
                            return -6868;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 1382;
                        } else {
                            return 14;
                        }
                    }
                }
            }
        }
    } else {
        return -3206;
    }
}

static __always_inline int predict_tree_79(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (protocol_int < 6U) {
                return -3236;
            } else {
                if (dst_port < 647U) {
                    if (dst_port < 445U) {
                        if (dst_port < 135U) {
                            return 967;
                        } else {
                            return -251;
                        }
                    } else {
                        return -4278;
                    }
                } else {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return 641;
                        } else {
                            return 5324;
                        }
                    } else {
                        if (dst_port < 1626U) {
                            return -1354;
                        } else {
                            return 915;
                        }
                    }
                }
            }
        } else {
            return -3329;
        }
    } else {
        return -3199;
    }
}

static __always_inline int predict_tree_80(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3153;
    } else {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (src_ip_int < 24487426U) {
                            return -3751;
                        } else {
                            return 343;
                        }
                    } else {
                        return -3762;
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (src_ip_int < 103065850U) {
                            return 2240;
                        } else {
                            return 1289;
                        }
                    } else {
                        if (src_port < 46091U) {
                            return 2675;
                        } else {
                            return 2450;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (protocol_int < 17U) {
                        return -6411;
                    } else {
                        if (src_ip_int < 178148560U) {
                            return -3716;
                        } else {
                            return -5798;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 1591245000U) {
                            return 606;
                        } else {
                            return 1341;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -8111;
                        } else {
                            return 408;
                        }
                    }
                }
            }
        } else {
            return -3226;
        }
    }
}

static __always_inline int predict_tree_81(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3697493200U) {
                if (protocol_int < 6U) {
                    return -3220;
                } else {
                    if (dst_port < 3407U) {
                        if (dst_port < 3389U) {
                            return 231;
                        } else {
                            return -3368;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1316;
                        } else {
                            return -523;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3763824400U) {
                    if (dst_port < 1866U) {
                        return -3562;
                    } else {
                        return -4856;
                    }
                } else {
                    return -3234;
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 3407U) {
                            return -3509;
                        } else {
                            return -5368;
                        }
                    } else {
                        if (dst_port < 3374U) {
                            return 2720;
                        } else {
                            return 477;
                        }
                    }
                } else {
                    if (dst_port < 80U) {
                        if (dst_port < 23U) {
                            return -5349;
                        } else {
                            return 3645;
                        }
                    } else {
                        return -5776;
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 1626;
                        } else {
                            return 2985;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3231;
                        } else {
                            return 1454;
                        }
                    }
                } else {
                    if (src_ip_int < 1731701000U) {
                        if (dst_port < 5896U) {
                            return -6550;
                        } else {
                            return -5567;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 1318;
                        } else {
                            return 2;
                        }
                    }
                }
            }
        }
    } else {
        return -3193;
    }
}

static __always_inline int predict_tree_82(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3144;
    } else {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (src_ip_int < 24487426U) {
                            return -3713;
                        } else {
                            return 363;
                        }
                    } else {
                        return -3736;
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (src_ip_int < 103065850U) {
                            return 2228;
                        } else {
                            return 1199;
                        }
                    } else {
                        return 2557;
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (protocol_int < 17U) {
                        return -6219;
                    } else {
                        if (src_ip_int < 178148560U) {
                            return -3654;
                        } else {
                            return -5520;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 1591245000U) {
                            return 595;
                        } else {
                            return 1345;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -7679;
                        } else {
                            return 387;
                        }
                    }
                }
            }
        } else {
            return -3215;
        }
    }
}

static __always_inline int predict_tree_83(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3139;
    } else {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (src_ip_int < 24487426U) {
                            return -3683;
                        } else {
                            return 609;
                        }
                    } else {
                        return -3696;
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (src_ip_int < 103065850U) {
                            return 2274;
                        } else {
                            return 1246;
                        }
                    } else {
                        if (src_port < 45107U) {
                            return 2651;
                        } else {
                            return 2384;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (protocol_int < 17U) {
                        return -6025;
                    } else {
                        if (src_ip_int < 174926670U) {
                            return -5298;
                        } else {
                            return -3417;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 1591245000U) {
                            return 567;
                        } else {
                            return 1329;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -7362;
                        } else {
                            return 371;
                        }
                    }
                }
            }
        } else {
            return -3210;
        }
    }
}

static __always_inline int predict_tree_84(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3135;
    } else {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (src_ip_int < 24487426U) {
                            return -3702;
                        } else {
                            return 485;
                        }
                    } else {
                        return -3741;
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (src_ip_int < 103065850U) {
                            return 2158;
                        } else {
                            return 1231;
                        }
                    } else {
                        if (src_port < 45107U) {
                            return 2578;
                        } else {
                            return 2335;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (protocol_int < 17U) {
                        return -5859;
                    } else {
                        if (src_ip_int < 178148560U) {
                            return -3266;
                        } else {
                            return -5308;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 1591245000U) {
                            return 548;
                        } else {
                            return 1275;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -7092;
                        } else {
                            return 367;
                        }
                    }
                }
            }
        } else {
            return -3203;
        }
    }
}

static __always_inline int predict_tree_85(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 3240702200U) {
                if (src_ip_int < 3232236300U) {
                    if (src_ip_int < 3053123000U) {
                        if (src_ip_int < 2886891800U) {
                            return 612;
                        } else {
                            return -2431;
                        }
                    } else {
                        if (src_ip_int < 3229607000U) {
                            return 1873;
                        } else {
                            return 3401;
                        }
                    }
                } else {
                    if (src_ip_int < 3232297500U) {
                        if (dst_port < 5896U) {
                            return -14757;
                        } else {
                            return -11318;
                        }
                    } else {
                        if (dst_port < 647U) {
                            return -7161;
                        } else {
                            return 3111;
                        }
                    }
                }
            } else {
                if (dst_port < 135U) {
                    if (src_ip_int < 3644073200U) {
                        if (src_ip_int < 3293074700U) {
                            return -3617;
                        } else {
                            return 3087;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -5222;
                        } else {
                            return -3387;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3303;
                    } else {
                        if (dst_port < 1433U) {
                            return 3487;
                        } else {
                            return 876;
                        }
                    }
                }
            }
        } else {
            return -3279;
        }
    } else {
        return -3188;
    }
}

static __always_inline int predict_tree_86(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3697493200U) {
                if (protocol_int < 6U) {
                    return -3193;
                } else {
                    if (dst_port < 3407U) {
                        if (dst_port < 3389U) {
                            return 205;
                        } else {
                            return -3287;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1246;
                        } else {
                            return -547;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3763824400U) {
                    if (dst_port < 1626U) {
                        return -3598;
                    } else {
                        return -4948;
                    }
                } else {
                    return -3197;
                }
            }
        } else {
            if (dst_port < 135U) {
                if (src_ip_int < 3232236300U) {
                    if (dst_port < 23U) {
                        if (src_ip_int < 840196400U) {
                            return -2013;
                        } else {
                            return 3268;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3584;
                        } else {
                            return 1904;
                        }
                    }
                } else {
                    if (src_ip_int < 3293074700U) {
                        if (dst_port < 23U) {
                            return -11655;
                        } else {
                            return -17166;
                        }
                    } else {
                        if (src_ip_int < 3610369300U) {
                            return 3443;
                        } else {
                            return -3992;
                        }
                    }
                }
            } else {
                if (dst_port < 443U) {
                    return -3332;
                } else {
                    if (src_ip_int < 225528580U) {
                        if (src_ip_int < 168779200U) {
                            return 1591;
                        } else {
                            return -5431;
                        }
                    } else {
                        if (dst_port < 445U) {
                            return 2137;
                        } else {
                            return 796;
                        }
                    }
                }
            }
        }
    } else {
        return -3182;
    }
}

static __always_inline int predict_tree_87(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3180;
            } else {
                if (dst_port < 3407U) {
                    if (dst_port < 3389U) {
                        if (dst_port < 1866U) {
                            return -133;
                        } else {
                            return 1467;
                        }
                    } else {
                        if (src_port < 20459U) {
                            return -3077;
                        } else {
                            return -3403;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 5432U) {
                            return 1055;
                        } else {
                            return 1660;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -5577;
                        } else {
                            return 1018;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 135U) {
                if (dst_port < 23U) {
                    if (src_port < 48853U) {
                        if (src_port < 48349U) {
                            return 1937;
                        } else {
                            return -855;
                        }
                    } else {
                        if (src_port < 50586U) {
                            return 2544;
                        } else {
                            return 1989;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        return -3555;
                    } else {
                        if (dst_port < 80U) {
                            return 1403;
                        } else {
                            return 1827;
                        }
                    }
                }
            } else {
                if (dst_port < 443U) {
                    return -3321;
                } else {
                    if (dst_port < 1112U) {
                        if (dst_port < 445U) {
                            return 1495;
                        } else {
                            return -3859;
                        }
                    } else {
                        if (dst_port < 1433U) {
                            return 4442;
                        } else {
                            return 936;
                        }
                    }
                }
            }
        }
    } else {
        return -3176;
    }
}

static __always_inline int predict_tree_88(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3174;
            } else {
                if (dst_port < 3407U) {
                    if (dst_port < 3389U) {
                        if (dst_port < 1866U) {
                            return -101;
                        } else {
                            return 1426;
                        }
                    } else {
                        if (src_port < 63218U) {
                            return -3288;
                        } else {
                            return -2217;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 5432U) {
                            return 970;
                        } else {
                            return 1624;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -5441;
                        } else {
                            return 1053;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 135U) {
                if (dst_port < 23U) {
                    if (src_port < 2022U) {
                        if (src_port < 1519U) {
                            return 1533;
                        } else {
                            return -610;
                        }
                    } else {
                        if (src_port < 3269U) {
                            return 2612;
                        } else {
                            return 1934;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        return -3536;
                    } else {
                        if (dst_port < 80U) {
                            return 1469;
                        } else {
                            return 1780;
                        }
                    }
                }
            } else {
                if (dst_port < 443U) {
                    return -3310;
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 1112U) {
                            return 136;
                        } else {
                            return 1293;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -6087;
                        } else {
                            return 1140;
                        }
                    }
                }
            }
        }
    } else {
        return -3171;
    }
}

static __always_inline int predict_tree_89(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3092183000U) {
                if (src_ip_int < 2886891800U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 1697182300U) {
                            return 516;
                        } else {
                            return 2599;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3308;
                        } else {
                            return 571;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (src_ip_int < 2887548200U) {
                            return -17276;
                        } else {
                            return -9928;
                        }
                    } else {
                        if (dst_port < 1626U) {
                            return 467;
                        } else {
                            return 1929;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (src_ip_int < 3110421200U) {
                        if (dst_port < 1626U) {
                            return 5462;
                        } else {
                            return -8393;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return 3107;
                        } else {
                            return 899;
                        }
                    }
                } else {
                    return 3386;
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (dst_port < 5896U) {
                    if (dst_port < 23U) {
                        return -11220;
                    } else {
                        return -15604;
                    }
                } else {
                    return -10586;
                }
            } else {
                if (src_ip_int < 3763824400U) {
                    if (dst_port < 3374U) {
                        if (dst_port < 443U) {
                            return 893;
                        } else {
                            return 2183;
                        }
                    } else {
                        if (dst_port < 3523U) {
                            return -4059;
                        } else {
                            return 1298;
                        }
                    }
                } else {
                    return -3271;
                }
            }
        }
    } else {
        return -3165;
    }
}

static __always_inline int predict_tree_90(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3092183000U) {
                if (src_ip_int < 2886891800U) {
                    if (src_ip_int < 1697182300U) {
                        if (src_ip_int < 1682503400U) {
                            return 737;
                        } else {
                            return -6969;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return 2541;
                        } else {
                            return 588;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (src_ip_int < 2887548200U) {
                            return -15090;
                        } else {
                            return -9043;
                        }
                    } else {
                        if (dst_port < 1626U) {
                            return 438;
                        } else {
                            return 1929;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (src_ip_int < 3127009800U) {
                        if (dst_port < 4991U) {
                            return 3460;
                        } else {
                            return -6574;
                        }
                    } else {
                        if (dst_port < 445U) {
                            return 2437;
                        } else {
                            return 425;
                        }
                    }
                } else {
                    return 3353;
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (dst_port < 5896U) {
                    if (dst_port < 23U) {
                        return -10352;
                    } else {
                        return -13780;
                    }
                } else {
                    return -9825;
                }
            } else {
                if (src_ip_int < 3763824400U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 3240702200U) {
                            return -12218;
                        } else {
                            return 2728;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3287;
                        } else {
                            return 1360;
                        }
                    }
                } else {
                    return -3259;
                }
            }
        }
    } else {
        return -3160;
    }
}

static __always_inline int predict_tree_91(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (dst_port < 445U) {
                            return 1352;
                        } else {
                            return -4337;
                        }
                    } else {
                        if (src_ip_int < 122172520U) {
                            return 1494;
                        } else {
                            return 2326;
                        }
                    }
                } else {
                    if (dst_port < 80U) {
                        if (dst_port < 53U) {
                            return -5197;
                        } else {
                            return 3650;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return -6264;
                        } else {
                            return -5464;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 1078;
                        } else {
                            return 2809;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3263;
                        } else {
                            return 929;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (dst_port < 5896U) {
                            return -6972;
                        } else {
                            return -5806;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1124;
                        } else {
                            return 25;
                        }
                    }
                }
            }
        } else {
            return -3256;
        }
    } else {
        return -3155;
    }
}

static __always_inline int predict_tree_92(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3173;
            } else {
                if (dst_port < 3407U) {
                    if (dst_port < 3389U) {
                        if (dst_port < 1866U) {
                            return -155;
                        } else {
                            return 1396;
                        }
                    } else {
                        if (src_port < 2270U) {
                            return -1874;
                        } else {
                            return -3276;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 4508U) {
                            return 1662;
                        } else {
                            return 1050;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -5374;
                        } else {
                            return 1022;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 135U) {
                if (dst_port < 23U) {
                    if (src_port < 8810U) {
                        if (src_port < 2022U) {
                            return 1197;
                        } else {
                            return 2254;
                        }
                    } else {
                        if (src_port < 13344U) {
                            return 1356;
                        } else {
                            return 1884;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        return -3537;
                    } else {
                        if (dst_port < 80U) {
                            return 1361;
                        } else {
                            return 1715;
                        }
                    }
                }
            } else {
                if (dst_port < 443U) {
                    return -3295;
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 1112U) {
                            return 143;
                        } else {
                            return 1234;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -5985;
                        } else {
                            return 1046;
                        }
                    }
                }
            }
        }
    } else {
        return -3150;
    }
}

static __always_inline int predict_tree_93(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3092183000U) {
                if (src_ip_int < 2886891800U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 1697182300U) {
                            return 489;
                        } else {
                            return 2487;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3296;
                        } else {
                            return 501;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (dst_port < 445U) {
                            return -13749;
                        } else {
                            return -8197;
                        }
                    } else {
                        if (dst_port < 1626U) {
                            return 415;
                        } else {
                            return 1875;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (src_ip_int < 3127009800U) {
                        if (dst_port < 4991U) {
                            return 3356;
                        } else {
                            return -6362;
                        }
                    } else {
                        if (dst_port < 4090U) {
                            return 597;
                        } else {
                            return 2562;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        if (src_port < 55120U) {
                            return 2890;
                        } else {
                            return 1622;
                        }
                    } else {
                        return 3363;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (dst_port < 5896U) {
                    if (dst_port < 23U) {
                        return -9676;
                    } else {
                        return -12458;
                    }
                } else {
                    return -9252;
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 3293074700U) {
                            return -9544;
                        } else {
                            return 2850;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3280;
                        } else {
                            return 1351;
                        }
                    }
                } else {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3188;
                        } else {
                            return 3525;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -4429;
                        } else {
                            return -3283;
                        }
                    }
                }
            }
        }
    } else {
        return -3146;
    }
}

static __always_inline int predict_tree_94(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3237;
                        } else {
                            return 3707;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3622;
                        } else {
                            return -5719;
                        }
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -2773;
                    } else {
                        if (dst_port < 8080U) {
                            return 2046;
                        } else {
                            return 3122;
                        }
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -5099;
                    } else {
                        return 3608;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -6001;
                    } else {
                        if (dst_port < 123U) {
                            return -5969;
                        } else {
                            return -5114;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 1682503400U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3162;
                        } else {
                            return -3596;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 3118;
                        } else {
                            return 624;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3244;
                    } else {
                        if (dst_port < 445U) {
                            return 3019;
                        } else {
                            return 619;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (protocol_int < 17U) {
                        if (dst_port < 53U) {
                            return -6105;
                        } else {
                            return -7473;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return -5537;
                        } else {
                            return -4804;
                        }
                    }
                } else {
                    if (src_ip_int < 2886891800U) {
                        if (dst_port < 135U) {
                            return 2445;
                        } else {
                            return 504;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -10744;
                        } else {
                            return 592;
                        }
                    }
                }
            }
        }
    } else {
        return -3141;
    }
}

static __always_inline int predict_tree_95(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3092183000U) {
                if (src_ip_int < 2886891800U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 1697182300U) {
                            return 487;
                        } else {
                            return 2408;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3284;
                        } else {
                            return 471;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (protocol_int < 17U) {
                            return -8140;
                        } else {
                            return -14578;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -247;
                        } else {
                            return 1738;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (src_ip_int < 3110421200U) {
                        if (dst_port < 1626U) {
                            return 4906;
                        } else {
                            return -8359;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return 2985;
                        } else {
                            return 758;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        if (src_port < 6046U) {
                            return 1538;
                        } else {
                            return 2899;
                        }
                    } else {
                        return 3323;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (dst_port < 5896U) {
                    if (dst_port < 23U) {
                        return -9097;
                    } else {
                        return -11395;
                    }
                } else {
                    return -8735;
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (protocol_int < 17U) {
                        if (src_ip_int < 3240702200U) {
                            return -9338;
                        } else {
                            return 783;
                        }
                    } else {
                        if (dst_port < 1626U) {
                            return 2759;
                        } else {
                            return 1060;
                        }
                    }
                } else {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3174;
                        } else {
                            return 3505;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -4423;
                        } else {
                            return -3277;
                        }
                    }
                }
            }
        }
    } else {
        return -3137;
    }
}

static __always_inline int predict_tree_96(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3224;
                        } else {
                            return 3674;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3575;
                        } else {
                            return -5514;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        if (dst_port < 5896U) {
                            return 2052;
                        } else {
                            return -5553;
                        }
                    } else {
                        return 3034;
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -5006;
                    } else {
                        return 3581;
                    }
                } else {
                    if (dst_port < 135U) {
                        return -5920;
                    } else {
                        if (dst_port < 443U) {
                            return -2630;
                        } else {
                            return -5279;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 1682503400U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3124;
                        } else {
                            return -3577;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 3099;
                        } else {
                            return 508;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3229;
                    } else {
                        if (dst_port < 445U) {
                            return 2969;
                        } else {
                            return 591;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (dst_port < 5896U) {
                        if (dst_port < 53U) {
                            return -5727;
                        } else {
                            return -6701;
                        }
                    } else {
                        return -5538;
                    }
                } else {
                    if (src_ip_int < 2886891800U) {
                        if (dst_port < 135U) {
                            return 2359;
                        } else {
                            return 490;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -9146;
                        } else {
                            return 555;
                        }
                    }
                }
            }
        }
    } else {
        return -3132;
    }
}

static __always_inline int predict_tree_97(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3101;
    } else {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (src_ip_int < 24487426U) {
                            return -3677;
                        } else {
                            return 508;
                        }
                    } else {
                        return -3738;
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (src_ip_int < 103065850U) {
                            return 2142;
                        } else {
                            return 1061;
                        }
                    } else {
                        if (src_port < 46091U) {
                            return 2492;
                        } else {
                            return 2210;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (protocol_int < 17U) {
                        return -5386;
                    } else {
                        if (src_ip_int < 178148560U) {
                            return -3157;
                        } else {
                            return -4932;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 254243710U) {
                            return 1738;
                        } else {
                            return 521;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -6105;
                        } else {
                            return 305;
                        }
                    }
                }
            }
        } else {
            return -3163;
        }
    }
}

static __always_inline int predict_tree_98(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3165;
            } else {
                if (dst_port < 1866U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return -385;
                        } else {
                            return 1258;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3280;
                        } else {
                            return -291;
                        }
                    }
                } else {
                    if (dst_port < 3090U) {
                        if (dst_port < 2497U) {
                            return 1646;
                        } else {
                            return 2211;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -1209;
                        } else {
                            return 715;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 23U) {
                if (src_port < 2022U) {
                    if (src_port < 1519U) {
                        return 2027;
                    } else {
                        return -55;
                    }
                } else {
                    if (src_port < 52831U) {
                        if (src_port < 51338U) {
                            return 1787;
                        } else {
                            return 862;
                        }
                    } else {
                        if (src_port < 59179U) {
                            return 2114;
                        } else {
                            return 1648;
                        }
                    }
                }
            } else {
                if (dst_port < 53U) {
                    return -3537;
                } else {
                    if (dst_port < 135U) {
                        if (dst_port < 80U) {
                            return 1252;
                        } else {
                            return 1621;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3274;
                        } else {
                            return 711;
                        }
                    }
                }
            }
        }
    } else {
        return -3129;
    }
}

static __always_inline int predict_tree_99(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3160;
            } else {
                if (dst_port < 1866U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return -351;
                        } else {
                            return 1219;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3271;
                        } else {
                            return -276;
                        }
                    }
                } else {
                    if (dst_port < 3090U) {
                        if (dst_port < 2497U) {
                            return 1645;
                        } else {
                            return 2177;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -1177;
                        } else {
                            return 726;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 23U) {
                if (src_port < 61463U) {
                    if (src_port < 60680U) {
                        if (src_port < 60168U) {
                            return 1793;
                        } else {
                            return 32;
                        }
                    } else {
                        return 2828;
                    }
                } else {
                    if (src_port < 62222U) {
                        return 569;
                    } else {
                        if (src_port < 62724U) {
                            return 2397;
                        } else {
                            return 1258;
                        }
                    }
                }
            } else {
                if (dst_port < 53U) {
                    return -3519;
                } else {
                    if (dst_port < 135U) {
                        if (dst_port < 80U) {
                            return 1207;
                        } else {
                            return 1625;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3266;
                        } else {
                            return 693;
                        }
                    }
                }
            }
        }
    } else {
        return -3124;
    }
}

static __always_inline int predict_tree_100(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3155;
        } else {
            if (dst_port < 1626U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 1016;
                        } else {
                            return -3567;
                        }
                    } else {
                        if (dst_port < 80U) {
                            return 1686;
                        } else {
                            return 1157;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3262;
                    } else {
                        if (dst_port < 445U) {
                            return 1576;
                        } else {
                            return -1248;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 1866U) {
                        if (protocol_int < 17U) {
                            return -138;
                        } else {
                            return 812;
                        }
                    } else {
                        if (dst_port < 2915U) {
                            return 1607;
                        } else {
                            return 1355;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -3169;
                        } else {
                            return -2468;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 1335;
                        } else {
                            return -75;
                        }
                    }
                }
            }
        }
    } else {
        return -3121;
    }
}

static __always_inline int predict_tree_101(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3092183000U) {
                if (src_ip_int < 2886891800U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 1697182300U) {
                            return 416;
                        } else {
                            return 2312;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3249;
                        } else {
                            return 435;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (dst_port < 445U) {
                            return -10271;
                        } else {
                            return -6084;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return 768;
                        } else {
                            return 3239;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (src_ip_int < 3110421200U) {
                        if (dst_port < 1626U) {
                            return 4882;
                        } else {
                            return -8375;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return 2967;
                        } else {
                            return 680;
                        }
                    }
                } else {
                    return 3265;
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (dst_port < 5896U) {
                    if (dst_port < 23U) {
                        return -8731;
                    } else {
                        return -10832;
                    }
                } else {
                    return -8371;
                }
            } else {
                if (src_ip_int < 3763824400U) {
                    if (dst_port < 3374U) {
                        if (src_ip_int < 3256623400U) {
                            return -353;
                        } else {
                            return 1675;
                        }
                    } else {
                        if (dst_port < 3523U) {
                            return -4061;
                        } else {
                            return 1076;
                        }
                    }
                } else {
                    return -3235;
                }
            }
        }
    } else {
        return -3117;
    }
}

static __always_inline int predict_tree_102(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3149;
            } else {
                if (dst_port < 3407U) {
                    if (dst_port < 3389U) {
                        if (dst_port < 1866U) {
                            return -176;
                        } else {
                            return 1306;
                        }
                    } else {
                        if (src_port < 62471U) {
                            return -3238;
                        } else {
                            return -2442;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 5432U) {
                            return 743;
                        } else {
                            return 1403;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -5369;
                        } else {
                            return 994;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 23U) {
                if (src_port < 63478U) {
                    if (src_port < 2022U) {
                        if (src_port < 1519U) {
                            return 1664;
                        } else {
                            return -206;
                        }
                    } else {
                        if (src_port < 8810U) {
                            return 1910;
                        } else {
                            return 1673;
                        }
                    }
                } else {
                    return 1193;
                }
            } else {
                if (dst_port < 53U) {
                    return -3490;
                } else {
                    if (dst_port < 135U) {
                        if (dst_port < 80U) {
                            return 1187;
                        } else {
                            return 1501;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3244;
                        } else {
                            return 669;
                        }
                    }
                }
            }
        }
    } else {
        return -3113;
    }
}

static __always_inline int predict_tree_103(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3192;
                        } else {
                            return 3638;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3554;
                        } else {
                            return -5618;
                        }
                    }
                } else {
                    if (dst_port < 135U) {
                        if (src_ip_int < 154546910U) {
                            return 2975;
                        } else {
                            return 2237;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3307;
                        } else {
                            return 2079;
                        }
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -4841;
                    } else {
                        return 3544;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5644;
                    } else {
                        return -5035;
                    }
                }
            }
        } else {
            if (src_ip_int < 1682503400U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3079;
                        } else {
                            return -3529;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 3045;
                        } else {
                            return 349;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3193;
                    } else {
                        if (dst_port < 445U) {
                            return 2903;
                        } else {
                            return 521;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (protocol_int < 17U) {
                        if (dst_port < 53U) {
                            return -5618;
                        } else {
                            return -6801;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return -5235;
                        } else {
                            return -4572;
                        }
                    }
                } else {
                    if (src_ip_int < 2886891800U) {
                        if (dst_port < 135U) {
                            return 2266;
                        } else {
                            return 475;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -8116;
                        } else {
                            return 496;
                        }
                    }
                }
            }
        }
    } else {
        return -3110;
    }
}

static __always_inline int predict_tree_104(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3084;
    } else {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (src_ip_int < 45176400U) {
                            return -251;
                        } else {
                            return -3679;
                        }
                    } else {
                        if (src_ip_int < 167772160U) {
                            return 1325;
                        } else {
                            return 2268;
                        }
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5202;
                    } else {
                        if (src_ip_int < 178148560U) {
                            return -3134;
                        } else {
                            return -4839;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (src_ip_int < 254243710U) {
                        if (src_ip_int < 241383470U) {
                            return 1327;
                        } else {
                            return 2492;
                        }
                    } else {
                        if (src_ip_int < 344622660U) {
                            return -742;
                        } else {
                            return 619;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (protocol_int < 17U) {
                            return -6366;
                        } else {
                            return -4952;
                        }
                    } else {
                        if (src_ip_int < 2285165800U) {
                            return 1081;
                        } else {
                            return 23;
                        }
                    }
                }
            }
        } else {
            return -3161;
        }
    }
}

static __always_inline int predict_tree_105(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3092183000U) {
                if (src_ip_int < 2886891800U) {
                    if (dst_port < 23U) {
                        if (src_ip_int < 344622660U) {
                            return -1450;
                        } else {
                            return 2478;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3570;
                        } else {
                            return 393;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (src_ip_int < 2887548200U) {
                            return -9113;
                        } else {
                            return -5023;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return 694;
                        } else {
                            return 3245;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 2285;
                        } else {
                            return 3395;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3297;
                        } else {
                            return 1630;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        if (src_port < 9063U) {
                            return 1682;
                        } else {
                            return 2932;
                        }
                    } else {
                        return 3275;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (dst_port < 5896U) {
                    if (dst_port < 23U) {
                        return -8306;
                    } else {
                        return -10105;
                    }
                } else {
                    return -8008;
                }
            } else {
                if (src_ip_int < 3763824400U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 3293074700U) {
                            return -9008;
                        } else {
                            return 2620;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3249;
                        } else {
                            return 1142;
                        }
                    }
                } else {
                    return -3224;
                }
            }
        }
    } else {
        return -3107;
    }
}

static __always_inline int predict_tree_106(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3092183000U) {
                if (src_ip_int < 2886891800U) {
                    if (dst_port < 23U) {
                        if (src_ip_int < 344622660U) {
                            return -1449;
                        } else {
                            return 2444;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3550;
                        } else {
                            return 395;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (protocol_int < 17U) {
                            return -5786;
                        } else {
                            return -10527;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -351;
                        } else {
                            return 1614;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (src_ip_int < 3127009800U) {
                        if (dst_port < 4991U) {
                            return 3186;
                        } else {
                            return -6733;
                        }
                    } else {
                        if (dst_port < 445U) {
                            return 2317;
                        } else {
                            return 195;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        return 2677;
                    } else {
                        return 3252;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (dst_port < 5896U) {
                    if (dst_port < 23U) {
                        return -7885;
                    } else {
                        return -9423;
                    }
                } else {
                    return -7622;
                }
            } else {
                if (src_ip_int < 3763824400U) {
                    if (dst_port < 3374U) {
                        if (protocol_int < 17U) {
                            return 814;
                        } else {
                            return 2365;
                        }
                    } else {
                        if (dst_port < 3523U) {
                            return -4033;
                        } else {
                            return 1113;
                        }
                    }
                } else {
                    return -3218;
                }
            }
        }
    } else {
        return -3103;
    }
}

static __always_inline int predict_tree_107(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3092183000U) {
                if (src_ip_int < 2886891800U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 1697182300U) {
                            return 398;
                        } else {
                            return 2222;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3239;
                        } else {
                            return 373;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (protocol_int < 17U) {
                            return -5671;
                        } else {
                            return -9751;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -368;
                        } else {
                            return 1553;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 2183;
                        } else {
                            return 3358;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3296;
                        } else {
                            return 1550;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        if (src_port < 9063U) {
                            return 1501;
                        } else {
                            return 2727;
                        }
                    } else {
                        return 3236;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (dst_port < 5896U) {
                    if (dst_port < 23U) {
                        return -7517;
                    } else {
                        return -8847;
                    }
                } else {
                    return -7283;
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 3293074700U) {
                            return -8603;
                        } else {
                            return 2659;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3247;
                        } else {
                            return 1135;
                        }
                    }
                } else {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3163;
                        } else {
                            return 3419;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -4421;
                        } else {
                            return -3234;
                        }
                    }
                }
            }
        }
    } else {
        return -3100;
    }
}

static __always_inline int predict_tree_108(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3143;
        } else {
            if (dst_port < 1866U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        if (dst_port < 135U) {
                            return 656;
                        } else {
                            return -3240;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 1728;
                        } else {
                            return 1454;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        if (protocol_int < 17U) {
                            return -4214;
                        } else {
                            return -4477;
                        }
                    } else {
                        if (dst_port < 1433U) {
                            return 3735;
                        } else {
                            return -1418;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (protocol_int < 17U) {
                        if (dst_port < 3090U) {
                            return 1864;
                        } else {
                            return 409;
                        }
                    } else {
                        if (dst_port < 3090U) {
                            return 702;
                        } else {
                            return 2043;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -3165;
                        } else {
                            return -2385;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 1232;
                        } else {
                            return -111;
                        }
                    }
                }
            }
        }
    } else {
        return -3097;
    }
}

static __always_inline int predict_tree_109(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3168;
                        } else {
                            return 3595;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3520;
                        } else {
                            return -5564;
                        }
                    }
                } else {
                    if (src_ip_int < 122172520U) {
                        if (dst_port < 5896U) {
                            return 1385;
                        } else {
                            return -7485;
                        }
                    } else {
                        if (dst_port < 445U) {
                            return 2354;
                        } else {
                            return 1631;
                        }
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -4638;
                    } else {
                        return 3532;
                    }
                } else {
                    if (dst_port < 135U) {
                        return -5507;
                    } else {
                        return -4992;
                    }
                }
            }
        } else {
            if (src_ip_int < 1682503400U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2952;
                        } else {
                            return -3483;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return 3031;
                        } else {
                            return 263;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3177;
                    } else {
                        if (dst_port < 445U) {
                            return 2869;
                        } else {
                            return 437;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (dst_port < 5896U) {
                        if (dst_port < 53U) {
                            return -5322;
                        } else {
                            return -6087;
                        }
                    } else {
                        return -5109;
                    }
                } else {
                    if (src_ip_int < 2285165800U) {
                        if (dst_port < 23U) {
                            return 3431;
                        } else {
                            return 1132;
                        }
                    } else {
                        if (src_ip_int < 3240702200U) {
                            return -119;
                        } else {
                            return 817;
                        }
                    }
                }
            }
        }
    } else {
        return -3094;
    }
}

static __always_inline int predict_tree_110(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3092183000U) {
                if (src_ip_int < 2886891800U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 1697182300U) {
                            return 391;
                        } else {
                            return 2167;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3223;
                        } else {
                            return 366;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (src_ip_int < 2887548200U) {
                            return -7872;
                        } else {
                            return -4170;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -273;
                        } else {
                            return 1549;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 2169;
                        } else {
                            return 3351;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3271;
                        } else {
                            return 1566;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        if (src_port < 6046U) {
                            return 1207;
                        } else {
                            return 2550;
                        }
                    } else {
                        return 3204;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (dst_port < 5896U) {
                    if (dst_port < 23U) {
                        return -7213;
                    } else {
                        return -8414;
                    }
                } else {
                    return -6973;
                }
            } else {
                if (src_ip_int < 3763824400U) {
                    if (protocol_int < 17U) {
                        if (src_ip_int < 3240702200U) {
                            return -9077;
                        } else {
                            return 539;
                        }
                    } else {
                        if (dst_port < 1866U) {
                            return 2376;
                        } else {
                            return 711;
                        }
                    }
                } else {
                    return -3205;
                }
            }
        }
    } else {
        return -3091;
    }
}

static __always_inline int predict_tree_111(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3139;
        } else {
            if (dst_port < 1866U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        if (dst_port < 135U) {
                            return 628;
                        } else {
                            return -3227;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return 693;
                        } else {
                            return 2267;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        if (src_ip_int < 3721268200U) {
                            return -4300;
                        } else {
                            return -3015;
                        }
                    } else {
                        if (dst_port < 1433U) {
                            return 3534;
                        } else {
                            return -1391;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 3697493200U) {
                        if (src_ip_int < 3256623400U) {
                            return 1208;
                        } else {
                            return 2389;
                        }
                    } else {
                        if (dst_port < 2022U) {
                            return -338;
                        } else {
                            return -4237;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (src_ip_int < 295866430U) {
                            return 1855;
                        } else {
                            return -3080;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 1236;
                        } else {
                            return -100;
                        }
                    }
                }
            }
        }
    } else {
        return -3088;
    }
}

static __always_inline int predict_tree_112(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3092183000U) {
                if (src_ip_int < 2886891800U) {
                    if (src_ip_int < 1697182300U) {
                        if (src_ip_int < 1682503400U) {
                            return 544;
                        } else {
                            return -5636;
                        }
                    } else {
                        if (dst_port < 135U) {
                            return 2132;
                        } else {
                            return 416;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (dst_port < 2497U) {
                            return -7677;
                        } else {
                            return -4198;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -272;
                        } else {
                            return 1462;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (src_ip_int < 3110421200U) {
                        if (dst_port < 1626U) {
                            return 4465;
                        } else {
                            return -8243;
                        }
                    } else {
                        if (dst_port < 445U) {
                            return 2374;
                        } else {
                            return 192;
                        }
                    }
                } else {
                    if (dst_port < 23U) {
                        return 2438;
                    } else {
                        return 3207;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (dst_port < 5896U) {
                    if (dst_port < 23U) {
                        return -6942;
                    } else {
                        return -8035;
                    }
                } else {
                    return -6700;
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 3293074700U) {
                            return -8213;
                        } else {
                            return 2577;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3227;
                        } else {
                            return 1047;
                        }
                    }
                } else {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3163;
                        } else {
                            return 3341;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -4459;
                        } else {
                            return -3221;
                        }
                    }
                }
            }
        }
    } else {
        return -3085;
    }
}

static __always_inline int predict_tree_113(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3073;
    } else {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (src_ip_int < 45176400U) {
                            return -354;
                        } else {
                            return -3652;
                        }
                    } else {
                        if (src_ip_int < 167772160U) {
                            return 1379;
                        } else {
                            return 2159;
                        }
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5050;
                    } else {
                        if (src_ip_int < 174926670U) {
                            return -4704;
                        } else {
                            return -3079;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (src_ip_int < 941102100U) {
                        if (src_ip_int < 603936060U) {
                            return 401;
                        } else {
                            return 1321;
                        }
                    } else {
                        if (src_ip_int < 1130379100U) {
                            return -1231;
                        } else {
                            return 653;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (protocol_int < 17U) {
                            return -5925;
                        } else {
                            return -4717;
                        }
                    } else {
                        if (src_ip_int < 2285165800U) {
                            return 1015;
                        } else {
                            return 1;
                        }
                    }
                }
            }
        } else {
            return -3134;
        }
    }
}

static __always_inline int predict_tree_114(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 168779200U) {
            if (src_ip_int < 89130184U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        return -3115;
                    } else {
                        return 3562;
                    }
                } else {
                    if (dst_port < 3407U) {
                        return -3520;
                    } else {
                        if (dst_port < 5896U) {
                            return -6011;
                        } else {
                            return -4023;
                        }
                    }
                }
            } else {
                if (dst_port < 8080U) {
                    if (dst_port < 5896U) {
                        if (dst_port < 135U) {
                            return 2246;
                        } else {
                            return 1616;
                        }
                    } else {
                        return -5720;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 3221;
                    } else {
                        if (src_port < 48349U) {
                            return 2192;
                        } else {
                            return 649;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -4512;
                    } else {
                        return 3518;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5233;
                    } else {
                        return -4776;
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 902;
                        } else {
                            return 2631;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3161;
                        } else {
                            return 608;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (protocol_int < 17U) {
                            return -5765;
                        } else {
                            return -4649;
                        }
                    } else {
                        if (src_ip_int < 2285165800U) {
                            return 1230;
                        } else {
                            return 111;
                        }
                    }
                }
            }
        }
    } else {
        return -3083;
    }
}

static __always_inline int predict_tree_115(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3120;
                        } else {
                            return 3540;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3494;
                        } else {
                            return -5324;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        if (dst_port < 5896U) {
                            return 1819;
                        } else {
                            return -5538;
                        }
                    } else {
                        return 2903;
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -4445;
                    } else {
                        return 3497;
                    }
                } else {
                    if (dst_port < 135U) {
                        return -5180;
                    } else {
                        return -4766;
                    }
                }
            }
        } else {
            if (src_ip_int < 1624882700U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3300;
                        } else {
                            return -3479;
                        }
                    } else {
                        if (src_ip_int < 1004994700U) {
                            return 2851;
                        } else {
                            return 3188;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        if (dst_port < 445U) {
                            return 330;
                        } else {
                            return -4332;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return 735;
                        } else {
                            return 2499;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 4508U) {
                            return 878;
                        } else {
                            return -2429;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return -5395;
                        } else {
                            return -4701;
                        }
                    }
                } else {
                    if (src_ip_int < 2886891800U) {
                        if (dst_port < 135U) {
                            return 2067;
                        } else {
                            return 376;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -6078;
                        } else {
                            return 409;
                        }
                    }
                }
            }
        }
    } else {
        return -3080;
    }
}

static __always_inline int predict_tree_116(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3092183000U) {
                if (src_ip_int < 2886891800U) {
                    if (dst_port < 23U) {
                        if (src_ip_int < 344622660U) {
                            return -1263;
                        } else {
                            return 2342;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3561;
                        } else {
                            return 341;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (src_ip_int < 2887548200U) {
                            return -7062;
                        } else {
                            return -3620;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -335;
                        } else {
                            return 1488;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (src_ip_int < 3127009800U) {
                        if (dst_port < 4991U) {
                            return 3032;
                        } else {
                            return -6356;
                        }
                    } else {
                        if (dst_port < 445U) {
                            return 2134;
                        } else {
                            return -55;
                        }
                    }
                } else {
                    if (dst_port < 23U) {
                        if (src_port < 54110U) {
                            return 2699;
                        } else {
                            return 1030;
                        }
                    } else {
                        return 3192;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (dst_port < 5896U) {
                    if (dst_port < 23U) {
                        return -6697;
                    } else {
                        return -7662;
                    }
                } else {
                    return -6478;
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 3293074700U) {
                            return -7840;
                        } else {
                            return 2554;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3221;
                        } else {
                            return 1010;
                        }
                    }
                } else {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3149;
                        } else {
                            return 3356;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -4379;
                        } else {
                            return -3206;
                        }
                    }
                }
            }
        }
    } else {
        return -3078;
    }
}

static __always_inline int predict_tree_117(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 6U) {
            return -3133;
        } else {
            if (dst_port < 1866U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        if (dst_port < 135U) {
                            return 610;
                        } else {
                            return -3222;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 1679;
                        } else {
                            return 1450;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        return -4237;
                    } else {
                        if (dst_port < 1433U) {
                            return 3352;
                        } else {
                            return -1397;
                        }
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 2348U) {
                        if (protocol_int < 17U) {
                            return 1577;
                        } else {
                            return 207;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 1140;
                        } else {
                            return 1605;
                        }
                    }
                } else {
                    if (dst_port < 3407U) {
                        if (protocol_int < 17U) {
                            return -3147;
                        } else {
                            return -2364;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return 1180;
                        } else {
                            return -71;
                        }
                    }
                }
            }
        }
    } else {
        return -3076;
    }
}

static __always_inline int predict_tree_118(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 135U) {
                            return 584;
                        } else {
                            return -122;
                        }
                    } else {
                        if (src_ip_int < 799707600U) {
                            return -16400;
                        } else {
                            return -5437;
                        }
                    }
                } else {
                    if (src_ip_int < 206073740U) {
                        if (src_ip_int < 168779200U) {
                            return 2150;
                        } else {
                            return -4928;
                        }
                    } else {
                        if (src_ip_int < 1716882000U) {
                            return 1250;
                        } else {
                            return 2169;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (src_ip_int < 89130184U) {
                        return -3267;
                    } else {
                        return -5732;
                    }
                } else {
                    return -3122;
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 154546910U) {
                            return -7448;
                        } else {
                            return 2506;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return -13992;
                        } else {
                            return -3561;
                        }
                    }
                } else {
                    if (src_ip_int < 1956014100U) {
                        return 3471;
                    } else {
                        if (src_ip_int < 2237088000U) {
                            return -12898;
                        } else {
                            return 2715;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -6257;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 2026;
                        } else {
                            return 3563;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -10902;
                        } else {
                            return -3351;
                        }
                    }
                }
            }
        }
    } else {
        return -3073;
    }
}

static __always_inline int predict_tree_119(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3067;
    } else {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (src_ip_int < 24487426U) {
                            return -3577;
                        } else {
                            return 616;
                        }
                    } else {
                        return -3634;
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (src_ip_int < 103065850U) {
                            return 2011;
                        } else {
                            return 1061;
                        }
                    } else {
                        if (src_port < 5302U) {
                            return 2725;
                        } else {
                            return 2095;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (protocol_int < 17U) {
                        return -4782;
                    } else {
                        if (src_ip_int < 174926670U) {
                            return -4482;
                        } else {
                            return -2899;
                        }
                    }
                } else {
                    if (src_ip_int < 941102100U) {
                        if (src_ip_int < 603936060U) {
                            return 365;
                        } else {
                            return 1275;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -638;
                        } else {
                            return 253;
                        }
                    }
                }
            }
        } else {
            return -3128;
        }
    }
}

static __always_inline int predict_tree_120(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3199644200U) {
                if (dst_port < 23U) {
                    if (src_ip_int < 344622660U) {
                        if (src_ip_int < 168779200U) {
                            return 2433;
                        } else {
                            return -4454;
                        }
                    } else {
                        if (src_ip_int < 1646005900U) {
                            return 3345;
                        } else {
                            return 1548;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        return -3552;
                    } else {
                        if (dst_port < 123U) {
                            return 1248;
                        } else {
                            return 70;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (dst_port < 123U) {
                        if (dst_port < 23U) {
                            return 3356;
                        } else {
                            return 2693;
                        }
                    } else {
                        if (dst_port < 340U) {
                            return -3181;
                        } else {
                            return 2238;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        return 2402;
                    } else {
                        return 3159;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (dst_port < 5896U) {
                    if (dst_port < 23U) {
                        return -6506;
                    } else {
                        return -7405;
                    }
                } else {
                    return -6067;
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 3293074700U) {
                            return -7628;
                        } else {
                            return 2455;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3206;
                        } else {
                            return 968;
                        }
                    }
                } else {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3145;
                        } else {
                            return 3304;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -4325;
                        } else {
                            return -3194;
                        }
                    }
                }
            }
        }
    } else {
        return -3071;
    }
}

static __always_inline int predict_tree_121(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3064;
    } else {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (src_ip_int < 45176400U) {
                            return -429;
                        } else {
                            return -3605;
                        }
                    } else {
                        if (src_ip_int < 167772160U) {
                            return 1248;
                        } else {
                            return 1999;
                        }
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4686;
                    } else {
                        if (src_ip_int < 178148560U) {
                            return -2859;
                        } else {
                            return -4499;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1682503400U) {
                    if (src_ip_int < 254243710U) {
                        if (src_ip_int < 241383470U) {
                            return 1333;
                        } else {
                            return 2503;
                        }
                    } else {
                        if (src_ip_int < 344622660U) {
                            return -799;
                        } else {
                            return 577;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (protocol_int < 17U) {
                            return -5510;
                        } else {
                            return -4500;
                        }
                    } else {
                        if (src_ip_int < 2285165800U) {
                            return 968;
                        } else {
                            return -3;
                        }
                    }
                }
            }
        } else {
            return -3120;
        }
    }
}

static __always_inline int predict_tree_122(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3062;
    } else {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (src_ip_int < 24487426U) {
                            return -3621;
                        } else {
                            return 777;
                        }
                    } else {
                        return -3599;
                    }
                } else {
                    if (src_ip_int < 122172520U) {
                        if (src_ip_int < 103065850U) {
                            return 1976;
                        } else {
                            return -1333;
                        }
                    } else {
                        if (src_ip_int < 167772160U) {
                            return 1514;
                        } else {
                            return 2059;
                        }
                    }
                }
            } else {
                if (src_ip_int < 190212020U) {
                    if (protocol_int < 17U) {
                        return -4618;
                    } else {
                        if (src_ip_int < 174926670U) {
                            return -4376;
                        } else {
                            return -2739;
                        }
                    }
                } else {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 254243710U) {
                            return 1614;
                        } else {
                            return 476;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -5051;
                        } else {
                            return 230;
                        }
                    }
                }
            }
        } else {
            return -3116;
        }
    }
}

static __always_inline int predict_tree_123(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 135U) {
                            return 586;
                        } else {
                            return -136;
                        }
                    } else {
                        if (src_ip_int < 2658121700U) {
                            return -4341;
                        } else {
                            return -13313;
                        }
                    }
                } else {
                    if (src_ip_int < 206073740U) {
                        if (src_ip_int < 154546910U) {
                            return 2850;
                        } else {
                            return -4015;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 2088;
                        } else {
                            return 977;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (src_ip_int < 89130184U) {
                        return -3220;
                    } else {
                        return -5633;
                    }
                } else {
                    return -3093;
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 154546910U) {
                            return -8603;
                        } else {
                            return 2449;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return -12593;
                        } else {
                            return -3347;
                        }
                    }
                } else {
                    if (src_ip_int < 2886891800U) {
                        if (src_ip_int < 2707799600U) {
                            return 2656;
                        } else {
                            return 3406;
                        }
                    } else {
                        if (src_ip_int < 2933859000U) {
                            return -5949;
                        } else {
                            return 3104;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -5891;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 2227;
                        } else {
                            return 3518;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -10496;
                        } else {
                            return -3274;
                        }
                    }
                }
            }
        }
    } else {
        return -3069;
    }
}

static __always_inline int predict_tree_124(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 1866U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 2886891800U) {
                            return 959;
                        } else {
                            return -541;
                        }
                    } else {
                        return -3215;
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (src_ip_int < 1682503400U) {
                            return 1651;
                        } else {
                            return -4645;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 2965;
                        } else {
                            return 1537;
                        }
                    }
                }
            } else {
                if (dst_port < 647U) {
                    if (src_ip_int < 3721268200U) {
                        if (src_ip_int < 89130184U) {
                            return -3103;
                        } else {
                            return -4212;
                        }
                    } else {
                        return -2915;
                    }
                } else {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -161;
                        } else {
                            return 4038;
                        }
                    } else {
                        if (src_ip_int < 603936060U) {
                            return -5396;
                        } else {
                            return -991;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (src_ip_int < 3697493200U) {
                    if (src_ip_int < 344622660U) {
                        if (protocol_int < 17U) {
                            return -5733;
                        } else {
                            return 1880;
                        }
                    } else {
                        if (protocol_int < 6U) {
                            return -3067;
                        } else {
                            return 1405;
                        }
                    }
                } else {
                    if (dst_port < 2022U) {
                        return -426;
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -7668;
                        } else {
                            return -3135;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (src_ip_int < 295866430U) {
                        if (src_ip_int < 241383470U) {
                            return -1043;
                        } else {
                            return 6637;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -3501;
                        } else {
                            return -2318;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (src_ip_int < 206073740U) {
                            return -1073;
                        } else {
                            return 1207;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -5400;
                        } else {
                            return 1050;
                        }
                    }
                }
            }
        }
    } else {
        return -3067;
    }
}

static __always_inline int predict_tree_125(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 1866U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return -204;
                        } else {
                            return 1114;
                        }
                    } else {
                        return -3208;
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (src_ip_int < 1682503400U) {
                            return 1651;
                        } else {
                            return -4571;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 2930;
                        } else {
                            return 1540;
                        }
                    }
                }
            } else {
                if (dst_port < 647U) {
                    if (src_ip_int < 3721268200U) {
                        return -4154;
                    } else {
                        return -2920;
                    }
                } else {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -514;
                        } else {
                            return 3942;
                        }
                    } else {
                        if (src_ip_int < 603936060U) {
                            return -5305;
                        } else {
                            return -1005;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (protocol_int < 6U) {
                    return -3066;
                } else {
                    if (src_ip_int < 3721268200U) {
                        if (src_ip_int < 344622660U) {
                            return -474;
                        } else {
                            return 1407;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -5107;
                        } else {
                            return -3155;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (src_ip_int < 295866430U) {
                        if (src_ip_int < 241383470U) {
                            return -783;
                        } else {
                            return 6312;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -3458;
                        } else {
                            return -2400;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (src_ip_int < 206073740U) {
                            return -1129;
                        } else {
                            return 1172;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -5284;
                        } else {
                            return 1039;
                        }
                    }
                }
            }
        }
    } else {
        return -3065;
    }
}

static __always_inline int predict_tree_126(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3059;
    } else {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3199644200U) {
                if (src_ip_int < 2886891800U) {
                    if (src_ip_int < 1697182300U) {
                        if (src_ip_int < 1682503400U) {
                            return 312;
                        } else {
                            return -4971;
                        }
                    } else {
                        if (src_ip_int < 2886729700U) {
                            return 487;
                        } else {
                            return 1796;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (src_ip_int < 2887548200U) {
                            return -6925;
                        } else {
                            return -3752;
                        }
                    } else {
                        if (src_ip_int < 3165659100U) {
                            return 938;
                        } else {
                            return -283;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (protocol_int < 17U) {
                        if (src_ip_int < 3213878300U) {
                            return 2322;
                        } else {
                            return -4422;
                        }
                    } else {
                        if (src_ip_int < 3213878300U) {
                            return 1781;
                        } else {
                            return 2714;
                        }
                    }
                } else {
                    return 3063;
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                return -6430;
            } else {
                if (src_ip_int < 3721268200U) {
                    if (protocol_int < 17U) {
                        if (src_ip_int < 3240702200U) {
                            return -7842;
                        } else {
                            return 387;
                        }
                    } else {
                        if (src_ip_int < 3697493200U) {
                            return 1088;
                        } else {
                            return 4497;
                        }
                    }
                } else {
                    if (src_ip_int < 3763824400U) {
                        if (src_ip_int < 3742973200U) {
                            return -3663;
                        } else {
                            return 211;
                        }
                    } else {
                        return -3112;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_127(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 135U) {
                            return 534;
                        } else {
                            return -134;
                        }
                    } else {
                        if (src_ip_int < 2658121700U) {
                            return -4561;
                        } else {
                            return -12905;
                        }
                    }
                } else {
                    if (src_ip_int < 206073740U) {
                        if (src_ip_int < 154546910U) {
                            return 2787;
                        } else {
                            return -3889;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 2007;
                        } else {
                            return 769;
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
                            return -5666;
                        }
                    } else {
                        return -3019;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 652649200U) {
                            return 1183;
                        } else {
                            return 2944;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return -11884;
                        } else {
                            return -3286;
                        }
                    }
                } else {
                    if (src_ip_int < 1956014100U) {
                        return 3358;
                    } else {
                        if (src_ip_int < 2237088000U) {
                            return -12574;
                        } else {
                            return 2633;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -5609;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 1644;
                        } else {
                            return 3497;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -9889;
                        } else {
                            return -3271;
                        }
                    }
                }
            }
        }
    } else {
        return -3063;
    }
}

static __always_inline int predict_tree_128(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 1626U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return -201;
                        } else {
                            return 1086;
                        }
                    } else {
                        return -3202;
                    }
                } else {
                    if (protocol_int < 17U) {
                        if (src_port < 58915U) {
                            return 1670;
                        } else {
                            return 1195;
                        }
                    } else {
                        if (src_port < 5302U) {
                            return 1743;
                        } else {
                            return 1367;
                        }
                    }
                }
            } else {
                if (dst_port < 647U) {
                    return -4102;
                } else {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -392;
                        } else {
                            return 3893;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -2723;
                        } else {
                            return -281;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (protocol_int < 6U) {
                    return -3065;
                } else {
                    if (dst_port < 2497U) {
                        if (dst_port < 1866U) {
                            return 415;
                        } else {
                            return 1019;
                        }
                    } else {
                        if (dst_port < 2607U) {
                            return 2100;
                        } else {
                            return 1272;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (protocol_int < 17U) {
                        if (src_port < 64253U) {
                            return -3128;
                        } else {
                            return -1665;
                        }
                    } else {
                        if (src_port < 24448U) {
                            return -2575;
                        } else {
                            return -1970;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 5432U) {
                            return 443;
                        } else {
                            return 1467;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -5077;
                        } else {
                            return 1010;
                        }
                    }
                }
            }
        }
    } else {
        return -3061;
    }
}

static __always_inline int predict_tree_129(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3056;
    } else {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (src_ip_int < 45176400U) {
                            return -360;
                        } else {
                            return -3572;
                        }
                    } else {
                        if (src_ip_int < 122172520U) {
                            return 870;
                        } else {
                            return 1739;
                        }
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4564;
                    } else {
                        if (src_ip_int < 174926670U) {
                            return -4345;
                        } else {
                            return -2737;
                        }
                    }
                }
            } else {
                if (src_ip_int < 941102100U) {
                    if (src_ip_int < 603936060U) {
                        if (src_ip_int < 468169730U) {
                            return 817;
                        } else {
                            return -1328;
                        }
                    } else {
                        if (src_ip_int < 629986240U) {
                            return 3301;
                        } else {
                            return 869;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (src_ip_int < 1682503400U) {
                            return 284;
                        } else {
                            return -4905;
                        }
                    } else {
                        if (src_ip_int < 2285165800U) {
                            return 931;
                        } else {
                            return -34;
                        }
                    }
                }
            }
        } else {
            return -3105;
        }
    }
}

static __always_inline int predict_tree_130(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3118;
                        } else {
                            return 3474;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3414;
                        } else {
                            return -5020;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        if (dst_port < 5896U) {
                            return 1665;
                        } else {
                            return -4741;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 3059;
                        } else {
                            return 1080;
                        }
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -4126;
                    } else {
                        return 3499;
                    }
                } else {
                    if (dst_port < 135U) {
                        return -4860;
                    } else {
                        return -4439;
                    }
                }
            }
        } else {
            if (src_ip_int < 1624882700U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3189;
                        } else {
                            return -3451;
                        }
                    } else {
                        if (src_ip_int < 1004994700U) {
                            return 2769;
                        } else {
                            return 3160;
                        }
                    }
                } else {
                    if (dst_port < 1112U) {
                        if (dst_port < 445U) {
                            return 325;
                        } else {
                            return -3710;
                        }
                    } else {
                        if (src_ip_int < 1610474400U) {
                            return 801;
                        } else {
                            return 4050;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 4508U) {
                            return 775;
                        } else {
                            return -2235;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -5092;
                        } else {
                            return -4257;
                        }
                    }
                } else {
                    if (src_ip_int < 2285165800U) {
                        if (src_ip_int < 2053758200U) {
                            return 483;
                        } else {
                            return 1761;
                        }
                    } else {
                        if (src_ip_int < 3240702200U) {
                            return -197;
                        } else {
                            return 747;
                        }
                    }
                }
            }
        }
    } else {
        return -3059;
    }
}

static __always_inline int predict_tree_131(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 135U) {
                            return 513;
                        } else {
                            return -125;
                        }
                    } else {
                        if (dst_port < 5406U) {
                            return -5868;
                        } else {
                            return -13702;
                        }
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -2943;
                    } else {
                        if (protocol_int < 17U) {
                            return 1255;
                        } else {
                            return 1715;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -2956;
                } else {
                    if (protocol_int < 17U) {
                        return -4778;
                    } else {
                        return -5359;
                    }
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -2893;
            } else {
                if (src_port < 31489U) {
                    if (src_port < 29969U) {
                        if (src_port < 1519U) {
                            return -340;
                        } else {
                            return 992;
                        }
                    } else {
                        if (src_port < 30974U) {
                            return -109;
                        } else {
                            return 761;
                        }
                    }
                } else {
                    if (src_port < 36803U) {
                        if (protocol_int < 17U) {
                            return 1247;
                        } else {
                            return 1585;
                        }
                    } else {
                        if (src_port < 64515U) {
                            return 1135;
                        } else {
                            return 646;
                        }
                    }
                }
            }
        }
    } else {
        return -3058;
    }
}

static __always_inline int predict_tree_132(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3697493200U) {
                if (dst_port < 8080U) {
                    if (dst_port < 5896U) {
                        if (dst_port < 5432U) {
                            return -158;
                        } else {
                            return 1167;
                        }
                    } else {
                        if (protocol_int < 6U) {
                            return -2945;
                        } else {
                            return -4726;
                        }
                    }
                } else {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 1862553300U) {
                            return 692;
                        } else {
                            return 2393;
                        }
                    } else {
                        if (src_ip_int < 3240702200U) {
                            return -5812;
                        } else {
                            return 2490;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3763824400U) {
                    if (dst_port < 1866U) {
                        return -3650;
                    } else {
                        return -4965;
                    }
                } else {
                    return -3089;
                }
            }
        } else {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (dst_port < 3374U) {
                        if (src_ip_int < 89130184U) {
                            return -3426;
                        } else {
                            return 2205;
                        }
                    } else {
                        if (src_ip_int < 167772160U) {
                            return -7019;
                        } else {
                            return 1355;
                        }
                    }
                } else {
                    if (dst_port < 80U) {
                        if (dst_port < 23U) {
                            return -4117;
                        } else {
                            return 3475;
                        }
                    } else {
                        return -4398;
                    }
                }
            } else {
                if (dst_port < 23U) {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 1826709500U) {
                            return 1745;
                        } else {
                            return 3362;
                        }
                    } else {
                        if (src_ip_int < 3240702200U) {
                            return -6287;
                        } else {
                            return 3447;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        return -3489;
                    } else {
                        if (src_ip_int < 1624882700U) {
                            return 1038;
                        } else {
                            return 245;
                        }
                    }
                }
            }
        }
    } else {
        return -3056;
    }
}

static __always_inline int predict_tree_133(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3697493200U) {
                if (protocol_int < 6U) {
                    return -3107;
                } else {
                    if (dst_port < 1626U) {
                        if (dst_port < 1433U) {
                            return 7;
                        } else {
                            return -2592;
                        }
                    } else {
                        if (dst_port < 3090U) {
                            return 1632;
                        } else {
                            return 50;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3763824400U) {
                    if (dst_port < 1866U) {
                        return -3519;
                    } else {
                        return -4940;
                    }
                } else {
                    return -3084;
                }
            }
        } else {
            if (src_ip_int < 3256623400U) {
                if (src_ip_int < 3232236300U) {
                    if (dst_port < 23U) {
                        if (src_ip_int < 840196400U) {
                            return -1969;
                        } else {
                            return 2886;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3473;
                        } else {
                            return 513;
                        }
                    }
                } else {
                    if (src_ip_int < 3232297500U) {
                        if (dst_port < 5896U) {
                            return -6572;
                        } else {
                            return -5478;
                        }
                    } else {
                        if (dst_port < 647U) {
                            return -5554;
                        } else {
                            return 1641;
                        }
                    }
                }
            } else {
                if (dst_port < 1626U) {
                    if (dst_port < 1112U) {
                        if (dst_port < 445U) {
                            return 2006;
                        } else {
                            return -4433;
                        }
                    } else {
                        if (dst_port < 1433U) {
                            return 4008;
                        } else {
                            return 6422;
                        }
                    }
                } else {
                    if (src_ip_int < 3626961000U) {
                        if (dst_port < 3523U) {
                            return -442;
                        } else {
                            return 1584;
                        }
                    } else {
                        if (dst_port < 1866U) {
                            return 2878;
                        } else {
                            return -5162;
                        }
                    }
                }
            }
        }
    } else {
        return -3054;
    }
}

static __always_inline int predict_tree_134(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3107;
                        } else {
                            return 3458;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3410;
                        } else {
                            return -4892;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        if (dst_port < 5896U) {
                            return 1617;
                        } else {
                            return -4538;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 3020;
                        } else {
                            return 1230;
                        }
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -4073;
                    } else {
                        return 3456;
                    }
                } else {
                    if (dst_port < 135U) {
                        return -4763;
                    } else {
                        return -4354;
                    }
                }
            }
        } else {
            if (src_ip_int < 1624882700U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3179;
                        } else {
                            return -3433;
                        }
                    } else {
                        if (src_ip_int < 1004994700U) {
                            return 2744;
                        } else {
                            return 3152;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3139;
                    } else {
                        if (dst_port < 445U) {
                            return 3197;
                        } else {
                            return 365;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 4351U) {
                            return 731;
                        } else {
                            return -2042;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -5007;
                        } else {
                            return -4226;
                        }
                    }
                } else {
                    if (src_ip_int < 2285165800U) {
                        if (src_ip_int < 2053758200U) {
                            return 427;
                        } else {
                            return 1791;
                        }
                    } else {
                        if (src_ip_int < 3293074700U) {
                            return -185;
                        } else {
                            return 747;
                        }
                    }
                }
            }
        }
    } else {
        return -3052;
    }
}

static __always_inline int predict_tree_135(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3092183000U) {
                if (src_ip_int < 2886891800U) {
                    if (dst_port < 23U) {
                        if (src_ip_int < 344622660U) {
                            return -1270;
                        } else {
                            return 2280;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3533;
                        } else {
                            return 261;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (dst_port < 2497U) {
                            return -6857;
                        } else {
                            return -3604;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -340;
                        } else {
                            return 1388;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (src_ip_int < 3127009800U) {
                        if (dst_port < 1626U) {
                            return 3391;
                        } else {
                            return -11;
                        }
                    } else {
                        if (dst_port < 4090U) {
                            return 42;
                        } else {
                            return 2261;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        return 2296;
                    } else {
                        return 3078;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (dst_port < 5896U) {
                    if (dst_port < 23U) {
                        return -5933;
                    } else {
                        return -6796;
                    }
                } else {
                    return -5370;
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 3374U) {
                        if (protocol_int < 17U) {
                            return 695;
                        } else {
                            return 2019;
                        }
                    } else {
                        if (dst_port < 3523U) {
                            return -4036;
                        } else {
                            return 781;
                        }
                    }
                } else {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3142;
                        } else {
                            return 3273;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -4247;
                        } else {
                            return -3151;
                        }
                    }
                }
            }
        }
    } else {
        return -3051;
    }
}

static __always_inline int predict_tree_136(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3053123000U) {
                if (src_ip_int < 2886891800U) {
                    if (dst_port < 23U) {
                        if (src_ip_int < 344622660U) {
                            return -1185;
                        } else {
                            return 2237;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3514;
                        } else {
                            return 261;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (dst_port < 2497U) {
                            return -6605;
                        } else {
                            return -3437;
                        }
                    } else {
                        if (dst_port < 1626U) {
                            return -25;
                        } else {
                            return 1597;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return 1583;
                        } else {
                            return 3274;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3233;
                        } else {
                            return 1210;
                        }
                    }
                } else {
                    if (dst_port < 53U) {
                        if (src_port < 9063U) {
                            return 932;
                        } else {
                            return 2545;
                        }
                    } else {
                        return 3095;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                if (dst_port < 5896U) {
                    if (dst_port < 23U) {
                        return -5764;
                    } else {
                        return -6543;
                    }
                } else {
                    return -5246;
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 3293074700U) {
                            return -7234;
                        } else {
                            return 2366;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3184;
                        } else {
                            return 786;
                        }
                    }
                } else {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3142;
                        } else {
                            return 3230;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -4128;
                        } else {
                            return -3146;
                        }
                    }
                }
            }
        }
    } else {
        return -3049;
    }
}

static __always_inline int predict_tree_137(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 135U) {
                            return 513;
                        } else {
                            return -171;
                        }
                    } else {
                        if (src_ip_int < 2658121700U) {
                            return -4027;
                        } else {
                            return -12378;
                        }
                    }
                } else {
                    if (src_ip_int < 206073740U) {
                        if (src_ip_int < 154546910U) {
                            return 2755;
                        } else {
                            return -3829;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1921;
                        } else {
                            return 678;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (src_ip_int < 89130184U) {
                        return -2938;
                    } else {
                        return -4967;
                    }
                } else {
                    return -2950;
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 652649200U) {
                            return 1076;
                        } else {
                            return 2887;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return -11348;
                        } else {
                            return -3024;
                        }
                    }
                } else {
                    if (src_ip_int < 1956014100U) {
                        return 3359;
                    } else {
                        if (src_ip_int < 2237088000U) {
                            return -12181;
                        } else {
                            return 2536;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -5130;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 1974;
                        } else {
                            return 3371;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -9619;
                        } else {
                            return -3134;
                        }
                    }
                }
            }
        }
    } else {
        return -3047;
    }
}

static __always_inline int predict_tree_138(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 135U) {
                            return 489;
                        } else {
                            return -136;
                        }
                    } else {
                        if (src_ip_int < 799707600U) {
                            return -14366;
                        } else {
                            return -4147;
                        }
                    }
                } else {
                    if (src_ip_int < 206073740U) {
                        if (src_ip_int < 154546910U) {
                            return 2738;
                        } else {
                            return -3632;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1869;
                        } else {
                            return 681;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    if (src_ip_int < 89130184U) {
                        return -2929;
                    } else {
                        return -4875;
                    }
                } else {
                    return -2953;
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 652649200U) {
                            return 923;
                        } else {
                            return 2853;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return -10590;
                        } else {
                            return -2790;
                        }
                    }
                } else {
                    if (src_ip_int < 1956014100U) {
                        return 3303;
                    } else {
                        if (src_ip_int < 2237088000U) {
                            return -11361;
                        } else {
                            return 2472;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -5023;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 1951;
                        } else {
                            return 3355;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -9067;
                        } else {
                            return -3090;
                        }
                    }
                }
            }
        }
    } else {
        return -3046;
    }
}

static __always_inline int predict_tree_139(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3093;
                        } else {
                            return 3440;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3388;
                        } else {
                            return -4945;
                        }
                    }
                } else {
                    if (dst_port < 135U) {
                        if (src_ip_int < 154546910U) {
                            return 2712;
                        } else {
                            return 1656;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3260;
                        } else {
                            return 1599;
                        }
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -4012;
                    } else {
                        return 3425;
                    }
                } else {
                    if (dst_port < 135U) {
                        return -4705;
                    } else {
                        return -4276;
                    }
                }
            }
        } else {
            if (src_ip_int < 1624882700U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3103;
                        } else {
                            return -3392;
                        }
                    } else {
                        if (src_ip_int < 1004994700U) {
                            return 2713;
                        } else {
                            return 3130;
                        }
                    }
                } else {
                    if (dst_port < 1112U) {
                        if (dst_port < 445U) {
                            return 326;
                        } else {
                            return -3651;
                        }
                    } else {
                        if (src_ip_int < 1591245000U) {
                            return 680;
                        } else {
                            return 3316;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 4508U) {
                            return 687;
                        } else {
                            return -1869;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return -4836;
                        } else {
                            return -4093;
                        }
                    }
                } else {
                    if (src_ip_int < 2285165800U) {
                        if (src_ip_int < 2053758200U) {
                            return 380;
                        } else {
                            return 1713;
                        }
                    } else {
                        if (src_ip_int < 2906089700U) {
                            return -384;
                        } else {
                            return 334;
                        }
                    }
                }
            }
        }
    } else {
        return -3044;
    }
}

static __always_inline int predict_tree_140(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3053;
    } else {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3092183000U) {
                if (src_ip_int < 2886891800U) {
                    if (src_ip_int < 1697182300U) {
                        if (src_ip_int < 1682503400U) {
                            return 276;
                        } else {
                            return -4614;
                        }
                    } else {
                        if (src_ip_int < 1746859100U) {
                            return 2262;
                        } else {
                            return 468;
                        }
                    }
                } else {
                    if (src_ip_int < 2893164300U) {
                        if (src_ip_int < 2887548200U) {
                            return -6365;
                        } else {
                            return -3193;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -454;
                        } else {
                            return 1216;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (src_ip_int < 3127009800U) {
                        if (protocol_int < 17U) {
                            return 3212;
                        } else {
                            return 365;
                        }
                    } else {
                        if (src_ip_int < 3184571400U) {
                            return -323;
                        } else {
                            return 1522;
                        }
                    }
                } else {
                    if (src_port < 63218U) {
                        return 2982;
                    } else {
                        if (src_port < 63999U) {
                            return 1248;
                        } else {
                            return 2578;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                return -5683;
            } else {
                if (src_ip_int < 3763824400U) {
                    if (protocol_int < 17U) {
                        if (src_ip_int < 3240702200U) {
                            return -7441;
                        } else {
                            return 318;
                        }
                    } else {
                        if (src_ip_int < 3563430700U) {
                            return 1402;
                        } else {
                            return 94;
                        }
                    }
                } else {
                    return -3097;
                }
            }
        }
    }
}

static __always_inline int predict_tree_141(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 135U) {
                            return 489;
                        } else {
                            return -145;
                        }
                    } else {
                        if (src_ip_int < 799707600U) {
                            return -13565;
                        } else {
                            return -4005;
                        }
                    }
                } else {
                    if (src_ip_int < 206073740U) {
                        if (src_ip_int < 154546910U) {
                            return 2673;
                        } else {
                            return -3525;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1818;
                        } else {
                            return 626;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -2923;
                } else {
                    if (protocol_int < 17U) {
                        if (src_ip_int < 3697493200U) {
                            return -4521;
                        } else {
                            return -2731;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -5143;
                        } else {
                            return -2823;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 154546910U) {
                            return -7833;
                        } else {
                            return 2234;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -1933;
                        } else {
                            return -5844;
                        }
                    }
                } else {
                    if (src_ip_int < 2886891800U) {
                        if (src_ip_int < 2707799600U) {
                            return 2414;
                        } else {
                            return 3225;
                        }
                    } else {
                        if (src_ip_int < 2933859000U) {
                            return -5606;
                        } else {
                            return 2882;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -4821;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 1658;
                        } else {
                            return 3275;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -8801;
                        } else {
                            return -3083;
                        }
                    }
                }
            }
        }
    } else {
        return -3043;
    }
}

static __always_inline int predict_tree_142(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 1626U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return -241;
                        } else {
                            return 1043;
                        }
                    } else {
                        return -3198;
                    }
                } else {
                    if (src_ip_int < 190212020U) {
                        if (src_ip_int < 168779200U) {
                            return 2735;
                        } else {
                            return -4258;
                        }
                    } else {
                        if (src_ip_int < 1455597000U) {
                            return 3290;
                        } else {
                            return 1534;
                        }
                    }
                }
            } else {
                if (dst_port < 647U) {
                    return -4042;
                } else {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -288;
                        } else {
                            return 3625;
                        }
                    } else {
                        if (src_ip_int < 876186400U) {
                            return 951;
                        } else {
                            return -2336;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (src_ip_int < 344622660U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 89130184U) {
                            return -3699;
                        } else {
                            return 1974;
                        }
                    } else {
                        if (dst_port < 3090U) {
                            return -17470;
                        } else {
                            return -2518;
                        }
                    }
                } else {
                    if (src_ip_int < 373066940U) {
                        if (dst_port < 2497U) {
                            return 1689;
                        } else {
                            return 3209;
                        }
                    } else {
                        if (src_ip_int < 589792100U) {
                            return -3078;
                        } else {
                            return 1194;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (src_ip_int < 295866430U) {
                        if (src_ip_int < 241383470U) {
                            return -753;
                        } else {
                            return 6246;
                        }
                    } else {
                        if (src_ip_int < 2142459400U) {
                            return -2480;
                        } else {
                            return -3393;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (src_ip_int < 206073740U) {
                            return -1050;
                        } else {
                            return 1046;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -4674;
                        } else {
                            return 941;
                        }
                    }
                }
            }
        }
    } else {
        return -3042;
    }
}

static __always_inline int predict_tree_143(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 1866U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return -230;
                        } else {
                            return 1007;
                        }
                    } else {
                        return -3191;
                    }
                } else {
                    if (protocol_int < 17U) {
                        if (src_port < 60939U) {
                            return 1740;
                        } else {
                            return 1130;
                        }
                    } else {
                        if (src_port < 5302U) {
                            return 1695;
                        } else {
                            return 1385;
                        }
                    }
                }
            } else {
                if (dst_port < 647U) {
                    return -4003;
                } else {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -360;
                        } else {
                            return 3541;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -2461;
                        } else {
                            return -296;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (protocol_int < 6U) {
                    return -3033;
                } else {
                    if (dst_port < 2348U) {
                        if (protocol_int < 17U) {
                            return 1450;
                        } else {
                            return -199;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 1027;
                        } else {
                            return 1500;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (protocol_int < 17U) {
                        if (src_port < 63218U) {
                            return -3010;
                        } else {
                            return -1874;
                        }
                    } else {
                        if (src_port < 31232U) {
                            return -2459;
                        } else {
                            return -1879;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (dst_port < 5432U) {
                            return 405;
                        } else {
                            return 1304;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -4605;
                        } else {
                            return 884;
                        }
                    }
                }
            }
        }
    } else {
        return -3040;
    }
}

static __always_inline int predict_tree_144(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 135U) {
                            return 456;
                        } else {
                            return -156;
                        }
                    } else {
                        if (src_ip_int < 2658121700U) {
                            return -3158;
                        } else {
                            return -11143;
                        }
                    }
                } else {
                    if (src_ip_int < 206073740U) {
                        if (src_ip_int < 168779200U) {
                            return 1921;
                        } else {
                            return -4159;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1780;
                        } else {
                            return 527;
                        }
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -2902;
                } else {
                    if (protocol_int < 17U) {
                        return -4304;
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -4859;
                        } else {
                            return -2741;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 652649200U) {
                            return 820;
                        } else {
                            return 2786;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -1883;
                        } else {
                            return -5664;
                        }
                    }
                } else {
                    if (src_ip_int < 1956014100U) {
                        return 3209;
                    } else {
                        if (src_ip_int < 2237088000U) {
                            return -10796;
                        } else {
                            return 2377;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -4767;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 1869;
                        } else {
                            return 3305;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -8422;
                        } else {
                            return -3109;
                        }
                    }
                }
            }
        }
    } else {
        return -3039;
    }
}

static __always_inline int predict_tree_145(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3052;
    } else {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (src_ip_int < 24487426U) {
                            return -3442;
                        } else {
                            return 791;
                        }
                    } else {
                        return -3477;
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (src_ip_int < 103065850U) {
                            return 1958;
                        } else {
                            return 921;
                        }
                    } else {
                        if (src_port < 8054U) {
                            return 1351;
                        } else {
                            return 1837;
                        }
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4324;
                } else {
                    if (src_ip_int < 178148560U) {
                        if (src_ip_int < 174926670U) {
                            return -4059;
                        } else {
                            return -843;
                        }
                    } else {
                        return -4146;
                    }
                }
            }
        } else {
            if (src_ip_int < 941102100U) {
                if (src_ip_int < 603936060U) {
                    if (src_ip_int < 468169730U) {
                        if (src_ip_int < 254243710U) {
                            return 1624;
                        } else {
                            return 400;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -3620;
                        } else {
                            return 291;
                        }
                    }
                } else {
                    if (src_ip_int < 629986240U) {
                        if (protocol_int < 17U) {
                            return 4547;
                        } else {
                            return -852;
                        }
                    } else {
                        if (src_ip_int < 652649200U) {
                            return -1778;
                        } else {
                            return 1028;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 1130379100U) {
                            return -1307;
                        } else {
                            return 573;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -4809;
                        } else {
                            return -4104;
                        }
                    }
                } else {
                    if (src_ip_int < 2886891800U) {
                        if (src_ip_int < 1746859100U) {
                            return 2236;
                        } else {
                            return 489;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -5104;
                        } else {
                            return 217;
                        }
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_146(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (dst_port < 8080U) {
                if (dst_port < 5896U) {
                    if (dst_port < 5432U) {
                        if (dst_port < 4991U) {
                            return -175;
                        } else {
                            return -4658;
                        }
                    } else {
                        if (src_ip_int < 1716882000U) {
                            return -807;
                        } else {
                            return 1874;
                        }
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -2891;
                    } else {
                        return -4253;
                    }
                }
            } else {
                if (src_ip_int < 3232236300U) {
                    if (src_ip_int < 1862553300U) {
                        if (src_ip_int < 1682503400U) {
                            return 1840;
                        } else {
                            return -4354;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 2759;
                        } else {
                            return 759;
                        }
                    }
                } else {
                    if (src_ip_int < 3240702200U) {
                        if (src_ip_int < 3232297500U) {
                            return -4671;
                        } else {
                            return -10087;
                        }
                    } else {
                        if (src_ip_int < 3256623400U) {
                            return 3508;
                        } else {
                            return -7654;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 23U) {
                if (src_ip_int < 3232236300U) {
                    if (src_ip_int < 840196400U) {
                        if (src_ip_int < 168779200U) {
                            return 1693;
                        } else {
                            return -4037;
                        }
                    } else {
                        if (src_ip_int < 1716882000U) {
                            return 1659;
                        } else {
                            return 3329;
                        }
                    }
                } else {
                    if (src_ip_int < 3240702200U) {
                        return -5506;
                    } else {
                        return 3372;
                    }
                }
            } else {
                if (dst_port < 53U) {
                    return -3450;
                } else {
                    if (dst_port < 135U) {
                        if (src_ip_int < 2791190300U) {
                            return 2069;
                        } else {
                            return -908;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3186;
                        } else {
                            return 429;
                        }
                    }
                }
            }
        }
    } else {
        return -3038;
    }
}

static __always_inline int predict_tree_147(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3061;
                        } else {
                            return 3395;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3381;
                        } else {
                            return -4849;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        if (dst_port < 5896U) {
                            return 1482;
                        } else {
                            return -4027;
                        }
                    } else {
                        return 2617;
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -3931;
                    } else {
                        return 3391;
                    }
                } else {
                    if (dst_port < 135U) {
                        return -4620;
                    } else {
                        return -4148;
                    }
                }
            }
        } else {
            if (src_ip_int < 941102100U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3028;
                        } else {
                            return -3371;
                        }
                    } else {
                        if (dst_port < 80U) {
                            return 3055;
                        } else {
                            return 2512;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        if (dst_port < 445U) {
                            return 64;
                        } else {
                            return -3967;
                        }
                    } else {
                        if (src_ip_int < 589792100U) {
                            return 58;
                        } else {
                            return 1943;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 1130379100U) {
                            return -1270;
                        } else {
                            return 641;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return -4649;
                        } else {
                            return -3891;
                        }
                    }
                } else {
                    if (src_ip_int < 2285165800U) {
                        if (src_ip_int < 2053758200U) {
                            return 308;
                        } else {
                            return 1661;
                        }
                    } else {
                        if (src_ip_int < 3313356500U) {
                            return -178;
                        } else {
                            return 705;
                        }
                    }
                }
            }
        }
    } else {
        return -3037;
    }
}

static __always_inline int predict_tree_148(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3051;
    } else {
        if (src_ip_int < 3232236300U) {
            if (src_ip_int < 3199644200U) {
                if (src_ip_int < 190212020U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 89130184U) {
                            return -1190;
                        } else {
                            return 1452;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -4209;
                        } else {
                            return -3057;
                        }
                    }
                } else {
                    if (src_ip_int < 941102100U) {
                        if (src_ip_int < 603936060U) {
                            return 281;
                        } else {
                            return 1245;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -537;
                        } else {
                            return 233;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3229607000U) {
                    if (protocol_int < 17U) {
                        if (src_ip_int < 3213878300U) {
                            return 2341;
                        } else {
                            return -4508;
                        }
                    } else {
                        if (src_ip_int < 3213878300U) {
                            return 1619;
                        } else {
                            return 2532;
                        }
                    }
                } else {
                    return 2967;
                }
            }
        } else {
            if (src_ip_int < 3232297500U) {
                return -5508;
            } else {
                if (src_ip_int < 3763824400U) {
                    if (protocol_int < 17U) {
                        if (src_ip_int < 3240702200U) {
                            return -7351;
                        } else {
                            return 272;
                        }
                    } else {
                        if (src_ip_int < 3563430700U) {
                            return 1302;
                        } else {
                            return 171;
                        }
                    }
                } else {
                    return -3102;
                }
            }
        }
    }
}

static __always_inline int predict_tree_149(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 23U) {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 344622660U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 136531520U) {
                            return 3242;
                        } else {
                            return 1603;
                        }
                    } else {
                        return -4000;
                    }
                } else {
                    if (src_ip_int < 1526975600U) {
                        if (src_ip_int < 1434688900U) {
                            return 3083;
                        } else {
                            return 3478;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -881;
                        } else {
                            return 2413;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3240702200U) {
                    return -5416;
                } else {
                    if (src_ip_int < 3533398800U) {
                        return 2480;
                    } else {
                        return 3405;
                    }
                }
            }
        } else {
            if (dst_port < 53U) {
                return -3525;
            } else {
                if (dst_port < 135U) {
                    if (src_ip_int < 3338288400U) {
                        if (src_ip_int < 3232236300U) {
                            return 1019;
                        } else {
                            return -6289;
                        }
                    } else {
                        if (dst_port < 123U) {
                            return 2809;
                        } else {
                            return 3304;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3185;
                    } else {
                        if (dst_port < 445U) {
                            return 1554;
                        } else {
                            return -18;
                        }
                    }
                }
            }
        }
    } else {
        return -3035;
    }
}

static __always_inline int predict_tree_150(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 135U) {
                            return 447;
                        } else {
                            return -152;
                        }
                    } else {
                        if (src_ip_int < 2658121700U) {
                            return -3155;
                        } else {
                            return -10510;
                        }
                    }
                } else {
                    if (src_ip_int < 206073740U) {
                        if (src_ip_int < 154546910U) {
                            return 2674;
                        } else {
                            return -3376;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1716;
                        } else {
                            return 464;
                        }
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (protocol_int < 6U) {
                        return -2883;
                    } else {
                        return -4207;
                    }
                } else {
                    if (src_ip_int < 3721268200U) {
                        return -4793;
                    } else {
                        return -2766;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 652649200U) {
                            return 651;
                        } else {
                            return 2763;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -1672;
                        } else {
                            return -5718;
                        }
                    }
                } else {
                    if (src_ip_int < 1956014100U) {
                        return 3188;
                    } else {
                        if (src_ip_int < 2237088000U) {
                            return -10347;
                        } else {
                            return 2289;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -4553;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 1578;
                        } else {
                            return 3176;
                        }
                    } else {
                        if (src_ip_int < 3697493200U) {
                            return -7880;
                        } else {
                            return -3765;
                        }
                    }
                }
            }
        }
    } else {
        return -3034;
    }
}

static __always_inline int predict_tree_151(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 1626U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 2886891800U) {
                            return 841;
                        } else {
                            return -573;
                        }
                    } else {
                        return -3179;
                    }
                } else {
                    if (src_ip_int < 190212020U) {
                        if (src_ip_int < 168779200U) {
                            return 2513;
                        } else {
                            return -4115;
                        }
                    } else {
                        if (src_ip_int < 1455597000U) {
                            return 3229;
                        } else {
                            return 1457;
                        }
                    }
                }
            } else {
                if (dst_port < 647U) {
                    return -3960;
                } else {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -214;
                        } else {
                            return 3433;
                        }
                    } else {
                        if (src_ip_int < 876186400U) {
                            return 645;
                        } else {
                            return -2308;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (src_ip_int < 344622660U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 89130184U) {
                            return -3625;
                        } else {
                            return 1736;
                        }
                    } else {
                        if (dst_port < 3090U) {
                            return -16598;
                        } else {
                            return -2715;
                        }
                    }
                } else {
                    if (src_ip_int < 3721268200U) {
                        if (src_ip_int < 3664834600U) {
                            return 1080;
                        } else {
                            return 2871;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -4666;
                        } else {
                            return -3085;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (src_ip_int < 295866430U) {
                        if (src_ip_int < 241383470U) {
                            return -852;
                        } else {
                            return 5501;
                        }
                    } else {
                        if (src_ip_int < 1981291800U) {
                            return -3482;
                        } else {
                            return -2565;
                        }
                    }
                } else {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 3165659100U) {
                            return 522;
                        } else {
                            return 2689;
                        }
                    } else {
                        if (src_ip_int < 3232297500U) {
                            return -4705;
                        } else {
                            return 408;
                        }
                    }
                }
            }
        }
    } else {
        return -3033;
    }
}

static __always_inline int predict_tree_152(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3036;
                        } else {
                            return 3368;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3329;
                        } else {
                            return -4727;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        if (dst_port < 5896U) {
                            return 1362;
                        } else {
                            return -3958;
                        }
                    } else {
                        if (src_port < 7300U) {
                            return 1699;
                        } else {
                            return 2720;
                        }
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -3834;
                    } else {
                        return 3378;
                    }
                } else {
                    if (dst_port < 135U) {
                        return -4520;
                    } else {
                        return -4039;
                    }
                }
            }
        } else {
            if (src_ip_int < 1624882700U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 3023;
                        } else {
                            return -3366;
                        }
                    } else {
                        if (src_ip_int < 1004994700U) {
                            return 2587;
                        } else {
                            return 3100;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3117;
                    } else {
                        if (dst_port < 445U) {
                            return 3133;
                        } else {
                            return 282;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 4508U) {
                            return 548;
                        } else {
                            return -1863;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return -4596;
                        } else {
                            return -3834;
                        }
                    }
                } else {
                    if (src_ip_int < 2886891800U) {
                        if (dst_port < 23U) {
                            return 2996;
                        } else {
                            return 381;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -4996;
                        } else {
                            return 316;
                        }
                    }
                }
            }
        }
    } else {
        return -3032;
    }
}

static __always_inline int predict_tree_153(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 135U) {
                            return 437;
                        } else {
                            return -185;
                        }
                    } else {
                        if (src_ip_int < 799707600U) {
                            return -12207;
                        } else {
                            return -3293;
                        }
                    }
                } else {
                    if (src_ip_int < 1716882000U) {
                        if (src_ip_int < 1624882700U) {
                            return 1417;
                        } else {
                            return -4722;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 2484;
                        } else {
                            return 458;
                        }
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (protocol_int < 6U) {
                        return -2878;
                    } else {
                        return -4166;
                    }
                } else {
                    if (src_ip_int < 3721268200U) {
                        return -4729;
                    } else {
                        return -2725;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 652649200U) {
                            return 700;
                        } else {
                            return 2687;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -1431;
                        } else {
                            return -5774;
                        }
                    }
                } else {
                    if (src_ip_int < 2886891800U) {
                        if (src_ip_int < 2707799600U) {
                            return 2287;
                        } else {
                            return 3102;
                        }
                    } else {
                        if (src_ip_int < 2933859000U) {
                            return -5518;
                        } else {
                            return 2790;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -4420;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 1692;
                        } else {
                            return 3229;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -7606;
                        } else {
                            return -3061;
                        }
                    }
                }
            }
        }
    } else {
        return -3031;
    }
}

static __always_inline int predict_tree_154(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 1866U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return -284;
                        } else {
                            return 945;
                        }
                    } else {
                        return -3173;
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (src_ip_int < 1682503400U) {
                            return 1499;
                        } else {
                            return -4050;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 2829;
                        } else {
                            return 1444;
                        }
                    }
                }
            } else {
                if (dst_port < 647U) {
                    return -3925;
                } else {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -656;
                        } else {
                            return 3353;
                        }
                    } else {
                        if (src_ip_int < 603936060U) {
                            return -5212;
                        } else {
                            return -940;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (src_ip_int < 344622660U) {
                    if (protocol_int < 17U) {
                        if (dst_port < 3306U) {
                            return -11711;
                        } else {
                            return -3599;
                        }
                    } else {
                        if (src_ip_int < 168779200U) {
                            return 2354;
                        } else {
                            return -1892;
                        }
                    }
                } else {
                    if (src_ip_int < 1624882700U) {
                        if (dst_port < 3306U) {
                            return 1094;
                        } else {
                            return 2846;
                        }
                    } else {
                        if (src_ip_int < 1731701000U) {
                            return -2137;
                        } else {
                            return 1165;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (src_ip_int < 295866430U) {
                        if (src_ip_int < 241383470U) {
                            return -1229;
                        } else {
                            return 5060;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -3380;
                        } else {
                            return -2239;
                        }
                    }
                } else {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 3165659100U) {
                            return 528;
                        } else {
                            return 2521;
                        }
                    } else {
                        if (src_ip_int < 3232297500U) {
                            return -4610;
                        } else {
                            return 336;
                        }
                    }
                }
            }
        }
    } else {
        return -3030;
    }
}

static __always_inline int predict_tree_155(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3053;
    } else {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (protocol_int < 17U) {
                            return 831;
                        } else {
                            return -3702;
                        }
                    } else {
                        return -3461;
                    }
                } else {
                    if (src_ip_int < 167772160U) {
                        if (src_ip_int < 103065850U) {
                            return 2016;
                        } else {
                            return 761;
                        }
                    } else {
                        if (src_port < 22189U) {
                            return 1917;
                        } else {
                            return 1532;
                        }
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4122;
                } else {
                    if (src_ip_int < 174926670U) {
                        return -3911;
                    } else {
                        if (src_ip_int < 178148560U) {
                            return -997;
                        } else {
                            return -3984;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 941102100U) {
                if (src_ip_int < 603936060U) {
                    if (src_ip_int < 468169730U) {
                        if (src_ip_int < 344622660U) {
                            return 273;
                        } else {
                            return 1241;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -3657;
                        } else {
                            return 302;
                        }
                    }
                } else {
                    if (src_ip_int < 629986240U) {
                        if (protocol_int < 17U) {
                            return 4262;
                        } else {
                            return -756;
                        }
                    } else {
                        if (src_ip_int < 652649200U) {
                            return -1997;
                        } else {
                            return 963;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 1130379100U) {
                            return -1336;
                        } else {
                            return 523;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -4570;
                        } else {
                            return -3973;
                        }
                    }
                } else {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 3199644200U) {
                            return 226;
                        } else {
                            return 2456;
                        }
                    } else {
                        if (src_ip_int < 3232297500U) {
                            return -5248;
                        } else {
                            return 413;
                        }
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_156(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 1866U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 2886891800U) {
                            return 798;
                        } else {
                            return -562;
                        }
                    } else {
                        return -3168;
                    }
                } else {
                    if (src_ip_int < 190212020U) {
                        if (src_ip_int < 168779200U) {
                            return 2546;
                        } else {
                            return -4004;
                        }
                    } else {
                        if (src_ip_int < 1455597000U) {
                            return 3180;
                        } else {
                            return 1438;
                        }
                    }
                }
            } else {
                if (dst_port < 647U) {
                    return -3891;
                } else {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -501;
                        } else {
                            return 3215;
                        }
                    } else {
                        if (src_ip_int < 603936060U) {
                            return -5230;
                        } else {
                            return -922;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (src_ip_int < 3697493200U) {
                    if (src_ip_int < 3664834600U) {
                        if (src_ip_int < 3563430700U) {
                            return 1044;
                        } else {
                            return -22842;
                        }
                    } else {
                        return 2949;
                    }
                } else {
                    if (dst_port < 2022U) {
                        return -7;
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -7299;
                        } else {
                            return -3042;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (src_ip_int < 295866430U) {
                        if (src_ip_int < 241383470U) {
                            return -448;
                        } else {
                            return 5369;
                        }
                    } else {
                        if (src_ip_int < 2142459400U) {
                            return -2331;
                        } else {
                            return -3318;
                        }
                    }
                } else {
                    if (dst_port < 5896U) {
                        if (src_ip_int < 3697493200U) {
                            return 889;
                        } else {
                            return -4475;
                        }
                    } else {
                        if (dst_port < 8080U) {
                            return -4368;
                        } else {
                            return 914;
                        }
                    }
                }
            }
        }
    } else {
        return -3029;
    }
}

static __always_inline int predict_tree_157(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3024;
                        } else {
                            return 3331;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3295;
                        } else {
                            return -4661;
                        }
                    }
                } else {
                    if (dst_port < 135U) {
                        if (src_ip_int < 154546910U) {
                            return 2560;
                        } else {
                            return 1448;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3198;
                        } else {
                            return 1403;
                        }
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -3779;
                    } else {
                        return 3353;
                    }
                } else {
                    if (dst_port < 135U) {
                        return -4424;
                    } else {
                        return -3957;
                    }
                }
            }
        } else {
            if (src_ip_int < 941102100U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2912;
                        } else {
                            return -3340;
                        }
                    } else {
                        if (src_ip_int < 735983500U) {
                            return 2816;
                        } else {
                            return 2222;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        if (dst_port < 445U) {
                            return 47;
                        } else {
                            return -3834;
                        }
                    } else {
                        if (src_ip_int < 589792100U) {
                            return 82;
                        } else {
                            return 1884;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 23U) {
                            return 2326;
                        } else {
                            return 125;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -4526;
                        } else {
                            return -3951;
                        }
                    }
                } else {
                    if (src_ip_int < 2285165800U) {
                        if (src_ip_int < 2273197800U) {
                            return 762;
                        } else {
                            return 3550;
                        }
                    } else {
                        if (src_ip_int < 2906089700U) {
                            return -437;
                        } else {
                            return 306;
                        }
                    }
                }
            }
        }
    } else {
        return -3028;
    }
}

static __always_inline int predict_tree_158(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (dst_port < 8080U) {
                if (dst_port < 5896U) {
                    if (dst_port < 1866U) {
                        if (dst_port < 1433U) {
                            return -77;
                        } else {
                            return -2359;
                        }
                    } else {
                        if (dst_port < 3090U) {
                            return 1531;
                        } else {
                            return -216;
                        }
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -2864;
                    } else {
                        return -4086;
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -2898;
                } else {
                    if (src_port < 1285U) {
                        return -1433;
                    } else {
                        if (src_port < 2022U) {
                            return 2130;
                        } else {
                            return 860;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 23U) {
                if (src_port < 40088U) {
                    if (src_port < 30714U) {
                        if (src_port < 8810U) {
                            return 1704;
                        } else {
                            return 1400;
                        }
                    } else {
                        if (src_port < 33772U) {
                            return 2195;
                        } else {
                            return 1533;
                        }
                    }
                } else {
                    if (src_port < 42858U) {
                        if (src_port < 42096U) {
                            return 1126;
                        } else {
                            return -49;
                        }
                    } else {
                        if (src_port < 43856U) {
                            return 2005;
                        } else {
                            return 1409;
                        }
                    }
                }
            } else {
                if (dst_port < 53U) {
                    return -3423;
                } else {
                    if (dst_port < 135U) {
                        if (dst_port < 123U) {
                            return 968;
                        } else {
                            return 1206;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3159;
                        } else {
                            return 381;
                        }
                    }
                }
            }
        }
    } else {
        return -3027;
    }
}

static __always_inline int predict_tree_159(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3047;
                        } else {
                            return 3316;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3300;
                        } else {
                            return -4569;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        if (dst_port < 5896U) {
                            return 1311;
                        } else {
                            return -3794;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 2922;
                        } else {
                            return 836;
                        }
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -3748;
                    } else {
                        return 3339;
                    }
                } else {
                    if (dst_port < 135U) {
                        return -4367;
                    } else {
                        return -3919;
                    }
                }
            }
        } else {
            if (src_ip_int < 941102100U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2839;
                        } else {
                            return -3325;
                        }
                    } else {
                        if (src_ip_int < 735983500U) {
                            return 2796;
                        } else {
                            return 2097;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        if (dst_port < 445U) {
                            return 13;
                        } else {
                            return -3805;
                        }
                    } else {
                        if (src_ip_int < 589792100U) {
                            return 64;
                        } else {
                            return 1833;
                        }
                    }
                }
            } else {
                if (src_ip_int < 964154430U) {
                    if (dst_port < 1626U) {
                        if (dst_port < 138U) {
                            return -9778;
                        } else {
                            return -3515;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return -14696;
                        } else {
                            return -5810;
                        }
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (src_ip_int < 1682503400U) {
                            return 345;
                        } else {
                            return -4291;
                        }
                    } else {
                        if (src_ip_int < 2285165800U) {
                            return 902;
                        } else {
                            return -9;
                        }
                    }
                }
            }
        }
    } else {
        return -3026;
    }
}

static __always_inline int predict_tree_160(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3095;
            } else {
                if (dst_port < 8080U) {
                    if (dst_port < 5896U) {
                        if (dst_port < 3407U) {
                            return -236;
                        } else {
                            return 555;
                        }
                    } else {
                        return -4042;
                    }
                } else {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 1862553300U) {
                            return 624;
                        } else {
                            return 2124;
                        }
                    } else {
                        if (src_ip_int < 3240702200U) {
                            return -4612;
                        } else {
                            return 2030;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 23U) {
                if (src_ip_int < 3232236300U) {
                    if (src_ip_int < 840196400U) {
                        if (src_ip_int < 168779200U) {
                            return 1140;
                        } else {
                            return -3759;
                        }
                    } else {
                        if (src_ip_int < 1826709500U) {
                            return 1533;
                        } else {
                            return 3269;
                        }
                    }
                } else {
                    if (src_ip_int < 3240702200U) {
                        if (src_ip_int < 3232297500U) {
                            return -4924;
                        } else {
                            return -6852;
                        }
                    } else {
                        return 3289;
                    }
                }
            } else {
                if (dst_port < 53U) {
                    return -3412;
                } else {
                    if (dst_port < 135U) {
                        if (src_ip_int < 2791190300U) {
                            return 1967;
                        } else {
                            return -839;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3154;
                        } else {
                            return 381;
                        }
                    }
                }
            }
        }
    } else {
        return -3025;
    }
}

static __always_inline int predict_tree_161(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 23U) {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 344622660U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 136531520U) {
                            return 3219;
                        } else {
                            return 1237;
                        }
                    } else {
                        if (src_ip_int < 181412380U) {
                            return -3714;
                        } else {
                            return -4427;
                        }
                    }
                } else {
                    if (src_ip_int < 1526975600U) {
                        if (src_ip_int < 1434688900U) {
                            return 3019;
                        } else {
                            return 3421;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -778;
                        } else {
                            return 2331;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3240702200U) {
                    if (src_ip_int < 3232297500U) {
                        return -5059;
                    } else {
                        return -6286;
                    }
                } else {
                    if (src_ip_int < 3533398800U) {
                        if (src_port < 36035U) {
                            return 2791;
                        } else {
                            return 1742;
                        }
                    } else {
                        return 3401;
                    }
                }
            }
        } else {
            if (dst_port < 53U) {
                return -3505;
            } else {
                if (dst_port < 135U) {
                    if (src_ip_int < 3358751500U) {
                        if (src_ip_int < 3232236300U) {
                            return 919;
                        } else {
                            return -6073;
                        }
                    } else {
                        if (dst_port < 123U) {
                            return 2714;
                        } else {
                            return 3288;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3160;
                    } else {
                        if (dst_port < 445U) {
                            return 1450;
                        } else {
                            return -33;
                        }
                    }
                }
            }
        }
    } else {
        return -3024;
    }
}

static __always_inline int predict_tree_162(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -2973;
                        } else {
                            return 3296;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3255;
                        } else {
                            return -4574;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        if (dst_port < 5896U) {
                            return 1268;
                        } else {
                            return -3721;
                        }
                    } else {
                        return 2441;
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -3687;
                    } else {
                        return 3307;
                    }
                } else {
                    if (dst_port < 135U) {
                        return -4321;
                    } else {
                        return -3893;
                    }
                }
            }
        } else {
            if (src_ip_int < 941102100U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2917;
                        } else {
                            return -3300;
                        }
                    } else {
                        if (src_ip_int < 589792100U) {
                            return 2846;
                        } else {
                            return 2236;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        if (dst_port < 445U) {
                            return 142;
                        } else {
                            return -3774;
                        }
                    } else {
                        if (src_ip_int < 589792100U) {
                            return 45;
                        } else {
                            return 1760;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 445U) {
                            return 1109;
                        } else {
                            return -189;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return -4352;
                        } else {
                            return -3705;
                        }
                    }
                } else {
                    if (src_ip_int < 2886891800U) {
                        if (dst_port < 23U) {
                            return 2970;
                        } else {
                            return 334;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -4866;
                        } else {
                            return 311;
                        }
                    }
                }
            }
        }
    } else {
        return -3023;
    }
}

static __always_inline int predict_tree_163(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3053;
    } else {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 3313356500U) {
                if (src_ip_int < 3232236300U) {
                    if (src_ip_int < 3053123000U) {
                        if (src_ip_int < 2886891800U) {
                            return 136;
                        } else {
                            return -1445;
                        }
                    } else {
                        if (src_ip_int < 3229607000U) {
                            return 1187;
                        } else {
                            return 2882;
                        }
                    }
                } else {
                    if (src_ip_int < 3232297500U) {
                        return -5083;
                    } else {
                        if (protocol_int < 17U) {
                            return -1299;
                        } else {
                            return 767;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3425726200U) {
                    if (protocol_int < 17U) {
                        if (src_ip_int < 3358751500U) {
                            return -5804;
                        } else {
                            return 1673;
                        }
                    } else {
                        if (src_ip_int < 3338288400U) {
                            return 3936;
                        } else {
                            return 1106;
                        }
                    }
                } else {
                    if (src_ip_int < 3493248000U) {
                        if (src_ip_int < 3467167500U) {
                            return -1491;
                        } else {
                            return -5869;
                        }
                    } else {
                        if (src_ip_int < 3577332700U) {
                            return 1497;
                        } else {
                            return 253;
                        }
                    }
                }
            }
        } else {
            return -3105;
        }
    }
}

static __always_inline int predict_tree_164(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3034;
                        } else {
                            return 3283;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3256;
                        } else {
                            return -4455;
                        }
                    }
                } else {
                    if (dst_port < 135U) {
                        if (dst_port < 123U) {
                            return 1497;
                        } else {
                            return 2570;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3181;
                        } else {
                            return 1264;
                        }
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -3663;
                    } else {
                        return 3291;
                    }
                } else {
                    if (dst_port < 135U) {
                        return -4268;
                    } else {
                        return -3857;
                    }
                }
            }
        } else {
            if (src_ip_int < 1624882700U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2915;
                        } else {
                            return -3333;
                        }
                    } else {
                        if (src_ip_int < 1004994700U) {
                            return 2540;
                        } else {
                            return 3060;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3101;
                    } else {
                        if (dst_port < 445U) {
                            return 3077;
                        } else {
                            return 267;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 4508U) {
                            return 464;
                        } else {
                            return -1785;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return -4298;
                        } else {
                            return -3680;
                        }
                    }
                } else {
                    if (src_ip_int < 2285165800U) {
                        if (src_ip_int < 2053758200U) {
                            return 301;
                        } else {
                            return 1547;
                        }
                    } else {
                        if (src_ip_int < 2906089700U) {
                            return -453;
                        } else {
                            return 311;
                        }
                    }
                }
            }
        }
    } else {
        return -3022;
    }
}

static __always_inline int predict_tree_165(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3051;
    } else {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 190212020U) {
                if (src_ip_int < 168779200U) {
                    if (src_ip_int < 89130184U) {
                        if (src_ip_int < 45176400U) {
                            return -197;
                        } else {
                            return -3366;
                        }
                    } else {
                        if (src_ip_int < 167772160U) {
                            return 980;
                        } else {
                            return 1528;
                        }
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -3916;
                    } else {
                        if (src_ip_int < 178148560U) {
                            return -2386;
                        } else {
                            return -3807;
                        }
                    }
                }
            } else {
                if (src_ip_int < 735983500U) {
                    if (src_ip_int < 603936060U) {
                        if (src_ip_int < 468169730U) {
                            return 692;
                        } else {
                            return -1242;
                        }
                    } else {
                        if (src_ip_int < 629986240U) {
                            return 3297;
                        } else {
                            return 1264;
                        }
                    }
                } else {
                    if (src_ip_int < 3313356500U) {
                        if (src_ip_int < 3232236300U) {
                            return 76;
                        } else {
                            return -2566;
                        }
                    } else {
                        if (src_ip_int < 3425726200U) {
                            return 1402;
                        } else {
                            return 414;
                        }
                    }
                }
            }
        } else {
            return -3104;
        }
    }
}

static __always_inline int predict_tree_166(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (dst_port < 8080U) {
                if (dst_port < 5896U) {
                    if (dst_port < 5432U) {
                        if (dst_port < 4991U) {
                            return -202;
                        } else {
                            return -5112;
                        }
                    } else {
                        if (protocol_int < 6U) {
                            return -2923;
                        } else {
                            return 828;
                        }
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -2839;
                    } else {
                        return -4007;
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -2844;
                } else {
                    if (src_port < 17670U) {
                        if (src_port < 6291U) {
                            return 1109;
                        } else {
                            return 367;
                        }
                    } else {
                        if (src_port < 22444U) {
                            return 1261;
                        } else {
                            return 934;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 23U) {
                if (src_port < 2022U) {
                    return 606;
                } else {
                    if (src_port < 8810U) {
                        if (src_port < 8314U) {
                            return 1610;
                        } else {
                            return 2413;
                        }
                    } else {
                        if (src_port < 12067U) {
                            return 601;
                        } else {
                            return 1462;
                        }
                    }
                }
            } else {
                if (dst_port < 53U) {
                    return -3384;
                } else {
                    if (dst_port < 135U) {
                        if (dst_port < 123U) {
                            return 898;
                        } else {
                            return 1202;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3145;
                        } else {
                            return 363;
                        }
                    }
                }
            }
        }
    } else {
        return -3021;
    }
}

static __always_inline int predict_tree_167(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3050;
    } else {
        if (src_ip_int < 3763824400U) {
            if (src_ip_int < 3313356500U) {
                if (src_ip_int < 3232236300U) {
                    if (src_ip_int < 2906089700U) {
                        if (src_ip_int < 2886891800U) {
                            return 125;
                        } else {
                            return -4305;
                        }
                    } else {
                        if (src_ip_int < 3229607000U) {
                            return 956;
                        } else {
                            return 2897;
                        }
                    }
                } else {
                    if (src_ip_int < 3232297500U) {
                        return -4940;
                    } else {
                        if (src_ip_int < 3277399800U) {
                            return 568;
                        } else {
                            return -1792;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3425726200U) {
                    if (protocol_int < 17U) {
                        if (src_ip_int < 3358751500U) {
                            return -5636;
                        } else {
                            return 1674;
                        }
                    } else {
                        if (src_ip_int < 3338288400U) {
                            return 4015;
                        } else {
                            return 960;
                        }
                    }
                } else {
                    if (src_ip_int < 3493248000U) {
                        if (src_ip_int < 3467167500U) {
                            return -1509;
                        } else {
                            return -5951;
                        }
                    } else {
                        if (src_ip_int < 3577332700U) {
                            return 1508;
                        } else {
                            return 243;
                        }
                    }
                }
            }
        } else {
            return -3101;
        }
    }
}

static __always_inline int predict_tree_168(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 1626U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return -292;
                        } else {
                            return 899;
                        }
                    } else {
                        return -3154;
                    }
                } else {
                    if (src_ip_int < 190212020U) {
                        if (src_ip_int < 168779200U) {
                            return 2424;
                        } else {
                            return -3814;
                        }
                    } else {
                        if (src_ip_int < 1455597000U) {
                            return 3143;
                        } else {
                            return 1422;
                        }
                    }
                }
            } else {
                if (dst_port < 647U) {
                    return -3852;
                } else {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -674;
                        } else {
                            return 3080;
                        }
                    } else {
                        if (src_ip_int < 876186400U) {
                            return 841;
                        } else {
                            return -2153;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (src_ip_int < 344622660U) {
                    if (protocol_int < 17U) {
                        if (dst_port < 3306U) {
                            return -11432;
                        } else {
                            return -3376;
                        }
                    } else {
                        if (src_ip_int < 168779200U) {
                            return 2245;
                        } else {
                            return -2790;
                        }
                    }
                } else {
                    if (src_ip_int < 373066940U) {
                        if (dst_port < 2497U) {
                            return 1216;
                        } else {
                            return 3117;
                        }
                    } else {
                        if (src_ip_int < 589792100U) {
                            return -3113;
                        } else {
                            return 1087;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (src_ip_int < 295866430U) {
                        if (src_ip_int < 241383470U) {
                            return -958;
                        } else {
                            return 5001;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -3331;
                        } else {
                            return -2156;
                        }
                    }
                } else {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 3184571400U) {
                            return 475;
                        } else {
                            return 2514;
                        }
                    } else {
                        if (src_ip_int < 3232297500U) {
                            return -4302;
                        } else {
                            return 222;
                        }
                    }
                }
            }
        }
    } else {
        return -3020;
    }
}

static __always_inline int predict_tree_169(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 23U) {
                            return 778;
                        } else {
                            return -92;
                        }
                    } else {
                        if (src_ip_int < 2642013400U) {
                            return -6793;
                        } else {
                            return -1448;
                        }
                    }
                } else {
                    if (src_ip_int < 206073740U) {
                        if (src_ip_int < 154546910U) {
                            return 2593;
                        } else {
                            return -3367;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1652;
                        } else {
                            return 327;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3721268200U) {
                    return -4331;
                } else {
                    return -2823;
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 652649200U) {
                            return 648;
                        } else {
                            return 2612;
                        }
                    } else {
                        if (src_ip_int < 1681811100U) {
                            return -9701;
                        } else {
                            return -2359;
                        }
                    }
                } else {
                    if (src_ip_int < 1956014100U) {
                        return 3135;
                    } else {
                        if (src_ip_int < 2237088000U) {
                            return -10659;
                        } else {
                            return 2103;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -4041;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 1389;
                        } else {
                            return 3143;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -7573;
                        } else {
                            return -3169;
                        }
                    }
                }
            }
        }
    } else {
        return -3020;
    }
}

static __always_inline int predict_tree_170(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 1626U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return -312;
                        } else {
                            return 884;
                        }
                    } else {
                        return -3149;
                    }
                } else {
                    if (src_ip_int < 3358751500U) {
                        if (src_ip_int < 3232236300U) {
                            return 1429;
                        } else {
                            return -5955;
                        }
                    } else {
                        return 3367;
                    }
                }
            } else {
                if (dst_port < 647U) {
                    return -3820;
                } else {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -549;
                        } else {
                            return 3054;
                        }
                    } else {
                        if (src_ip_int < 876186400U) {
                            return 871;
                        } else {
                            return -2220;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (src_ip_int < 344622660U) {
                    if (protocol_int < 17U) {
                        if (dst_port < 3306U) {
                            return -10626;
                        } else {
                            return -3486;
                        }
                    } else {
                        if (src_ip_int < 168779200U) {
                            return 2297;
                        } else {
                            return -2738;
                        }
                    }
                } else {
                    if (src_ip_int < 373066940U) {
                        if (dst_port < 2497U) {
                            return 1607;
                        } else {
                            return 3157;
                        }
                    } else {
                        if (src_ip_int < 589792100U) {
                            return -2880;
                        } else {
                            return 1054;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (src_ip_int < 295866430U) {
                        if (src_ip_int < 241383470U) {
                            return -957;
                        } else {
                            return 4921;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -3323;
                        } else {
                            return -2139;
                        }
                    }
                } else {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 3165659100U) {
                            return 461;
                        } else {
                            return 2413;
                        }
                    } else {
                        if (src_ip_int < 3232297500U) {
                            return -4229;
                        } else {
                            return 281;
                        }
                    }
                }
            }
        }
    } else {
        return -3019;
    }
}

static __always_inline int predict_tree_171(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 23U) {
                            return 795;
                        } else {
                            return -81;
                        }
                    } else {
                        if (src_ip_int < 2658121700U) {
                            return -2635;
                        } else {
                            return -9812;
                        }
                    }
                } else {
                    if (src_ip_int < 1716882000U) {
                        if (src_ip_int < 1624882700U) {
                            return 1324;
                        } else {
                            return -4406;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 2362;
                        } else {
                            return 310;
                        }
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (protocol_int < 6U) {
                        return -2818;
                    } else {
                        return -3941;
                    }
                } else {
                    if (src_ip_int < 3721268200U) {
                        return -4587;
                    } else {
                        return -2643;
                    }
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 652649200U) {
                            return 595;
                        } else {
                            return 2522;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -1246;
                        } else {
                            return -5860;
                        }
                    }
                } else {
                    if (src_ip_int < 1956014100U) {
                        if (src_ip_int < 1875345800U) {
                            return 3218;
                        } else {
                            return 2663;
                        }
                    } else {
                        if (src_ip_int < 2237088000U) {
                            return -9909;
                        } else {
                            return 2090;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -3956;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 1581;
                        } else {
                            return 3091;
                        }
                    } else {
                        if (src_ip_int < 3697493200U) {
                            return -7159;
                        } else {
                            return -3682;
                        }
                    }
                }
            }
        }
    } else {
        return -3018;
    }
}

static __always_inline int predict_tree_172(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3015;
                        } else {
                            return 3260;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3222;
                        } else {
                            return -4491;
                        }
                    }
                } else {
                    if (dst_port < 135U) {
                        if (dst_port < 123U) {
                            return 1313;
                        } else {
                            return 2484;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3150;
                        } else {
                            return 1218;
                        }
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -3620;
                    } else {
                        return 3283;
                    }
                } else {
                    if (dst_port < 135U) {
                        return -4190;
                    } else {
                        return -3783;
                    }
                }
            }
        } else {
            if (src_ip_int < 941102100U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2778;
                        } else {
                            return -3274;
                        }
                    } else {
                        if (src_ip_int < 589792100U) {
                            return 2833;
                        } else {
                            return 2131;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        if (dst_port < 445U) {
                            return 138;
                        } else {
                            return -3698;
                        }
                    } else {
                        if (src_ip_int < 589792100U) {
                            return 23;
                        } else {
                            return 1777;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 1130379100U) {
                            return -1284;
                        } else {
                            return 534;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return -4265;
                        } else {
                            return -3643;
                        }
                    }
                } else {
                    if (src_ip_int < 2285165800U) {
                        if (src_ip_int < 2273197800U) {
                            return 681;
                        } else {
                            return 3401;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -459;
                        } else {
                            return 320;
                        }
                    }
                }
            }
        }
    } else {
        return -3017;
    }
}

static __always_inline int predict_tree_173(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 23U) {
                            return 773;
                        } else {
                            return -82;
                        }
                    } else {
                        if (src_ip_int < 2658121700U) {
                            return -2882;
                        } else {
                            return -9465;
                        }
                    }
                } else {
                    if (src_ip_int < 206073740U) {
                        if (src_ip_int < 154546910U) {
                            return 2457;
                        } else {
                            return -3290;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1609;
                        } else {
                            return 337;
                        }
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (protocol_int < 6U) {
                        return -2812;
                    } else {
                        return -3908;
                    }
                } else {
                    return -4496;
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 652649200U) {
                            return 596;
                        } else {
                            return 2466;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -1294;
                        } else {
                            return -5779;
                        }
                    }
                } else {
                    if (src_ip_int < 1956014100U) {
                        return 3090;
                    } else {
                        if (src_ip_int < 2237088000U) {
                            return -9474;
                        } else {
                            return 2068;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -3921;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 1556;
                        } else {
                            return 2998;
                        }
                    } else {
                        if (src_ip_int < 3697493200U) {
                            return -6894;
                        } else {
                            return -3509;
                        }
                    }
                }
            }
        }
    } else {
        return -3016;
    }
}

static __always_inline int predict_tree_174(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 23U) {
                            return 754;
                        } else {
                            return -83;
                        }
                    } else {
                        if (src_ip_int < 799707600U) {
                            return -11206;
                        } else {
                            return -3059;
                        }
                    }
                } else {
                    if (src_ip_int < 206073740U) {
                        if (src_ip_int < 154546910U) {
                            return 2536;
                        } else {
                            return -3277;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 1559;
                        } else {
                            return 264;
                        }
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -3829;
                } else {
                    return -4432;
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 154546910U) {
                            return -8335;
                        } else {
                            return 1884;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -1413;
                        } else {
                            return -5759;
                        }
                    }
                } else {
                    if (src_ip_int < 2886891800U) {
                        if (src_ip_int < 2707799600U) {
                            return 1988;
                        } else {
                            return 2945;
                        }
                    } else {
                        if (src_ip_int < 2933859000U) {
                            return -5221;
                        } else {
                            return 2608;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -3884;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 1364;
                        } else {
                            return 3039;
                        }
                    } else {
                        if (src_ip_int < 3697493200U) {
                            return -6605;
                        } else {
                            return -3550;
                        }
                    }
                }
            }
        }
    } else {
        return -3016;
    }
}

static __always_inline int predict_tree_175(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 23U) {
                            return 744;
                        } else {
                            return -92;
                        }
                    } else {
                        if (dst_port < 5406U) {
                            return -3253;
                        } else {
                            return -10568;
                        }
                    }
                } else {
                    if (protocol_int < 17U) {
                        if (protocol_int < 6U) {
                            return -2917;
                        } else {
                            return 722;
                        }
                    } else {
                        if (src_port < 60168U) {
                            return 1429;
                        } else {
                            return 1861;
                        }
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -3793;
                } else {
                    return -4372;
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -2842;
            } else {
                if (src_port < 30974U) {
                    if (src_port < 30714U) {
                        if (src_port < 5302U) {
                            return 1088;
                        } else {
                            return 720;
                        }
                    } else {
                        return -844;
                    }
                } else {
                    if (src_port < 35313U) {
                        if (src_port < 34059U) {
                            return 1121;
                        } else {
                            return 1661;
                        }
                    } else {
                        if (src_port < 64253U) {
                            return 926;
                        } else {
                            return 331;
                        }
                    }
                }
            }
        }
    } else {
        return -3015;
    }
}

static __always_inline int predict_tree_176(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -3008;
                        } else {
                            return 3245;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3223;
                        } else {
                            return -4429;
                        }
                    }
                } else {
                    if (src_ip_int < 103065850U) {
                        if (dst_port < 2348U) {
                            return -5;
                        } else {
                            return 2707;
                        }
                    } else {
                        if (src_ip_int < 122172520U) {
                            return -1626;
                        } else {
                            return 1319;
                        }
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -3612;
                    } else {
                        return 3272;
                    }
                } else {
                    if (dst_port < 135U) {
                        return -4143;
                    } else {
                        return -3747;
                    }
                }
            }
        } else {
            if (src_ip_int < 1624882700U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2878;
                        } else {
                            return -3315;
                        }
                    } else {
                        if (src_ip_int < 1004994700U) {
                            return 2429;
                        } else {
                            return 3031;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3090;
                    } else {
                        if (dst_port < 445U) {
                            return 3021;
                        } else {
                            return 228;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 4508U) {
                            return 395;
                        } else {
                            return -1714;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return -4216;
                        } else {
                            return -3599;
                        }
                    }
                } else {
                    if (src_ip_int < 1746859100U) {
                        if (protocol_int < 17U) {
                            return 2858;
                        } else {
                            return -913;
                        }
                    } else {
                        if (dst_port < 5432U) {
                            return -41;
                        } else {
                            return 864;
                        }
                    }
                }
            }
        }
    } else {
        return -3014;
    }
}

static __always_inline int predict_tree_177(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 23U) {
                            return 736;
                        } else {
                            return -85;
                        }
                    } else {
                        if (src_ip_int < 2642013400U) {
                            return -5677;
                        } else {
                            return -872;
                        }
                    }
                } else {
                    if (src_ip_int < 1716882000U) {
                        if (src_ip_int < 1624882700U) {
                            return 1282;
                        } else {
                            return -4169;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 2286;
                        } else {
                            return 246;
                        }
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -3769;
                } else {
                    return -4323;
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 652649200U) {
                            return 609;
                        } else {
                            return 2392;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -1238;
                        } else {
                            return -5676;
                        }
                    }
                } else {
                    if (src_ip_int < 2886891800U) {
                        if (src_ip_int < 2707799600U) {
                            return 2030;
                        } else {
                            return 2901;
                        }
                    } else {
                        if (src_ip_int < 2933859000U) {
                            return -5300;
                        } else {
                            return 2562;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -3864;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 1341;
                        } else {
                            return 2953;
                        }
                    } else {
                        if (src_ip_int < 3697493200U) {
                            return -6481;
                        } else {
                            return -3459;
                        }
                    }
                }
            }
        }
    } else {
        return -3013;
    }
}

static __always_inline int predict_tree_178(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -2925;
                        } else {
                            return 3236;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3208;
                        } else {
                            return -4402;
                        }
                    }
                } else {
                    if (dst_port < 8080U) {
                        if (dst_port < 5896U) {
                            return 1086;
                        } else {
                            return -3477;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 2758;
                        } else {
                            return 632;
                        }
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -3594;
                    } else {
                        return 3254;
                    }
                } else {
                    if (dst_port < 135U) {
                        return -4090;
                    } else {
                        return -3720;
                    }
                }
            }
        } else {
            if (src_ip_int < 941102100U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2657;
                        } else {
                            return -3252;
                        }
                    } else {
                        if (dst_port < 80U) {
                            return 2971;
                        } else {
                            return 2296;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        if (dst_port < 445U) {
                            return 105;
                        } else {
                            return -3673;
                        }
                    } else {
                        if (src_ip_int < 589792100U) {
                            return -5;
                        } else {
                            return 1682;
                        }
                    }
                }
            } else {
                if (src_ip_int < 964154430U) {
                    if (dst_port < 1626U) {
                        if (dst_port < 139U) {
                            return -9485;
                        } else {
                            return -3795;
                        }
                    } else {
                        return -11394;
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (src_ip_int < 1682503400U) {
                            return 279;
                        } else {
                            return -4076;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 534;
                        } else {
                            return -204;
                        }
                    }
                }
            }
        }
    } else {
        return -3013;
    }
}

static __always_inline int predict_tree_179(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -3086;
            } else {
                if (dst_port < 1866U) {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -282;
                        } else {
                            return 3488;
                        }
                    } else {
                        if (dst_port < 1626U) {
                            return -2335;
                        } else {
                            return -581;
                        }
                    }
                } else {
                    if (dst_port < 3090U) {
                        if (dst_port < 2497U) {
                            return 1000;
                        } else {
                            return 1928;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -1092;
                        } else {
                            return 296;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 23U) {
                if (src_port < 8810U) {
                    if (src_port < 6291U) {
                        if (src_port < 5550U) {
                            return 1684;
                        } else {
                            return 576;
                        }
                    } else {
                        return 2038;
                    }
                } else {
                    if (src_port < 12067U) {
                        if (src_port < 11041U) {
                            return 1244;
                        } else {
                            return 191;
                        }
                    } else {
                        if (src_port < 40088U) {
                            return 1432;
                        } else {
                            return 1281;
                        }
                    }
                }
            } else {
                if (dst_port < 53U) {
                    return -3367;
                } else {
                    if (dst_port < 135U) {
                        if (src_port < 5807U) {
                            return 599;
                        } else {
                            return 1006;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3131;
                        } else {
                            return 313;
                        }
                    }
                }
            }
        }
    } else {
        return -3012;
    }
}

static __always_inline int predict_tree_180(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (dst_port < 445U) {
                        if (dst_port < 443U) {
                            return -2992;
                        } else {
                            return 3223;
                        }
                    } else {
                        if (dst_port < 3407U) {
                            return -3212;
                        } else {
                            return -4370;
                        }
                    }
                } else {
                    if (dst_port < 135U) {
                        if (src_ip_int < 154546910U) {
                            return 2371;
                        } else {
                            return 1140;
                        }
                    } else {
                        if (dst_port < 443U) {
                            return -3139;
                        } else {
                            return 1158;
                        }
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -3571;
                    } else {
                        return 3240;
                    }
                } else {
                    return -3837;
                }
            }
        } else {
            if (src_ip_int < 941102100U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2631;
                        } else {
                            return -3240;
                        }
                    } else {
                        if (dst_port < 80U) {
                            return 2947;
                        } else {
                            return 2288;
                        }
                    }
                } else {
                    if (dst_port < 647U) {
                        if (dst_port < 445U) {
                            return 70;
                        } else {
                            return -3649;
                        }
                    } else {
                        if (src_ip_int < 589792100U) {
                            return -3;
                        } else {
                            return 1594;
                        }
                    }
                }
            } else {
                if (src_ip_int < 964154430U) {
                    if (dst_port < 1626U) {
                        if (dst_port < 139U) {
                            return -8779;
                        } else {
                            return -3507;
                        }
                    } else {
                        return -11023;
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (src_ip_int < 1682503400U) {
                            return 287;
                        } else {
                            return -4033;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 496;
                        } else {
                            return -213;
                        }
                    }
                }
            }
        }
    } else {
        return -3011;
    }
}

static __always_inline int predict_tree_181(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3697493200U) {
                if (src_ip_int < 3533398800U) {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 3092183000U) {
                            return -195;
                        } else {
                            return 1851;
                        }
                    } else {
                        if (src_ip_int < 3240702200U) {
                            return -4920;
                        } else {
                            return -213;
                        }
                    }
                } else {
                    if (dst_port < 135U) {
                        if (src_ip_int < 3644073200U) {
                            return 2839;
                        } else {
                            return -3526;
                        }
                    } else {
                        if (dst_port < 2022U) {
                            return -2079;
                        } else {
                            return 1501;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3763824400U) {
                    return -4071;
                } else {
                    return -3050;
                }
            }
        } else {
            if (src_ip_int < 3256623400U) {
                if (src_ip_int < 3232236300U) {
                    if (dst_port < 23U) {
                        if (src_ip_int < 241383470U) {
                            return -1842;
                        } else {
                            return 2723;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3345;
                        } else {
                            return 335;
                        }
                    }
                } else {
                    if (src_ip_int < 3232297500U) {
                        if (dst_port < 5896U) {
                            return -5177;
                        } else {
                            return -3843;
                        }
                    } else {
                        if (dst_port < 647U) {
                            return -5643;
                        } else {
                            return 1346;
                        }
                    }
                }
            } else {
                if (dst_port < 1866U) {
                    if (dst_port < 1433U) {
                        if (src_ip_int < 3590569200U) {
                            return 2768;
                        } else {
                            return -20;
                        }
                    } else {
                        if (dst_port < 1626U) {
                            return 6134;
                        } else {
                            return 1290;
                        }
                    }
                } else {
                    if (src_ip_int < 3626961000U) {
                        if (dst_port < 3523U) {
                            return -540;
                        } else {
                            return 1177;
                        }
                    } else {
                        if (src_ip_int < 3697493200U) {
                            return -12926;
                        } else {
                            return -3605;
                        }
                    }
                }
            }
        }
    } else {
        return -3011;
    }
}

static __always_inline int predict_tree_182(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 23U) {
                            return 703;
                        } else {
                            return -83;
                        }
                    } else {
                        if (src_ip_int < 2658121700U) {
                            return -2313;
                        } else {
                            return -8662;
                        }
                    }
                } else {
                    if (src_ip_int < 206073740U) {
                        if (src_ip_int < 154546910U) {
                            return 2448;
                        } else {
                            return -3321;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 582;
                        } else {
                            return 1697;
                        }
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -3753;
                } else {
                    return -4280;
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 652649200U) {
                            return 498;
                        } else {
                            return 2436;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -1016;
                        } else {
                            return -5916;
                        }
                    }
                } else {
                    if (src_ip_int < 1956014100U) {
                        return 2982;
                    } else {
                        if (src_ip_int < 2237088000U) {
                            return -9234;
                        } else {
                            return 2015;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -3794;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 1239;
                        } else {
                            return 2988;
                        }
                    } else {
                        return -5648;
                    }
                }
            }
        }
    } else {
        return -3010;
    }
}

static __always_inline int predict_tree_183(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3697493200U) {
                if (src_ip_int < 3533398800U) {
                    if (src_ip_int < 3232236300U) {
                        if (src_ip_int < 3092183000U) {
                            return -201;
                        } else {
                            return 1861;
                        }
                    } else {
                        if (src_ip_int < 3240702200U) {
                            return -4849;
                        } else {
                            return -262;
                        }
                    }
                } else {
                    if (dst_port < 135U) {
                        if (src_ip_int < 3644073200U) {
                            return 2841;
                        } else {
                            return -3500;
                        }
                    } else {
                        if (dst_port < 2022U) {
                            return -2016;
                        } else {
                            return 1489;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3763824400U) {
                    if (dst_port < 1866U) {
                        return -3572;
                    } else {
                        return -5078;
                    }
                } else {
                    return -3047;
                }
            }
        } else {
            if (src_ip_int < 3256623400U) {
                if (src_ip_int < 3232236300U) {
                    if (dst_port < 23U) {
                        if (src_ip_int < 1826709500U) {
                            return 603;
                        } else {
                            return 3190;
                        }
                    } else {
                        if (dst_port < 53U) {
                            return -3335;
                        } else {
                            return 340;
                        }
                    }
                } else {
                    if (src_ip_int < 3232297500U) {
                        if (dst_port < 5896U) {
                            return -5074;
                        } else {
                            return -3779;
                        }
                    } else {
                        if (dst_port < 647U) {
                            return -5580;
                        } else {
                            return 1301;
                        }
                    }
                }
            } else {
                if (dst_port < 1866U) {
                    if (dst_port < 1112U) {
                        if (dst_port < 445U) {
                            return 1966;
                        } else {
                            return -4397;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return 4261;
                        } else {
                            return -3114;
                        }
                    }
                } else {
                    if (src_ip_int < 3626961000U) {
                        if (src_ip_int < 3610369300U) {
                            return 99;
                        } else {
                            return 2583;
                        }
                    } else {
                        if (src_ip_int < 3697493200U) {
                            return -12417;
                        } else {
                            return -3874;
                        }
                    }
                }
            }
        }
    } else {
        return -3009;
    }
}

static __always_inline int predict_tree_184(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3055;
    } else {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (src_ip_int < 24487426U) {
                            return -3396;
                        } else {
                            return 907;
                        }
                    } else {
                        return -3298;
                    }
                } else {
                    if (src_ip_int < 103065850U) {
                        if (src_port < 58653U) {
                            return 2120;
                        } else {
                            return 78;
                        }
                    } else {
                        if (src_ip_int < 122172520U) {
                            return -1676;
                        } else {
                            return 1200;
                        }
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -3749;
                } else {
                    if (src_ip_int < 174926670U) {
                        return -3618;
                    } else {
                        if (src_ip_int < 178148560U) {
                            return -1041;
                        } else {
                            return -3668;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 889730750U) {
                if (src_ip_int < 860951940U) {
                    if (src_ip_int < 775215400U) {
                        if (src_ip_int < 603936060U) {
                            return 263;
                        } else {
                            return 1573;
                        }
                    } else {
                        if (src_ip_int < 799707600U) {
                            return -7111;
                        } else {
                            return -141;
                        }
                    }
                } else {
                    if (protocol_int < 17U) {
                        if (src_ip_int < 876186400U) {
                            return 2197;
                        } else {
                            return 803;
                        }
                    } else {
                        if (src_ip_int < 876186400U) {
                            return 3815;
                        } else {
                            return 2480;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 1130379100U) {
                            return -857;
                        } else {
                            return 447;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -4104;
                        } else {
                            return -3731;
                        }
                    }
                } else {
                    if (src_ip_int < 1746859100U) {
                        if (protocol_int < 17U) {
                            return 2737;
                        } else {
                            return -815;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 345;
                        } else {
                            return -245;
                        }
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_185(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 23U) {
                            return 709;
                        } else {
                            return -74;
                        }
                    } else {
                        if (dst_port < 5406U) {
                            return -3084;
                        } else {
                            return -9326;
                        }
                    }
                } else {
                    if (protocol_int < 17U) {
                        if (protocol_int < 6U) {
                            return -2904;
                        } else {
                            return 603;
                        }
                    } else {
                        if (src_port < 5302U) {
                            return 1897;
                        } else {
                            return 1368;
                        }
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -3726;
                } else {
                    return -4233;
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -2829;
            } else {
                if (src_port < 32018U) {
                    if (src_port < 29969U) {
                        if (protocol_int < 17U) {
                            return 657;
                        } else {
                            return 948;
                        }
                    } else {
                        if (src_port < 30974U) {
                            return -198;
                        } else {
                            return 541;
                        }
                    }
                } else {
                    if (src_port < 35035U) {
                        if (src_port < 34059U) {
                            return 1163;
                        } else {
                            return 1856;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 991;
                        } else {
                            return 765;
                        }
                    }
                }
            }
        }
    } else {
        return -3009;
    }
}

static __always_inline int predict_tree_186(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 1626U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return -407;
                        } else {
                            return 911;
                        }
                    } else {
                        return -3142;
                    }
                } else {
                    if (src_ip_int < 190212020U) {
                        if (src_ip_int < 168779200U) {
                            return 2310;
                        } else {
                            return -3658;
                        }
                    } else {
                        if (src_ip_int < 1455597000U) {
                            return 3109;
                        } else {
                            return 1453;
                        }
                    }
                }
            } else {
                if (dst_port < 647U) {
                    return -3776;
                } else {
                    if (dst_port < 1433U) {
                        if (src_ip_int < 603936060U) {
                            return -5675;
                        } else {
                            return 2458;
                        }
                    } else {
                        if (src_ip_int < 876186400U) {
                            return 717;
                        } else {
                            return -2141;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (src_ip_int < 344622660U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 89130184U) {
                            return -3170;
                        } else {
                            return 1511;
                        }
                    } else {
                        if (dst_port < 3090U) {
                            return -13387;
                        } else {
                            return -1734;
                        }
                    }
                } else {
                    if (src_ip_int < 373066940U) {
                        if (dst_port < 2497U) {
                            return 1345;
                        } else {
                            return 3090;
                        }
                    } else {
                        if (src_ip_int < 589792100U) {
                            return -2712;
                        } else {
                            return 1027;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (src_ip_int < 295866430U) {
                        if (src_ip_int < 241383470U) {
                            return -456;
                        } else {
                            return 4534;
                        }
                    } else {
                        if (src_ip_int < 1981291800U) {
                            return -3353;
                        } else {
                            return -2382;
                        }
                    }
                } else {
                    if (dst_port < 3665U) {
                        if (src_ip_int < 295866430U) {
                            return 2971;
                        } else {
                            return 1194;
                        }
                    } else {
                        if (src_ip_int < 3232236300U) {
                            return 395;
                        } else {
                            return -726;
                        }
                    }
                }
            }
        }
    } else {
        return -3008;
    }
}

static __always_inline int predict_tree_187(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 1866U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return -359;
                        } else {
                            return 894;
                        }
                    } else {
                        return -3137;
                    }
                } else {
                    if (src_ip_int < 3358751500U) {
                        if (src_ip_int < 3232236300U) {
                            return 1415;
                        } else {
                            return -5550;
                        }
                    } else {
                        return 3351;
                    }
                }
            } else {
                if (dst_port < 647U) {
                    return -3748;
                } else {
                    if (dst_port < 1433U) {
                        if (src_ip_int < 603936060U) {
                            return -5556;
                        } else {
                            return 2351;
                        }
                    } else {
                        if (src_ip_int < 603936060U) {
                            return -5158;
                        } else {
                            return -845;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (src_ip_int < 3697493200U) {
                    if (src_ip_int < 2887548200U) {
                        if (src_ip_int < 2886891800U) {
                            return 996;
                        } else {
                            return -6450;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return 2195;
                        } else {
                            return 495;
                        }
                    }
                } else {
                    if (dst_port < 2022U) {
                        return 396;
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -6547;
                        } else {
                            return -2995;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (src_ip_int < 295866430U) {
                        if (src_ip_int < 241383470U) {
                            return -768;
                        } else {
                            return 3989;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -3321;
                        } else {
                            return -1958;
                        }
                    }
                } else {
                    if (src_ip_int < 3697493200U) {
                        if (dst_port < 3665U) {
                            return 1665;
                        } else {
                            return 300;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -5732;
                        } else {
                            return -3065;
                        }
                    }
                }
            }
        }
    } else {
        return -3007;
    }
}

static __always_inline int predict_tree_188(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 23U) {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 344622660U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 136531520U) {
                            return 3125;
                        } else {
                            return 1058;
                        }
                    } else {
                        if (src_ip_int < 181412380U) {
                            return -3528;
                        } else {
                            return -4608;
                        }
                    }
                } else {
                    if (src_ip_int < 2886729700U) {
                        if (src_ip_int < 1862553300U) {
                            return 1251;
                        } else {
                            return 3338;
                        }
                    } else {
                        if (src_ip_int < 2917625600U) {
                            return -3254;
                        } else {
                            return 2985;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3240702200U) {
                    if (src_ip_int < 3232297500U) {
                        return -4646;
                    } else {
                        return -5837;
                    }
                } else {
                    if (src_ip_int < 3442833200U) {
                        if (src_port < 36035U) {
                            return 2701;
                        } else {
                            return 1907;
                        }
                    } else {
                        return 3293;
                    }
                }
            }
        } else {
            if (dst_port < 53U) {
                return -3473;
            } else {
                if (dst_port < 135U) {
                    if (src_ip_int < 3358751500U) {
                        if (src_ip_int < 3232236300U) {
                            return 866;
                        } else {
                            return -5482;
                        }
                    } else {
                        if (dst_port < 123U) {
                            return 2534;
                        } else {
                            return 3241;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3133;
                    } else {
                        if (dst_port < 445U) {
                            return 1440;
                        } else {
                            return -98;
                        }
                    }
                }
            }
        }
    } else {
        return -3007;
    }
}

static __always_inline int predict_tree_189(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 445U) {
                            return 238;
                        } else {
                            return -263;
                        }
                    } else {
                        if (dst_port < 5406U) {
                            return -2851;
                        } else {
                            return -9209;
                        }
                    }
                } else {
                    if (protocol_int < 17U) {
                        if (protocol_int < 6U) {
                            return -2892;
                        } else {
                            return 605;
                        }
                    } else {
                        if (src_port < 60168U) {
                            return 1301;
                        } else {
                            return 1737;
                        }
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -3705;
                } else {
                    return -4185;
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -2817;
            } else {
                if (src_port < 30974U) {
                    if (src_port < 5302U) {
                        if (src_port < 3773U) {
                            return 889;
                        } else {
                            return 1357;
                        }
                    } else {
                        if (src_port < 7300U) {
                            return -198;
                        } else {
                            return 711;
                        }
                    }
                } else {
                    if (src_port < 35035U) {
                        if (src_port < 34312U) {
                            return 1066;
                        } else {
                            return 1629;
                        }
                    } else {
                        if (src_port < 40332U) {
                            return 656;
                        } else {
                            return 864;
                        }
                    }
                }
            }
        }
    } else {
        return -3006;
    }
}

static __always_inline int predict_tree_190(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3054;
    } else {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (src_ip_int < 24487426U) {
                            return -3406;
                        } else {
                            return 753;
                        }
                    } else {
                        return -3311;
                    }
                } else {
                    if (src_ip_int < 103065850U) {
                        if (src_port < 62471U) {
                            return 1630;
                        } else {
                            return 3367;
                        }
                    } else {
                        if (src_ip_int < 122172520U) {
                            return -1484;
                        } else {
                            return 1137;
                        }
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -3731;
                } else {
                    if (src_ip_int < 178148560U) {
                        if (src_ip_int < 174926670U) {
                            return -3596;
                        } else {
                            return -869;
                        }
                    } else {
                        return -3653;
                    }
                }
            }
        } else {
            if (src_ip_int < 941102100U) {
                if (src_ip_int < 603936060U) {
                    if (src_ip_int < 468169730U) {
                        if (src_ip_int < 254243710U) {
                            return 1609;
                        } else {
                            return 269;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -3753;
                        } else {
                            return 472;
                        }
                    }
                } else {
                    if (src_ip_int < 629986240U) {
                        if (protocol_int < 17U) {
                            return 3930;
                        } else {
                            return -1124;
                        }
                    } else {
                        if (src_ip_int < 652649200U) {
                            return -2659;
                        } else {
                            return 796;
                        }
                    }
                }
            } else {
                if (src_ip_int < 964154430U) {
                    return -8627;
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (src_ip_int < 1682503400U) {
                            return 214;
                        } else {
                            return -3982;
                        }
                    } else {
                        if (src_ip_int < 2285165800U) {
                            return 756;
                        } else {
                            return -73;
                        }
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_191(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 1866U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        if (src_ip_int < 2886891800U) {
                            return 733;
                        } else {
                            return -591;
                        }
                    } else {
                        return -3130;
                    }
                } else {
                    if (src_ip_int < 3358751500U) {
                        if (src_ip_int < 3232236300U) {
                            return 1384;
                        } else {
                            return -5552;
                        }
                    } else {
                        return 3324;
                    }
                }
            } else {
                if (dst_port < 647U) {
                    return -3720;
                } else {
                    if (dst_port < 1433U) {
                        if (dst_port < 1112U) {
                            return -710;
                        } else {
                            return 2788;
                        }
                    } else {
                        if (src_ip_int < 603936060U) {
                            return -5122;
                        } else {
                            return -849;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (src_ip_int < 3697493200U) {
                    if (src_ip_int < 3664834600U) {
                        if (src_ip_int < 3563430700U) {
                            return 956;
                        } else {
                            return -19971;
                        }
                    } else {
                        return 2875;
                    }
                } else {
                    if (dst_port < 2022U) {
                        return -389;
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -6149;
                        } else {
                            return -2987;
                        }
                    }
                }
            } else {
                if (dst_port < 3407U) {
                    if (src_ip_int < 295866430U) {
                        if (src_ip_int < 241383470U) {
                            return -429;
                        } else {
                            return 3855;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -3298;
                        } else {
                            return -1897;
                        }
                    }
                } else {
                    if (src_ip_int < 3697493200U) {
                        if (dst_port < 3665U) {
                            return 1651;
                        } else {
                            return 272;
                        }
                    } else {
                        if (src_ip_int < 3721268200U) {
                            return -7566;
                        } else {
                            return -3539;
                        }
                    }
                }
            }
        }
    } else {
        return -3006;
    }
}

static __always_inline int predict_tree_192(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3054;
    } else {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (src_ip_int < 24487426U) {
                            return -3329;
                        } else {
                            return 771;
                        }
                    } else {
                        return -3286;
                    }
                } else {
                    if (src_ip_int < 103065850U) {
                        if (src_port < 62471U) {
                            return 1797;
                        } else {
                            return 3698;
                        }
                    } else {
                        if (src_ip_int < 122172520U) {
                            return -1226;
                        } else {
                            return 1110;
                        }
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -3709;
                } else {
                    if (src_ip_int < 174926670U) {
                        return -3585;
                    } else {
                        if (src_ip_int < 178148560U) {
                            return -965;
                        } else {
                            return -3634;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 941102100U) {
                if (src_ip_int < 603936060U) {
                    if (src_ip_int < 468169730U) {
                        if (src_ip_int < 254243710U) {
                            return 1519;
                        } else {
                            return 270;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -3859;
                        } else {
                            return 423;
                        }
                    }
                } else {
                    if (src_ip_int < 629986240U) {
                        if (protocol_int < 17U) {
                            return 3949;
                        } else {
                            return -980;
                        }
                    } else {
                        if (src_ip_int < 652649200U) {
                            return -2680;
                        } else {
                            return 823;
                        }
                    }
                }
            } else {
                if (src_ip_int < 964154430U) {
                    return -8466;
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (src_ip_int < 1682503400U) {
                            return 210;
                        } else {
                            return -3950;
                        }
                    } else {
                        if (src_ip_int < 1746859100U) {
                            return 2349;
                        } else {
                            return 49;
                        }
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_193(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 1866U) {
            if (dst_port < 445U) {
                if (dst_port < 443U) {
                    if (dst_port < 135U) {
                        if (dst_port < 53U) {
                            return -384;
                        } else {
                            return 869;
                        }
                    } else {
                        return -3126;
                    }
                } else {
                    if (src_ip_int < 3358751500U) {
                        if (src_ip_int < 3232236300U) {
                            return 1373;
                        } else {
                            return -5354;
                        }
                    } else {
                        return 3318;
                    }
                }
            } else {
                if (dst_port < 647U) {
                    return -3696;
                } else {
                    if (dst_port < 1433U) {
                        if (src_ip_int < 603936060U) {
                            return -5529;
                        } else {
                            return 2183;
                        }
                    } else {
                        if (src_ip_int < 603936060U) {
                            return -5008;
                        } else {
                            return -876;
                        }
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (src_ip_int < 3721268200U) {
                    if (src_ip_int < 3256623400U) {
                        if (src_ip_int < 3232236300U) {
                            return 958;
                        } else {
                            return -7368;
                        }
                    } else {
                        if (dst_port < 3306U) {
                            return 1511;
                        } else {
                            return 3018;
                        }
                    }
                } else {
                    return -3372;
                }
            } else {
                if (dst_port < 3407U) {
                    if (src_ip_int < 295866430U) {
                        if (src_ip_int < 241383470U) {
                            return -366;
                        } else {
                            return 4582;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -3280;
                        } else {
                            return -1735;
                        }
                    }
                } else {
                    if (src_ip_int < 3697493200U) {
                        if (dst_port < 5896U) {
                            return 637;
                        } else {
                            return -80;
                        }
                    } else {
                        if (src_ip_int < 3763824400U) {
                            return -5624;
                        } else {
                            return -3053;
                        }
                    }
                }
            }
        }
    } else {
        return -3005;
    }
}

static __always_inline int predict_tree_194(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3052;
    } else {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (protocol_int < 17U) {
                            return 663;
                        } else {
                            return -3617;
                        }
                    } else {
                        return -3289;
                    }
                } else {
                    if (src_ip_int < 103065850U) {
                        if (src_port < 62471U) {
                            return 1639;
                        } else {
                            return 2945;
                        }
                    } else {
                        if (src_ip_int < 122172520U) {
                            return -1497;
                        } else {
                            return 1137;
                        }
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -3689;
                } else {
                    if (src_ip_int < 174926670U) {
                        return -3565;
                    } else {
                        if (src_ip_int < 178148560U) {
                            return -727;
                        } else {
                            return -3610;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 735983500U) {
                if (src_ip_int < 603936060U) {
                    if (src_ip_int < 468169730U) {
                        if (src_ip_int < 254243710U) {
                            return 1568;
                        } else {
                            return 336;
                        }
                    } else {
                        if (src_ip_int < 528130720U) {
                            return -4553;
                        } else {
                            return 108;
                        }
                    }
                } else {
                    if (src_ip_int < 629986240U) {
                        if (protocol_int < 17U) {
                            return 3736;
                        } else {
                            return -890;
                        }
                    } else {
                        if (src_ip_int < 685821500U) {
                            return -597;
                        } else {
                            return 2268;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 840196400U) {
                            return -1291;
                        } else {
                            return 301;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -4017;
                        } else {
                            return -3680;
                        }
                    }
                } else {
                    if (src_ip_int < 2886891800U) {
                        if (src_ip_int < 1746859100U) {
                            return 2180;
                        } else {
                            return 356;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -4624;
                        } else {
                            return 293;
                        }
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_195(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 23U) {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 344622660U) {
                    if (src_ip_int < 168779200U) {
                        if (src_ip_int < 136531520U) {
                            return 2998;
                        } else {
                            return 912;
                        }
                    } else {
                        if (src_ip_int < 181412380U) {
                            return -3458;
                        } else {
                            return -4585;
                        }
                    }
                } else {
                    if (src_ip_int < 1526975600U) {
                        if (src_ip_int < 1434688900U) {
                            return 2849;
                        } else {
                            return 3344;
                        }
                    } else {
                        if (src_ip_int < 1697182300U) {
                            return -791;
                        } else {
                            return 2185;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3240702200U) {
                    if (src_ip_int < 3232297500U) {
                        return -4570;
                    } else {
                        return -5660;
                    }
                } else {
                    if (src_ip_int < 3533398800U) {
                        if (src_port < 36035U) {
                            return 2712;
                        } else {
                            return 1563;
                        }
                    } else {
                        return 3291;
                    }
                }
            }
        } else {
            if (dst_port < 53U) {
                return -3461;
            } else {
                if (dst_port < 135U) {
                    if (src_ip_int < 3358751500U) {
                        if (src_ip_int < 3232236300U) {
                            return 852;
                        } else {
                            return -5331;
                        }
                    } else {
                        if (src_ip_int < 3610369300U) {
                            return 3069;
                        } else {
                            return 2153;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3122;
                    } else {
                        if (dst_port < 445U) {
                            return 1386;
                        } else {
                            return -82;
                        }
                    }
                }
            }
        }
    } else {
        return -3005;
    }
}

static __always_inline int predict_tree_196(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -3049;
    } else {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (src_ip_int < 89130184U) {
                    if (src_ip_int < 45176400U) {
                        if (protocol_int < 17U) {
                            return 599;
                        } else {
                            return -3605;
                        }
                    } else {
                        return -3300;
                    }
                } else {
                    if (src_ip_int < 103065850U) {
                        if (src_port < 57374U) {
                            return 1916;
                        } else {
                            return 943;
                        }
                    } else {
                        if (src_ip_int < 122172520U) {
                            return -1427;
                        } else {
                            return 1103;
                        }
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -3664;
                } else {
                    if (src_ip_int < 174926670U) {
                        return -3545;
                    } else {
                        if (src_ip_int < 178148560U) {
                            return -958;
                        } else {
                            return -3593;
                        }
                    }
                }
            }
        } else {
            if (src_ip_int < 1624882700U) {
                if (src_ip_int < 1610474400U) {
                    if (src_ip_int < 735983500U) {
                        if (src_ip_int < 603936060U) {
                            return 271;
                        } else {
                            return 1788;
                        }
                    } else {
                        if (src_ip_int < 1130379100U) {
                            return -363;
                        } else {
                            return 414;
                        }
                    }
                } else {
                    if (protocol_int < 17U) {
                        if (src_port < 36528U) {
                            return 2815;
                        } else {
                            return 1393;
                        }
                    } else {
                        return 4290;
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (src_ip_int < 1681915900U) {
                            return -728;
                        } else {
                            return 101;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -3983;
                        } else {
                            return -3662;
                        }
                    }
                } else {
                    if (src_ip_int < 2285165800U) {
                        if (src_ip_int < 2273197800U) {
                            return 541;
                        } else {
                            return 3497;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -546;
                        } else {
                            return 292;
                        }
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_197(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        if (dst_port < 135U) {
                            return 1331;
                        } else {
                            return -3076;
                        }
                    } else {
                        if (src_ip_int < 136531520U) {
                            return 3161;
                        } else {
                            return 1702;
                        }
                    }
                } else {
                    if (dst_port < 1866U) {
                        if (src_ip_int < 89130184U) {
                            return -2989;
                        } else {
                            return -5519;
                        }
                    } else {
                        if (src_ip_int < 89130184U) {
                            return -3866;
                        } else {
                            return 1057;
                        }
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -3426;
                    } else {
                        return 3226;
                    }
                } else {
                    return -3712;
                }
            }
        } else {
            if (src_ip_int < 1624882700U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2800;
                        } else {
                            return -3276;
                        }
                    } else {
                        if (src_ip_int < 1004994700U) {
                            return 2290;
                        } else {
                            return 3008;
                        }
                    }
                } else {
                    if (dst_port < 2348U) {
                        if (src_ip_int < 1562965600U) {
                            return -1069;
                        } else {
                            return 3121;
                        }
                    } else {
                        if (dst_port < 3389U) {
                            return 1714;
                        } else {
                            return 421;
                        }
                    }
                }
            } else {
                if (src_ip_int < 1697182300U) {
                    if (src_ip_int < 1682503400U) {
                        if (dst_port < 4508U) {
                            return 338;
                        } else {
                            return -1566;
                        }
                    } else {
                        if (dst_port < 5896U) {
                            return -3922;
                        } else {
                            return -3431;
                        }
                    }
                } else {
                    if (src_ip_int < 2886891800U) {
                        if (dst_port < 23U) {
                            return 2825;
                        } else {
                            return 274;
                        }
                    } else {
                        if (src_ip_int < 2893164300U) {
                            return -4483;
                        } else {
                            return 289;
                        }
                    }
                }
            }
        }
    } else {
        return -3004;
    }
}

static __always_inline int predict_tree_198(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (dst_port < 8080U) {
            if (dst_port < 5896U) {
                if (dst_port < 5432U) {
                    if (dst_port < 4991U) {
                        if (dst_port < 23U) {
                            return 722;
                        } else {
                            return -85;
                        }
                    } else {
                        if (src_ip_int < 2642013400U) {
                            return -5245;
                        } else {
                            return -425;
                        }
                    }
                } else {
                    if (src_ip_int < 1716882000U) {
                        if (src_ip_int < 1624882700U) {
                            return 1144;
                        } else {
                            return -3856;
                        }
                    } else {
                        if (src_ip_int < 2886891800U) {
                            return 2178;
                        } else {
                            return 155;
                        }
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -3690;
                } else {
                    return -4159;
                }
            }
        } else {
            if (src_ip_int < 3232236300U) {
                if (src_ip_int < 1826709500U) {
                    if (src_ip_int < 1302338000U) {
                        if (src_ip_int < 652649200U) {
                            return 472;
                        } else {
                            return 2369;
                        }
                    } else {
                        if (protocol_int < 17U) {
                            return -880;
                        } else {
                            return -5962;
                        }
                    }
                } else {
                    if (src_ip_int < 1956014100U) {
                        return 3029;
                    } else {
                        if (src_ip_int < 2237088000U) {
                            return -8988;
                        } else {
                            return 1929;
                        }
                    }
                }
            } else {
                if (src_ip_int < 3232297500U) {
                    return -3744;
                } else {
                    if (src_ip_int < 3376698600U) {
                        if (src_ip_int < 3240702200U) {
                            return 1334;
                        } else {
                            return 2906;
                        }
                    } else {
                        return -5438;
                    }
                }
            }
        }
    } else {
        return -3003;
    }
}

static __always_inline int predict_tree_199(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8538U) {
        if (src_ip_int < 190212020U) {
            if (src_ip_int < 168779200U) {
                if (dst_port < 445U) {
                    if (dst_port < 443U) {
                        if (dst_port < 135U) {
                            return 1339;
                        } else {
                            return -3063;
                        }
                    } else {
                        if (src_ip_int < 136531520U) {
                            return 3156;
                        } else {
                            return 1513;
                        }
                    }
                } else {
                    if (dst_port < 1866U) {
                        if (src_ip_int < 89130184U) {
                            return -2969;
                        } else {
                            return -5534;
                        }
                    } else {
                        if (src_ip_int < 89130184U) {
                            return -3877;
                        } else {
                            return 1010;
                        }
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (dst_port < 53U) {
                        return -3413;
                    } else {
                        return 3215;
                    }
                } else {
                    return -3689;
                }
            }
        } else {
            if (src_ip_int < 941102100U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        if (dst_port < 23U) {
                            return 2549;
                        } else {
                            return -3203;
                        }
                    } else {
                        if (dst_port < 80U) {
                            return 2916;
                        } else {
                            return 2129;
                        }
                    }
                } else {
                    if (dst_port < 443U) {
                        return -3061;
                    } else {
                        if (dst_port < 445U) {
                            return 3175;
                        } else {
                            return 470;
                        }
                    }
                }
            } else {
                if (src_ip_int < 964154430U) {
                    if (dst_port < 1626U) {
                        return -5971;
                    } else {
                        return -10467;
                    }
                } else {
                    if (src_ip_int < 1697182300U) {
                        if (src_ip_int < 1682503400U) {
                            return 216;
                        } else {
                            return -3821;
                        }
                    } else {
                        if (src_ip_int < 1746859100U) {
                            return 2271;
                        } else {
                            return 72;
                        }
                    }
                }
            }
        }
    } else {
        return -3003;
    }
}

static __always_inline int ai_predict(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    long total_score = 0;
    total_score += predict_tree_0(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_1(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_2(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_3(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_4(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_5(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_6(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_7(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_8(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_9(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_10(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_11(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_12(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_13(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_14(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_15(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_16(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_17(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_18(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_19(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_20(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_21(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_22(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_23(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_24(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_25(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_26(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_27(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_28(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_29(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_30(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_31(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_32(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_33(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_34(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_35(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_36(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_37(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_38(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_39(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_40(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_41(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_42(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_43(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_44(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_45(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_46(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_47(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_48(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_49(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_50(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_51(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_52(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_53(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_54(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_55(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_56(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_57(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_58(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_59(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_60(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_61(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_62(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_63(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_64(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_65(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_66(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_67(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_68(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_69(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_70(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_71(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_72(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_73(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_74(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_75(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_76(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_77(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_78(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_79(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_80(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_81(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_82(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_83(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_84(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_85(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_86(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_87(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_88(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_89(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_90(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_91(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_92(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_93(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_94(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_95(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_96(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_97(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_98(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_99(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_100(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_101(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_102(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_103(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_104(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_105(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_106(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_107(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_108(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_109(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_110(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_111(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_112(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_113(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_114(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_115(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_116(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_117(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_118(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_119(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_120(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_121(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_122(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_123(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_124(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_125(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_126(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_127(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_128(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_129(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_130(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_131(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_132(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_133(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_134(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_135(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_136(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_137(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_138(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_139(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_140(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_141(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_142(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_143(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_144(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_145(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_146(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_147(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_148(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_149(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_150(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_151(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_152(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_153(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_154(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_155(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_156(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_157(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_158(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_159(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_160(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_161(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_162(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_163(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_164(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_165(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_166(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_167(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_168(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_169(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_170(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_171(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_172(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_173(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_174(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_175(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_176(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_177(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_178(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_179(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_180(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_181(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_182(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_183(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_184(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_185(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_186(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_187(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_188(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_189(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_190(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_191(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_192(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_193(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_194(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_195(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_196(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_197(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_198(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
    total_score += predict_tree_199(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);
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

    int action = ai_predict(src_ip_int, dst_ip_int, src_port, dst_port, protocol_int);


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
