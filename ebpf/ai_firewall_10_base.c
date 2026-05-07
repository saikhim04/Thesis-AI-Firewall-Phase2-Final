// Auto-Generated eBPF AI Firewall (base features)
// Source: xgb_model10_base.json
// Total Trees: 100

#include <uapi/linux/bpf.h>
#include <uapi/linux/if_ether.h>
#include <uapi/linux/ip.h>
#include <uapi/linux/tcp.h>
#include <uapi/linux/udp.h>
#include <uapi/linux/in.h>

static __always_inline int predict_tree_0(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (src_ip_int < 184395410U) {
        if (src_ip_int < 167957470U) {
            if (protocol_int < 17U) {
                if (src_ip_int < 151678990U) {
                    return -9989;
                } else {
                    return 1007;
                }
            } else {
                if (src_port < 42835U) {
                    return 21;
                } else {
                    return -550;
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -9810;
            } else {
                if (protocol_int < 17U) {
                    return 9932;
                } else {
                    return -788;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (src_ip_int < 3232235800U) {
                if (src_ip_int < 200457730U) {
                    return 838;
                } else {
                    return -9991;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 9124;
                } else {
                    return -9998;
                }
            }
        } else {
            if (src_ip_int < 2880514000U) {
                if (src_port < 31235U) {
                    return -344;
                } else {
                    return -483;
                }
            } else {
                if (src_ip_int < 2892562200U) {
                    return 9776;
                } else {
                    return -401;
                }
            }
        }
    }
}

static __always_inline int predict_tree_1(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (dst_port < 143U) {
                if (dst_port < 22U) {
                    return -7997;
                } else {
                    return 3965;
                }
            } else {
                if (src_port < 6239U) {
                    return 621;
                } else {
                    return 2191;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (protocol_int < 17U) {
                    return 7675;
                } else {
                    return -9911;
                }
            } else {
                if (dst_port < 143U) {
                    return 9531;
                } else {
                    return 8197;
                }
            }
        }
    } else {
        if (dst_port < 5050U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -2169;
                } else {
                    return -9756;
                }
            } else {
                if (protocol_int < 17U) {
                    return -8257;
                } else {
                    return -960;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -4583;
                } else {
                    return -6893;
                }
            } else {
                if (dst_port < 5436U) {
                    return -5284;
                } else {
                    return -9757;
                }
            }
        }
    }
}

static __always_inline int predict_tree_2(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                if (src_ip_int < 3200385500U) {
                    return -9658;
                } else {
                    return -5878;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 9375;
                } else {
                    return -9609;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (src_ip_int < 3232235800U) {
                    return -9645;
                } else {
                    return 7563;
                }
            } else {
                if (dst_port < 143U) {
                    return 9093;
                } else {
                    return 7823;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (protocol_int < 17U) {
                return -9182;
            } else {
                if (dst_port < 5436U) {
                    return -9848;
                } else {
                    return -9515;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 2892562200U) {
                    return 9074;
                } else {
                    return -1017;
                }
            } else {
                if (protocol_int < 17U) {
                    return -9173;
                } else {
                    return -9627;
                }
            }
        }
    }
}

static __always_inline int predict_tree_3(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                return -9197;
            } else {
                if (src_ip_int < 3244170000U) {
                    return 8975;
                } else {
                    return -9185;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (src_ip_int < 3232235800U) {
                    return -9215;
                } else {
                    return 7228;
                }
            } else {
                if (dst_port < 143U) {
                    return 8705;
                } else {
                    return 7542;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (protocol_int < 17U) {
                return -8816;
            } else {
                if (dst_port < 5436U) {
                    return -9394;
                } else {
                    return -9105;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 2892562200U) {
                    return 8661;
                } else {
                    return -973;
                }
            } else {
                if (protocol_int < 17U) {
                    return -8808;
                } else {
                    return -9203;
                }
            }
        }
    }
}

static __always_inline int predict_tree_4(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                if (src_ip_int < 3200385500U) {
                    return -8857;
                } else {
                    return -5413;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 8631;
                } else {
                    return -8814;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (src_ip_int < 3232235800U) {
                    return -8848;
                } else {
                    return 6934;
                }
            } else {
                if (dst_port < 143U) {
                    return 8367;
                } else {
                    return 7185;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (protocol_int < 17U) {
                return -8494;
            } else {
                if (dst_port < 5436U) {
                    return -8999;
                } else {
                    return -8748;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 2892562200U) {
                    return 8301;
                } else {
                    return -921;
                }
            } else {
                if (protocol_int < 17U) {
                    return -8486;
                } else {
                    return -8832;
                }
            }
        }
    }
}

static __always_inline int predict_tree_5(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (dst_port < 143U) {
                if (dst_port < 22U) {
                    return -5853;
                } else {
                    return 3378;
                }
            } else {
                if (src_port < 9577U) {
                    return 703;
                } else {
                    return 1958;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (protocol_int < 17U) {
                    return 6468;
                } else {
                    return -8958;
                }
            } else {
                if (dst_port < 143U) {
                    return 8071;
                } else {
                    return 6924;
                }
            }
        }
    } else {
        if (dst_port < 5050U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -1296;
                } else {
                    return -8372;
                }
            } else {
                if (protocol_int < 17U) {
                    return -7366;
                } else {
                    return -763;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -3598;
                } else {
                    return -5652;
                }
            } else {
                if (dst_port < 5436U) {
                    return -4252;
                } else {
                    return -8378;
                }
            }
        }
    }
}

static __always_inline int predict_tree_6(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 643U) {
        if (src_ip_int < 200457730U) {
            if (dst_port < 53U) {
                return -8139;
            } else {
                if (src_ip_int < 151678990U) {
                    return 6648;
                } else {
                    return 7980;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return 5610;
                } else {
                    return 7469;
                }
            } else {
                if (src_ip_int < 3232235800U) {
                    return -10686;
                } else {
                    return 1887;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -8127;
                } else {
                    return -8661;
                }
            } else {
                return -8045;
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 2892562200U) {
                    return 8035;
                } else {
                    return -643;
                }
            } else {
                if (dst_port < 5436U) {
                    return -8468;
                } else {
                    return -8039;
                }
            }
        }
    }
}

static __always_inline int predict_tree_7(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (dst_port < 22U) {
                return -6120;
            } else {
                if (dst_port < 143U) {
                    return 2861;
                } else {
                    return 1885;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (dst_port < 25U) {
                    return 6038;
                } else {
                    return -9248;
                }
            } else {
                if (dst_port < 143U) {
                    return 7567;
                } else {
                    return 6473;
                }
            }
        }
    } else {
        if (dst_port < 5050U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -1039;
                } else {
                    return -7889;
                }
            } else {
                if (protocol_int < 17U) {
                    return -6628;
                } else {
                    return -762;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -3141;
                } else {
                    return -5209;
                }
            } else {
                if (dst_port < 5436U) {
                    return -4071;
                } else {
                    return -7895;
                }
            }
        }
    }
}

static __always_inline int predict_tree_8(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3222179300U) {
                return -8781;
            } else {
                if (src_ip_int < 3244170000U) {
                    return 7956;
                } else {
                    return -8874;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (src_ip_int < 3232235800U) {
                    return -8619;
                } else {
                    return 6052;
                }
            } else {
                if (dst_port < 143U) {
                    return 7343;
                } else {
                    return 6257;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -7735;
                } else {
                    return -8325;
                }
            } else {
                return -7622;
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return 360;
                } else {
                    return 9540;
                }
            } else {
                if (dst_port < 5436U) {
                    return -8115;
                } else {
                    return -7617;
                }
            }
        }
    }
}

static __always_inline int predict_tree_9(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                if (src_ip_int < 3200385500U) {
                    return -8462;
                } else {
                    return -4216;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 7745;
                } else {
                    return -8548;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (src_ip_int < 3232235800U) {
                    return -8324;
                } else {
                    return 5872;
                }
            } else {
                if (dst_port < 143U) {
                    return 7150;
                } else {
                    return 6080;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -7530;
                } else {
                    return -8060;
                }
            } else {
                return -7430;
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 2892562200U) {
                    return 7760;
                } else {
                    return -529;
                }
            } else {
                if (dst_port < 5436U) {
                    return -7873;
                } else {
                    return -7425;
                }
            }
        }
    }
}

static __always_inline int predict_tree_10(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (dst_port < 143U) {
                if (src_port < 3760U) {
                    return 3690;
                } else {
                    return 2458;
                }
            } else {
                if (src_port < 63503U) {
                    return 1635;
                } else {
                    return -201;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (protocol_int < 17U) {
                    return 5548;
                } else {
                    return -8551;
                }
            } else {
                if (dst_port < 143U) {
                    return 6969;
                } else {
                    return 5882;
                }
            }
        }
    } else {
        if (dst_port < 5436U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -719;
                } else {
                    return -7345;
                }
            } else {
                if (protocol_int < 17U) {
                    return -6413;
                } else {
                    return -522;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -2414;
                } else {
                    return -4672;
                }
            } else {
                if (protocol_int < 17U) {
                    return -7258;
                } else {
                    return -7452;
                }
            }
        }
    }
}

static __always_inline int predict_tree_11(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 643U) {
        if (src_ip_int < 200457730U) {
            if (dst_port < 53U) {
                return -7405;
            } else {
                if (src_ip_int < 151678990U) {
                    return 5587;
                } else {
                    return 7088;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return 4678;
                } else {
                    return 6426;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -11201;
                } else {
                    return 920;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -7243;
                } else {
                    return -7804;
                }
            } else {
                return -7117;
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return 331;
                } else {
                    return 9262;
                }
            } else {
                if (dst_port < 5436U) {
                    return -7609;
                } else {
                    return -7112;
                }
            }
        }
    }
}

static __always_inline int predict_tree_12(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (dst_port < 22U) {
                return -5653;
            } else {
                if (src_port < 4000U) {
                    return 2925;
                } else {
                    return 1913;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (dst_port < 25U) {
                    return 5159;
                } else {
                    return -8883;
                }
            } else {
                if (dst_port < 143U) {
                    return 6657;
                } else {
                    return 5533;
                }
            }
        }
    } else {
        if (dst_port < 5050U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -692;
                } else {
                    return -7061;
                }
            } else {
                if (protocol_int < 17U) {
                    return -5633;
                } else {
                    return -352;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -2527;
                } else {
                    return -4428;
                }
            } else {
                if (dst_port < 5436U) {
                    return -3337;
                } else {
                    return -7070;
                }
            }
        }
    }
}

static __always_inline int predict_tree_13(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3222179300U) {
                if (dst_port < 143U) {
                    return -8745;
                } else {
                    return -7587;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 7310;
                } else {
                    return -8550;
                }
            }
        } else {
            if (src_ip_int < 200457730U) {
                if (dst_port < 53U) {
                    return -6925;
                } else {
                    return 6793;
                }
            } else {
                if (dst_port < 143U) {
                    return 5954;
                } else {
                    return -13072;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -7002;
                } else {
                    return -7581;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6975;
                } else {
                    return -6793;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return 398;
                } else {
                    return 8985;
                }
            } else {
                if (dst_port < 5436U) {
                    return -7382;
                } else {
                    return -6852;
                }
            }
        }
    }
}

static __always_inline int predict_tree_14(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                if (dst_port < 143U) {
                    return -8414;
                } else {
                    return -7297;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 7157;
                } else {
                    return -8245;
                }
            }
        } else {
            if (src_ip_int < 200457730U) {
                if (dst_port < 53U) {
                    return -6796;
                } else {
                    return 6670;
                }
            } else {
                if (dst_port < 143U) {
                    return 5827;
                } else {
                    return -12087;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -6867;
                } else {
                    return -7393;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6841;
                } else {
                    return -6675;
                }
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 7956;
                } else {
                    return -10079;
                }
            } else {
                if (protocol_int < 6U) {
                    return -67;
                } else {
                    return -7278;
                }
            }
        }
    }
}

static __always_inline int predict_tree_15(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (dst_port < 22U) {
                return -5129;
            } else {
                if (dst_port < 143U) {
                    return 1991;
                } else {
                    return 1363;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (protocol_int < 17U) {
                    return 4676;
                } else {
                    return -8865;
                }
            } else {
                if (dst_port < 143U) {
                    return 6263;
                } else {
                    return 5166;
                }
            }
        }
    } else {
        if (dst_port < 5436U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -538;
                } else {
                    return -6704;
                }
            } else {
                if (protocol_int < 17U) {
                    return -5742;
                } else {
                    return -158;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -1943;
                } else {
                    return -4092;
                }
            } else {
                if (protocol_int < 17U) {
                    return -6644;
                } else {
                    return -6781;
                }
            }
        }
    }
}

static __always_inline int predict_tree_16(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (dst_port < 143U) {
                if (src_port < 3760U) {
                    return 2950;
                } else {
                    return 1796;
                }
            } else {
                if (src_port < 6239U) {
                    return 35;
                } else {
                    return 1553;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (dst_port < 25U) {
                    return 4560;
                } else {
                    return -8947;
                }
            } else {
                if (dst_port < 143U) {
                    return 6152;
                } else {
                    return 5006;
                }
            }
        }
    } else {
        if (dst_port < 5436U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -532;
                } else {
                    return -6599;
                }
            } else {
                if (protocol_int < 17U) {
                    return -5702;
                } else {
                    return -150;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -1817;
                } else {
                    return -3940;
                }
            } else {
                if (protocol_int < 17U) {
                    return -6539;
                } else {
                    return -6665;
                }
            }
        }
    }
}

static __always_inline int predict_tree_17(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (dst_port < 22U) {
                return -4975;
            } else {
                if (src_port < 4000U) {
                    return 2600;
                } else {
                    return 1593;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (protocol_int < 17U) {
                    return 4357;
                } else {
                    return -8477;
                }
            } else {
                if (dst_port < 143U) {
                    return 6046;
                } else {
                    return 4853;
                }
            }
        }
    } else {
        if (dst_port < 5050U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -497;
                } else {
                    return -6496;
                }
            } else {
                if (protocol_int < 17U) {
                    return -4552;
                } else {
                    return -128;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -1963;
                } else {
                    return -3805;
                }
            } else {
                if (dst_port < 5436U) {
                    return -2797;
                } else {
                    return -6504;
                }
            }
        }
    }
}

static __always_inline int predict_tree_18(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_port < 65028U) {
                if (dst_port < 143U) {
                    return 1783;
                } else {
                    return 1256;
                }
            } else {
                if (dst_port < 110U) {
                    return -400;
                } else {
                    return -2071;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (dst_port < 25U) {
                    return 4270;
                } else {
                    return -8631;
                }
            } else {
                if (dst_port < 143U) {
                    return 5936;
                } else {
                    return 4794;
                }
            }
        }
    } else {
        if (dst_port < 5436U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -535;
                } else {
                    return -6406;
                }
            } else {
                if (protocol_int < 17U) {
                    return -5545;
                } else {
                    return -114;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -1527;
                } else {
                    return -3698;
                }
            } else {
                if (protocol_int < 17U) {
                    return -6355;
                } else {
                    return -6463;
                }
            }
        }
    }
}

static __always_inline int predict_tree_19(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                if (dst_port < 143U) {
                    return -8377;
                } else {
                    return -7290;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 6863;
                } else {
                    return -8201;
                }
            }
        } else {
            if (src_ip_int < 200457730U) {
                if (dst_port < 53U) {
                    return -6684;
                } else {
                    return 6220;
                }
            } else {
                if (dst_port < 143U) {
                    return 5190;
                } else {
                    return -12655;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -6525;
                } else {
                    return -7202;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6480;
                } else {
                    return -6205;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return 794;
                } else {
                    return 9181;
                }
            } else {
                if (dst_port < 5436U) {
                    return -7008;
                } else {
                    return -6339;
                }
            }
        }
    }
}

static __always_inline int predict_tree_20(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                if (dst_port < 143U) {
                    return -8099;
                } else {
                    return -7084;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 6755;
                } else {
                    return -7948;
                }
            }
        } else {
            if (src_ip_int < 200457730U) {
                if (dst_port < 53U) {
                    return -6516;
                } else {
                    return 6145;
                }
            } else {
                if (dst_port < 143U) {
                    return 5066;
                } else {
                    return -11750;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -6433;
                } else {
                    return -7048;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6387;
                } else {
                    return -6133;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return 760;
                } else {
                    return 8720;
                }
            } else {
                if (dst_port < 5436U) {
                    return -6877;
                } else {
                    return -6258;
                }
            }
        }
    }
}

static __always_inline int predict_tree_21(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (src_ip_int < 184395410U) {
        if (src_ip_int < 167957470U) {
            if (protocol_int < 17U) {
                if (src_ip_int < 151678990U) {
                    return -6608;
                } else {
                    return 242;
                }
            } else {
                if (src_port < 41818U) {
                    return -367;
                } else {
                    return -888;
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -6256;
            } else {
                if (protocol_int < 17U) {
                    return 6097;
                } else {
                    return -958;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (protocol_int < 17U) {
                if (src_ip_int < 200457730U) {
                    return 12;
                } else {
                    return -6516;
                }
            } else {
                if (src_port < 49108U) {
                    return -542;
                } else {
                    return -626;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232236000U) {
                    return 1369;
                } else {
                    return 7469;
                }
            } else {
                if (protocol_int < 17U) {
                    return -6630;
                } else {
                    return -618;
                }
            }
        }
    }
}

static __always_inline int predict_tree_22(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                if (dst_port < 143U) {
                    return -7726;
                } else {
                    return -6821;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 6501;
                } else {
                    return -7542;
                }
            }
        } else {
            if (src_ip_int < 200457730U) {
                if (dst_port < 53U) {
                    return -6333;
                } else {
                    return 6005;
                }
            } else {
                if (dst_port < 143U) {
                    return 4954;
                } else {
                    return -10847;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -6278;
                } else {
                    return -6897;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6220;
                } else {
                    return -6033;
                }
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 7653;
                } else {
                    return -8798;
                }
            } else {
                if (protocol_int < 6U) {
                    return 363;
                } else {
                    return -6718;
                }
            }
        }
    }
}

static __always_inline int predict_tree_23(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                return -7296;
            } else {
                if (src_ip_int < 3244170000U) {
                    return 6398;
                } else {
                    return -7349;
                }
            }
        } else {
            if (src_ip_int < 200457730U) {
                if (dst_port < 53U) {
                    return -6130;
                } else {
                    return 5933;
                }
            } else {
                if (dst_port < 143U) {
                    return 4866;
                } else {
                    return -10236;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -6204;
                } else {
                    return -6771;
                }
            } else {
                if (protocol_int < 6U) {
                    return -6146;
                } else {
                    return -5973;
                }
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 7452;
                } else {
                    return -8455;
                }
            } else {
                if (protocol_int < 6U) {
                    return 327;
                } else {
                    return -6615;
                }
            }
        }
    }
}

static __always_inline int predict_tree_24(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_port < 65028U) {
                if (src_port < 62743U) {
                    return 1299;
                } else {
                    return 1981;
                }
            } else {
                if (src_port < 65280U) {
                    return -2590;
                } else {
                    return 2494;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (protocol_int < 17U) {
                    return 3474;
                } else {
                    return -8810;
                }
            } else {
                if (dst_port < 143U) {
                    return 5514;
                } else {
                    return 4232;
                }
            }
        }
    } else {
        if (dst_port < 5436U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -377;
                } else {
                    return -6061;
                }
            } else {
                if (protocol_int < 17U) {
                    return -5022;
                } else {
                    return 120;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -1349;
                } else {
                    return -3196;
                }
            } else {
                if (protocol_int < 17U) {
                    return -5999;
                } else {
                    return -6119;
                }
            }
        }
    }
}

static __always_inline int predict_tree_25(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (src_ip_int < 184395410U) {
        if (src_ip_int < 167957470U) {
            if (protocol_int < 17U) {
                if (src_ip_int < 151678990U) {
                    return -6422;
                } else {
                    return 382;
                }
            } else {
                if (src_port < 39076U) {
                    return -275;
                } else {
                    return -878;
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -5988;
            } else {
                if (protocol_int < 17U) {
                    return 5858;
                } else {
                    return -1070;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (protocol_int < 17U) {
                if (src_ip_int < 200457730U) {
                    return 195;
                } else {
                    return -6313;
                }
            } else {
                if (src_port < 49371U) {
                    return -514;
                } else {
                    return -652;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232236000U) {
                    return 1150;
                } else {
                    return 7261;
                }
            } else {
                if (protocol_int < 17U) {
                    return -6504;
                } else {
                    return -496;
                }
            }
        }
    }
}

static __always_inline int predict_tree_26(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_port < 65028U) {
                if (src_port < 3760U) {
                    return 1965;
                } else {
                    return 1175;
                }
            } else {
                return -819;
            }
        } else {
            if (dst_port < 53U) {
                if (protocol_int < 17U) {
                    return 3273;
                } else {
                    return -8606;
                }
            } else {
                if (dst_port < 143U) {
                    return 5411;
                } else {
                    return 4048;
                }
            }
        }
    } else {
        if (dst_port < 5436U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -283;
                } else {
                    return -5991;
                }
            } else {
                if (protocol_int < 17U) {
                    return -4658;
                } else {
                    return 87;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -1292;
                } else {
                    return -3041;
                }
            } else {
                if (protocol_int < 17U) {
                    return -5914;
                } else {
                    return -6054;
                }
            }
        }
    }
}

static __always_inline int predict_tree_27(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (src_ip_int < 184395410U) {
        if (src_ip_int < 167957470U) {
            if (protocol_int < 17U) {
                if (src_ip_int < 151678990U) {
                    return -6394;
                } else {
                    return 113;
                }
            } else {
                if (src_port < 45339U) {
                    return -429;
                } else {
                    return -960;
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -5882;
            } else {
                if (protocol_int < 17U) {
                    return 5768;
                } else {
                    return -1062;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (protocol_int < 17U) {
                if (src_ip_int < 200457730U) {
                    return 153;
                } else {
                    return -6252;
                }
            } else {
                if (src_port < 49622U) {
                    return -527;
                } else {
                    return -647;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232236000U) {
                    return 1149;
                } else {
                    return 7133;
                }
            } else {
                if (protocol_int < 17U) {
                    return -6424;
                } else {
                    return -561;
                }
            }
        }
    }
}

static __always_inline int predict_tree_28(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (src_ip_int < 184395410U) {
        if (src_ip_int < 167957470U) {
            if (protocol_int < 17U) {
                if (src_ip_int < 151678990U) {
                    return -6322;
                } else {
                    return 210;
                }
            } else {
                if (src_port < 45339U) {
                    return -431;
                } else {
                    return -876;
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -5835;
            } else {
                if (protocol_int < 17U) {
                    return 5716;
                } else {
                    return -829;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (protocol_int < 17U) {
                if (src_ip_int < 200457730U) {
                    return -99;
                } else {
                    return -6196;
                }
            } else {
                if (src_port < 47111U) {
                    return -472;
                } else {
                    return -599;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232236000U) {
                    return 1073;
                } else {
                    return 6968;
                }
            } else {
                if (protocol_int < 17U) {
                    return -6367;
                } else {
                    return -505;
                }
            }
        }
    }
}

static __always_inline int predict_tree_29(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (src_ip_int < 184395410U) {
        if (src_ip_int < 167957470U) {
            if (protocol_int < 17U) {
                if (src_ip_int < 151678990U) {
                    return -6285;
                } else {
                    return 309;
                }
            } else {
                if (src_port < 56932U) {
                    return -374;
                } else {
                    return -1010;
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -5750;
            } else {
                if (protocol_int < 17U) {
                    return 5669;
                } else {
                    return -491;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (protocol_int < 17U) {
                if (src_ip_int < 200457730U) {
                    return -46;
                } else {
                    return -6143;
                }
            } else {
                if (src_port < 28719U) {
                    return -439;
                } else {
                    return -514;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232236000U) {
                    return 1033;
                } else {
                    return 6796;
                }
            } else {
                if (protocol_int < 17U) {
                    return -6305;
                } else {
                    return -539;
                }
            }
        }
    }
}

static __always_inline int predict_tree_30(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 643U) {
        if (protocol_int < 6U) {
            if (src_ip_int < 3232235800U) {
                if (src_ip_int < 3200385500U) {
                    return -6782;
                } else {
                    return -3611;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 5950;
                } else {
                    return -6720;
                }
            }
        } else {
            if (dst_port < 53U) {
                if (src_ip_int < 3232235800U) {
                    return -8541;
                } else {
                    return 3184;
                }
            } else {
                if (dst_port < 143U) {
                    return 5298;
                } else {
                    return 3640;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -5898;
                } else {
                    return -6621;
                }
            } else {
                if (protocol_int < 17U) {
                    return -5709;
                } else {
                    return -5844;
                }
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 7154;
                } else {
                    return -8016;
                }
            } else {
                if (protocol_int < 6U) {
                    return 371;
                } else {
                    return -6474;
                }
            }
        }
    }
}

static __always_inline int predict_tree_31(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 643U) {
        if (dst_port < 53U) {
            if (src_ip_int < 3232235800U) {
                if (protocol_int < 6U) {
                    return -6725;
                } else {
                    return -8250;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 3590;
                } else {
                    return -10732;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (src_ip_int < 3222179300U) {
                    return -6648;
                } else {
                    return 4097;
                }
            } else {
                if (dst_port < 143U) {
                    return 5226;
                } else {
                    return 3488;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -5846;
                } else {
                    return -6518;
                }
            } else {
                if (protocol_int < 17U) {
                    return -5669;
                } else {
                    return -5796;
                }
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 6987;
                } else {
                    return -7799;
                }
            } else {
                if (protocol_int < 6U) {
                    return 333;
                } else {
                    return -6395;
                }
            }
        }
    }
}

static __always_inline int predict_tree_32(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 643U) {
        if (dst_port < 53U) {
            if (protocol_int < 17U) {
                if (dst_port < 25U) {
                    return 2886;
                } else {
                    return -1979;
                }
            } else {
                return -7970;
            }
        } else {
            if (protocol_int < 6U) {
                if (src_port < 65028U) {
                    return 750;
                } else {
                    return -1684;
                }
            } else {
                if (dst_port < 143U) {
                    return 5171;
                } else {
                    return 3418;
                }
            }
        }
    } else {
        if (dst_port < 5436U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -287;
                } else {
                    return -5838;
                }
            } else {
                if (protocol_int < 17U) {
                    return -4423;
                } else {
                    return -34;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -1031;
                } else {
                    return -2698;
                }
            } else {
                if (protocol_int < 17U) {
                    return -5717;
                } else {
                    return -5888;
                }
            }
        }
    }
}

static __always_inline int predict_tree_33(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 151678990U) {
                if (dst_port < 143U) {
                    return 4271;
                } else {
                    return -11999;
                }
            } else {
                if (src_ip_int < 167957470U) {
                    return 4704;
                } else {
                    return 5575;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return 2040;
                } else {
                    return 4661;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -8019;
                } else {
                    return 1758;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -5778;
                } else {
                    return -6421;
                }
            } else {
                return -5647;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 6866;
                } else {
                    return -7437;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return -531;
                } else {
                    return -5879;
                }
            }
        }
    }
}

static __always_inline int predict_tree_34(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (protocol_int < 6U) {
                return -6418;
            } else {
                if (src_ip_int < 151678990U) {
                    return 3359;
                } else {
                    return 5542;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (protocol_int < 17U) {
                    return 912;
                } else {
                    return 5297;
                }
            } else {
                if (protocol_int < 6U) {
                    return 2164;
                } else {
                    return -8823;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -5733;
                } else {
                    return -6333;
                }
            } else {
                return -5612;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 6718;
                } else {
                    return -7277;
                }
            } else {
                if (protocol_int < 6U) {
                    return 264;
                } else {
                    return -6269;
                }
            }
        }
    }
}

static __always_inline int predict_tree_35(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (protocol_int < 6U) {
                return -6289;
            } else {
                if (src_ip_int < 151678990U) {
                    return 3384;
                } else {
                    return 5509;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232235800U) {
                    return -9909;
                } else {
                    return 2875;
                }
            } else {
                if (dst_port < 143U) {
                    return 5227;
                } else {
                    return -9036;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -5692;
                } else {
                    return -6251;
                }
            } else {
                return -5578;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 6583;
                } else {
                    return -7117;
                }
            } else {
                if (protocol_int < 6U) {
                    return 239;
                } else {
                    return -6202;
                }
            }
        }
    }
}

static __always_inline int predict_tree_36(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (src_ip_int < 184395410U) {
        if (src_ip_int < 167957470U) {
            if (protocol_int < 17U) {
                if (src_ip_int < 151678990U) {
                    return -6225;
                } else {
                    return 118;
                }
            } else {
                if (src_port < 41818U) {
                    return -338;
                } else {
                    return -887;
                }
            }
        } else {
            if (protocol_int < 6U) {
                return -5418;
            } else {
                if (protocol_int < 17U) {
                    return 5446;
                } else {
                    return -1204;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (protocol_int < 17U) {
                if (src_ip_int < 200457730U) {
                    return -228;
                } else {
                    return -6004;
                }
            } else {
                if (src_ip_int < 862479300U) {
                    return -398;
                } else {
                    return -490;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232236000U) {
                    return 534;
                } else {
                    return 6693;
                }
            } else {
                if (protocol_int < 17U) {
                    return -6297;
                } else {
                    return -504;
                }
            }
        }
    }
}

static __always_inline int predict_tree_37(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (src_ip_int < 184395410U) {
        if (src_ip_int < 167957470U) {
            if (protocol_int < 17U) {
                if (src_ip_int < 151678990U) {
                    return -6191;
                } else {
                    return 72;
                }
            } else {
                if (src_port < 4996U) {
                    return -1512;
                } else {
                    return -366;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (protocol_int < 6U) {
                    return -5387;
                } else {
                    return 5417;
                }
            } else {
                if (src_ip_int < 170468740U) {
                    return 82;
                } else {
                    return -1306;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (protocol_int < 17U) {
                if (src_ip_int < 200457730U) {
                    return 243;
                } else {
                    return -5975;
                }
            } else {
                if (src_ip_int < 464722430U) {
                    return -534;
                } else {
                    return -409;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (src_ip_int < 3232236000U) {
                    return 457;
                } else {
                    return 7068;
                }
            } else {
                if (protocol_int < 17U) {
                    return -5624;
                } else {
                    return -568;
                }
            }
        }
    }
}

static __always_inline int predict_tree_38(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (protocol_int < 6U) {
                return -6115;
            } else {
                if (src_ip_int < 151678990U) {
                    return 3269;
                } else {
                    return 5429;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232235800U) {
                    return -9516;
                } else {
                    return 2581;
                }
            } else {
                if (dst_port < 143U) {
                    return 5156;
                } else {
                    return -8732;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -5600;
                } else {
                    return -6165;
                }
            } else {
                return -5512;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 6459;
                } else {
                    return -6983;
                }
            } else {
                if (protocol_int < 6U) {
                    return 145;
                } else {
                    return -6154;
                }
            }
        }
    }
}

static __always_inline int predict_tree_39(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (protocol_int < 6U) {
                return -6029;
            } else {
                if (src_ip_int < 151678990U) {
                    return 3291;
                } else {
                    return 5397;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232235800U) {
                    return -9300;
                } else {
                    return 2489;
                }
            } else {
                if (dst_port < 143U) {
                    return 5092;
                } else {
                    return -8445;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -5568;
                } else {
                    return -6095;
                }
            } else {
                return -5486;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 6352;
                } else {
                    return -6834;
                }
            } else {
                if (protocol_int < 6U) {
                    return 83;
                } else {
                    return -6093;
                }
            }
        }
    }
}

static __always_inline int predict_tree_40(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 151678990U) {
                if (dst_port < 143U) {
                    return 3939;
                } else {
                    return -13063;
                }
            } else {
                if (src_ip_int < 184395410U) {
                    return 5373;
                } else {
                    return 4168;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return 1519;
                } else {
                    return 4319;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -7062;
                } else {
                    return 1418;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -5537;
                } else {
                    return -6030;
                }
            } else {
                return -5460;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 6257;
                } else {
                    return -6723;
                }
            } else {
                if (src_ip_int < 3232235800U) {
                    return -7049;
                } else {
                    return -1065;
                }
            }
        }
    }
}

static __always_inline int predict_tree_41(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (protocol_int < 6U) {
                return -5964;
            } else {
                if (src_ip_int < 151678990U) {
                    return 3179;
                } else {
                    return 5348;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232235800U) {
                    return -9279;
                } else {
                    return 2381;
                }
            } else {
                if (dst_port < 143U) {
                    return 4987;
                } else {
                    return -8081;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -5507;
                } else {
                    return -5970;
                }
            } else {
                return -5435;
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return -81;
                } else {
                    return 6983;
                }
            } else {
                if (dst_port < 5050U) {
                    return -5993;
                } else {
                    return -5591;
                }
            }
        }
    }
}

static __always_inline int predict_tree_42(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (src_ip_int < 184395410U) {
        if (src_ip_int < 167957470U) {
            if (protocol_int < 17U) {
                if (src_ip_int < 151678990U) {
                    return -6198;
                } else {
                    return -98;
                }
            } else {
                if (src_port < 4745U) {
                    return -983;
                } else {
                    return -219;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (protocol_int < 6U) {
                    return -5181;
                } else {
                    return 5291;
                }
            } else {
                if (src_ip_int < 170468740U) {
                    return 745;
                } else {
                    return -1435;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (protocol_int < 17U) {
                if (src_ip_int < 200457730U) {
                    return -220;
                } else {
                    return -5835;
                }
            } else {
                if (src_ip_int < 2858484500U) {
                    return -425;
                } else {
                    return -35;
                }
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232236000U) {
                    return 286;
                } else {
                    return 6311;
                }
            } else {
                if (protocol_int < 17U) {
                    return -6262;
                } else {
                    return -495;
                }
            }
        }
    }
}

static __always_inline int predict_tree_43(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (protocol_int < 6U) {
                return -5883;
            } else {
                if (src_ip_int < 151678990U) {
                    return 2971;
                } else {
                    return 5309;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232235800U) {
                    return -9012;
                } else {
                    return 2159;
                }
            } else {
                if (dst_port < 143U) {
                    return 4921;
                } else {
                    return -7902;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -5461;
                } else {
                    return -5910;
                }
            } else {
                return -5401;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 6171;
                } else {
                    return -6602;
                }
            } else {
                if (protocol_int < 6U) {
                    return 57;
                } else {
                    return -5992;
                }
            }
        }
    }
}

static __always_inline int predict_tree_44(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 1055U) {
        if (dst_port < 53U) {
            if (protocol_int < 17U) {
                if (dst_port < 25U) {
                    return 2058;
                } else {
                    return -1957;
                }
            } else {
                return -8632;
            }
        } else {
            if (dst_port < 143U) {
                if (protocol_int < 17U) {
                    return 2759;
                } else {
                    return 5135;
                }
            } else {
                if (protocol_int < 17U) {
                    return 3352;
                } else {
                    return -8067;
                }
            }
        }
    } else {
        if (dst_port < 5436U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -1324;
                } else {
                    return -5581;
                }
            } else {
                if (protocol_int < 17U) {
                    return -3844;
                } else {
                    return 7;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return -359;
                } else {
                    return -1930;
                }
            } else {
                return -5523;
            }
        }
    }
}

static __always_inline int predict_tree_45(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (protocol_int < 6U) {
                return -5847;
            } else {
                if (src_ip_int < 151678990U) {
                    return 2841;
                } else {
                    return 5274;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232235800U) {
                    return -8864;
                } else {
                    return 2092;
                }
            } else {
                if (dst_port < 143U) {
                    return 4819;
                } else {
                    return -7516;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -5421;
                } else {
                    return -5857;
                }
            } else {
                return -5364;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 6073;
                } else {
                    return -6445;
                }
            } else {
                if (protocol_int < 6U) {
                    return 166;
                } else {
                    return -5929;
                }
            }
        }
    }
}

static __always_inline int predict_tree_46(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 151678990U) {
                if (dst_port < 143U) {
                    return 3724;
                } else {
                    return -13181;
                }
            } else {
                if (src_ip_int < 167957470U) {
                    return 4034;
                } else {
                    return 5262;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return 1257;
                } else {
                    return 4005;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -6496;
                } else {
                    return 947;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -5399;
                } else {
                    return -5808;
                }
            } else {
                return -5345;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 6016;
                } else {
                    return -6342;
                }
            } else {
                if (src_ip_int < 3232235800U) {
                    return -6817;
                } else {
                    return -682;
                }
            }
        }
    }
}

static __always_inline int predict_tree_47(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 1055U) {
        if (src_ip_int < 184395410U) {
            if (src_ip_int < 151678990U) {
                if (dst_port < 143U) {
                    return 3587;
                } else {
                    return -12950;
                }
            } else {
                if (src_ip_int < 167957470U) {
                    return 3732;
                } else {
                    return 5261;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 123U) {
                    return 2285;
                } else {
                    return 4870;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5889;
                } else {
                    return 763;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -5376;
                } else {
                    return -5762;
                }
            } else {
                return -5327;
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return -147;
                } else {
                    return 6680;
                }
            } else {
                if (dst_port < 5050U) {
                    return -5829;
                } else {
                    return -5503;
                }
            }
        }
    }
}

static __always_inline int predict_tree_48(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 1055U) {
        if (src_ip_int < 184395410U) {
            if (src_ip_int < 167957470U) {
                if (dst_port < 143U) {
                    return 3697;
                } else {
                    return -4317;
                }
            } else {
                if (dst_port < 80U) {
                    return 3279;
                } else {
                    return 5249;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 123U) {
                    return 2194;
                } else {
                    return 4829;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5820;
                } else {
                    return 827;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -5355;
                } else {
                    return -5719;
                }
            } else {
                return -5310;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 5933;
                } else {
                    return -6242;
                }
            } else {
                if (src_ip_int < 3232235800U) {
                    return -6715;
                } else {
                    return -654;
                }
            }
        }
    }
}

static __always_inline int predict_tree_49(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 1055U) {
        if (dst_port < 53U) {
            if (protocol_int < 17U) {
                if (dst_port < 25U) {
                    return 1844;
                } else {
                    return -2086;
                }
            } else {
                if (dst_port < 25U) {
                    return -9516;
                } else {
                    return -7744;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (dst_port < 80U) {
                    return -6468;
                } else {
                    return 2952;
                }
            } else {
                if (dst_port < 143U) {
                    return 4933;
                } else {
                    return -7535;
                }
            }
        }
    } else {
        if (dst_port < 5436U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -981;
                } else {
                    return -5529;
                }
            } else {
                if (protocol_int < 17U) {
                    return -3342;
                } else {
                    return 101;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8125U) {
                    return 147;
                } else {
                    return -1583;
                }
            } else {
                return -5422;
            }
        }
    }
}

static __always_inline int predict_tree_50(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 1055U) {
        if (src_ip_int < 184395410U) {
            if (src_ip_int < 167957470U) {
                if (protocol_int < 17U) {
                    return -2949;
                } else {
                    return 3997;
                }
            } else {
                if (protocol_int < 17U) {
                    return 5234;
                } else {
                    return 2666;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232235800U) {
                    return -8149;
                } else {
                    return 1715;
                }
            } else {
                if (dst_port < 143U) {
                    return 4574;
                } else {
                    return -7059;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                if (dst_port < 5000U) {
                    return -5326;
                } else {
                    return -5680;
                }
            } else {
                return -5282;
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (src_ip_int < 3232235800U) {
                    return -62;
                } else {
                    return 7451;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return -1669;
                } else {
                    return -5542;
                }
            }
        }
    }
}

static __always_inline int predict_tree_51(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 167957470U) {
                if (dst_port < 143U) {
                    return 3364;
                } else {
                    return -4260;
                }
            } else {
                if (protocol_int < 17U) {
                    return 5200;
                } else {
                    return 3275;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232235800U) {
                    return -8847;
                } else {
                    return 1586;
                }
            } else {
                if (dst_port < 143U) {
                    return 4529;
                } else {
                    return -6901;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                return -5575;
            } else {
                return -5268;
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return -45;
                } else {
                    return 6370;
                }
            } else {
                if (dst_port < 5050U) {
                    return -5734;
                } else {
                    return -5439;
                }
            }
        }
    }
}

static __always_inline int predict_tree_52(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 151678990U) {
                if (dst_port < 143U) {
                    return 3240;
                } else {
                    return -11465;
                }
            } else {
                if (src_ip_int < 167957470U) {
                    return 3706;
                } else {
                    return 5169;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 123U) {
                    return 1860;
                } else {
                    return 4632;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 171;
                } else {
                    return -7692;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                return -5544;
            } else {
                return -5254;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5436U) {
                    return 5854;
                } else {
                    return -6113;
                }
            } else {
                if (src_ip_int < 3232235800U) {
                    return -6563;
                } else {
                    return -472;
                }
            }
        }
    }
}

static __always_inline int predict_tree_53(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 1055U) {
        if (src_ip_int < 184395410U) {
            if (src_ip_int < 151678990U) {
                if (protocol_int < 17U) {
                    return -11776;
                } else {
                    return 3905;
                }
            } else {
                if (protocol_int < 6U) {
                    return -5671;
                } else {
                    return 5173;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232235800U) {
                    return -7938;
                } else {
                    return 1473;
                }
            } else {
                if (dst_port < 143U) {
                    return 4402;
                } else {
                    return -6772;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5436U) {
                return -5515;
            } else {
                return -5241;
            }
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232235800U) {
                    return -76;
                } else {
                    return 6217;
                }
            } else {
                if (dst_port < 5050U) {
                    return -5690;
                } else {
                    return -5414;
                }
            }
        }
    }
}

static __always_inline int predict_tree_54(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5050U) {
        if (dst_port < 1055U) {
            if (src_ip_int < 200457730U) {
                if (src_ip_int < 151678990U) {
                    return 1650;
                } else {
                    return 5091;
                }
            } else {
                if (dst_port < 143U) {
                    return 2625;
                } else {
                    return -1521;
                }
            }
        } else {
            if (src_ip_int < 2880514000U) {
                return -5490;
            } else {
                if (src_ip_int < 2892562200U) {
                    return 5799;
                } else {
                    return -4186;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5272;
                } else {
                    return 2839;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5229;
                } else {
                    return -6343;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 7100;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -1363;
                } else {
                    return -5393;
                }
            }
        }
    }
}

static __always_inline int predict_tree_55(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5050U) {
        if (dst_port < 1055U) {
            if (src_ip_int < 200457730U) {
                if (src_ip_int < 167957470U) {
                    return 1974;
                } else {
                    return 5107;
                }
            } else {
                if (protocol_int < 17U) {
                    return -476;
                } else {
                    return 3819;
                }
            }
        } else {
            if (src_ip_int < 2880514000U) {
                return -5464;
            } else {
                if (src_ip_int < 2892562200U) {
                    return 5743;
                } else {
                    return -4077;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5244;
                } else {
                    return 2782;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5217;
                } else {
                    return -6286;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6956;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -1387;
                } else {
                    return -5372;
                }
            }
        }
    }
}

static __always_inline int predict_tree_56(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5050U) {
        if (src_ip_int < 3232297700U) {
            if (src_ip_int < 3232236000U) {
                if (protocol_int < 6U) {
                    return -5841;
                } else {
                    return 2206;
                }
            } else {
                if (dst_port < 643U) {
                    return 5461;
                } else {
                    return 6411;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (protocol_int < 17U) {
                    return -12701;
                } else {
                    return 4139;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return -1769;
                } else {
                    return -6106;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5227;
                } else {
                    return 2662;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5206;
                } else {
                    return -6186;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6820;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -1204;
                } else {
                    return -5353;
                }
            }
        }
    }
}

static __always_inline int predict_tree_57(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5050U) {
        if (dst_port < 1055U) {
            if (dst_port < 53U) {
                if (protocol_int < 17U) {
                    return 1133;
                } else {
                    return -9387;
                }
            } else {
                if (protocol_int < 17U) {
                    return 2143;
                } else {
                    return 4079;
                }
            }
        } else {
            if (dst_port < 3306U) {
                if (protocol_int < 6U) {
                    return -2401;
                } else {
                    return -5438;
                }
            } else {
                if (dst_port < 5000U) {
                    return -1318;
                } else {
                    return 332;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            if (dst_port < 8125U) {
                if (dst_port < 8080U) {
                    return -2604;
                } else {
                    return 4324;
                }
            } else {
                if (src_port < 32783U) {
                    return -1316;
                } else {
                    return -1549;
                }
            }
        } else {
            if (dst_port < 5436U) {
                if (protocol_int < 17U) {
                    return -4974;
                } else {
                    return -557;
                }
            } else {
                return -5321;
            }
        }
    }
}

static __always_inline int predict_tree_58(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5050U) {
        if (dst_port < 1055U) {
            if (src_ip_int < 200457730U) {
                if (src_ip_int < 167957470U) {
                    return 1693;
                } else {
                    return 5078;
                }
            } else {
                if (protocol_int < 17U) {
                    return -593;
                } else {
                    return 3637;
                }
            }
        } else {
            if (src_ip_int < 2880514000U) {
                return -5449;
            } else {
                if (src_ip_int < 2892562200U) {
                    return 5629;
                } else {
                    return -3941;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5200;
                } else {
                    return 2683;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5188;
                } else {
                    return -6125;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6724;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -893;
                } else {
                    return -5328;
                }
            }
        }
    }
}

static __always_inline int predict_tree_59(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5050U) {
        if (dst_port < 1055U) {
            if (dst_port < 53U) {
                if (protocol_int < 17U) {
                    return 1060;
                } else {
                    return -9069;
                }
            } else {
                if (protocol_int < 17U) {
                    return 1919;
                } else {
                    return 3906;
                }
            }
        } else {
            if (dst_port < 3306U) {
                if (protocol_int < 6U) {
                    return -2263;
                } else {
                    return -5454;
                }
            } else {
                if (dst_port < 5000U) {
                    return -986;
                } else {
                    return 229;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            if (dst_port < 8080U) {
                if (src_port < 21945U) {
                    return -3254;
                } else {
                    return -2337;
                }
            } else {
                if (dst_port < 8125U) {
                    return 4196;
                } else {
                    return -1327;
                }
            }
        } else {
            if (dst_port < 5436U) {
                if (protocol_int < 17U) {
                    return -4807;
                } else {
                    return -352;
                }
            } else {
                return -5296;
            }
        }
    }
}

static __always_inline int predict_tree_60(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (protocol_int < 6U) {
                if (src_ip_int < 3232235800U) {
                    return -5738;
                } else {
                    return 6709;
                }
            } else {
                if (src_ip_int < 184395410U) {
                    return 3957;
                } else {
                    return -305;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (protocol_int < 6U) {
                    return 6373;
                } else {
                    return 5372;
                }
            } else {
                if (protocol_int < 6U) {
                    return 2954;
                } else {
                    return -7549;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -5639;
            } else {
                return -8322;
            }
        } else {
            if (src_port < 59192U) {
                if (src_port < 54401U) {
                    return -884;
                } else {
                    return -1313;
                }
            } else {
                if (src_port < 59950U) {
                    return 457;
                } else {
                    return -524;
                }
            }
        }
    }
}

static __always_inline int predict_tree_61(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5050U) {
        if (src_ip_int < 3232297700U) {
            if (src_ip_int < 3232236000U) {
                if (src_ip_int < 2892562200U) {
                    return 2333;
                } else {
                    return -1685;
                }
            } else {
                if (dst_port < 643U) {
                    return 5401;
                } else {
                    return 6268;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return -9810;
                } else {
                    return 2631;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return -1677;
                } else {
                    return -6060;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5174;
                } else {
                    return 2330;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5168;
                } else {
                    return -5962;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6529;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -937;
                } else {
                    return -5291;
                }
            }
        }
    }
}

static __always_inline int predict_tree_62(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5050U) {
        if (src_ip_int < 3232297700U) {
            if (src_ip_int < 3232236000U) {
                if (protocol_int < 6U) {
                    return -5619;
                } else {
                    return 1883;
                }
            } else {
                if (dst_port < 643U) {
                    return 5380;
                } else {
                    return 6188;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (protocol_int < 17U) {
                    return -11297;
                } else {
                    return 3954;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return -1269;
                } else {
                    return -6028;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5151;
                } else {
                    return 2211;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5159;
                } else {
                    return -5906;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6428;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -894;
                } else {
                    return -5276;
                }
            }
        }
    }
}

static __always_inline int predict_tree_63(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5050U) {
        if (src_ip_int < 184395410U) {
            if (dst_port < 643U) {
                if (src_ip_int < 151678990U) {
                    return 829;
                } else {
                    return 5065;
                }
            } else {
                return -5464;
            }
        } else {
            if (dst_port < 143U) {
                if (protocol_int < 17U) {
                    return -942;
                } else {
                    return 4026;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5446;
                } else {
                    return 1687;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5132;
                } else {
                    return 2324;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5151;
                } else {
                    return -5840;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6339;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -777;
                } else {
                    return -5262;
                }
            }
        }
    }
}

static __always_inline int predict_tree_64(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5050U) {
        if (src_ip_int < 184395410U) {
            if (dst_port < 643U) {
                if (src_ip_int < 151678990U) {
                    return 767;
                } else {
                    return 5046;
                }
            } else {
                return -5444;
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 123U) {
                    return 1032;
                } else {
                    return 4231;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5397;
                } else {
                    return 1601;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5111;
                } else {
                    return 2347;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5143;
                } else {
                    return -5813;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6260;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -609;
                } else {
                    return -5247;
                }
            }
        }
    }
}

static __always_inline int predict_tree_65(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5050U) {
        if (src_ip_int < 3244170000U) {
            if (src_ip_int < 3232236000U) {
                if (src_ip_int < 2892562200U) {
                    return 2143;
                } else {
                    return -1625;
                }
            } else {
                if (dst_port < 5002U) {
                    return 5411;
                } else {
                    return -10099;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (protocol_int < 6U) {
                    return -6202;
                } else {
                    return -13016;
                }
            } else {
                if (dst_port < 143U) {
                    return 3772;
                } else {
                    return -5724;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5095;
                } else {
                    return 2240;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5136;
                } else {
                    return -5750;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6176;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -589;
                } else {
                    return -5235;
                }
            }
        }
    }
}

static __always_inline int predict_tree_66(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5050U) {
        if (src_ip_int < 200457730U) {
            if (dst_port < 643U) {
                if (src_ip_int < 151678990U) {
                    return 610;
                } else {
                    return 4991;
                }
            } else {
                return -5428;
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3232235800U) {
                    return -8156;
                } else {
                    return 1191;
                }
            } else {
                if (dst_port < 143U) {
                    return 3888;
                } else {
                    return -329;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5074;
                } else {
                    return 2022;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5129;
                } else {
                    return -5706;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6105;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -409;
                } else {
                    return -5222;
                }
            }
        }
    }
}

static __always_inline int predict_tree_67(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5050U) {
        if (src_ip_int < 3244170000U) {
            if (src_ip_int < 3232236000U) {
                if (src_ip_int < 2892562200U) {
                    return 2054;
                } else {
                    return -1576;
                }
            } else {
                if (protocol_int < 17U) {
                    return 5410;
                } else {
                    return -5923;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (protocol_int < 6U) {
                    return -6158;
                } else {
                    return -12286;
                }
            } else {
                if (dst_port < 143U) {
                    return 3624;
                } else {
                    return -5694;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5054;
                } else {
                    return 2114;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5122;
                } else {
                    return -5662;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 6037;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -583;
                } else {
                    return -5211;
                }
            }
        }
    }
}

static __always_inline int predict_tree_68(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5050U) {
        if (src_ip_int < 184395410U) {
            if (dst_port < 643U) {
                if (src_ip_int < 167957470U) {
                    return 955;
                } else {
                    return 5071;
                }
            } else {
                return -5381;
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3222179300U) {
                    return -7581;
                } else {
                    return 1043;
                }
            } else {
                if (dst_port < 143U) {
                    return 3784;
                } else {
                    return -349;
                }
            }
        }
    } else {
        if (src_ip_int < 3222179300U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5039;
                } else {
                    return 2110;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5116;
                } else {
                    return -5702;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (src_ip_int < 3232235800U) {
                    return -2321;
                } else {
                    return 5980;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return -477;
                } else {
                    return -5200;
                }
            }
        }
    }
}

static __always_inline int predict_tree_69(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5050U) {
        if (dst_port < 143U) {
            if (protocol_int < 17U) {
                if (dst_port < 110U) {
                    return 1294;
                } else {
                    return -7482;
                }
            } else {
                if (dst_port < 53U) {
                    return -9390;
                } else {
                    return 4313;
                }
            }
        } else {
            if (dst_port < 443U) {
                if (protocol_int < 6U) {
                    return 743;
                } else {
                    return -7532;
                }
            } else {
                if (dst_port < 643U) {
                    return 2564;
                } else {
                    return -120;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            if (dst_port < 8080U) {
                if (src_port < 4000U) {
                    return -881;
                } else {
                    return -2496;
                }
            } else {
                if (dst_port < 8125U) {
                    return 3874;
                } else {
                    return -1160;
                }
            }
        } else {
            if (dst_port < 5436U) {
                if (protocol_int < 17U) {
                    return -5115;
                } else {
                    return -246;
                }
            } else {
                return -5212;
            }
        }
    }
}

static __always_inline int predict_tree_70(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5050U) {
        if (dst_port < 143U) {
            if (protocol_int < 17U) {
                if (dst_port < 110U) {
                    return 1318;
                } else {
                    return -7070;
                }
            } else {
                if (dst_port < 53U) {
                    return -9025;
                } else {
                    return 4269;
                }
            }
        } else {
            if (dst_port < 443U) {
                if (protocol_int < 6U) {
                    return 881;
                } else {
                    return -7502;
                }
            } else {
                if (dst_port < 643U) {
                    return 2529;
                } else {
                    return -92;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            if (dst_port < 8080U) {
                if (src_port < 3016U) {
                    return -374;
                } else {
                    return -2350;
                }
            } else {
                if (dst_port < 8125U) {
                    return 3623;
                } else {
                    return -1091;
                }
            }
        } else {
            if (dst_port < 5436U) {
                if (protocol_int < 17U) {
                    return -5164;
                } else {
                    return -129;
                }
            } else {
                return -5200;
            }
        }
    }
}

static __always_inline int predict_tree_71(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5050U) {
        if (src_ip_int < 3232297700U) {
            if (src_ip_int < 3232236000U) {
                if (src_ip_int < 2892562200U) {
                    return 1876;
                } else {
                    return -1715;
                }
            } else {
                if (dst_port < 643U) {
                    return 5307;
                } else {
                    return 5945;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return -8922;
                } else {
                    return 1871;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return -2170;
                } else {
                    return -5850;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2892562200U) {
                    return 1258;
                } else {
                    return -6593;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5102;
                } else {
                    return -5579;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5940;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -602;
                } else {
                    return -5183;
                }
            }
        }
    }
}

static __always_inline int predict_tree_72(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5050U) {
        if (dst_port < 143U) {
            if (protocol_int < 17U) {
                if (dst_port < 110U) {
                    return 1153;
                } else {
                    return -6802;
                }
            } else {
                if (dst_port < 53U) {
                    return -8572;
                } else {
                    return 4177;
                }
            }
        } else {
            if (dst_port < 443U) {
                if (protocol_int < 6U) {
                    return 886;
                } else {
                    return -7235;
                }
            } else {
                if (dst_port < 643U) {
                    return 2329;
                } else {
                    return -147;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            if (dst_port < 8080U) {
                if (src_port < 21945U) {
                    return -2802;
                } else {
                    return -2134;
                }
            } else {
                if (dst_port < 8125U) {
                    return 3310;
                } else {
                    return -1008;
                }
            }
        } else {
            if (dst_port < 5436U) {
                if (protocol_int < 17U) {
                    return -4967;
                } else {
                    return -284;
                }
            } else {
                return -5184;
            }
        }
    }
}

static __always_inline int predict_tree_73(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (protocol_int < 6U) {
                if (src_ip_int < 3222179300U) {
                    return -5521;
                } else {
                    return 2158;
                }
            } else {
                if (src_ip_int < 200457730U) {
                    return 3671;
                } else {
                    return -286;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (protocol_int < 6U) {
                    return 5798;
                } else {
                    return 5234;
                }
            } else {
                if (protocol_int < 6U) {
                    return 3262;
                } else {
                    return -7038;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -5468;
            } else {
                return -8638;
            }
        } else {
            if (src_port < 59192U) {
                if (src_port < 46604U) {
                    return -1039;
                } else {
                    return -1388;
                }
            } else {
                if (src_port < 65028U) {
                    return -437;
                } else {
                    return -1899;
                }
            }
        }
    }
}

static __always_inline int predict_tree_74(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5050U) {
        if (dst_port < 143U) {
            if (protocol_int < 17U) {
                if (dst_port < 110U) {
                    return 1066;
                } else {
                    return -6572;
                }
            } else {
                if (dst_port < 53U) {
                    return -8248;
                } else {
                    return 4161;
                }
            }
        } else {
            if (dst_port < 443U) {
                if (protocol_int < 6U) {
                    return 429;
                } else {
                    return -7253;
                }
            } else {
                if (dst_port < 643U) {
                    return 2282;
                } else {
                    return -161;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            if (dst_port < 8080U) {
                if (src_port < 3257U) {
                    return 108;
                } else {
                    return -2278;
                }
            } else {
                if (dst_port < 8125U) {
                    return 3313;
                } else {
                    return -945;
                }
            }
        } else {
            if (dst_port < 5436U) {
                if (protocol_int < 17U) {
                    return -5077;
                } else {
                    return -91;
                }
            } else {
                return -5171;
            }
        }
    }
}

static __always_inline int predict_tree_75(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5050U) {
        if (dst_port < 143U) {
            if (protocol_int < 17U) {
                if (dst_port < 110U) {
                    return 1028;
                } else {
                    return -6267;
                }
            } else {
                if (dst_port < 53U) {
                    return -8119;
                } else {
                    return 4068;
                }
            }
        } else {
            if (dst_port < 443U) {
                if (protocol_int < 6U) {
                    return 769;
                } else {
                    return -7117;
                }
            } else {
                if (dst_port < 643U) {
                    return 2211;
                } else {
                    return -105;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            if (dst_port < 8080U) {
                if (src_port < 3257U) {
                    return -378;
                } else {
                    return -2008;
                }
            } else {
                if (dst_port < 8125U) {
                    return 3175;
                } else {
                    return -909;
                }
            }
        } else {
            if (dst_port < 5436U) {
                if (protocol_int < 17U) {
                    return -4954;
                } else {
                    return -481;
                }
            } else {
                return -5165;
            }
        }
    }
}

static __always_inline int predict_tree_76(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5050U) {
        if (src_ip_int < 3244170000U) {
            if (src_ip_int < 3232236000U) {
                if (src_ip_int < 200457730U) {
                    return 3830;
                } else {
                    return 293;
                }
            } else {
                if (dst_port < 5002U) {
                    return 5255;
                } else {
                    return -8298;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (protocol_int < 6U) {
                    return -5967;
                } else {
                    return -11328;
                }
            } else {
                if (dst_port < 143U) {
                    return 3238;
                } else {
                    return -5574;
                }
            }
        }
    } else {
        if (src_ip_int < 3222179300U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -5011;
                } else {
                    return 1994;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5085;
                } else {
                    return -5570;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (src_ip_int < 3232235800U) {
                    return -1913;
                } else {
                    return 5854;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 0;
                } else {
                    return -5159;
                }
            }
        }
    }
}

static __always_inline int predict_tree_77(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (protocol_int < 6U) {
                if (src_ip_int < 3222179300U) {
                    return -5475;
                } else {
                    return 2510;
                }
            } else {
                if (src_ip_int < 184395410U) {
                    return 3579;
                } else {
                    return -215;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (protocol_int < 6U) {
                    return 5721;
                } else {
                    return 5185;
                }
            } else {
                if (protocol_int < 6U) {
                    return 2980;
                } else {
                    return -6870;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -5415;
            } else {
                return -8352;
            }
        } else {
            if (src_port < 19887U) {
                if (src_ip_int < 4230428700U) {
                    return -1233;
                } else {
                    return -2820;
                }
            } else {
                if (src_port < 30983U) {
                    return -673;
                } else {
                    return -1133;
                }
            }
        }
    }
}

static __always_inline int predict_tree_78(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5050U) {
        if (src_ip_int < 3244170000U) {
            if (src_ip_int < 3232236000U) {
                if (src_ip_int < 2892562200U) {
                    return 1632;
                } else {
                    return -1781;
                }
            } else {
                if (dst_port < 5000U) {
                    return 5206;
                } else {
                    return -7660;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (protocol_int < 6U) {
                    return -5855;
                } else {
                    return -10517;
                }
            } else {
                if (dst_port < 143U) {
                    return 3211;
                } else {
                    return -5545;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2880514000U) {
                    return -4986;
                } else {
                    return 2067;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5224;
                } else {
                    return -2567;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5760;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -158;
                } else {
                    return -5143;
                }
            }
        }
    }
}

static __always_inline int predict_tree_79(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5436U) {
        if (src_ip_int < 3232297700U) {
            if (src_ip_int < 3232236000U) {
                if (src_ip_int < 184395410U) {
                    return 3716;
                } else {
                    return 307;
                }
            } else {
                if (dst_port < 643U) {
                    return 5231;
                } else {
                    return 5721;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (protocol_int < 17U) {
                    return -8775;
                } else {
                    return 3182;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return -2005;
                } else {
                    return -5633;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (src_ip_int < 3222179300U) {
                if (src_ip_int < 2880514000U) {
                    return -5074;
                } else {
                    return -5483;
                }
            } else {
                if (dst_port < 16561U) {
                    return 634;
                } else {
                    return -4251;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5723;
            } else {
                if (src_ip_int < 3244170000U) {
                    return -64;
                } else {
                    return -5134;
                }
            }
        }
    }
}

static __always_inline int predict_tree_80(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (protocol_int < 6U) {
                if (src_ip_int < 3222179300U) {
                    return -5440;
                } else {
                    return 1552;
                }
            } else {
                if (src_ip_int < 184395410U) {
                    return 3433;
                } else {
                    return -227;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (protocol_int < 6U) {
                    return 5611;
                } else {
                    return 5139;
                }
            } else {
                if (protocol_int < 6U) {
                    return 2708;
                } else {
                    return -6620;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -5349;
            } else {
                return -7931;
            }
        } else {
            if (src_port < 59192U) {
                if (src_port < 3016U) {
                    return -393;
                } else {
                    return -1086;
                }
            } else {
                if (src_port < 65028U) {
                    return -239;
                } else {
                    return -2059;
                }
            }
        }
    }
}

static __always_inline int predict_tree_81(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5436U) {
        if (src_ip_int < 184395410U) {
            if (src_ip_int < 167957470U) {
                if (dst_port < 143U) {
                    return 1235;
                } else {
                    return -6083;
                }
            } else {
                if (dst_port < 643U) {
                    return 5005;
                } else {
                    return -5301;
                }
            }
        } else {
            if (src_ip_int < 2880514000U) {
                if (dst_port < 143U) {
                    return 1406;
                } else {
                    return -5404;
                }
            } else {
                if (src_ip_int < 2892562200U) {
                    return 5417;
                } else {
                    return -312;
                }
            }
        }
    } else {
        if (src_ip_int < 3222179300U) {
            if (src_ip_int < 2880514000U) {
                return -5068;
            } else {
                return -5433;
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (src_ip_int < 3232235800U) {
                    return -1739;
                } else {
                    return 5645;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return -316;
                } else {
                    return -5120;
                }
            }
        }
    }
}

static __always_inline int predict_tree_82(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (protocol_int < 6U) {
                if (src_ip_int < 3222179300U) {
                    return -5407;
                } else {
                    return 2683;
                }
            } else {
                if (src_ip_int < 200457730U) {
                    return 3296;
                } else {
                    return -217;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (protocol_int < 6U) {
                    return 5552;
                } else {
                    return 5125;
                }
            } else {
                if (protocol_int < 6U) {
                    return 2901;
                } else {
                    return -6318;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -5332;
            } else {
                return -7972;
            }
        } else {
            if (src_port < 59192U) {
                if (src_port < 30983U) {
                    return -783;
                } else {
                    return -1154;
                }
            } else {
                if (src_port < 65028U) {
                    return -261;
                } else {
                    return -2040;
                }
            }
        }
    }
}

static __always_inline int predict_tree_83(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (protocol_int < 6U) {
                if (src_ip_int < 3222179300U) {
                    return -5396;
                } else {
                    return 1403;
                }
            } else {
                if (src_ip_int < 184395410U) {
                    return 3225;
                } else {
                    return -198;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (protocol_int < 6U) {
                    return 5523;
                } else {
                    return 5126;
                }
            } else {
                if (protocol_int < 6U) {
                    return 2695;
                } else {
                    return -6231;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -5311;
            } else {
                return -7832;
            }
        } else {
            if (src_port < 2520U) {
                if (src_ip_int < 3463279000U) {
                    return -496;
                } else {
                    return 205;
                }
            } else {
                if (src_port < 57949U) {
                    return -931;
                } else {
                    return -499;
                }
            }
        }
    }
}

static __always_inline int predict_tree_84(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (protocol_int < 6U) {
                if (src_ip_int < 3222179300U) {
                    return -5372;
                } else {
                    return 1881;
                }
            } else {
                if (src_ip_int < 2892562200U) {
                    return 952;
                } else {
                    return -2033;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (protocol_int < 6U) {
                    return 5495;
                } else {
                    return 5097;
                }
            } else {
                if (protocol_int < 6U) {
                    return 2426;
                } else {
                    return -6155;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -5298;
            } else {
                return -7702;
            }
        } else {
            if (src_ip_int < 4096941300U) {
                if (src_port < 65028U) {
                    return -776;
                } else {
                    return -2023;
                }
            } else {
                if (src_port < 4000U) {
                    return -2611;
                } else {
                    return -997;
                }
            }
        }
    }
}

static __always_inline int predict_tree_85(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5050U) {
        if (src_ip_int < 184395410U) {
            if (src_ip_int < 167957470U) {
                if (dst_port < 143U) {
                    return 978;
                } else {
                    return -6124;
                }
            } else {
                if (dst_port < 643U) {
                    return 4982;
                } else {
                    return -5316;
                }
            }
        } else {
            if (src_ip_int < 2880514000U) {
                if (dst_port < 143U) {
                    return 1439;
                } else {
                    return -5360;
                }
            } else {
                if (src_ip_int < 2892562200U) {
                    return 5353;
                } else {
                    return -268;
                }
            }
        }
    } else {
        if (src_ip_int < 3222179300U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2892562200U) {
                    return 1356;
                } else {
                    return -6323;
                }
            } else {
                if (src_ip_int < 2880514000U) {
                    return -5061;
                } else {
                    return -5348;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                if (src_ip_int < 3232235800U) {
                    return -1810;
                } else {
                    return 5518;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 121;
                } else {
                    return -5098;
                }
            }
        }
    }
}

static __always_inline int predict_tree_86(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5436U) {
        if (src_ip_int < 184395410U) {
            if (src_ip_int < 167957470U) {
                if (dst_port < 143U) {
                    return 775;
                } else {
                    return -6070;
                }
            } else {
                if (dst_port < 643U) {
                    return 4990;
                } else {
                    return -5320;
                }
            }
        } else {
            if (src_ip_int < 2880514000U) {
                if (dst_port < 143U) {
                    return 1341;
                } else {
                    return -5328;
                }
            } else {
                if (src_ip_int < 2892562200U) {
                    return 5310;
                } else {
                    return -277;
                }
            }
        }
    } else {
        if (src_ip_int < 3222179300U) {
            return -5150;
        } else {
            if (src_ip_int < 3232297700U) {
                if (protocol_int < 6U) {
                    return 5383;
                } else {
                    return -5376;
                }
            } else {
                if (src_ip_int < 3244170000U) {
                    return 52;
                } else {
                    return -5091;
                }
            }
        }
    }
}

static __always_inline int predict_tree_87(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5436U) {
        if (dst_port < 143U) {
            if (protocol_int < 17U) {
                if (dst_port < 110U) {
                    return 440;
                } else {
                    return -6626;
                }
            } else {
                if (dst_port < 53U) {
                    return -7977;
                } else {
                    return 3938;
                }
            }
        } else {
            if (dst_port < 443U) {
                if (protocol_int < 6U) {
                    return 718;
                } else {
                    return -6787;
                }
            } else {
                if (protocol_int < 17U) {
                    return 1150;
                } else {
                    return -407;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            if (dst_port < 8080U) {
                if (src_port < 40075U) {
                    return -1456;
                } else {
                    return -2431;
                }
            } else {
                if (dst_port < 8125U) {
                    return 3016;
                } else {
                    return -712;
                }
            }
        } else {
            return -5121;
        }
    }
}

static __always_inline int predict_tree_88(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5436U) {
        if (dst_port < 143U) {
            if (protocol_int < 17U) {
                if (dst_port < 110U) {
                    return 440;
                } else {
                    return -6115;
                }
            } else {
                if (dst_port < 53U) {
                    return -7752;
                } else {
                    return 3923;
                }
            }
        } else {
            if (dst_port < 443U) {
                if (protocol_int < 6U) {
                    return 499;
                } else {
                    return -6848;
                }
            } else {
                if (protocol_int < 17U) {
                    return 1114;
                } else {
                    return -369;
                }
            }
        }
    } else {
        if (protocol_int < 6U) {
            if (dst_port < 7678U) {
                if (dst_port < 6343U) {
                    return -1154;
                } else {
                    return -2393;
                }
            } else {
                if (dst_port < 8125U) {
                    return 1978;
                } else {
                    return -739;
                }
            }
        } else {
            return -5116;
        }
    }
}

static __always_inline int predict_tree_89(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5436U) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 167957470U) {
                if (dst_port < 143U) {
                    return 458;
                } else {
                    return -5988;
                }
            } else {
                if (dst_port < 643U) {
                    return 4896;
                } else {
                    return -5327;
                }
            }
        } else {
            if (src_ip_int < 2880514000U) {
                if (dst_port < 143U) {
                    return 1025;
                } else {
                    return -5436;
                }
            } else {
                if (src_ip_int < 2892562200U) {
                    return 5288;
                } else {
                    return -319;
                }
            }
        }
    } else {
        if (src_ip_int < 3222179300U) {
            return -5140;
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232297700U) {
                    return 5196;
                } else {
                    return 682;
                }
            } else {
                return -5083;
            }
        }
    }
}

static __always_inline int predict_tree_90(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5436U) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 167957470U) {
                if (dst_port < 143U) {
                    return 509;
                } else {
                    return -5753;
                }
            } else {
                if (dst_port < 643U) {
                    return 4883;
                } else {
                    return -5280;
                }
            }
        } else {
            if (src_ip_int < 2880514000U) {
                if (dst_port < 143U) {
                    return 970;
                } else {
                    return -5412;
                }
            } else {
                if (src_ip_int < 2892562200U) {
                    return 5220;
                } else {
                    return -312;
                }
            }
        }
    } else {
        if (src_ip_int < 3222179300U) {
            return -5132;
        } else {
            if (src_ip_int < 3244170000U) {
                if (src_ip_int < 3232297700U) {
                    return 5131;
                } else {
                    return 261;
                }
            } else {
                return -5077;
            }
        }
    }
}

static __always_inline int predict_tree_91(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 5436U) {
        if (src_ip_int < 184395410U) {
            if (src_ip_int < 151678990U) {
                if (dst_port < 143U) {
                    return 485;
                } else {
                    return -7201;
                }
            } else {
                if (dst_port < 643U) {
                    return 4858;
                } else {
                    return -5300;
                }
            }
        } else {
            if (src_ip_int < 2880514000U) {
                if (dst_port < 143U) {
                    return 952;
                } else {
                    return -5251;
                }
            } else {
                if (src_ip_int < 2892562200U) {
                    return 5207;
                } else {
                    return -340;
                }
            }
        }
    } else {
        if (src_ip_int < 3232235800U) {
            if (src_ip_int < 3222179300U) {
                return -5125;
            } else {
                if (dst_port < 29187U) {
                    return 8;
                } else {
                    return -4606;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5398;
            } else {
                if (src_ip_int < 3244170000U) {
                    return 70;
                } else {
                    return -5072;
                }
            }
        }
    }
}

static __always_inline int predict_tree_92(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 1055U) {
        if (protocol_int < 17U) {
            if (dst_port < 443U) {
                if (dst_port < 110U) {
                    return 303;
                } else {
                    return -4903;
                }
            } else {
                if (dst_port < 643U) {
                    return 2941;
                } else {
                    return 1565;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return -7518;
                } else {
                    return 3870;
                }
            } else {
                if (dst_port < 643U) {
                    return -6996;
                } else {
                    return -5189;
                }
            }
        }
    } else {
        if (dst_port < 5436U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -199;
                } else {
                    return -5655;
                }
            } else {
                if (protocol_int < 17U) {
                    return -3272;
                } else {
                    return -76;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 8080U) {
                    return -1575;
                } else {
                    return -528;
                }
            } else {
                return -5109;
            }
        }
    }
}

static __always_inline int predict_tree_93(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 167957470U) {
                if (dst_port < 143U) {
                    return 652;
                } else {
                    return -6218;
                }
            } else {
                if (dst_port < 80U) {
                    return -1250;
                } else {
                    return 4856;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 123U) {
                    return -58;
                } else {
                    return 3819;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5737;
                } else {
                    return 393;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            if (dst_port < 5050U) {
                return -5309;
            } else {
                return -5041;
            }
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5000U) {
                    return -17513;
                } else {
                    return 5217;
                }
            } else {
                if (src_ip_int < 3232235800U) {
                    return -5721;
                } else {
                    return -250;
                }
            }
        }
    }
}

static __always_inline int predict_tree_94(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 151678990U) {
                if (protocol_int < 17U) {
                    return -12870;
                } else {
                    return 1557;
                }
            } else {
                if (protocol_int < 6U) {
                    return -5653;
                } else {
                    return 4815;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3222179300U) {
                    return -9019;
                } else {
                    return 574;
                }
            } else {
                if (dst_port < 53U) {
                    return -7465;
                } else {
                    return 3047;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            return -5175;
        } else {
            if (src_ip_int < 2892562200U) {
                if (dst_port < 5000U) {
                    return -15397;
                } else {
                    return 5187;
                }
            } else {
                if (protocol_int < 6U) {
                    return 712;
                } else {
                    return -5635;
                }
            }
        }
    }
}

static __always_inline int predict_tree_95(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 1055U) {
        if (src_ip_int < 200457730U) {
            if (src_ip_int < 167957470U) {
                if (protocol_int < 17U) {
                    return -5443;
                } else {
                    return 1365;
                }
            } else {
                if (dst_port < 80U) {
                    return -1294;
                } else {
                    return 4869;
                }
            }
        } else {
            if (protocol_int < 17U) {
                if (src_ip_int < 3222179300U) {
                    return -8815;
                } else {
                    return 604;
                }
            } else {
                if (dst_port < 143U) {
                    return 3123;
                } else {
                    return -6035;
                }
            }
        }
    } else {
        if (src_ip_int < 2880514000U) {
            return -5167;
        } else {
            if (src_ip_int < 2892562200U) {
                if (protocol_int < 17U) {
                    return -8069;
                } else {
                    return 5188;
                }
            } else {
                if (protocol_int < 6U) {
                    return 692;
                } else {
                    return -5602;
                }
            }
        }
    }
}

static __always_inline int predict_tree_96(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (dst_port < 5436U) {
                if (src_ip_int < 2892562200U) {
                    return 1182;
                } else {
                    return -1506;
                }
            } else {
                if (src_ip_int < 3222179300U) {
                    return -5114;
                } else {
                    return -352;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5333;
            } else {
                if (dst_port < 1055U) {
                    return 2277;
                } else {
                    return -484;
                }
            }
        }
    } else {
        if (dst_port < 143U) {
            if (dst_port < 53U) {
                return -7571;
            } else {
                if (dst_port < 80U) {
                    return 3726;
                } else {
                    return -558;
                }
            }
        } else {
            if (dst_port < 643U) {
                return -6124;
            } else {
                return -5181;
            }
        }
    }
}

static __always_inline int predict_tree_97(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (src_ip_int < 3244170000U) {
        if (src_ip_int < 3232236000U) {
            if (protocol_int < 6U) {
                if (src_ip_int < 3222179300U) {
                    return -5329;
                } else {
                    return 1980;
                }
            } else {
                if (src_ip_int < 200457730U) {
                    return 2898;
                } else {
                    return -246;
                }
            }
        } else {
            if (src_ip_int < 3232297700U) {
                return 5322;
            } else {
                if (protocol_int < 6U) {
                    return 2610;
                } else {
                    return -5712;
                }
            }
        }
    } else {
        if (protocol_int < 17U) {
            if (protocol_int < 6U) {
                return -5274;
            } else {
                return -7982;
            }
        } else {
            if (src_port < 3016U) {
                if (src_ip_int < 3747016200U) {
                    return 777;
                } else {
                    return -351;
                }
            } else {
                if (src_port < 57949U) {
                    return -824;
                } else {
                    return -269;
                }
            }
        }
    }
}

static __always_inline int predict_tree_98(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 1055U) {
        if (protocol_int < 17U) {
            if (dst_port < 443U) {
                if (dst_port < 110U) {
                    return 112;
                } else {
                    return -4619;
                }
            } else {
                if (dst_port < 643U) {
                    return 2762;
                } else {
                    return 1570;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return -7235;
                } else {
                    return 3609;
                }
            } else {
                if (dst_port < 643U) {
                    return -6966;
                } else {
                    return -5122;
                }
            }
        }
    } else {
        if (dst_port < 5436U) {
            if (dst_port < 5000U) {
                if (protocol_int < 6U) {
                    return -547;
                } else {
                    return -5532;
                }
            } else {
                if (protocol_int < 17U) {
                    return -3090;
                } else {
                    return -97;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (dst_port < 7678U) {
                    return -1446;
                } else {
                    return -349;
                }
            } else {
                return -5087;
            }
        }
    }
}

static __always_inline int predict_tree_99(u32 src_ip_int, u32 dst_ip_int, u16 src_port, u16 dst_port, u8 protocol_int) {
    if (dst_port < 1055U) {
        if (protocol_int < 17U) {
            if (dst_port < 443U) {
                if (dst_port < 110U) {
                    return 129;
                } else {
                    return -4475;
                }
            } else {
                if (dst_port < 643U) {
                    return 2696;
                } else {
                    return 1512;
                }
            }
        } else {
            if (dst_port < 143U) {
                if (dst_port < 53U) {
                    return -7061;
                } else {
                    return 3616;
                }
            } else {
                if (dst_port < 643U) {
                    return -6875;
                } else {
                    return -5135;
                }
            }
        }
    } else {
        if (dst_port < 8125U) {
            if (dst_port < 3306U) {
                if (protocol_int < 6U) {
                    return -2213;
                } else {
                    return -5375;
                }
            } else {
                if (dst_port < 5000U) {
                    return -1378;
                } else {
                    return -191;
                }
            }
        } else {
            if (protocol_int < 6U) {
                if (src_port < 47852U) {
                    return -350;
                } else {
                    return -763;
                }
            } else {
                return -5078;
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
