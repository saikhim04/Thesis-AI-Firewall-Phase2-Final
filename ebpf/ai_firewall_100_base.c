// Auto-Generated eBPF AI Firewall (base features)
// Source: xgb_model100_base.json
// Total Trees: 150

#include <uapi/linux/bpf.h>
#include <uapi/linux/if_ether.h>
#include <uapi/linux/ip.h>
#include <uapi/linux/tcp.h>
#include <uapi/linux/udp.h>
#include <uapi/linux/in.h>

static __always_inline int predict_tree_0(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -7999;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 610955800U) {
                    if (src_ip_int < 203480600U) {
                        return -2459;
                    } else {
                        return 4025;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return -7998;
                    } else {
                        return -2649;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (src_ip_int < 2667586000U) {
                        return 2331;
                    } else {
                        return -5245;
                    }
                } else {
                    if (src_ip_int < 3584129000U) {
                        return 3609;
                    } else {
                        return 6948;
                    }
                }
            }
        } else {
            return -7998;
        }
    }
}

static __always_inline int predict_tree_1(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        return 6929;
                    } else {
                        return -7865;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 4435;
                    } else {
                        return 6878;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 685U) {
                        return -7887;
                    } else {
                        return -4192;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -7994;
                    } else {
                        return 4007;
                    }
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -7686;
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 3306U) {
                        return 6925;
                    } else {
                        return 7822;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -5288;
                    } else {
                        return 4431;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -7691;
        } else {
            return -7952;
        }
    }
}

static __always_inline int predict_tree_2(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (src_ip_int < 184066830U) {
                    if (src_ip_int < 168072690U) {
                        return 2677;
                    } else {
                        return -8121;
                    }
                } else {
                    if (dst_port < 53U) {
                        return 1050;
                    } else {
                        return 6456;
                    }
                }
            } else {
                if (src_ip_int < 2663304000U) {
                    if (dst_port < 685U) {
                        return -7729;
                    } else {
                        return -4431;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -7481;
                    } else {
                        return 6275;
                    }
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -7413;
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 3596590600U) {
                        return 7046;
                    } else {
                        return -7958;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -5169;
                    } else {
                        return 4259;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -7418;
        } else {
            if (src_ip_int < 3717290200U) {
                if (src_ip_int < 1527483600U) {
                    if (src_ip_int < 610955800U) {
                        return -7762;
                    } else {
                        return -7505;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -7648;
                    } else {
                        return -7836;
                    }
                }
            } else {
                return -7407;
            }
        }
    }
}

static __always_inline int predict_tree_3(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (src_ip_int < 184066830U) {
                    if (src_ip_int < 168072690U) {
                        return 2473;
                    } else {
                        return -7799;
                    }
                } else {
                    if (dst_port < 53U) {
                        return 974;
                    } else {
                        return 6227;
                    }
                }
            } else {
                if (src_ip_int < 2663304000U) {
                    if (dst_port < 685U) {
                        return -7452;
                    } else {
                        return -3862;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -7229;
                    } else {
                        return 6027;
                    }
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -7169;
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 3596590600U) {
                        return 6798;
                    } else {
                        return -7653;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -5020;
                    } else {
                        return 4091;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -7173;
        } else {
            if (src_ip_int < 3717290200U) {
                if (src_ip_int < 1527483600U) {
                    if (src_ip_int < 610955800U) {
                        return -7482;
                    } else {
                        return -7250;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -7379;
                    } else {
                        return -7547;
                    }
                }
            } else {
                return -7164;
            }
        }
    }
}

static __always_inline int predict_tree_4(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (src_ip_int < 184066830U) {
                    if (src_ip_int < 168072690U) {
                        return 2409;
                    } else {
                        return -7513;
                    }
                } else {
                    if (dst_port < 53U) {
                        return 933;
                    } else {
                        return 6028;
                    }
                }
            } else {
                if (src_ip_int < 2663304000U) {
                    if (dst_port < 685U) {
                        return -7204;
                    } else {
                        return -4091;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -7004;
                    } else {
                        return 5791;
                    }
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -6949;
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 3596590600U) {
                        return 6573;
                    } else {
                        return -7385;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -4786;
                    } else {
                        return 3942;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -6954;
        } else {
            if (src_ip_int < 3717290200U) {
                return -7171;
            } else {
                return -6945;
            }
        }
    }
}

static __always_inline int predict_tree_5(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        return 6511;
                    } else {
                        return -7724;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 3700;
                    } else {
                        return 6086;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 685U) {
                        return -6878;
                    } else {
                        return -3197;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -7270;
                    } else {
                        return 3517;
                    }
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -6751;
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 3306U) {
                        return 5986;
                    } else {
                        return 6845;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -4664;
                    } else {
                        return 3792;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -6755;
        } else {
            return -6925;
        }
    }
}

static __always_inline int predict_tree_6(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (src_ip_int < 184066830U) {
                    if (src_ip_int < 168072690U) {
                        return 2341;
                    } else {
                        return -7422;
                    }
                } else {
                    if (dst_port < 53U) {
                        return 868;
                    } else {
                        return 5660;
                    }
                }
            } else {
                if (src_ip_int < 2663304000U) {
                    if (dst_port < 685U) {
                        return -6837;
                    } else {
                        return -3552;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -6849;
                    } else {
                        return 5039;
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (src_ip_int < 3596590600U) {
                    if (src_ip_int < 167772160U) {
                        return -8334;
                    } else {
                        return 6003;
                    }
                } else {
                    return -7102;
                }
            } else {
                if (dst_port < 3442U) {
                    if (src_ip_int < 1689080600U) {
                        return -6998;
                    } else {
                        return -2591;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 4814;
                    } else {
                        return -381;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 3717290200U) {
            return -6695;
        } else {
            return -6567;
        }
    }
}

static __always_inline int predict_tree_7(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        return 6276;
                    } else {
                        return -7489;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 3375;
                    } else {
                        return 5760;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 685U) {
                        return -6531;
                    } else {
                        return -3271;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -6844;
                    } else {
                        return 3321;
                    }
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -6635;
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 3306U) {
                        return 5621;
                    } else {
                        return 6503;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -4350;
                    } else {
                        return 3549;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -6409;
        } else {
            return -6553;
        }
    }
}

static __always_inline int predict_tree_8(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (src_ip_int < 184066830U) {
                    if (src_ip_int < 168072690U) {
                        return 2048;
                    } else {
                        return -7326;
                    }
                } else {
                    if (dst_port < 53U) {
                        return 796;
                    } else {
                        return 5358;
                    }
                }
            } else {
                if (src_ip_int < 2663304000U) {
                    if (dst_port < 685U) {
                        return -6533;
                    } else {
                        return -3514;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -6355;
                    } else {
                        return 5317;
                    }
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -6465;
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 3596590600U) {
                        return 5854;
                    } else {
                        return -7289;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -4181;
                    } else {
                        return 3392;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -6259;
        } else {
            if (src_ip_int < 3717290200U) {
                return -6413;
            } else {
                return -6248;
            }
        }
    }
}

static __always_inline int predict_tree_9(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (src_ip_int < 184066830U) {
                    if (src_ip_int < 168072690U) {
                        return 2125;
                    } else {
                        return -7090;
                    }
                } else {
                    if (dst_port < 53U) {
                        return 838;
                    } else {
                        return 5202;
                    }
                }
            } else {
                if (src_ip_int < 2663304000U) {
                    if (dst_port < 685U) {
                        return -6373;
                    } else {
                        return -3578;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -6210;
                    } else {
                        return 5174;
                    }
                }
            }
        } else {
            if (dst_port < 5623U) {
                if (src_ip_int < 2667586000U) {
                    if (protocol_int < 6U) {
                        return -6359;
                    } else {
                        return 5304;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -6087;
                    } else {
                        return 2690;
                    }
                }
            } else {
                if (dst_port < 8080U) {
                    if (protocol_int < 6U) {
                        return -6235;
                    } else {
                        return -9177;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -1054;
                    } else {
                        return 6098;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -6122;
        } else {
            if (src_ip_int < 3717290200U) {
                return -6263;
            } else {
                return -6111;
            }
        }
    }
}

static __always_inline int predict_tree_10(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        return 6005;
                    } else {
                        return -7313;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 2998;
                    } else {
                        return 5367;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 685U) {
                        return -6087;
                    } else {
                        return -2854;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -6537;
                    } else {
                        return 3064;
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (protocol_int < 6U) {
                    return -6230;
                } else {
                    if (dst_port < 3306U) {
                        return 5214;
                    } else {
                        return 6094;
                    }
                }
            } else {
                if (dst_port < 3442U) {
                    if (protocol_int < 17U) {
                        return -3839;
                    } else {
                        return -6586;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 4337;
                    } else {
                        return -541;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -5996;
        } else {
            return -6107;
        }
    }
}

static __always_inline int predict_tree_11(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (src_ip_int < 184066830U) {
                    if (src_ip_int < 168072690U) {
                        return 1996;
                    } else {
                        return -7004;
                    }
                } else {
                    if (dst_port < 53U) {
                        return 600;
                    } else {
                        return 4951;
                    }
                }
            } else {
                if (src_ip_int < 2663304000U) {
                    if (dst_port < 685U) {
                        return -6141;
                    } else {
                        return -2936;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -6199;
                    } else {
                        return 4600;
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (src_ip_int < 3596590600U) {
                    if (src_ip_int < 167772160U) {
                        return -8665;
                    } else {
                        return 5312;
                    }
                } else {
                    return -6955;
                }
            } else {
                if (dst_port < 3442U) {
                    if (src_ip_int < 1689080600U) {
                        return -6586;
                    } else {
                        return -2142;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 4180;
                    } else {
                        return -463;
                    }
                }
            }
        }
    } else {
        return -5949;
    }
}

static __always_inline int predict_tree_12(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        return 5807;
                    } else {
                        return -7109;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 2800;
                    } else {
                        return 5140;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 685U) {
                        return -5864;
                    } else {
                        return -2481;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -6241;
                    } else {
                        return 2891;
                    }
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -6243;
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 3306U) {
                        return 4953;
                    } else {
                        return 5850;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -3921;
                    } else {
                        return 3020;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -5771;
        } else {
            return -5868;
        }
    }
}

static __always_inline int predict_tree_13(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (src_ip_int < 184066830U) {
                        return -2334;
                    } else {
                        return 4075;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -5865;
                    } else {
                        return 1714;
                    }
                }
            } else {
                if (dst_port < 5623U) {
                    if (src_ip_int < 2667586000U) {
                        return 4668;
                    } else {
                        return 634;
                    }
                } else {
                    if (dst_port < 8080U) {
                        return -8002;
                    } else {
                        return 1447;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                if (dst_port < 135U) {
                    return -9509;
                } else {
                    if (protocol_int < 17U) {
                        return -5969;
                    } else {
                        return -7807;
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -6170;
                } else {
                    if (dst_port < 5623U) {
                        return -9781;
                    } else {
                        return -8542;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -5672;
        } else {
            return -5762;
        }
    }
}

static __always_inline int predict_tree_14(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (src_ip_int < 184066830U) {
                        return -2243;
                    } else {
                        return 3952;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -5744;
                    } else {
                        return 1621;
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    if (dst_port < 5623U) {
                        return -6263;
                    } else {
                        return -5838;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return 5121;
                    } else {
                        return 2100;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                if (dst_port < 135U) {
                    return -8973;
                } else {
                    if (protocol_int < 17U) {
                        return -5863;
                    } else {
                        return -7484;
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -6030;
                } else {
                    return -8670;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -5579;
        } else {
            return -5663;
        }
    }
}

static __always_inline int predict_tree_15(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                if (dst_port < 53U) {
                    return -8084;
                } else {
                    return -10669;
                }
            } else {
                return -5959;
            }
        } else {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return 1613;
                    } else {
                        return 4454;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5707;
                    } else {
                        return 656;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 3306U) {
                        return 4631;
                    } else {
                        return 5571;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -4039;
                    } else {
                        return 2786;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -5494;
        } else {
            return -5572;
        }
    }
}

static __always_inline int predict_tree_16(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                if (dst_port < 53U) {
                    return -7681;
                } else {
                    return -9983;
                }
            } else {
                return -5848;
            }
        } else {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        return 321;
                    } else {
                        return 3772;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5469;
                    } else {
                        return 868;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 3306U) {
                        return 4528;
                    } else {
                        return 5472;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -3774;
                    } else {
                        return 2700;
                    }
                }
            }
        }
    } else {
        return -5463;
    }
}

static __always_inline int predict_tree_17(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -8850;
            } else {
                return -5743;
            }
        } else {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return 1506;
                    } else {
                        return 4202;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5560;
                    } else {
                        return 681;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 3306U) {
                        return 4432;
                    } else {
                        return 5377;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -3692;
                    } else {
                        return 2568;
                    }
                }
            }
        }
    } else {
        return -5385;
    }
}

static __always_inline int predict_tree_18(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -8450;
            } else {
                return -5646;
            }
        } else {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        return 167;
                    } else {
                        return 3550;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5329;
                    } else {
                        return 892;
                    }
                }
            } else {
                if (dst_port < 5623U) {
                    if (dst_port < 3389U) {
                        return 4663;
                    } else {
                        return 2496;
                    }
                } else {
                    if (dst_port < 8080U) {
                        return -8858;
                    } else {
                        return 1026;
                    }
                }
            }
        }
    } else {
        return -5312;
    }
}

static __always_inline int predict_tree_19(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 203480600U) {
                if (dst_port < 4612U) {
                    if (dst_port < 23U) {
                        return 6474;
                    } else {
                        return -4268;
                    }
                } else {
                    if (src_ip_int < 58154816U) {
                        return 5818;
                    } else {
                        return -8129;
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    if (dst_port < 135U) {
                        return -8196;
                    } else {
                        return -5572;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 2663;
                    } else {
                        return -289;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (dst_port < 3442U) {
                    if (dst_port < 135U) {
                        return -8058;
                    } else {
                        return -5585;
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -5507;
                    } else {
                        return -8496;
                    }
                }
            } else {
                return -8228;
            }
        }
    } else {
        return -5244;
    }
}

static __always_inline int predict_tree_20(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (src_ip_int < 184066830U) {
                        return -2440;
                    } else {
                        return 3440;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -5495;
                    } else {
                        return 1705;
                    }
                }
            } else {
                if (dst_port < 5623U) {
                    if (src_ip_int < 2667586000U) {
                        return 4143;
                    } else {
                        return -37;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -2990;
                    } else {
                        return 4644;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (dst_port < 3442U) {
                    if (dst_port < 135U) {
                        return -7775;
                    } else {
                        return -5499;
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -5422;
                    } else {
                        return -8153;
                    }
                }
            } else {
                return -7921;
            }
        }
    } else {
        return -5181;
    }
}

static __always_inline int predict_tree_21(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -5169;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 1527483600U) {
                        return -374;
                    } else {
                        return 1743;
                    }
                } else {
                    if (src_ip_int < 3232299800U) {
                        return -13030;
                    } else {
                        return -6346;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (src_ip_int < 3701697800U) {
                        return -5796;
                    } else {
                        return -7804;
                    }
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 5627;
                    } else {
                        return 4212;
                    }
                }
            }
        } else {
            return -5473;
        }
    }
}

static __always_inline int predict_tree_22(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 203480600U) {
                if (dst_port < 4612U) {
                    if (dst_port < 23U) {
                        return 6369;
                    } else {
                        return -4099;
                    }
                } else {
                    if (src_ip_int < 58154816U) {
                        return 5627;
                    } else {
                        return -7881;
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    if (dst_port < 135U) {
                        return -7796;
                    } else {
                        return -5430;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 2498;
                    } else {
                        return -340;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (dst_port < 3442U) {
                    if (dst_port < 135U) {
                        return -7338;
                    } else {
                        return -5352;
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -5266;
                    } else {
                        return -7625;
                    }
                }
            } else {
                return -7415;
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -5029;
        } else {
            if (src_ip_int < 3717290200U) {
                return -5151;
            } else {
                return -5015;
            }
        }
    }
}

static __always_inline int predict_tree_23(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (src_ip_int < 184066830U) {
                        return -2268;
                    } else {
                        return 3289;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -5416;
                    } else {
                        return 1536;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (protocol_int < 6U) {
                        return -5393;
                    } else {
                        return 4478;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -3795;
                    } else {
                        return 2106;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return -7275;
                    } else {
                        return -5074;
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -5146;
                    } else {
                        return -6461;
                    }
                }
            } else {
                return -7162;
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -4978;
        } else {
            return -5077;
        }
    }
}

static __always_inline int predict_tree_24(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 23U) {
                        return 4672;
                    } else {
                        return 726;
                    }
                } else {
                    if (dst_port < 685U) {
                        return -5313;
                    } else {
                        return -1351;
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    return -5336;
                } else {
                    if (dst_port < 3389U) {
                        return 4411;
                    } else {
                        return 1074;
                    }
                }
            }
        } else {
            if (dst_port < 5623U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        return 5878;
                    } else {
                        return -7067;
                    }
                } else {
                    if (dst_port < 135U) {
                        return 4409;
                    } else {
                        return 2612;
                    }
                }
            } else {
                if (dst_port < 8080U) {
                    return -8361;
                } else {
                    if (src_port < 3264U) {
                        return 995;
                    } else {
                        return -319;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -4931;
        } else {
            return -5023;
        }
    }
}

static __always_inline int predict_tree_25(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -4972;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 1527483600U) {
                        return -359;
                    } else {
                        return 1588;
                    }
                } else {
                    if (src_ip_int < 3232299800U) {
                        return -12460;
                    } else {
                        return -6280;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (src_ip_int < 3701697800U) {
                        return -5688;
                    } else {
                        return -7920;
                    }
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 5451;
                    } else {
                        return 4077;
                    }
                }
            }
        } else {
            return -5234;
        }
    }
}

static __always_inline int predict_tree_26(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (dst_port < 80U) {
                    if (dst_port < 23U) {
                        return 4980;
                    } else {
                        return -452;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 2286;
                    } else {
                        return 5191;
                    }
                }
            } else {
                if (dst_port < 443U) {
                    if (protocol_int < 17U) {
                        return -5181;
                    } else {
                        return -5758;
                    }
                } else {
                    if (dst_port < 445U) {
                        return 4272;
                    } else {
                        return -5551;
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (protocol_int < 6U) {
                    return -5151;
                } else {
                    if (dst_port < 3306U) {
                        return 3876;
                    } else {
                        return 4993;
                    }
                }
            } else {
                if (dst_port < 3442U) {
                    if (protocol_int < 17U) {
                        return -3437;
                    } else {
                        return -6290;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 3232;
                    } else {
                        return -937;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -4843;
        } else {
            return -4970;
        }
    }
}

static __always_inline int predict_tree_27(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -4894;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 1527483600U) {
                        return -316;
                    } else {
                        return 1514;
                    }
                } else {
                    if (src_ip_int < 3232299800U) {
                        return -11641;
                    } else {
                        return -6144;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (src_ip_int < 3701697800U) {
                        return -5584;
                    } else {
                        return -7749;
                    }
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 5356;
                    } else {
                        return 3919;
                    }
                }
            }
        } else {
            return -5164;
        }
    }
}

static __always_inline int predict_tree_28(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -4852;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 1527483600U) {
                        return -277;
                    } else {
                        return 1443;
                    }
                } else {
                    if (src_ip_int < 3232299800U) {
                        return -10801;
                    } else {
                        return -6055;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (src_ip_int < 3701697800U) {
                        return -5515;
                    } else {
                        return -7577;
                    }
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 5270;
                    } else {
                        return 3807;
                    }
                }
            }
        } else {
            return -5116;
        }
    }
}

static __always_inline int predict_tree_29(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -4814;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 584;
                    } else {
                        return 5172;
                    }
                } else {
                    if (src_ip_int < 3232299800U) {
                        return -10105;
                    } else {
                        return -5955;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (src_ip_int < 3701697800U) {
                        return -5446;
                    } else {
                        return -7392;
                    }
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 5191;
                    } else {
                        return 3663;
                    }
                }
            }
        } else {
            return -5060;
        }
    }
}

static __always_inline int predict_tree_30(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (dst_port < 4612U) {
                if (dst_port < 23U) {
                    return 6065;
                } else {
                    if (src_ip_int < 168072690U) {
                        return -2548;
                    } else {
                        return -6025;
                    }
                }
            } else {
                if (dst_port < 5432U) {
                    if (src_ip_int < 58154816U) {
                        return 5595;
                    } else {
                        return -8634;
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -4704;
                    } else {
                        return -8139;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (dst_port < 5623U) {
                    if (dst_port < 1076U) {
                        return 1019;
                    } else {
                        return 3875;
                    }
                } else {
                    if (src_ip_int < 1682305900U) {
                        return 2811;
                    } else {
                        return -9788;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 3306U) {
                        return -6402;
                    } else {
                        return -1176;
                    }
                } else {
                    if (src_ip_int < 2981840000U) {
                        return -5880;
                    } else {
                        return 4136;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -4694;
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1527483600U) {
                    return -4913;
                } else {
                    return -5023;
                }
            } else {
                return -4726;
            }
        }
    }
}

static __always_inline int predict_tree_31(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 203480600U) {
                if (dst_port < 4612U) {
                    if (dst_port < 23U) {
                        return 5902;
                    } else {
                        return -3811;
                    }
                } else {
                    if (dst_port < 5432U) {
                        return 5299;
                    } else {
                        return -7201;
                    }
                }
            } else {
                if (protocol_int < 6U) {
                    if (dst_port < 135U) {
                        return -7075;
                    } else {
                        return -5052;
                    }
                } else {
                    if (src_ip_int < 586926660U) {
                        return 4103;
                    } else {
                        return 1529;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return -6339;
                    } else {
                        return -4698;
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -4823;
                    } else {
                        return -5911;
                    }
                }
            } else {
                return -6580;
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -4662;
        } else {
            if (src_ip_int < 3232235500U) {
                return -4926;
            } else {
                return -4690;
            }
        }
    }
}

static __always_inline int predict_tree_32(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (dst_port < 80U) {
                    if (dst_port < 23U) {
                        return 4761;
                    } else {
                        return -502;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 2213;
                    } else {
                        return 5035;
                    }
                }
            } else {
                if (dst_port < 443U) {
                    if (protocol_int < 17U) {
                        return -5101;
                    } else {
                        return -5583;
                    }
                } else {
                    if (dst_port < 445U) {
                        return 4066;
                    } else {
                        return -5481;
                    }
                }
            }
        } else {
            if (dst_port < 3389U) {
                if (protocol_int < 6U) {
                    return -4901;
                } else {
                    if (dst_port < 3306U) {
                        return 3649;
                    } else {
                        return 4844;
                    }
                }
            } else {
                if (dst_port < 3442U) {
                    if (protocol_int < 17U) {
                        return -3216;
                    } else {
                        return -6273;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 2897;
                    } else {
                        return -1004;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -4632;
        } else {
            return -4835;
        }
    }
}

static __always_inline int predict_tree_33(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 203480600U) {
                if (dst_port < 4612U) {
                    if (dst_port < 23U) {
                        return 5712;
                    } else {
                        return -3745;
                    }
                } else {
                    if (src_ip_int < 58154816U) {
                        return 5140;
                    } else {
                        return -7366;
                    }
                }
            } else {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 2936U) {
                        return 4476;
                    } else {
                        return -8582;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return -3620;
                    } else {
                        return 1661;
                    }
                }
            }
        } else {
            if (dst_port < 685U) {
                if (dst_port < 135U) {
                    return -6646;
                } else {
                    return -4677;
                }
            } else {
                if (dst_port < 3442U) {
                    if (dst_port < 3389U) {
                        return -5776;
                    } else {
                        return -5004;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return -6572;
                    } else {
                        return -5670;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 3232235500U) {
            return -4772;
        } else {
            return -4621;
        }
    }
}

static __always_inline int predict_tree_34(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (src_ip_int < 184066830U) {
                    if (src_ip_int < 168072690U) {
                        return 1939;
                    } else {
                        return -6520;
                    }
                } else {
                    if (src_ip_int < 522968100U) {
                        return 5258;
                    } else {
                        return 1390;
                    }
                }
            } else {
                if (src_ip_int < 2663304000U) {
                    if (dst_port < 685U) {
                        return -5337;
                    } else {
                        return -1587;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5147;
                    } else {
                        return 4120;
                    }
                }
            }
        } else {
            if (src_ip_int < 2667586000U) {
                if (dst_port < 5623U) {
                    if (src_ip_int < 1527483600U) {
                        return 1495;
                    } else {
                        return 4413;
                    }
                } else {
                    if (src_ip_int < 1682305900U) {
                        return 2593;
                    } else {
                        return -9418;
                    }
                }
            } else {
                if (src_ip_int < 3232235500U) {
                    if (protocol_int < 17U) {
                        return -3006;
                    } else {
                        return -11734;
                    }
                } else {
                    if (src_ip_int < 3596590600U) {
                        return 3403;
                    } else {
                        return -6177;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -4575;
        } else {
            if (src_ip_int < 3232235500U) {
                return -4801;
            } else {
                return -4601;
            }
        }
    }
}

static __always_inline int predict_tree_35(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (src_ip_int < 184066830U) {
                    if (src_ip_int < 168072690U) {
                        return 1734;
                    } else {
                        return -6361;
                    }
                } else {
                    if (src_ip_int < 522968100U) {
                        return 5168;
                    } else {
                        return 1379;
                    }
                }
            } else {
                if (src_ip_int < 2663304000U) {
                    if (dst_port < 685U) {
                        return -5269;
                    } else {
                        return -1634;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5336;
                    } else {
                        return 3923;
                    }
                }
            }
        } else {
            if (src_ip_int < 2667586000U) {
                if (dst_port < 5623U) {
                    if (src_ip_int < 1527483600U) {
                        return 1480;
                    } else {
                        return 4340;
                    }
                } else {
                    if (src_ip_int < 1682305900U) {
                        return 2320;
                    } else {
                        return -8944;
                    }
                }
            } else {
                if (src_ip_int < 3232235500U) {
                    if (protocol_int < 17U) {
                        return -2873;
                    } else {
                        return -10899;
                    }
                } else {
                    if (src_ip_int < 3596590600U) {
                        return 3311;
                    } else {
                        return -6038;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -4549;
        } else {
            if (src_ip_int < 3232235500U) {
                return -4763;
            } else {
                return -4573;
            }
        }
    }
}

static __always_inline int predict_tree_36(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -4643;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 510;
                    } else {
                        return 4850;
                    }
                } else {
                    if (src_ip_int < 3232299800U) {
                        return -9615;
                    } else {
                        return -5959;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (src_ip_int < 3701697800U) {
                        return -5255;
                    } else {
                        return -7395;
                    }
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4955;
                    } else {
                        return 3492;
                    }
                }
            }
        } else {
            return -4833;
        }
    }
}

static __always_inline int predict_tree_37(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -4617;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 1527483600U) {
                        return -355;
                    } else {
                        return 1248;
                    }
                } else {
                    if (src_ip_int < 3232299800U) {
                        return -9100;
                    } else {
                        return -5866;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (src_ip_int < 3701697800U) {
                        return -5191;
                    } else {
                        return -7231;
                    }
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4895;
                    } else {
                        return 3391;
                    }
                }
            }
        } else {
            return -4794;
        }
    }
}

static __always_inline int predict_tree_38(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (dst_port < 4612U) {
                if (dst_port < 23U) {
                    return 5554;
                } else {
                    if (src_ip_int < 167772160U) {
                        return -5631;
                    } else {
                        return -2271;
                    }
                }
            } else {
                if (dst_port < 5432U) {
                    if (src_ip_int < 58154816U) {
                        return 5242;
                    } else {
                        return -8759;
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -4502;
                    } else {
                        return -7533;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (src_ip_int < 2361346800U) {
                    if (src_ip_int < 586926660U) {
                        return 3655;
                    } else {
                        return 689;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 1974;
                    } else {
                        return 4815;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 3306U) {
                        return -6255;
                    } else {
                        return -1266;
                    }
                } else {
                    if (src_ip_int < 2981840000U) {
                        return -5160;
                    } else {
                        return 3816;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -4478;
        } else {
            if (src_ip_int < 3232235500U) {
                return -4736;
            } else {
                return -4515;
            }
        }
    }
}

static __always_inline int predict_tree_39(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (src_ip_int < 184066830U) {
                    if (src_ip_int < 168072690U) {
                        return 1627;
                    } else {
                        return -6168;
                    }
                } else {
                    if (src_ip_int < 522968100U) {
                        return 5036;
                    } else {
                        return 1251;
                    }
                }
            } else {
                if (src_ip_int < 2663304000U) {
                    if (dst_port < 685U) {
                        return -5216;
                    } else {
                        return -1433;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4988;
                    } else {
                        return 3944;
                    }
                }
            }
        } else {
            if (src_ip_int < 2667586000U) {
                if (dst_port < 5623U) {
                    if (src_ip_int < 1527483600U) {
                        return 1409;
                    } else {
                        return 4208;
                    }
                } else {
                    if (src_ip_int < 1682305900U) {
                        return 2173;
                    } else {
                        return -8665;
                    }
                }
            } else {
                if (src_ip_int < 3232235500U) {
                    if (dst_port < 3389U) {
                        return -372;
                    } else {
                        return -9314;
                    }
                } else {
                    if (src_ip_int < 3596590600U) {
                        return 3082;
                    } else {
                        return -5839;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -4457;
        } else {
            if (src_ip_int < 3232235500U) {
                return -4702;
            } else {
                return -4490;
            }
        }
    }
}

static __always_inline int predict_tree_40(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 1076U) {
            if (dst_port < 135U) {
                if (src_ip_int < 184066830U) {
                    if (src_ip_int < 168072690U) {
                        return 1714;
                    } else {
                        return -6038;
                    }
                } else {
                    if (src_ip_int < 522968100U) {
                        return 4983;
                    } else {
                        return 1205;
                    }
                }
            } else {
                if (src_ip_int < 2663304000U) {
                    if (dst_port < 685U) {
                        return -5158;
                    } else {
                        return -2092;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5204;
                    } else {
                        return 3761;
                    }
                }
            }
        } else {
            if (src_ip_int < 2667586000U) {
                if (dst_port < 5623U) {
                    if (src_ip_int < 1527483600U) {
                        return 1317;
                    } else {
                        return 4155;
                    }
                } else {
                    if (src_ip_int < 1682305900U) {
                        return 2176;
                    } else {
                        return -8285;
                    }
                }
            } else {
                if (src_ip_int < 3232235500U) {
                    if (dst_port < 3389U) {
                        return -208;
                    } else {
                        return -8885;
                    }
                } else {
                    if (src_ip_int < 3596590600U) {
                        return 3008;
                    } else {
                        return -5782;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 3232247300U) {
            return -4608;
        } else {
            return -4459;
        }
    }
}

static __always_inline int predict_tree_41(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -6752;
            } else {
                return -4917;
            }
        } else {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (src_ip_int < 184066830U) {
                        return -1851;
                    } else {
                        return 2564;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -4986;
                    } else {
                        return 1011;
                    }
                }
            } else {
                if (src_ip_int < 2667586000U) {
                    if (dst_port < 5623U) {
                        return 3354;
                    } else {
                        return -1330;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -7100;
                    } else {
                        return 2142;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -4417;
        } else {
            if (src_ip_int < 3232235500U) {
                return -4639;
            } else {
                return -4448;
            }
        }
    }
}

static __always_inline int predict_tree_42(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -4531;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 445;
                    } else {
                        return 4599;
                    }
                } else {
                    if (src_ip_int < 3232299800U) {
                        return -8598;
                    } else {
                        return -5881;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (src_ip_int < 3701697800U) {
                        return -5114;
                    } else {
                        return -6992;
                    }
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4739;
                    } else {
                        return 3266;
                    }
                }
            }
        } else {
            return -4712;
        }
    }
}

static __always_inline int predict_tree_43(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3232247300U) {
                if (dst_port < 1076U) {
                    if (src_ip_int < 522968100U) {
                        return 2615;
                    } else {
                        return -3770;
                    }
                } else {
                    if (src_ip_int < 481714370U) {
                        return -7147;
                    } else {
                        return 2669;
                    }
                }
            } else {
                if (src_ip_int < 3232299800U) {
                    return -8217;
                } else {
                    if (src_ip_int < 3717290200U) {
                        return -5858;
                    } else {
                        return -4798;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 1706U) {
                        return -613;
                    } else {
                        return 3890;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -6253;
                    } else {
                        return -9180;
                    }
                }
            } else {
                if (dst_port < 4612U) {
                    if (src_ip_int < 3717290200U) {
                        return 4003;
                    } else {
                        return -5996;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -2479;
                    } else {
                        return 4315;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -4381;
        } else {
            if (src_ip_int < 3232235500U) {
                return -4613;
            } else {
                return -4418;
            }
        }
    }
}

static __always_inline int predict_tree_44(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -6383;
            } else {
                return -4833;
            }
        } else {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return 284;
                    } else {
                        return 3319;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4936;
                    } else {
                        return 241;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 3306U) {
                        return 3099;
                    } else {
                        return 4612;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -3704;
                    } else {
                        return 1444;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -4365;
        } else {
            return -4551;
        }
    }
}

static __always_inline int predict_tree_45(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 3232247300U) {
                if (dst_port < 685U) {
                    if (src_ip_int < 522968100U) {
                        return 2546;
                    } else {
                        return -3778;
                    }
                } else {
                    if (src_ip_int < 481714370U) {
                        return -6945;
                    } else {
                        return 2553;
                    }
                }
            } else {
                if (src_ip_int < 3259709000U) {
                    if (dst_port < 123U) {
                        return -8065;
                    } else {
                        return -5934;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return -5745;
                    } else {
                        return -4760;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 1706U) {
                        return -583;
                    } else {
                        return 3799;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -6123;
                    } else {
                        return -8879;
                    }
                }
            } else {
                if (dst_port < 4612U) {
                    if (src_ip_int < 3093261000U) {
                        return 4263;
                    } else {
                        return 2036;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -2373;
                    } else {
                        return 4211;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -4349;
        } else {
            if (src_ip_int < 3232235500U) {
                return -4559;
            } else {
                return -4383;
            }
        }
    }
}

static __always_inline int predict_tree_46(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (dst_port < 4612U) {
                if (dst_port < 23U) {
                    return 5431;
                } else {
                    if (src_ip_int < 167772160U) {
                        return -5534;
                    } else {
                        return -2031;
                    }
                }
            } else {
                if (src_ip_int < 58154816U) {
                    if (dst_port < 5432U) {
                        return 5009;
                    } else {
                        return -7101;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return -8836;
                    } else {
                        return -6384;
                    }
                }
            }
        } else {
            if (src_ip_int < 2886787300U) {
                if (dst_port < 5623U) {
                    if (dst_port < 1076U) {
                        return 772;
                    } else {
                        return 3028;
                    }
                } else {
                    if (src_ip_int < 1682305900U) {
                        return 2275;
                    } else {
                        return -7934;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (dst_port < 685U) {
                        return -5457;
                    } else {
                        return -8435;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 2808;
                    } else {
                        return -946;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 3232235500U) {
            return -4483;
        } else {
            return -4357;
        }
    }
}

static __always_inline int predict_tree_47(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 203480600U) {
                if (src_ip_int < 168072690U) {
                    if (src_ip_int < 167772160U) {
                        return -1464;
                    } else {
                        return 5381;
                    }
                } else {
                    if (src_ip_int < 184066830U) {
                        return -5820;
                    } else {
                        return -775;
                    }
                }
            } else {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 2936U) {
                        return 3981;
                    } else {
                        return -8846;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return -3696;
                    } else {
                        return 1255;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                if (dst_port < 135U) {
                    return -6118;
                } else {
                    if (dst_port < 139U) {
                        return -4277;
                    } else {
                        return -4888;
                    }
                }
            } else {
                return -5413;
            }
        }
    } else {
        if (src_ip_int < 3232247300U) {
            return -4462;
        } else {
            return -4341;
        }
    }
}

static __always_inline int predict_tree_48(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (dst_port < 4612U) {
                if (dst_port < 23U) {
                    return 5255;
                } else {
                    if (src_ip_int < 167772160U) {
                        return -5442;
                    } else {
                        return -1996;
                    }
                }
            } else {
                if (src_ip_int < 58154816U) {
                    if (dst_port < 5432U) {
                        return 4959;
                    } else {
                        return -7082;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return -8451;
                    } else {
                        return -6272;
                    }
                }
            }
        } else {
            if (src_ip_int < 2886787300U) {
                if (dst_port < 5623U) {
                    if (dst_port < 1076U) {
                        return 708;
                    } else {
                        return 2946;
                    }
                } else {
                    if (src_ip_int < 1682305900U) {
                        return 2270;
                    } else {
                        return -7694;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (dst_port < 685U) {
                        return -5378;
                    } else {
                        return -8137;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 2664;
                    } else {
                        return -913;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 3232247300U) {
            return -4442;
        } else {
            return -4327;
        }
    }
}

static __always_inline int predict_tree_49(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (dst_port < 685U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return -1140;
                    } else {
                        return 1799;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4757;
                    } else {
                        return -4959;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (protocol_int < 6U) {
                        return -4793;
                    } else {
                        return 3551;
                    }
                } else {
                    if (dst_port < 5432U) {
                        return -2405;
                    } else {
                        return 1974;
                    }
                }
            }
        } else {
            if (dst_port < 5623U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        return 4887;
                    } else {
                        return -6505;
                    }
                } else {
                    if (dst_port < 135U) {
                        return 3881;
                    } else {
                        return 1682;
                    }
                }
            } else {
                if (dst_port < 8080U) {
                    return -7368;
                } else {
                    if (src_port < 2770U) {
                        return 51;
                    } else {
                        return -985;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -4292;
        } else {
            return -4441;
        }
    }
}

static __always_inline int predict_tree_50(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -6228;
            } else {
                return -4815;
            }
        } else {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return 162;
                    } else {
                        return 3130;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -4828;
                    } else {
                        return 966;
                    }
                }
            } else {
                if (src_ip_int < 2667586000U) {
                    if (dst_port < 5623U) {
                        return 3004;
                    } else {
                        return -1498;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -6646;
                    } else {
                        return 1888;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -4280;
        } else {
            return -4421;
        }
    }
}

static __always_inline int predict_tree_51(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 2886787300U) {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 135U) {
                        return -6008;
                    } else {
                        return -5347;
                    }
                } else {
                    if (src_ip_int < 1157594900U) {
                        return 2751;
                    } else {
                        return 131;
                    }
                }
            } else {
                if (dst_port < 3306U) {
                    if (dst_port < 135U) {
                        return -8028;
                    } else {
                        return -5112;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 2064;
                    } else {
                        return -5647;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 1706U) {
                        return -548;
                    } else {
                        return 3578;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -5923;
                    } else {
                        return -8782;
                    }
                }
            } else {
                if (dst_port < 4612U) {
                    if (src_ip_int < 3093261000U) {
                        return 4065;
                    } else {
                        return 1818;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -2224;
                    } else {
                        return 4085;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -4268;
        } else {
            return -4403;
        }
    }
}

static __always_inline int predict_tree_52(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (dst_port < 5623U) {
                        return 1299;
                    } else {
                        return -1835;
                    }
                } else {
                    if (src_ip_int < 3464832000U) {
                        return -7201;
                    } else {
                        return -5806;
                    }
                }
            } else {
                if (dst_port < 123U) {
                    return -7621;
                } else {
                    if (src_ip_int < 3616268000U) {
                        return 4448;
                    } else {
                        return 2814;
                    }
                }
            }
        } else {
            if (dst_port < 3442U) {
                if (dst_port < 135U) {
                    return -6040;
                } else {
                    if (dst_port < 139U) {
                        return -4233;
                    } else {
                        return -4853;
                    }
                }
            } else {
                return -5347;
            }
        }
    } else {
        return -4351;
    }
}

static __always_inline int predict_tree_53(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -6100;
            } else {
                return -4780;
            }
        } else {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return 93;
                    } else {
                        return 3049;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -4810;
                    } else {
                        return 919;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 3596590600U) {
                        return 3418;
                    } else {
                        return -5905;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -3691;
                    } else {
                        return 1170;
                    }
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            return -4245;
        } else {
            return -4369;
        }
    }
}

static __always_inline int predict_tree_54(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 4612U) {
                        return -5360;
                    } else {
                        return 3955;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 5541;
                    } else {
                        return 4139;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 135U) {
                        return -5855;
                    } else {
                        return -5371;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 2872;
                    } else {
                        return -8737;
                    }
                }
            }
        } else {
            if (src_ip_int < 586926660U) {
                if (dst_port < 2936U) {
                    if (dst_port < 123U) {
                        return 4816;
                    } else {
                        return 1595;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return -16858;
                    } else {
                        return -8483;
                    }
                }
            } else {
                if (src_ip_int < 1057685100U) {
                    if (src_ip_int < 610955800U) {
                        return 1540;
                    } else {
                        return -6742;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -768;
                    } else {
                        return 1580;
                    }
                }
            }
        }
    } else {
        return -4322;
    }
}

static __always_inline int predict_tree_55(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 2886787300U) {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 135U) {
                        return -5882;
                    } else {
                        return -5250;
                    }
                } else {
                    if (src_ip_int < 1157594900U) {
                        return 2656;
                    } else {
                        return 12;
                    }
                }
            } else {
                if (dst_port < 3306U) {
                    if (dst_port < 135U) {
                        return -7702;
                    } else {
                        return -5077;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 1918;
                    } else {
                        return -5508;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 1706U) {
                        return -513;
                    } else {
                        return 3420;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -5754;
                    } else {
                        return -8496;
                    }
                }
            } else {
                if (dst_port < 4612U) {
                    if (src_ip_int < 3093261000U) {
                        return 3966;
                    } else {
                        return 1656;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -2214;
                    } else {
                        return 3968;
                    }
                }
            }
        }
    } else {
        return -4309;
    }
}

static __always_inline int predict_tree_56(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 2667586000U) {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 3442U) {
                        return -5383;
                    } else {
                        return -6746;
                    }
                } else {
                    if (src_ip_int < 1157594900U) {
                        return 2564;
                    } else {
                        return 114;
                    }
                }
            } else {
                if (dst_port < 3306U) {
                    if (dst_port < 135U) {
                        return -7516;
                    } else {
                        return -5196;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return 4571;
                    } else {
                        return -3711;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 1706U) {
                        return -524;
                    } else {
                        return 3339;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -5668;
                    } else {
                        return -8285;
                    }
                }
            } else {
                if (dst_port < 4612U) {
                    if (src_ip_int < 3093261000U) {
                        return 3910;
                    } else {
                        return 1653;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -2173;
                    } else {
                        return 3876;
                    }
                }
            }
        }
    } else {
        return -4296;
    }
}

static __always_inline int predict_tree_57(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -5929;
            } else {
                return -4747;
            }
        } else {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return -23;
                    } else {
                        return 2959;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4841;
                    } else {
                        return 170;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 3306U) {
                        return 2598;
                    } else {
                        return 4350;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -3442;
                    } else {
                        return 1050;
                    }
                }
            }
        }
    } else {
        return -4283;
    }
}

static __always_inline int predict_tree_58(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -5877;
            } else {
                return -4711;
            }
        } else {
            if (src_ip_int < 2886787300U) {
                if (src_ip_int < 2361346800U) {
                    if (dst_port < 1076U) {
                        return -990;
                    } else {
                        return 1771;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 1097;
                    } else {
                        return 4110;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (dst_port < 685U) {
                        return -5141;
                    } else {
                        return -7587;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4032;
                    } else {
                        return 3081;
                    }
                }
            }
        }
    } else {
        return -4272;
    }
}

static __always_inline int predict_tree_59(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -5766;
            } else {
                return -4678;
            }
        } else {
            if (dst_port < 5623U) {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return 1491;
                    } else {
                        return -2048;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return 3078;
                    } else {
                        return 958;
                    }
                }
            } else {
                if (dst_port < 8080U) {
                    if (protocol_int < 17U) {
                        return -7695;
                    } else {
                        return -7031;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 1694;
                    } else {
                        return -1267;
                    }
                }
            }
        }
    } else {
        return -4260;
    }
}

static __always_inline int predict_tree_60(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -4344;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 296;
                    } else {
                        return 4052;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5591;
                    } else {
                        return -6768;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (src_ip_int < 3701697800U) {
                        return -4921;
                    } else {
                        return -6040;
                    }
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4482;
                    } else {
                        return 3279;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4437;
            } else {
                return -4923;
            }
        }
    }
}

static __always_inline int predict_tree_61(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 5623U) {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return -61;
                    } else {
                        return 2809;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -4678;
                    } else {
                        return 939;
                    }
                }
            } else {
                if (src_ip_int < 2667586000U) {
                    if (src_ip_int < 1527483600U) {
                        return 453;
                    } else {
                        return 3575;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -6150;
                    } else {
                        return 1013;
                    }
                }
            }
        } else {
            if (dst_port < 8080U) {
                if (src_ip_int < 3717290200U) {
                    if (src_ip_int < 1683102500U) {
                        return -7360;
                    } else {
                        return -6455;
                    }
                } else {
                    return -4875;
                }
            } else {
                if (src_ip_int < 1682305900U) {
                    if (src_ip_int < 1136056700U) {
                        return -8210;
                    } else {
                        return 4646;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -7392;
                    } else {
                        return 3961;
                    }
                }
            }
        }
    } else {
        return -4248;
    }
}

static __always_inline int predict_tree_62(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 2886787300U) {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 3442U) {
                        return -5402;
                    } else {
                        return -6739;
                    }
                } else {
                    if (src_ip_int < 1157594900U) {
                        return 2490;
                    } else {
                        return -116;
                    }
                }
            } else {
                if (dst_port < 3306U) {
                    if (dst_port < 135U) {
                        return -7314;
                    } else {
                        return -4975;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 1872;
                    } else {
                        return -5298;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 1706U) {
                        return -501;
                    } else {
                        return 3202;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -5569;
                    } else {
                        return -8101;
                    }
                }
            } else {
                if (dst_port < 4612U) {
                    if (src_ip_int < 3093261000U) {
                        return 3794;
                    } else {
                        return 1342;
                    }
                } else {
                    if (src_ip_int < 2428486700U) {
                        return -7850;
                    } else {
                        return 711;
                    }
                }
            }
        }
    } else {
        return -4238;
    }
}

static __always_inline int predict_tree_63(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 2886787300U) {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 3442U) {
                        return -5329;
                    } else {
                        return -6579;
                    }
                } else {
                    if (src_ip_int < 1157594900U) {
                        return 2407;
                    } else {
                        return -107;
                    }
                }
            } else {
                if (dst_port < 3306U) {
                    if (dst_port < 135U) {
                        return -7150;
                    } else {
                        return -4961;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 1802;
                    } else {
                        return -5231;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 1706U) {
                        return -499;
                    } else {
                        return 3066;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -5488;
                    } else {
                        return -7893;
                    }
                }
            } else {
                if (dst_port < 4612U) {
                    if (src_ip_int < 3093261000U) {
                        return 3731;
                    } else {
                        return 1335;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -2035;
                    } else {
                        return 3671;
                    }
                }
            }
        }
    } else {
        return -4228;
    }
}

static __always_inline int predict_tree_64(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 5623U) {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return -116;
                    } else {
                        return 2754;
                    }
                } else {
                    if (src_ip_int < 2663304000U) {
                        return -4648;
                    } else {
                        return 864;
                    }
                }
            } else {
                if (src_ip_int < 2667586000U) {
                    if (src_ip_int < 1527483600U) {
                        return 334;
                    } else {
                        return 3484;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -5907;
                    } else {
                        return 1045;
                    }
                }
            }
        } else {
            if (dst_port < 8080U) {
                if (src_ip_int < 1683102500U) {
                    if (src_ip_int < 203480600U) {
                        return -5997;
                    } else {
                        return -7279;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return -6291;
                    } else {
                        return -4837;
                    }
                }
            } else {
                if (src_ip_int < 1682305900U) {
                    if (src_ip_int < 1136056700U) {
                        return -8000;
                    } else {
                        return 4482;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -7039;
                    } else {
                        return 3869;
                    }
                }
            }
        }
    } else {
        return -4219;
    }
}

static __always_inline int predict_tree_65(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 2886787300U) {
                if (src_ip_int < 184066830U) {
                    if (src_ip_int < 147182460U) {
                        return -5080;
                    } else {
                        return -5653;
                    }
                } else {
                    if (src_ip_int < 1157594900U) {
                        return 2345;
                    } else {
                        return -164;
                    }
                }
            } else {
                if (dst_port < 3306U) {
                    if (dst_port < 135U) {
                        return -7023;
                    } else {
                        return -4937;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 1859;
                    } else {
                        return -5208;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (src_ip_int < 26256602U) {
                        return -5894;
                    } else {
                        return 1247;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -5403;
                    } else {
                        return -7726;
                    }
                }
            } else {
                if (dst_port < 4612U) {
                    if (src_ip_int < 3717290200U) {
                        return 3290;
                    } else {
                        return -5982;
                    }
                } else {
                    if (src_ip_int < 2428486700U) {
                        return -7423;
                    } else {
                        return 727;
                    }
                }
            }
        }
    } else {
        return -4210;
    }
}

static __always_inline int predict_tree_66(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -5651;
            } else {
                return -4639;
            }
        } else {
            if (src_ip_int < 203480600U) {
                if (src_ip_int < 168072690U) {
                    if (src_ip_int < 167772160U) {
                        return -1476;
                    } else {
                        return 4922;
                    }
                } else {
                    if (src_ip_int < 184066830U) {
                        return -5481;
                    } else {
                        return -1389;
                    }
                }
            } else {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 2936U) {
                        return 3641;
                    } else {
                        return -9389;
                    }
                } else {
                    if (dst_port < 80U) {
                        return -3405;
                    } else {
                        return 805;
                    }
                }
            }
        }
    } else {
        return -4201;
    }
}

static __always_inline int predict_tree_67(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 2886787300U) {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 3442U) {
                        return -5205;
                    } else {
                        return -6280;
                    }
                } else {
                    if (dst_port < 685U) {
                        return -619;
                    } else {
                        return 1745;
                    }
                }
            } else {
                if (dst_port < 3306U) {
                    if (dst_port < 135U) {
                        return -6897;
                    } else {
                        return -4895;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 1742;
                    } else {
                        return -5159;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 1706U) {
                        return -462;
                    } else {
                        return 3083;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -5310;
                    } else {
                        return -7561;
                    }
                }
            } else {
                if (dst_port < 4612U) {
                    if (src_ip_int < 3093261000U) {
                        return 3614;
                    } else {
                        return 1149;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -1919;
                    } else {
                        return 3556;
                    }
                }
            }
        }
    } else {
        return -4193;
    }
}

static __always_inline int predict_tree_68(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -5523;
            } else {
                return -4622;
            }
        } else {
            if (dst_port < 5623U) {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return 1317;
                    } else {
                        return -2007;
                    }
                } else {
                    if (src_ip_int < 2667586000U) {
                        return 2520;
                    } else {
                        return -1668;
                    }
                }
            } else {
                if (dst_port < 8080U) {
                    if (src_ip_int < 1681915900U) {
                        return -7415;
                    } else {
                        return -6245;
                    }
                } else {
                    if (src_ip_int < 1682305900U) {
                        return 4019;
                    } else {
                        return -2481;
                    }
                }
            }
        }
    } else {
        return -4185;
    }
}

static __always_inline int predict_tree_69(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (dst_port < 685U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return -1583;
                    } else {
                        return 1472;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4560;
                    } else {
                        return -4766;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (protocol_int < 6U) {
                        return -4555;
                    } else {
                        return 3099;
                    }
                } else {
                    if (dst_port < 5432U) {
                        return -2370;
                    } else {
                        return 1586;
                    }
                }
            }
        } else {
            if (dst_port < 5623U) {
                if (dst_port < 53U) {
                    if (dst_port < 23U) {
                        return 4610;
                    } else {
                        return -5754;
                    }
                } else {
                    if (dst_port < 135U) {
                        return 3409;
                    } else {
                        return 1127;
                    }
                }
            } else {
                if (dst_port < 8080U) {
                    return -6243;
                } else {
                    if (src_port < 3776U) {
                        return -302;
                    } else {
                        return -1121;
                    }
                }
            }
        }
    } else {
        return -4177;
    }
}

static __always_inline int predict_tree_70(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -5423;
            } else {
                return -4581;
            }
        } else {
            if (dst_port < 23U) {
                if (protocol_int < 17U) {
                    if (src_port < 53656U) {
                        return 3268;
                    } else {
                        return 3778;
                    }
                } else {
                    return 4524;
                }
            } else {
                if (dst_port < 53U) {
                    if (protocol_int < 17U) {
                        return -6989;
                    } else {
                        return -5663;
                    }
                } else {
                    if (dst_port < 135U) {
                        return 1921;
                    } else {
                        return 278;
                    }
                }
            }
        }
    } else {
        return -4170;
    }
}

static __always_inline int predict_tree_71(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 4612U) {
                        return -5179;
                    } else {
                        return 3654;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 5132;
                    } else {
                        return 3520;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 1076U) {
                        return -5403;
                    } else {
                        return -7503;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 2192;
                    } else {
                        return -9451;
                    }
                }
            }
        } else {
            if (src_ip_int < 522968100U) {
                if (dst_port < 123U) {
                    if (dst_port < 80U) {
                        return 4713;
                    } else {
                        return 4422;
                    }
                } else {
                    if (src_ip_int < 481714370U) {
                        return -7823;
                    } else {
                        return 2752;
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (src_ip_int < 2541652700U) {
                        return -7725;
                    } else {
                        return 2031;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return -2147;
                    } else {
                        return 901;
                    }
                }
            }
        }
    } else {
        return -4163;
    }
}

static __always_inline int predict_tree_72(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (dst_port < 685U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return -1596;
                    } else {
                        return 1344;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4535;
                    } else {
                        return -4732;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (protocol_int < 6U) {
                        return -4508;
                    } else {
                        return 3006;
                    }
                } else {
                    if (dst_port < 5432U) {
                        return -2375;
                    } else {
                        return 1526;
                    }
                }
            }
        } else {
            if (dst_port < 5623U) {
                if (dst_port < 135U) {
                    if (dst_port < 53U) {
                        return -1028;
                    } else {
                        return 3276;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -5283;
                    } else {
                        return 1604;
                    }
                }
            } else {
                if (dst_port < 8080U) {
                    return -6094;
                } else {
                    if (src_port < 17190U) {
                        return -1501;
                    } else {
                        return -1055;
                    }
                }
            }
        }
    } else {
        return -4156;
    }
}

static __always_inline int predict_tree_73(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -4291;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 212;
                    } else {
                        return 3836;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5355;
                    } else {
                        return -6950;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4999;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4395;
                    } else {
                        return 3327;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4360;
            } else {
                return -5063;
            }
        }
    }
}

static __always_inline int predict_tree_74(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 5623U) {
            if (dst_port < 1076U) {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return -235;
                    } else {
                        return 2534;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4717;
                    } else {
                        return 140;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 3306U) {
                        return 1790;
                    } else {
                        return 4132;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -3353;
                    } else {
                        return 1688;
                    }
                }
            }
        } else {
            if (dst_port < 8080U) {
                if (protocol_int < 6U) {
                    return -4313;
                } else {
                    if (protocol_int < 17U) {
                        return -6988;
                    } else {
                        return -5966;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (protocol_int < 6U) {
                        return -4238;
                    } else {
                        return 995;
                    }
                } else {
                    if (src_port < 2770U) {
                        return -258;
                    } else {
                        return -1204;
                    }
                }
            }
        }
    } else {
        return -4149;
    }
}

static __always_inline int predict_tree_75(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            if (dst_port < 135U) {
                return -5314;
            } else {
                return -4525;
            }
        } else {
            if (dst_port < 23U) {
                if (protocol_int < 17U) {
                    if (src_port < 44064U) {
                        return 3162;
                    } else {
                        return 3524;
                    }
                } else {
                    return 4507;
                }
            } else {
                if (dst_port < 53U) {
                    if (protocol_int < 17U) {
                        return -6626;
                    } else {
                        return -5466;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 796;
                    } else {
                        return -1160;
                    }
                }
            }
        }
    } else {
        return -4143;
    }
}

static __always_inline int predict_tree_76(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 17U) {
            if (src_ip_int < 2886787300U) {
                if (src_ip_int < 184066830U) {
                    if (src_ip_int < 138658420U) {
                        return -4955;
                    } else {
                        return -5498;
                    }
                } else {
                    if (src_ip_int < 1157594900U) {
                        return 2161;
                    } else {
                        return -295;
                    }
                }
            } else {
                if (dst_port < 3306U) {
                    if (dst_port < 135U) {
                        return -6997;
                    } else {
                        return -4903;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 1507;
                    } else {
                        return -5045;
                    }
                }
            }
        } else {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 586926660U) {
                    if (dst_port < 1706U) {
                        return -659;
                    } else {
                        return 2793;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -5141;
                    } else {
                        return -7493;
                    }
                }
            } else {
                if (dst_port < 4612U) {
                    if (src_ip_int < 3093261000U) {
                        return 3459;
                    } else {
                        return 1003;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -1991;
                    } else {
                        return 3553;
                    }
                }
            }
        }
    } else {
        return -4137;
    }
}

static __always_inline int predict_tree_77(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -4276;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 181;
                    } else {
                        return 3754;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5255;
                    } else {
                        return -6956;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4943;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4336;
                    } else {
                        return 3269;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4334;
            } else {
                return -5138;
            }
        }
    }
}

static __always_inline int predict_tree_78(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 2886787300U) {
            if (src_ip_int < 2361346800U) {
                if (dst_port < 1076U) {
                    if (src_ip_int < 1682305900U) {
                        return -13;
                    } else {
                        return -7230;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 1882;
                    } else {
                        return -1490;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 3389U) {
                        return 1981;
                    } else {
                        return -7814;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 3963;
                    } else {
                        return -5680;
                    }
                }
            }
        } else {
            if (src_ip_int < 2981840000U) {
                if (dst_port < 5623U) {
                    if (protocol_int < 17U) {
                        return -5460;
                    } else {
                        return -7429;
                    }
                } else {
                    return -5973;
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 3306U) {
                        return -5707;
                    } else {
                        return -1308;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return 2941;
                    } else {
                        return -5825;
                    }
                }
            }
        }
    } else {
        return -4131;
    }
}

static __always_inline int predict_tree_79(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 23U) {
            if (src_ip_int < 1682305900U) {
                if (src_ip_int < 399692700U) {
                    return 4756;
                } else {
                    if (src_ip_int < 1653919600U) {
                        return -11802;
                    } else {
                        return 4846;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -5744;
                } else {
                    return -13666;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (src_ip_int < 3424561000U) {
                    if (src_ip_int < 1527483600U) {
                        return -5322;
                    } else {
                        return -7166;
                    }
                } else {
                    return -4624;
                }
            } else {
                if (dst_port < 135U) {
                    if (src_ip_int < 184066830U) {
                        return -2688;
                    } else {
                        return 2394;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4681;
                    } else {
                        return 663;
                    }
                }
            }
        }
    } else {
        return -4126;
    }
}

static __always_inline int predict_tree_80(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -4271;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 164;
                    } else {
                        return 3697;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5185;
                    } else {
                        return -6828;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4858;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4273;
                    } else {
                        return 3209;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4317;
            } else {
                return -5062;
            }
        }
    }
}

static __always_inline int predict_tree_81(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 4612U) {
                        return -5114;
                    } else {
                        return 3483;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -8362;
                    } else {
                        return 4796;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 1076U) {
                        return -5334;
                    } else {
                        return -7576;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 1937;
                    } else {
                        return -9747;
                    }
                }
            }
        } else {
            if (src_ip_int < 522968100U) {
                if (dst_port < 123U) {
                    if (protocol_int < 6U) {
                        return -5329;
                    } else {
                        return 4559;
                    }
                } else {
                    if (src_ip_int < 481714370U) {
                        return -7753;
                    } else {
                        return 2592;
                    }
                }
            } else {
                if (dst_port < 80U) {
                    if (protocol_int < 17U) {
                        return -9470;
                    } else {
                        return 2070;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return -2251;
                    } else {
                        return 789;
                    }
                }
            }
        }
    } else {
        return -4121;
    }
}

static __always_inline int predict_tree_82(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -4264;
    } else {
        if (src_ip_int < 2677258500U) {
            if (src_ip_int < 2361346800U) {
                if (src_ip_int < 203480600U) {
                    if (src_ip_int < 168072690U) {
                        return 314;
                    } else {
                        return -4917;
                    }
                } else {
                    if (src_ip_int < 610955800U) {
                        return 2142;
                    } else {
                        return -480;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (src_ip_int < 2541652700U) {
                        return -7083;
                    } else {
                        return 2804;
                    }
                } else {
                    if (src_ip_int < 2549290500U) {
                        return 3442;
                    } else {
                        return 4185;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return -3838;
                    } else {
                        return 2259;
                    }
                } else {
                    if (src_ip_int < 3464832000U) {
                        return -5636;
                    } else {
                        return -4558;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (src_ip_int < 2886787300U) {
                        return 686;
                    } else {
                        return -6755;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return 2555;
                    } else {
                        return -5061;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_83(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -4252;
    } else {
        if (src_ip_int < 2677258500U) {
            if (src_ip_int < 2361346800U) {
                if (src_ip_int < 203480600U) {
                    if (src_ip_int < 168072690U) {
                        return 310;
                    } else {
                        return -4841;
                    }
                } else {
                    if (src_ip_int < 610955800U) {
                        return 2074;
                    } else {
                        return -454;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (src_ip_int < 2541652700U) {
                        return -6933;
                    } else {
                        return 2726;
                    }
                } else {
                    if (src_ip_int < 2549290500U) {
                        return 3393;
                    } else {
                        return 4124;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return -3749;
                    } else {
                        return 2197;
                    }
                } else {
                    if (src_ip_int < 3464832000U) {
                        return -5582;
                    } else {
                        return -4530;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (src_ip_int < 2886787300U) {
                        return 647;
                    } else {
                        return -6583;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return 2465;
                    } else {
                        return -5008;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_84(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -4245;
    } else {
        if (src_ip_int < 2677258500U) {
            if (src_ip_int < 2541652700U) {
                if (src_ip_int < 2449198800U) {
                    if (src_ip_int < 2361346800U) {
                        return -57;
                    } else {
                        return 2912;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -6897;
                    } else {
                        return -9573;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (src_ip_int < 2549290500U) {
                        return 4578;
                    } else {
                        return 307;
                    }
                } else {
                    if (src_ip_int < 2610090200U) {
                        return 4184;
                    } else {
                        return 3678;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return -3603;
                    } else {
                        return 2131;
                    }
                } else {
                    if (src_ip_int < 3464832000U) {
                        return -5495;
                    } else {
                        return -4515;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (src_ip_int < 2886787300U) {
                        return 636;
                    } else {
                        return -6429;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return 2414;
                    } else {
                        return -4971;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_85(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 5623U) {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 1078787100U) {
                    if (dst_port < 123U) {
                        return 2340;
                    } else {
                        return -1154;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -5425;
                    } else {
                        return -10907;
                    }
                }
            } else {
                if (src_ip_int < 2677258500U) {
                    if (dst_port < 80U) {
                        return -3337;
                    } else {
                        return 2701;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return 412;
                    } else {
                        return -3171;
                    }
                }
            }
        } else {
            if (src_ip_int < 1157594900U) {
                if (src_ip_int < 1136056700U) {
                    if (dst_port < 8080U) {
                        return -6430;
                    } else {
                        return -7867;
                    }
                } else {
                    return 5337;
                }
            } else {
                if (src_ip_int < 3232235500U) {
                    if (src_ip_int < 1682305900U) {
                        return -893;
                    } else {
                        return -6447;
                    }
                } else {
                    if (dst_port < 8080U) {
                        return -5775;
                    } else {
                        return 3632;
                    }
                }
            }
        }
    } else {
        return -4115;
    }
}

static __always_inline int predict_tree_86(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 23U) {
            if (src_ip_int < 1682305900U) {
                if (src_ip_int < 399692700U) {
                    return 4649;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -10249;
                    } else {
                        return 4823;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -5385;
                } else {
                    return -12202;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (src_ip_int < 3424561000U) {
                    if (src_ip_int < 1527483600U) {
                        return -5264;
                    } else {
                        return -6586;
                    }
                } else {
                    return -4449;
                }
            } else {
                if (src_ip_int < 1689080600U) {
                    if (src_ip_int < 1682305900U) {
                        return 441;
                    } else {
                        return -8668;
                    }
                } else {
                    if (src_ip_int < 2677258500U) {
                        return 2278;
                    } else {
                        return -530;
                    }
                }
            }
        }
    } else {
        return -4110;
    }
}

static __always_inline int predict_tree_87(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 23U) {
            if (dst_port < 22U) {
                return -7733;
            } else {
                if (protocol_int < 6U) {
                    return -4307;
                } else {
                    if (protocol_int < 17U) {
                        return 3140;
                    } else {
                        return 4414;
                    }
                }
            }
        } else {
            if (dst_port < 53U) {
                if (protocol_int < 17U) {
                    return -5852;
                } else {
                    return -5231;
                }
            } else {
                if (dst_port < 135U) {
                    if (protocol_int < 17U) {
                        return 158;
                    } else {
                        return 3081;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4662;
                    } else {
                        return 607;
                    }
                }
            }
        }
    } else {
        return -4106;
    }
}

static __always_inline int predict_tree_88(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 23U) {
            if (dst_port < 22U) {
                return -6904;
            } else {
                if (protocol_int < 17U) {
                    if (protocol_int < 6U) {
                        return -4197;
                    } else {
                        return 3096;
                    }
                } else {
                    return 4352;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (protocol_int < 17U) {
                    return -5757;
                } else {
                    return -5169;
                }
            } else {
                if (dst_port < 135U) {
                    if (protocol_int < 17U) {
                        return 172;
                    } else {
                        return 3005;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4631;
                    } else {
                        return 562;
                    }
                }
            }
        }
    } else {
        return -4101;
    }
}

static __always_inline int predict_tree_89(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 4612U) {
                        return -5077;
                    } else {
                        return 3516;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 4793;
                    } else {
                        return 3364;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 80U) {
                        return -5546;
                    } else {
                        return -5022;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 2232;
                    } else {
                        return -8900;
                    }
                }
            }
        } else {
            if (src_ip_int < 610955800U) {
                if (dst_port < 3389U) {
                    if (dst_port < 123U) {
                        return 4421;
                    } else {
                        return 914;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -6258;
                    } else {
                        return -9496;
                    }
                }
            } else {
                if (src_ip_int < 1057685100U) {
                    if (dst_port < 1076U) {
                        return -4897;
                    } else {
                        return -7629;
                    }
                } else {
                    if (src_ip_int < 1157594900U) {
                        return 3960;
                    } else {
                        return 246;
                    }
                }
            }
        }
    } else {
        return -4097;
    }
}

static __always_inline int predict_tree_90(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 5623U) {
            if (src_ip_int < 1527483600U) {
                if (src_ip_int < 1078787100U) {
                    if (dst_port < 123U) {
                        return 2234;
                    } else {
                        return -1116;
                    }
                } else {
                    if (dst_port < 1076U) {
                        return -5411;
                    } else {
                        return -10505;
                    }
                }
            } else {
                if (src_ip_int < 2886787300U) {
                    if (dst_port < 80U) {
                        return -2360;
                    } else {
                        return 2422;
                    }
                } else {
                    if (src_ip_int < 2981840000U) {
                        return -6500;
                    } else {
                        return 136;
                    }
                }
            }
        } else {
            if (src_ip_int < 1157594900U) {
                if (src_ip_int < 1136056700U) {
                    if (dst_port < 8080U) {
                        return -6213;
                    } else {
                        return -7449;
                    }
                } else {
                    return 5195;
                }
            } else {
                if (src_ip_int < 3232235500U) {
                    if (src_ip_int < 1682305900U) {
                        return -715;
                    } else {
                        return -6196;
                    }
                } else {
                    if (dst_port < 8080U) {
                        return -5646;
                    } else {
                        return 3598;
                    }
                }
            }
        }
    } else {
        return -4093;
    }
}

static __always_inline int predict_tree_91(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 5623U) {
            if (dst_port < 1076U) {
                if (dst_port < 445U) {
                    if (src_ip_int < 2541652700U) {
                        return -827;
                    } else {
                        return 1861;
                    }
                } else {
                    if (dst_port < 685U) {
                        return -4870;
                    } else {
                        return -2487;
                    }
                }
            } else {
                if (src_ip_int < 2667586000U) {
                    if (src_ip_int < 1527483600U) {
                        return -51;
                    } else {
                        return 2984;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -5264;
                    } else {
                        return 898;
                    }
                }
            }
        } else {
            if (src_ip_int < 1157594900U) {
                if (src_ip_int < 1136056700U) {
                    if (dst_port < 8080U) {
                        return -6077;
                    } else {
                        return -7298;
                    }
                } else {
                    return 5118;
                }
            } else {
                if (src_ip_int < 3232235500U) {
                    if (src_ip_int < 1682305900U) {
                        return -1039;
                    } else {
                        return -6080;
                    }
                } else {
                    if (dst_port < 8080U) {
                        return -5592;
                    } else {
                        return 3555;
                    }
                }
            }
        }
    } else {
        return -4089;
    }
}

static __always_inline int predict_tree_92(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            return -4504;
        } else {
            if (dst_port < 23U) {
                if (dst_port < 22U) {
                    return -7993;
                } else {
                    if (protocol_int < 17U) {
                        return 2889;
                    } else {
                        return 4270;
                    }
                }
            } else {
                if (dst_port < 53U) {
                    if (protocol_int < 17U) {
                        return -5627;
                    } else {
                        return -5080;
                    }
                } else {
                    if (dst_port < 135U) {
                        return 1467;
                    } else {
                        return 105;
                    }
                }
            }
        }
    } else {
        return -4085;
    }
}

static __always_inline int predict_tree_93(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 4612U) {
                        return -5030;
                    } else {
                        return 3451;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 4671;
                    } else {
                        return 3338;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 80U) {
                        return -5505;
                    } else {
                        return -4960;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 1887;
                    } else {
                        return -8816;
                    }
                }
            }
        } else {
            if (src_ip_int < 610955800U) {
                if (dst_port < 3389U) {
                    if (dst_port < 123U) {
                        return 4367;
                    } else {
                        return 936;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -6107;
                    } else {
                        return -9078;
                    }
                }
            } else {
                if (src_ip_int < 1057685100U) {
                    if (dst_port < 1076U) {
                        return -4836;
                    } else {
                        return -7446;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -1167;
                    } else {
                        return 968;
                    }
                }
            }
        }
    } else {
        return -4082;
    }
}

static __always_inline int predict_tree_94(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 5623U) {
            if (dst_port < 1076U) {
                if (dst_port < 445U) {
                    if (protocol_int < 17U) {
                        return -1319;
                    } else {
                        return 1638;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4010;
                    } else {
                        return -5798;
                    }
                }
            } else {
                if (src_ip_int < 2667586000U) {
                    if (src_ip_int < 1527483600U) {
                        return -72;
                    } else {
                        return 2940;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -5127;
                    } else {
                        return 849;
                    }
                }
            }
        } else {
            if (src_ip_int < 1157594900U) {
                if (src_ip_int < 1136056700U) {
                    if (protocol_int < 6U) {
                        return -4053;
                    } else {
                        return -6231;
                    }
                } else {
                    return 5052;
                }
            } else {
                if (src_ip_int < 3232235500U) {
                    if (src_ip_int < 1682305900U) {
                        return -984;
                    } else {
                        return -5979;
                    }
                } else {
                    if (dst_port < 8080U) {
                        return -5593;
                    } else {
                        return 3447;
                    }
                }
            }
        }
    } else {
        return -4078;
    }
}

static __always_inline int predict_tree_95(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (protocol_int < 17U) {
                    if (dst_port < 135U) {
                        return -7858;
                    } else {
                        return -4909;
                    }
                } else {
                    if (src_ip_int < 26256602U) {
                        return -5106;
                    } else {
                        return 2701;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 80U) {
                        return -5447;
                    } else {
                        return -4923;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 752;
                    } else {
                        return -11849;
                    }
                }
            }
        } else {
            if (src_ip_int < 610955800U) {
                if (dst_port < 3389U) {
                    if (dst_port < 123U) {
                        return 4342;
                    } else {
                        return 857;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -5985;
                    } else {
                        return -8642;
                    }
                }
            } else {
                if (src_ip_int < 1057685100U) {
                    if (dst_port < 1076U) {
                        return -4815;
                    } else {
                        return -7300;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -1119;
                    } else {
                        return 951;
                    }
                }
            }
        }
    } else {
        return -4075;
    }
}

static __always_inline int predict_tree_96(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (dst_port < 5623U) {
                        return 633;
                    } else {
                        return -1748;
                    }
                } else {
                    if (dst_port < 685U) {
                        return -5322;
                    } else {
                        return -6576;
                    }
                }
            } else {
                if (dst_port < 123U) {
                    return -5594;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4138;
                    } else {
                        return 2670;
                    }
                }
            }
        } else {
            return -4768;
        }
    } else {
        return -4072;
    }
}

static __always_inline int predict_tree_97(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -4261;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 121;
                    } else {
                        return 3434;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5022;
                    } else {
                        return -6823;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4753;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4154;
                    } else {
                        return 3065;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4282;
            } else {
                return -5030;
            }
        }
    }
}

static __always_inline int predict_tree_98(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 23U) {
            if (dst_port < 22U) {
                return -7217;
            } else {
                if (protocol_int < 17U) {
                    if (protocol_int < 6U) {
                        return -4093;
                    } else {
                        return 2878;
                    }
                } else {
                    return 4208;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (protocol_int < 17U) {
                    return -5519;
                } else {
                    return -4971;
                }
            } else {
                if (dst_port < 135U) {
                    if (protocol_int < 17U) {
                        return 29;
                    } else {
                        return 2890;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4591;
                    } else {
                        return 511;
                    }
                }
            }
        }
    } else {
        return -4069;
    }
}

static __always_inline int predict_tree_99(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            return -4470;
        } else {
            if (dst_port < 23U) {
                if (protocol_int < 17U) {
                    if (src_port < 53656U) {
                        return 2568;
                    } else {
                        return 3049;
                    }
                } else {
                    return 4053;
                }
            } else {
                if (dst_port < 53U) {
                    if (protocol_int < 17U) {
                        return -5460;
                    } else {
                        return -4915;
                    }
                } else {
                    if (dst_port < 135U) {
                        return 1358;
                    } else {
                        return 57;
                    }
                }
            }
        }
    } else {
        return -4066;
    }
}

static __always_inline int predict_tree_100(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 5623U) {
            if (dst_port < 1076U) {
                if (dst_port < 445U) {
                    if (protocol_int < 17U) {
                        return -1358;
                    } else {
                        return 1592;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -3934;
                    } else {
                        return -5707;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (dst_port < 3306U) {
                        return 1352;
                    } else {
                        return 4026;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -3317;
                    } else {
                        return 1441;
                    }
                }
            }
        } else {
            if (dst_port < 8080U) {
                if (protocol_int < 6U) {
                    return -4121;
                } else {
                    if (protocol_int < 17U) {
                        return -6185;
                    } else {
                        return -5555;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (protocol_int < 6U) {
                        return -3896;
                    } else {
                        return 1014;
                    }
                } else {
                    if (src_port < 6301U) {
                        return -981;
                    } else {
                        return -1446;
                    }
                }
            }
        }
    } else {
        return -4063;
    }
}

static __always_inline int predict_tree_101(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (src_ip_int < 167772160U) {
                    if (dst_port < 4612U) {
                        return -4981;
                    } else {
                        return 3410;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 4447;
                    } else {
                        return 3114;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 80U) {
                        return -5465;
                    } else {
                        return -4896;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 2173;
                    } else {
                        return -8862;
                    }
                }
            }
        } else {
            if (src_ip_int < 610955800U) {
                if (dst_port < 3389U) {
                    if (dst_port < 123U) {
                        return 4300;
                    } else {
                        return 916;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -5827;
                    } else {
                        return -8659;
                    }
                }
            } else {
                if (src_ip_int < 1057685100U) {
                    if (dst_port < 1076U) {
                        return -4765;
                    } else {
                        return -7319;
                    }
                } else {
                    if (src_ip_int < 1157594900U) {
                        return 3745;
                    } else {
                        return 115;
                    }
                }
            }
        }
    } else {
        return -4061;
    }
}

static __always_inline int predict_tree_102(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            return -4457;
        } else {
            if (dst_port < 5623U) {
                if (dst_port < 1076U) {
                    if (dst_port < 445U) {
                        return 199;
                    } else {
                        return -4547;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return 2230;
                    } else {
                        return 395;
                    }
                }
            } else {
                if (dst_port < 8080U) {
                    if (protocol_int < 17U) {
                        return -6053;
                    } else {
                        return -5486;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 893;
                    } else {
                        return -1407;
                    }
                }
            }
        }
    } else {
        return -4058;
    }
}

static __always_inline int predict_tree_103(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (protocol_int < 17U) {
                    if (src_ip_int < 167772160U) {
                        return -4898;
                    } else {
                        return -7969;
                    }
                } else {
                    if (src_ip_int < 26256602U) {
                        return -4976;
                    } else {
                        return 2560;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 80U) {
                        return -5388;
                    } else {
                        return -4866;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 1635;
                    } else {
                        return -8742;
                    }
                }
            }
        } else {
            if (src_ip_int < 610955800U) {
                if (dst_port < 3389U) {
                    if (dst_port < 123U) {
                        return 4290;
                    } else {
                        return 856;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -5729;
                    } else {
                        return -8368;
                    }
                }
            } else {
                if (src_ip_int < 1057685100U) {
                    if (dst_port < 1076U) {
                        return -4720;
                    } else {
                        return -7153;
                    }
                } else {
                    if (dst_port < 80U) {
                        return -2958;
                    } else {
                        return 577;
                    }
                }
            }
        }
    } else {
        return -4056;
    }
}

static __always_inline int predict_tree_104(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -4247;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 1689080600U) {
                        return -361;
                    } else {
                        return 843;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -5021;
                    } else {
                        return -6726;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4801;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4134;
                    } else {
                        return 3044;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4290;
            } else {
                return -5069;
            }
        }
    }
}

static __always_inline int predict_tree_105(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 2886787300U) {
            if (src_ip_int < 2361346800U) {
                if (dst_port < 685U) {
                    if (src_ip_int < 1682305900U) {
                        return -194;
                    } else {
                        return -6912;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 1555;
                    } else {
                        return -1369;
                    }
                }
            } else {
                if (dst_port < 5623U) {
                    if (src_ip_int < 2677258500U) {
                        return 3028;
                    } else {
                        return 454;
                    }
                } else {
                    return -5377;
                }
            }
        } else {
            if (src_ip_int < 2981840000U) {
                if (dst_port < 5623U) {
                    if (dst_port < 685U) {
                        return -4843;
                    } else {
                        return -6354;
                    }
                } else {
                    return -5215;
                }
            } else {
                if (src_ip_int < 3024034000U) {
                    if (dst_port < 445U) {
                        return 4235;
                    } else {
                        return -8164;
                    }
                } else {
                    if (dst_port < 123U) {
                        return -6834;
                    } else {
                        return 273;
                    }
                }
            }
        }
    } else {
        return -4053;
    }
}

static __always_inline int predict_tree_106(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (protocol_int < 17U) {
                    if (src_ip_int < 167772160U) {
                        return -4835;
                    } else {
                        return -7808;
                    }
                } else {
                    if (src_ip_int < 26256602U) {
                        return -4932;
                    } else {
                        return 2458;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 80U) {
                        return -5307;
                    } else {
                        return -4821;
                    }
                } else {
                    if (dst_port < 80U) {
                        return -15368;
                    } else {
                        return 111;
                    }
                }
            }
        } else {
            if (src_ip_int < 610955800U) {
                if (dst_port < 3389U) {
                    if (dst_port < 123U) {
                        return 4254;
                    } else {
                        return 819;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -5655;
                    } else {
                        return -8195;
                    }
                }
            } else {
                if (src_ip_int < 1057685100U) {
                    if (dst_port < 1076U) {
                        return -4693;
                    } else {
                        return -7081;
                    }
                } else {
                    if (src_ip_int < 1157594900U) {
                        return 3646;
                    } else {
                        return 67;
                    }
                }
            }
        }
    } else {
        return -4051;
    }
}

static __always_inline int predict_tree_107(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 2886787300U) {
            if (src_ip_int < 2361346800U) {
                if (dst_port < 685U) {
                    if (src_ip_int < 1682305900U) {
                        return -236;
                    } else {
                        return -6837;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 1524;
                    } else {
                        return -1333;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 3389U) {
                        return 1691;
                    } else {
                        return -7865;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 3566;
                    } else {
                        return -5186;
                    }
                }
            }
        } else {
            if (src_ip_int < 2981840000U) {
                if (dst_port < 5623U) {
                    if (dst_port < 685U) {
                        return -4835;
                    } else {
                        return -6213;
                    }
                } else {
                    return -5156;
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 3306U) {
                        return -5721;
                    } else {
                        return -1120;
                    }
                } else {
                    if (src_ip_int < 3717290200U) {
                        return 2551;
                    } else {
                        return -5301;
                    }
                }
            }
        }
    } else {
        return -4049;
    }
}

static __always_inline int predict_tree_108(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            return -4426;
        } else {
            if (dst_port < 23U) {
                if (protocol_int < 17U) {
                    if (src_port < 6038U) {
                        return 1651;
                    } else {
                        return 2509;
                    }
                } else {
                    return 3973;
                }
            } else {
                if (dst_port < 53U) {
                    if (protocol_int < 17U) {
                        return -5200;
                    } else {
                        return -4793;
                    }
                } else {
                    if (dst_port < 135U) {
                        return 1321;
                    } else {
                        return -36;
                    }
                }
            }
        }
    } else {
        return -4047;
    }
}

static __always_inline int predict_tree_109(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 2886787300U) {
            if (src_ip_int < 2361346800U) {
                if (dst_port < 685U) {
                    if (src_ip_int < 1682305900U) {
                        return -218;
                    } else {
                        return -6729;
                    }
                } else {
                    if (dst_port < 5623U) {
                        return 1496;
                    } else {
                        return -1292;
                    }
                }
            } else {
                if (dst_port < 5623U) {
                    if (src_ip_int < 2677258500U) {
                        return 2918;
                    } else {
                        return 377;
                    }
                } else {
                    return -5209;
                }
            }
        } else {
            if (src_ip_int < 2981840000U) {
                if (dst_port < 5623U) {
                    if (dst_port < 685U) {
                        return -4797;
                    } else {
                        return -6084;
                    }
                } else {
                    return -5093;
                }
            } else {
                if (dst_port < 5432U) {
                    if (src_ip_int < 3024034000U) {
                        return 3619;
                    } else {
                        return -1703;
                    }
                } else {
                    if (src_ip_int < 3588857900U) {
                        return 3107;
                    } else {
                        return -5955;
                    }
                }
            }
        }
    } else {
        return -4044;
    }
}

static __always_inline int predict_tree_110(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (protocol_int < 17U) {
                    if (dst_port < 135U) {
                        return -7299;
                    } else {
                        return -4826;
                    }
                } else {
                    if (src_ip_int < 26256602U) {
                        return -4919;
                    } else {
                        return 2299;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 1191U) {
                        return -4946;
                    } else {
                        return -6911;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 1676;
                    } else {
                        return -8323;
                    }
                }
            }
        } else {
            if (src_ip_int < 610955800U) {
                if (dst_port < 3389U) {
                    if (dst_port < 123U) {
                        return 4221;
                    } else {
                        return 708;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -5616;
                    } else {
                        return -7941;
                    }
                }
            } else {
                if (src_ip_int < 1057685100U) {
                    if (dst_port < 1076U) {
                        return -4679;
                    } else {
                        return -6997;
                    }
                } else {
                    if (src_ip_int < 1157594900U) {
                        return 3573;
                    } else {
                        return 75;
                    }
                }
            }
        }
    } else {
        return -4042;
    }
}

static __always_inline int predict_tree_111(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (protocol_int < 17U) {
                    if (dst_port < 135U) {
                        return -7077;
                    } else {
                        return -4806;
                    }
                } else {
                    if (src_ip_int < 26256602U) {
                        return -4857;
                    } else {
                        return 2298;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 80U) {
                        return -5188;
                    } else {
                        return -4745;
                    }
                } else {
                    if (dst_port < 123U) {
                        return 1804;
                    } else {
                        return -8219;
                    }
                }
            }
        } else {
            if (src_ip_int < 610955800U) {
                if (dst_port < 3389U) {
                    if (dst_port < 123U) {
                        return 4210;
                    } else {
                        return 665;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -5527;
                    } else {
                        return -7856;
                    }
                }
            } else {
                if (src_ip_int < 1057685100U) {
                    if (dst_port < 1076U) {
                        return -4647;
                    } else {
                        return -6941;
                    }
                } else {
                    if (src_ip_int < 1157594900U) {
                        return 3508;
                    } else {
                        return 53;
                    }
                }
            }
        }
    } else {
        return -4040;
    }
}

static __always_inline int predict_tree_112(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 1078787100U) {
                if (dst_port < 123U) {
                    if (protocol_int < 17U) {
                        return 4157;
                    } else {
                        return -288;
                    }
                } else {
                    if (dst_port < 1706U) {
                        return -5054;
                    } else {
                        return 1060;
                    }
                }
            } else {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return -12542;
                    } else {
                        return -4494;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return -16949;
                    } else {
                        return -8495;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (dst_port < 80U) {
                    if (protocol_int < 17U) {
                        return -8487;
                    } else {
                        return 4178;
                    }
                } else {
                    if (dst_port < 5432U) {
                        return 1943;
                    } else {
                        return 4340;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 3306U) {
                        return -5737;
                    } else {
                        return 279;
                    }
                } else {
                    if (dst_port < 445U) {
                        return 3043;
                    } else {
                        return -3242;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1157594900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    if (protocol_int < 6U) {
                        return -3840;
                    } else {
                        return -5428;
                    }
                } else {
                    return -4028;
                }
            } else {
                if (dst_port < 8368U) {
                    return 4888;
                } else {
                    return -3414;
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1682305900U) {
                    if (src_ip_int < 1681915900U) {
                        return -5401;
                    } else {
                        return 1720;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5780;
                    } else {
                        return -4038;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 8368U) {
                        return -5154;
                    } else {
                        return -3981;
                    }
                } else {
                    if (src_ip_int < 3588857900U) {
                        return 3401;
                    } else {
                        return -5100;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_113(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -4265;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 78;
                    } else {
                        return 3384;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4892;
                    } else {
                        return -6644;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4683;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4089;
                    } else {
                        return 2999;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4267;
            } else {
                return -4980;
            }
        }
    }
}

static __always_inline int predict_tree_114(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (src_ip_int < 203480600U) {
            if (src_ip_int < 168072690U) {
                if (protocol_int < 17U) {
                    if (src_ip_int < 167772160U) {
                        return -4803;
                    } else {
                        return -6871;
                    }
                } else {
                    if (src_ip_int < 26256602U) {
                        return -4810;
                    } else {
                        return 2248;
                    }
                }
            } else {
                if (src_ip_int < 184066830U) {
                    if (dst_port < 80U) {
                        return -5125;
                    } else {
                        return -4674;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return 826;
                    } else {
                        return -11313;
                    }
                }
            }
        } else {
            if (src_ip_int < 610955800U) {
                if (dst_port < 3389U) {
                    if (dst_port < 123U) {
                        return 4161;
                    } else {
                        return 694;
                    }
                } else {
                    if (dst_port < 3442U) {
                        return -5445;
                    } else {
                        return -7695;
                    }
                }
            } else {
                if (src_ip_int < 1057685100U) {
                    if (dst_port < 1076U) {
                        return -4609;
                    } else {
                        return -6781;
                    }
                } else {
                    if (src_ip_int < 1157594900U) {
                        return 3447;
                    } else {
                        return 67;
                    }
                }
            }
        }
    } else {
        return -4037;
    }
}

static __always_inline int predict_tree_115(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 1078787100U) {
                if (dst_port < 123U) {
                    if (src_ip_int < 184066830U) {
                        return -1057;
                    } else {
                        return 3273;
                    }
                } else {
                    if (dst_port < 1706U) {
                        return -5055;
                    } else {
                        return 1017;
                    }
                }
            } else {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return -11580;
                    } else {
                        return -4474;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return -15682;
                    } else {
                        return -8295;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (dst_port < 80U) {
                    if (src_ip_int < 2541652700U) {
                        return -5873;
                    } else {
                        return 4276;
                    }
                } else {
                    if (dst_port < 5432U) {
                        return 1880;
                    } else {
                        return 4312;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 2886729700U) {
                        return -7443;
                    } else {
                        return 729;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -6235;
                    } else {
                        return 615;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1157594900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -5252;
                } else {
                    return -4024;
                }
            } else {
                return 4730;
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1682305900U) {
                    if (src_ip_int < 1681915900U) {
                        return -5347;
                    } else {
                        return 1547;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5684;
                    } else {
                        return -4033;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (src_ip_int < 3584129000U) {
                        return -404;
                    } else {
                        return 4264;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5757;
                    } else {
                        return -3997;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_116(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 1078787100U) {
                if (dst_port < 123U) {
                    if (protocol_int < 17U) {
                        return 4097;
                    } else {
                        return -279;
                    }
                } else {
                    if (dst_port < 1706U) {
                        return -5022;
                    } else {
                        return 991;
                    }
                }
            } else {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return -11032;
                    } else {
                        return -4455;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return -14491;
                    } else {
                        return -8072;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (dst_port < 80U) {
                    if (protocol_int < 17U) {
                        return -7988;
                    } else {
                        return 4119;
                    }
                } else {
                    if (src_ip_int < 1708364200U) {
                        return 3559;
                    } else {
                        return 1589;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 3306U) {
                        return -5687;
                    } else {
                        return 319;
                    }
                } else {
                    if (dst_port < 445U) {
                        return 2987;
                    } else {
                        return -3053;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1157594900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -5162;
                } else {
                    return -4022;
                }
            } else {
                if (dst_port < 8368U) {
                    return 4739;
                } else {
                    return -3404;
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1682305900U) {
                    if (src_ip_int < 1681915900U) {
                        return -5362;
                    } else {
                        return 1388;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5597;
                    } else {
                        return -4031;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 8368U) {
                        return -5053;
                    } else {
                        return -3972;
                    }
                } else {
                    if (src_ip_int < 3588857900U) {
                        return 3368;
                    } else {
                        return -5172;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_117(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            return -4418;
        } else {
            if (dst_port < 23U) {
                if (protocol_int < 17U) {
                    if (src_port < 51634U) {
                        return 2187;
                    } else {
                        return 2832;
                    }
                } else {
                    return 3898;
                }
            } else {
                if (dst_port < 53U) {
                    return -4788;
                } else {
                    if (dst_port < 135U) {
                        return 1213;
                    } else {
                        return -71;
                    }
                }
            }
        }
    } else {
        return -4031;
    }
}

static __always_inline int predict_tree_118(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 1078787100U) {
                if (dst_port < 4994U) {
                    if (src_ip_int < 610955800U) {
                        return 431;
                    } else {
                        return -5850;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return 2212;
                    } else {
                        return 4544;
                    }
                }
            } else {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return -10442;
                    } else {
                        return -4433;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return -13326;
                    } else {
                        return -7823;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (dst_port < 80U) {
                    if (src_ip_int < 2541652700U) {
                        return -5620;
                    } else {
                        return 4239;
                    }
                } else {
                    if (dst_port < 5432U) {
                        return 1813;
                    } else {
                        return 4250;
                    }
                }
            } else {
                if (dst_port < 3389U) {
                    if (src_ip_int < 3093261000U) {
                        return 2172;
                    } else {
                        return -1252;
                    }
                } else {
                    if (src_ip_int < 3232235500U) {
                        return -6094;
                    } else {
                        return 608;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1157594900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -5128;
                } else {
                    return -4018;
                }
            } else {
                return 4637;
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1682305900U) {
                    if (src_ip_int < 1681915900U) {
                        return -5383;
                    } else {
                        return 1300;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5515;
                    } else {
                        return -4027;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (src_ip_int < 3584129000U) {
                        return -485;
                    } else {
                        return 4241;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5543;
                    } else {
                        return -3988;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_119(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -4270;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 73;
                    } else {
                        return 3313;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4839;
                    } else {
                        return -6563;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4649;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4055;
                    } else {
                        return 3056;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4254;
            } else {
                return -4963;
            }
        }
    }
}

static __always_inline int predict_tree_120(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 1078787100U) {
                if (dst_port < 123U) {
                    if (protocol_int < 17U) {
                        return 4065;
                    } else {
                        return -279;
                    }
                } else {
                    if (dst_port < 1706U) {
                        return -5010;
                    } else {
                        return 936;
                    }
                }
            } else {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return -9906;
                    } else {
                        return -4415;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return -12652;
                    } else {
                        return -7629;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (dst_port < 80U) {
                    if (protocol_int < 17U) {
                        return -7645;
                    } else {
                        return 4090;
                    }
                } else {
                    if (dst_port < 5432U) {
                        return 1729;
                    } else {
                        return 4238;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 3306U) {
                        return -5693;
                    } else {
                        return 373;
                    }
                } else {
                    if (dst_port < 445U) {
                        return 2966;
                    } else {
                        return -2824;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1157594900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -5091;
                } else {
                    return -4016;
                }
            } else {
                if (dst_port < 8368U) {
                    return 4667;
                } else {
                    return -3370;
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1682305900U) {
                    if (src_ip_int < 1681915900U) {
                        return -5383;
                    } else {
                        return 1320;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5437;
                    } else {
                        return -4025;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 8368U) {
                        return -4978;
                    } else {
                        return -3962;
                    }
                } else {
                    if (src_ip_int < 3588857900U) {
                        return 3285;
                    } else {
                        return -5085;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_121(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -4265;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 87;
                    } else {
                        return 3281;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4775;
                    } else {
                        return -6465;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4606;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4038;
                    } else {
                        return 2964;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4234;
            } else {
                return -4897;
            }
        }
    }
}

static __always_inline int predict_tree_122(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -4243;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 55;
                    } else {
                        return 3225;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4734;
                    } else {
                        return -6331;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4582;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 4005;
                    } else {
                        return 2842;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4226;
            } else {
                return -4873;
            }
        }
    }
}

static __always_inline int predict_tree_123(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 23U) {
            if (src_ip_int < 1682305900U) {
                if (src_ip_int < 399692700U) {
                    return 4215;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -7843;
                    } else {
                        return 4595;
                    }
                }
            } else {
                if (src_ip_int < 3701697800U) {
                    return -8937;
                } else {
                    return -4471;
                }
            }
        } else {
            if (dst_port < 53U) {
                return -4707;
            } else {
                if (dst_port < 135U) {
                    if (src_ip_int < 203480600U) {
                        return -2146;
                    } else {
                        return 1830;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4523;
                    } else {
                        return 357;
                    }
                }
            }
        }
    } else {
        return -4027;
    }
}

static __always_inline int predict_tree_124(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 1078787100U) {
                if (dst_port < 123U) {
                    if (protocol_int < 17U) {
                        return 4041;
                    } else {
                        return -195;
                    }
                } else {
                    if (dst_port < 1706U) {
                        return -4980;
                    } else {
                        return 929;
                    }
                }
            } else {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return -9365;
                    } else {
                        return -4398;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return -11714;
                    } else {
                        return -7482;
                    }
                }
            }
        } else {
            if (src_ip_int < 2886787300U) {
                if (dst_port < 80U) {
                    if (protocol_int < 17U) {
                        return -7468;
                    } else {
                        return 4093;
                    }
                } else {
                    if (src_ip_int < 1708364200U) {
                        return 3388;
                    } else {
                        return 1295;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    return -5587;
                } else {
                    if (protocol_int < 17U) {
                        return -3259;
                    } else {
                        return 1998;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1157594900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -5048;
                } else {
                    return -4012;
                }
            } else {
                if (src_ip_int < 1153730700U) {
                    return 4194;
                } else {
                    return 4668;
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1682305900U) {
                    if (src_ip_int < 1681915900U) {
                        return -5353;
                    } else {
                        return 1363;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5375;
                    } else {
                        return -4022;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (protocol_int < 17U) {
                        return -4755;
                    } else {
                        return 3238;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5729;
                    } else {
                        return -3978;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_125(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 1078787100U) {
                if (dst_port < 4994U) {
                    if (src_ip_int < 610955800U) {
                        return 395;
                    } else {
                        return -5850;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return 2112;
                    } else {
                        return 4507;
                    }
                }
            } else {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return -8899;
                    } else {
                        return -4380;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return -10965;
                    } else {
                        return -7287;
                    }
                }
            }
        } else {
            if (src_ip_int < 2886787300U) {
                if (dst_port < 80U) {
                    if (protocol_int < 17U) {
                        return -7282;
                    } else {
                        return 4079;
                    }
                } else {
                    if (src_ip_int < 1708364200U) {
                        return 3379;
                    } else {
                        return 1236;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    return -5505;
                } else {
                    if (protocol_int < 17U) {
                        return -3177;
                    } else {
                        return 1907;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1157594900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -4989;
                } else {
                    return -4010;
                }
            } else {
                if (src_ip_int < 1153730700U) {
                    return 4165;
                } else {
                    return 4626;
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1682305900U) {
                    if (src_ip_int < 1681915900U) {
                        return -5291;
                    } else {
                        return 1235;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5309;
                    } else {
                        return -4020;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    if (dst_port < 8368U) {
                        return -4820;
                    } else {
                        return -3947;
                    }
                } else {
                    if (dst_port < 8080U) {
                        return -5973;
                    } else {
                        return 3088;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_126(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -4257;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 66;
                    } else {
                        return 3189;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4678;
                    } else {
                        return -6293;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4518;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 3978;
                    } else {
                        return 2713;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4201;
            } else {
                return -4867;
            }
        }
    }
}

static __always_inline int predict_tree_127(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 1078787100U) {
                if (dst_port < 123U) {
                    if (protocol_int < 17U) {
                        return 3983;
                    } else {
                        return -203;
                    }
                } else {
                    if (dst_port < 1706U) {
                        return -4954;
                    } else {
                        return 880;
                    }
                }
            } else {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return -8556;
                    } else {
                        return -4363;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return -10474;
                    } else {
                        return -7112;
                    }
                }
            }
        } else {
            if (src_ip_int < 2677258500U) {
                if (dst_port < 80U) {
                    if (protocol_int < 17U) {
                        return -7076;
                    } else {
                        return 4025;
                    }
                } else {
                    if (dst_port < 5432U) {
                        return 1571;
                    } else {
                        return 4167;
                    }
                }
            } else {
                if (src_ip_int < 2886729700U) {
                    if (protocol_int < 17U) {
                        return -5920;
                    } else {
                        return -14414;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return 761;
                    } else {
                        return -2469;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1157594900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -4957;
                } else {
                    return -4008;
                }
            } else {
                if (dst_port < 8368U) {
                    return 4574;
                } else {
                    return -3374;
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1682305900U) {
                    if (src_ip_int < 1681915900U) {
                        return -5247;
                    } else {
                        return 1114;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5239;
                    } else {
                        return -4018;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (protocol_int < 17U) {
                        return -4668;
                    } else {
                        return 3057;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5684;
                    } else {
                        return -3975;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_128(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5623U) {
        if (dst_port < 5432U) {
            if (protocol_int < 17U) {
                if (dst_port < 3844U) {
                    if (dst_port < 685U) {
                        return -1738;
                    } else {
                        return 703;
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -4370;
                    } else {
                        return -12245;
                    }
                }
            } else {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return 476;
                    } else {
                        return 3880;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4802;
                    } else {
                        return 1051;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (protocol_int < 6U) {
                    return -4038;
                } else {
                    return 4148;
                }
            } else {
                if (src_port < 8786U) {
                    if (src_port < 7290U) {
                        return 356;
                    } else {
                        return -450;
                    }
                } else {
                    if (src_port < 9304U) {
                        return 1955;
                    } else {
                        return 613;
                    }
                }
            }
        }
    } else {
        if (dst_port < 8080U) {
            if (protocol_int < 6U) {
                return -3953;
            } else {
                return -5189;
            }
        } else {
            if (dst_port < 8368U) {
                if (protocol_int < 17U) {
                    if (src_port < 8535U) {
                        return 243;
                    } else {
                        return 793;
                    }
                } else {
                    if (src_port < 1516U) {
                        return -365;
                    } else {
                        return -1667;
                    }
                }
            } else {
                return -4022;
            }
        }
    }
}

static __always_inline int predict_tree_129(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -4264;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 59;
                    } else {
                        return 3137;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4641;
                    } else {
                        return -6215;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4482;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 3964;
                    } else {
                        return 2746;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4184;
            } else {
                return -4871;
            }
        }
    }
}

static __always_inline int predict_tree_130(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 1078787100U) {
                if (dst_port < 123U) {
                    if (protocol_int < 17U) {
                        return 3996;
                    } else {
                        return -263;
                    }
                } else {
                    if (dst_port < 1706U) {
                        return -4961;
                    } else {
                        return 787;
                    }
                }
            } else {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return -8187;
                    } else {
                        return -4347;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return -9855;
                    } else {
                        return -6836;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (dst_port < 123U) {
                    if (dst_port < 53U) {
                        return -4576;
                    } else {
                        return -7603;
                    }
                } else {
                    if (src_ip_int < 1948776400U) {
                        return 2615;
                    } else {
                        return -916;
                    }
                }
            } else {
                if (src_ip_int < 2677258500U) {
                    if (src_ip_int < 2361346800U) {
                        return 1773;
                    } else {
                        return 3685;
                    }
                } else {
                    if (dst_port < 445U) {
                        return 2962;
                    } else {
                        return -2921;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1157594900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -4876;
                } else {
                    return -4004;
                }
            } else {
                if (src_ip_int < 1153730700U) {
                    return 4060;
                } else {
                    return 4555;
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1682305900U) {
                    if (src_ip_int < 1681915900U) {
                        return -5219;
                    } else {
                        return 1101;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5178;
                    } else {
                        return -4014;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (protocol_int < 17U) {
                        return -4602;
                    } else {
                        return 3109;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5591;
                    } else {
                        return -3969;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_131(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5623U) {
        if (dst_port < 5432U) {
            if (protocol_int < 17U) {
                if (dst_port < 3844U) {
                    if (dst_port < 685U) {
                        return -1626;
                    } else {
                        return 681;
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -4332;
                    } else {
                        return -11829;
                    }
                }
            } else {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return 411;
                    } else {
                        return 3849;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4779;
                    } else {
                        return 1022;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (protocol_int < 6U) {
                    return -3975;
                } else {
                    return 4099;
                }
            } else {
                if (src_port < 65032U) {
                    if (src_port < 63497U) {
                        return 466;
                    } else {
                        return -292;
                    }
                } else {
                    return 1733;
                }
            }
        }
    } else {
        if (dst_port < 8080U) {
            if (protocol_int < 6U) {
                return -3929;
            } else {
                return -5095;
            }
        } else {
            if (dst_port < 8368U) {
                if (protocol_int < 17U) {
                    if (src_port < 64771U) {
                        return 589;
                    } else {
                        return -1217;
                    }
                } else {
                    if (src_port < 58183U) {
                        return -1607;
                    } else {
                        return -1980;
                    }
                }
            } else {
                return -4019;
            }
        }
    }
}

static __always_inline int predict_tree_132(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5623U) {
        if (dst_port < 5432U) {
            if (protocol_int < 17U) {
                if (dst_port < 3844U) {
                    if (src_ip_int < 2886787300U) {
                        return -18;
                    } else {
                        return -4132;
                    }
                } else {
                    if (protocol_int < 6U) {
                        return -4313;
                    } else {
                        return -11064;
                    }
                }
            } else {
                if (src_ip_int < 1527483600U) {
                    if (src_ip_int < 586926660U) {
                        return 405;
                    } else {
                        return -5259;
                    }
                } else {
                    if (dst_port < 4612U) {
                        return 2153;
                    } else {
                        return -14432;
                    }
                }
            }
        } else {
            if (src_ip_int < 2610090200U) {
                if (src_ip_int < 1057685100U) {
                    return -10305;
                } else {
                    if (src_ip_int < 1078787100U) {
                        return 4450;
                    } else {
                        return 4051;
                    }
                }
            } else {
                if (src_ip_int < 3225870800U) {
                    if (src_ip_int < 2886787300U) {
                        return -8059;
                    } else {
                        return -5333;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 4408;
                    } else {
                        return -6696;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1157594900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -4835;
                } else {
                    return -4000;
                }
            } else {
                if (src_ip_int < 1153730700U) {
                    return 4023;
                } else {
                    return 4537;
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1682305900U) {
                    if (protocol_int < 17U) {
                        return 472;
                    } else {
                        return -6894;
                    }
                } else {
                    if (src_ip_int < 1689080600U) {
                        return -5360;
                    } else {
                        return -4461;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (protocol_int < 17U) {
                        return -4586;
                    } else {
                        return 3086;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5650;
                    } else {
                        return -3962;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_133(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 1078787100U) {
                if (dst_port < 123U) {
                    if (protocol_int < 17U) {
                        return 3993;
                    } else {
                        return -246;
                    }
                } else {
                    if (dst_port < 1706U) {
                        return -4940;
                    } else {
                        return 722;
                    }
                }
            } else {
                if (dst_port < 1076U) {
                    if (dst_port < 135U) {
                        return -7870;
                    } else {
                        return -4322;
                    }
                } else {
                    if (dst_port < 3389U) {
                        return -9467;
                    } else {
                        return -6521;
                    }
                }
            }
        } else {
            if (src_ip_int < 2886787300U) {
                if (dst_port < 80U) {
                    if (protocol_int < 17U) {
                        return -6632;
                    } else {
                        return 3953;
                    }
                } else {
                    if (dst_port < 135U) {
                        return 4114;
                    } else {
                        return 1295;
                    }
                }
            } else {
                if (src_ip_int < 2981840000U) {
                    if (dst_port < 3389U) {
                        return -6181;
                    } else {
                        return -5237;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -3052;
                    } else {
                        return 1784;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (protocol_int < 17U) {
                if (src_ip_int < 1136056700U) {
                    if (dst_port < 8368U) {
                        return -4800;
                    } else {
                        return -3978;
                    }
                } else {
                    if (dst_port < 8080U) {
                        return -5896;
                    } else {
                        return 3358;
                    }
                }
            } else {
                if (src_ip_int < 1681915900U) {
                    if (dst_port < 8368U) {
                        return -4873;
                    } else {
                        return -3985;
                    }
                } else {
                    return -10020;
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1689080600U) {
                    if (protocol_int < 17U) {
                        return -5598;
                    } else {
                        return -4849;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -4699;
                    } else {
                        return -4009;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (protocol_int < 17U) {
                        return -4581;
                    } else {
                        return 3051;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5610;
                    } else {
                        return -3958;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_134(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 23U) {
            if (src_ip_int < 1682305900U) {
                if (src_ip_int < 399692700U) {
                    return 4205;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -6609;
                    } else {
                        return 4448;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4641;
                } else {
                    return -12309;
                }
            }
        } else {
            if (dst_port < 53U) {
                return -4597;
            } else {
                if (dst_port < 135U) {
                    if (src_ip_int < 203480600U) {
                        return -2128;
                    } else {
                        return 1754;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4488;
                    } else {
                        return 328;
                    }
                }
            }
        }
    } else {
        return -4016;
    }
}

static __always_inline int predict_tree_135(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 23U) {
            if (src_ip_int < 1682305900U) {
                if (src_ip_int < 399692700U) {
                    return 4168;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -6497;
                    } else {
                        return 4426;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4612;
                } else {
                    return -11206;
                }
            }
        } else {
            if (dst_port < 53U) {
                return -4566;
            } else {
                if (dst_port < 135U) {
                    if (src_ip_int < 203480600U) {
                        return -2020;
                    } else {
                        return 1703;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4469;
                    } else {
                        return 308;
                    }
                }
            }
        }
    } else {
        return -4015;
    }
}

static __always_inline int predict_tree_136(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5623U) {
        if (dst_port < 5432U) {
            if (dst_port < 3389U) {
                if (dst_port < 3306U) {
                    if (src_ip_int < 203480600U) {
                        return -2437;
                    } else {
                        return 267;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 3923;
                    } else {
                        return -6470;
                    }
                }
            } else {
                if (src_ip_int < 2078709400U) {
                    if (src_ip_int < 1689080600U) {
                        return -3475;
                    } else {
                        return 3150;
                    }
                } else {
                    if (src_ip_int < 2667586000U) {
                        return -13087;
                    } else {
                        return -5777;
                    }
                }
            }
        } else {
            if (src_ip_int < 2610090200U) {
                if (src_ip_int < 1057685100U) {
                    return -9783;
                } else {
                    if (src_ip_int < 1078787100U) {
                        return 4431;
                    } else {
                        return 4008;
                    }
                }
            } else {
                if (src_ip_int < 3199067600U) {
                    if (src_ip_int < 2886787300U) {
                        return -7941;
                    } else {
                        return -5207;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 4390;
                    } else {
                        return -6495;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1157594900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -4764;
                } else {
                    return -3992;
                }
            } else {
                if (src_ip_int < 1153730700U) {
                    return 3956;
                } else {
                    return 4474;
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1682305900U) {
                    if (src_ip_int < 1681915900U) {
                        return -5151;
                    } else {
                        return 967;
                    }
                } else {
                    if (src_ip_int < 1689080600U) {
                        return -5233;
                    } else {
                        return -4437;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (dst_port < 8080U) {
                        return -5096;
                    } else {
                        return 2720;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5521;
                    } else {
                        return -3947;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_137(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 23U) {
            if (src_ip_int < 1682305900U) {
                if (src_ip_int < 399692700U) {
                    return 4161;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -6438;
                    } else {
                        return 4402;
                    }
                }
            } else {
                if (src_ip_int < 3701697800U) {
                    return -9654;
                } else {
                    return -4183;
                }
            }
        } else {
            if (dst_port < 53U) {
                return -4555;
            } else {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return -682;
                    } else {
                        return 2113;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4447;
                    } else {
                        return 283;
                    }
                }
            }
        }
    } else {
        return -4012;
    }
}

static __always_inline int predict_tree_138(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 23U) {
            if (src_ip_int < 1682305900U) {
                if (src_ip_int < 399692700U) {
                    return 4142;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -6262;
                    } else {
                        return 4384;
                    }
                }
            } else {
                if (src_ip_int < 3701697800U) {
                    return -8649;
                } else {
                    return -4159;
                }
            }
        } else {
            if (dst_port < 53U) {
                return -4523;
            } else {
                if (src_ip_int < 1689080600U) {
                    if (src_ip_int < 1682305900U) {
                        return 216;
                    } else {
                        return -6043;
                    }
                } else {
                    if (src_ip_int < 2677258500U) {
                        return 1442;
                    } else {
                        return -554;
                    }
                }
            }
        }
    } else {
        return -4011;
    }
}

static __always_inline int predict_tree_139(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5623U) {
        if (dst_port < 5432U) {
            if (dst_port < 3389U) {
                if (dst_port < 3306U) {
                    if (src_ip_int < 203480600U) {
                        return -2357;
                    } else {
                        return 240;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 3890;
                    } else {
                        return -6636;
                    }
                }
            } else {
                if (src_ip_int < 2078709400U) {
                    if (src_ip_int < 1689080600U) {
                        return -3372;
                    } else {
                        return 3049;
                    }
                } else {
                    if (src_ip_int < 2667586000U) {
                        return -12456;
                    } else {
                        return -5674;
                    }
                }
            }
        } else {
            if (src_ip_int < 2610090200U) {
                if (src_ip_int < 1028555800U) {
                    return -9279;
                } else {
                    if (src_ip_int < 1078787100U) {
                        return 4409;
                    } else {
                        return 3957;
                    }
                }
            } else {
                if (src_ip_int < 3225870800U) {
                    if (src_ip_int < 2886787300U) {
                        return -7629;
                    } else {
                        return -5142;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 4374;
                    } else {
                        return -6460;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1157594900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -4730;
                } else {
                    return -3986;
                }
            } else {
                if (src_ip_int < 1153730700U) {
                    return 3875;
                } else {
                    return 4463;
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1682305900U) {
                    if (src_ip_int < 1681915900U) {
                        return -5158;
                    } else {
                        return 922;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -4932;
                    } else {
                        return -3999;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (dst_port < 8080U) {
                        return -5046;
                    } else {
                        return 2769;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5453;
                    } else {
                        return -3935;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_140(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -4286;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 46;
                    } else {
                        return 2937;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4560;
                    } else {
                        return -6100;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4350;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 3945;
                    } else {
                        return 2690;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4134;
            } else {
                return -4824;
            }
        }
    }
}

static __always_inline int predict_tree_141(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 23U) {
            if (src_ip_int < 1682305900U) {
                if (src_ip_int < 399692700U) {
                    return 4125;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -6161;
                    } else {
                        return 4362;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4457;
                } else {
                    return -10406;
                }
            }
        } else {
            if (dst_port < 53U) {
                return -4499;
            } else {
                if (dst_port < 135U) {
                    if (src_ip_int < 203480600U) {
                        return -1887;
                    } else {
                        return 1631;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4428;
                    } else {
                        return 276;
                    }
                }
            }
        }
    } else {
        return -4009;
    }
}

static __always_inline int predict_tree_142(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5623U) {
        if (dst_port < 5432U) {
            if (dst_port < 3389U) {
                if (dst_port < 3306U) {
                    if (src_ip_int < 184066830U) {
                        return -2342;
                    } else {
                        return 239;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 3909;
                    } else {
                        return -6042;
                    }
                }
            } else {
                if (src_ip_int < 2078709400U) {
                    if (src_ip_int < 1689080600U) {
                        return -3293;
                    } else {
                        return 2950;
                    }
                } else {
                    if (src_ip_int < 2667586000U) {
                        return -11630;
                    } else {
                        return -5714;
                    }
                }
            }
        } else {
            if (src_ip_int < 2610090200U) {
                if (src_ip_int < 1057685100U) {
                    return -9067;
                } else {
                    if (src_ip_int < 1078787100U) {
                        return 4380;
                    } else {
                        return 3917;
                    }
                }
            } else {
                if (src_ip_int < 3225870800U) {
                    if (src_ip_int < 2886787300U) {
                        return -7386;
                    } else {
                        return -5093;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 4346;
                    } else {
                        return -6187;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1157594900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -4693;
                } else {
                    return -3982;
                }
            } else {
                if (src_ip_int < 1153730700U) {
                    return 3887;
                } else {
                    return 4417;
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1682305900U) {
                    if (src_ip_int < 1681915900U) {
                        return -5148;
                    } else {
                        return 1000;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -4887;
                    } else {
                        return -3996;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (dst_port < 8080U) {
                        return -4972;
                    } else {
                        return 2690;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5561;
                    } else {
                        return -3926;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_143(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 23U) {
            if (protocol_int < 17U) {
                if (src_port < 44064U) {
                    if (src_port < 31791U) {
                        return 2289;
                    } else {
                        return 1653;
                    }
                } else {
                    return 2653;
                }
            } else {
                return 3653;
            }
        } else {
            if (dst_port < 53U) {
                return -4474;
            } else {
                if (dst_port < 135U) {
                    if (dst_port < 80U) {
                        return -608;
                    } else {
                        return 2076;
                    }
                } else {
                    if (dst_port < 443U) {
                        return -4413;
                    } else {
                        return 273;
                    }
                }
            }
        }
    } else {
        return -4007;
    }
}

static __always_inline int predict_tree_144(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (protocol_int < 6U) {
            return -4365;
        } else {
            if (dst_port < 23U) {
                if (src_ip_int < 1682305900U) {
                    if (src_ip_int < 399692700U) {
                        return 4137;
                    } else {
                        return 1296;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4418;
                    } else {
                        return -9683;
                    }
                }
            } else {
                if (dst_port < 53U) {
                    return -4453;
                } else {
                    if (dst_port < 135U) {
                        return 1034;
                    } else {
                        return -130;
                    }
                }
            }
        }
    } else {
        return -4006;
    }
}

static __always_inline int predict_tree_145(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -4267;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 42;
                    } else {
                        return 2816;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4569;
                    } else {
                        return -5980;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4321;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 3879;
                    } else {
                        return 2722;
                    }
                }
            }
        } else {
            if (protocol_int < 17U) {
                return -4121;
            } else {
                return -4801;
            }
        }
    }
}

static __always_inline int predict_tree_146(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 8368U) {
        if (dst_port < 23U) {
            if (src_ip_int < 1682305900U) {
                if (src_ip_int < 399692700U) {
                    return 4114;
                } else {
                    if (src_ip_int < 1681915900U) {
                        return -6237;
                    } else {
                        return 4324;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4456;
                } else {
                    return -8951;
                }
            }
        } else {
            if (dst_port < 53U) {
                return -4458;
            } else {
                if (src_ip_int < 43077092U) {
                    if (dst_port < 4612U) {
                        return -7019;
                    } else {
                        return 4119;
                    }
                } else {
                    if (src_ip_int < 203480600U) {
                        return -2346;
                    } else {
                        return 193;
                    }
                }
            }
        }
    } else {
        return -4005;
    }
}

static __always_inline int predict_tree_147(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5623U) {
        if (src_ip_int < 1527483600U) {
            if (src_ip_int < 610955800U) {
                if (dst_port < 123U) {
                    if (src_ip_int < 203480600U) {
                        return -605;
                    } else {
                        return 3973;
                    }
                } else {
                    if (dst_port < 1706U) {
                        return -4928;
                    } else {
                        return 1376;
                    }
                }
            } else {
                if (dst_port < 5432U) {
                    if (dst_port < 1076U) {
                        return -4790;
                    } else {
                        return -6985;
                    }
                } else {
                    if (src_ip_int < 1057685100U) {
                        return -7168;
                    } else {
                        return 4178;
                    }
                }
            }
        } else {
            if (dst_port < 443U) {
                if (dst_port < 135U) {
                    if (dst_port < 123U) {
                        return -1243;
                    } else {
                        return 3684;
                    }
                } else {
                    return -4480;
                }
            } else {
                if (dst_port < 445U) {
                    if (src_ip_int < 2663304000U) {
                        return -6378;
                    } else {
                        return 4303;
                    }
                } else {
                    if (src_ip_int < 2667586000U) {
                        return 1802;
                    } else {
                        return -2084;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1157594900U) {
            if (src_ip_int < 1136056700U) {
                if (dst_port < 8368U) {
                    return -4660;
                } else {
                    return -3974;
                }
            } else {
                if (src_ip_int < 1153730700U) {
                    return 3798;
                } else {
                    return 4401;
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (src_ip_int < 1682305900U) {
                    if (src_ip_int < 1681915900U) {
                        return -5176;
                    } else {
                        return 923;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -4850;
                    } else {
                        return -3989;
                    }
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (dst_port < 8080U) {
                        return -4820;
                    } else {
                        return 2696;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5426;
                    } else {
                        return -3906;
                    }
                }
            }
        }
    }
}

static __always_inline int predict_tree_148(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (protocol_int < 6U) {
        return -4276;
    } else {
        if (src_ip_int < 3717290200U) {
            if (src_ip_int < 3584129000U) {
                if (src_ip_int < 3232247300U) {
                    if (src_ip_int < 3232235500U) {
                        return 43;
                    } else {
                        return 2807;
                    }
                } else {
                    if (protocol_int < 17U) {
                        return -4545;
                    } else {
                        return -5906;
                    }
                }
            } else {
                if (protocol_int < 17U) {
                    return -4318;
                } else {
                    if (src_ip_int < 3600116700U) {
                        return 3855;
                    } else {
                        return 2573;
                    }
                }
            }
        } else {
            return -4461;
        }
    }
}

static __always_inline int predict_tree_149(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5623U) {
        if (dst_port < 5432U) {
            if (protocol_int < 17U) {
                if (dst_port < 3844U) {
                    if (src_ip_int < 2886787300U) {
                        return -109;
                    } else {
                        return -4187;
                    }
                } else {
                    if (src_ip_int < 2677258500U) {
                        return -10668;
                    } else {
                        return -5230;
                    }
                }
            } else {
                if (src_ip_int < 1527483600U) {
                    if (src_ip_int < 586926660U) {
                        return 638;
                    } else {
                        return -5148;
                    }
                } else {
                    if (dst_port < 4612U) {
                        return 2037;
                    } else {
                        return -13030;
                    }
                }
            }
        } else {
            if (src_ip_int < 2610090200U) {
                if (src_ip_int < 1028555800U) {
                    return -8774;
                } else {
                    if (src_ip_int < 1078787100U) {
                        return 4344;
                    } else {
                        return 3940;
                    }
                }
            } else {
                if (src_ip_int < 3225870800U) {
                    if (src_ip_int < 2886787300U) {
                        return -7125;
                    } else {
                        return -5024;
                    }
                } else {
                    if (src_ip_int < 3232247300U) {
                        return 4317;
                    } else {
                        return -6623;
                    }
                }
            }
        }
    } else {
        if (src_ip_int < 1682305900U) {
            if (protocol_int < 17U) {
                if (dst_port < 8080U) {
                    if (src_ip_int < 1057685100U) {
                        return -4382;
                    } else {
                        return -5617;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return 3447;
                    } else {
                        return -3963;
                    }
                }
            } else {
                if (src_ip_int < 1681915900U) {
                    return -4399;
                } else {
                    return -9753;
                }
            }
        } else {
            if (src_ip_int < 3232235500U) {
                if (dst_port < 8368U) {
                    if (protocol_int < 17U) {
                        return -5076;
                    } else {
                        return -4560;
                    }
                } else {
                    return -3987;
                }
            } else {
                if (src_ip_int < 3588857900U) {
                    if (protocol_int < 17U) {
                        return -4559;
                    } else {
                        return 2969;
                    }
                } else {
                    if (dst_port < 8368U) {
                        return -5451;
                    } else {
                        return -3901;
                    }
                }
            }
        }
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
