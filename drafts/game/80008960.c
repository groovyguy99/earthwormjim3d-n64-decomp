#include "common.h"

M2C_UNK bsp_sort_children(u16 **);                      /* extern */
s32 bsp_compare_children(u16 **);                          /* extern */
M2C_UNK anim_stream_dma_load(M2C_UNK, u32, u16 *);         /* extern */
M2C_UNK model_lookup_player(s32);                         /* extern */
M2C_UNK segment_addr_resolve(u16 *);                       /* extern */
M2C_UNK segment_addr_b(u16 *, u16 *, u16 *);         /* extern */
M2C_UNK debug_printf(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK heap_select(M2C_UNK);                     /* extern */
M2C_UNK *heap_reserve(s32);                        /* extern */
u16 *heap_reserve_aligned(s32, u16, u16 **, u16);          /* extern */
M2C_UNK heap_clear();                            /* extern */
s32 *heap_get_aligned_top();                               /* extern */
M2C_UNK heap_set_ptr(s32 *);                       /* extern */
s32 heap_contains(s32 *, M2C_UNK);                  /* extern */
M2C_UNK osEPiStartDma(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, u16 *, s32, M2C_UNK *); /* extern */
M2C_UNK osInvalDCache(u16 *, s32, M2C_UNK *);       /* extern */
M2C_UNK memcpy(M2C_UNK *, void *, s32);      /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
void asset_relocate(u16 *arg0, s32 arg1, u16 **arg2, s32 arg3); /* static */
void level_load_objects(u16 *arg0, u16 arg1, u16 *arg2, u16 **arg3, M2C_UNK *arg4, void *arg6, M2C_UNK *arg7, s32); /* static */
void level_load_sections(u16 *arg0);                      /* static */
extern M2C_UNK D_11B3E0;
extern M2C_UNK D_16B1C0;
extern M2C_UNK D_1C1E70;
extern M2C_UNK D_206D20;
extern M2C_UNK D_268CF0;
extern M2C_UNK D_34C600;
extern M2C_UNK D_3955E0;
extern M2C_UNK D_3B38A0;
extern M2C_UNK D_4D3B90;
extern M2C_UNK D_5154B0;
extern M2C_UNK D_650A60;
extern u32 D_800A6830;
extern u8 D_800A6834;
extern M2C_UNK D_800A6838;
extern M2C_UNK D_800A6839;
extern M2C_UNK D_800A683A;
extern s32 D_800A6B2C;
extern u16 D_800A6B2E;
extern void *D_800AF148;
extern s32 D_800B1360;
extern s32 D_800B22E0;
extern s32 D_800B22F0;
extern s32 D_800B25D0;
extern s32 D_800B3790;
extern s32 D_800B57C0;
extern s32 D_800B6B10;
extern s32 D_800B6E30;
extern s32 D_800B6E40;
extern s32 D_800B6E50;
extern s32 D_800B73B0;
extern M2C_UNK D_800B7CE0;
extern u8 D_800B7CE8;
extern M2C_UNK D_800B81CC;
extern u8 D_800B81D4;
extern M2C_UNK D_800B81D8;
extern u8 D_800B81E0;
extern M2C_UNK D_800B8E68;
extern u8 D_800B8E70;
extern M2C_UNK D_800B948C;
extern u8 D_800B9494;
extern M2C_UNK D_800BA878;
extern u8 D_800BA880;
extern M2C_UNK D_800BADF4;
extern u8 D_800BADFC;
extern M2C_UNK D_800BB328;
extern u8 D_800BB330;
extern M2C_UNK D_800BB334;
extern u8 D_800BB33C;
extern M2C_UNK D_800BB340;
extern u8 D_800BB348;
extern M2C_UNK D_800BBCD0;
extern u8 D_800BBCD8;
extern M2C_UNK D_800BC4BC;
extern u8 D_800BC4C4;
extern M2C_UNK D_800BCCC0;
extern M2C_UNK D_800BCCC2;
extern M2C_UNK D_800BCCC4;
extern M2C_UNK D_800BCD40;
extern M2C_UNK D_800BCD44;
extern M2C_UNK D_800BCD48;
extern M2C_UNK D_800BCD4C;
extern M2C_UNK D_800BCD54;
extern M2C_UNK D_800BCD58;
extern M2C_UNK D_800BCDF0;
extern M2C_UNK D_800BCDF1;
extern M2C_UNK D_800BCDFC;
extern M2C_UNK D_800BCE00;
extern M2C_UNK D_800BCE04;
extern u8 D_800BCF88;
extern u8 D_800BCF89;
extern u8 D_800BD169;
extern u8 D_800BD181;
extern s32 D_800BD210;
extern M2C_UNK D_800BD214;
extern u8 D_800BD218;
extern M2C_UNK D_800BD219;
extern M2C_UNK D_800C0124;
extern M2C_UNK D_800D6208;
extern M2C_UNK D_800E0540;
extern u16 D_800E9EF8;
extern M2C_UNK D_C4E90;
extern M2C_UNK D_CD2F0;
extern M2C_UNK D_E6C40;

void color_table_get(s32 arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = (arg0 & 0xFF) * 3;
    M2C_FIELD(arg1, s8 *, 0) = (s8) *(&D_800A6838 + temp_v0);
    M2C_FIELD(arg1, s8 *, 1) = (s8) *(&D_800A6839 + temp_v0);
    M2C_FIELD(arg1, s8 *, 2) = (s8) *(&D_800A683A + temp_v0);
}

s32 bsp_node_key(s32 arg0) {
    s32 temp_a0;
    s32 var_v0;

    temp_a0 = arg0 & 0xFFFF;
    if (temp_a0 != 8) {
        if (temp_a0 < 9) {
            if (temp_a0 != 1) {
                var_v0 = 0;
                if (temp_a0 >= 2) {
                    if (temp_a0 != 2) {
                        var_v0 = 2;
                        if (temp_a0 != 4) {
                            return 0;
                        }
                        /* Duplicate return node #21. Try simplifying control flow for better match */
                        return var_v0;
                    }
                    return 1;
                }
                /* Duplicate return node #21. Try simplifying control flow for better match */
                return var_v0;
            }
            var_v0 = 0;
            /* Duplicate return node #21. Try simplifying control flow for better match */
            return var_v0;
        }
        if (temp_a0 != 0x40) {
            if (temp_a0 < 0x41) {
                if (temp_a0 != 0x10) {
                    var_v0 = 5;
                    if (temp_a0 != 0x20) {
                        return 0;
                    }
                    /* Duplicate return node #21. Try simplifying control flow for better match */
                    return var_v0;
                }
                return 4;
            }
            if (temp_a0 != 0x80) {
                var_v0 = 8;
                if (temp_a0 != 0x100) {
                    return 0;
                }
                return var_v0;
            }
            return 7;
        }
        return 6;
    }
    return 3;
}

u16 **asset_table_lookup(u32 arg0) {
    s32 temp_a1;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;

    temp_a1 = arg0 & 0x7C00;
    temp_v1 = arg0 & 0x3FF;
    if (temp_a1 != 0x1800) {
        if (temp_a1 < 0x1801) {
            if (temp_a1 != 0x800) {
                if (temp_a1 >= 0x801) {
                    temp_v1_4 = arg0 & 0x3FF;
                    if (temp_a1 != 0x1000) {
                        if (temp_a1 < 0x1001) {
                            if (temp_a1 != 0xC00) {
                                return NULL;
                            }
                            return (temp_v1_4 * 0xC) + &D_800B8E68;
                        }
                        if (temp_a1 != 0x1400) {
                            return NULL;
                        }
                        return ((arg0 & 0x3FF) * 0xC) + &D_800BA878;
                    }
                    return (temp_v1_4 * 0xC) + &D_800B948C;
                }
                switch (temp_a1) {                  /* switch 1; irregular */
                case 0x0:                           /* switch 1 */
                    return (temp_v1 * 0xC) + &D_800B7CE0;
                case 0x400:                         /* switch 1 */
                    return (temp_v1 * 0xC) + &D_800B81CC;
                default:                            /* switch 1 */
                    return NULL;
                }
            } else {
                return (temp_v1 * 0xC) + &D_800B81D8;
            }
        } else {
            temp_v1_2 = arg0 & 0x3FF;
            if (temp_a1 != 0x2400) {
                if (temp_a1 < 0x2401) {
                    switch (temp_a1) {              /* switch 2; irregular */
                    case 0x1C00:                    /* switch 2 */
                        return (temp_v1_2 * 0xC) + &D_800BB328;
                    case 0x2000:                    /* switch 2 */
                        return (temp_v1_2 * 0xC) + &D_800BB334;
                    default:                        /* switch 2 */
                        return NULL;
                    }
                } else {
                    temp_v1_3 = arg0 & 0x3FF;
                    if (temp_a1 != 0x2C00) {
                        if (temp_a1 < 0x2C01) {
                            if (temp_a1 != 0x2800) {
                                return NULL;
                            }
                            return (temp_v1_3 * 0xC) + &D_800BBCD0;
                        }
                        if (temp_a1 != 0x3000) {
                            return NULL;
                        }
                        return ((arg0 & 0x3FF) * 0xC) + &D_800BD210;
                    }
                    return (temp_v1_3 * 0xC) + &D_800BC4BC;
                }
            } else {
                return (temp_v1_2 * 0xC) + &D_800BB340;
            }
        }
    } else {
        return (temp_v1 * 0xC) + &D_800BADF4;
    }
}

void *model_table_lookup(s32 arg0) {
    s32 temp_v1;

    temp_v1 = arg0 & 0xF800;
    if (temp_v1 != 0x2000) {
        if (temp_v1 < 0x2001) {
            if (temp_v1 != 0x800) {
                if (temp_v1 >= 0x801) {
                    switch (temp_v1) {              /* switch 1; irregular */
                    case 0x1000:                    /* switch 1 */
                        return ((arg0 & 0x7FF) * 0x10) + &D_800B22F0;
                    case 0x1800:                    /* switch 1 */
                        return ((arg0 & 0x7FF) * 0x10) + &D_800B25D0;
                    default:                        /* switch 1 */
                        return NULL;
                    }
                } else {
                    if (temp_v1 != 0) {
                        return NULL;
                    }
                    return ((arg0 & 0x7FF) * 0x10) + &D_800B1360;
                }
            } else {
                return ((arg0 & 0x7FF) * 0x10) + &D_800B22E0;
            }
        } else if (temp_v1 != 0x3800) {
            if (temp_v1 < 0x3801) {
                switch (temp_v1) {                  /* switch 2; irregular */
                case 0x2800:                        /* switch 2 */
                    return ((arg0 & 0x7FF) * 0x10) + &D_800B57C0;
                case 0x3000:                        /* switch 2 */
                    return ((arg0 & 0x7FF) * 0x10) + &D_800B6B10;
                default:                            /* switch 2 */
                    return NULL;
                }
            } else {
                switch (temp_v1) {                  /* switch 3; irregular */
                case 0x5800:                        /* switch 3 */
                    return ((arg0 & 0x7FF) * 0x10) + &D_800B73B0;
                case 0x4800:                        /* switch 3 */
                    return ((arg0 & 0x7FF) * 0x10) + &D_800B6E50;
                default:                            /* switch 3 */
                    return NULL;
                }
            }
        } else {
            return ((arg0 & 0x7FF) * 0x10) + &D_800B6E30;
        }
    } else {
        return ((arg0 & 0x7FF) * 0x10) + &D_800B3790;
    }
}

void asset_type_info(u32 arg0, M2C_UNK **arg1, M2C_UNK **arg2) {
    M2C_UNK *var_v0;
    M2C_UNK *var_v1;

    if (arg0 != 0x2000) {
        if (arg0 < 0x2001U) {
            if (arg0 != 2) {
                if (arg0 >= 3U) {
                    if (arg0 != 0x1000) {
                        if (arg0 < 0x1001U) {
                            var_v0 = NULL;
                            if (arg0 != 0x800) {
                                goto block_43;
                            }
                            var_v1 = &D_1C1E70;
                            var_v0 = &D_1C1E70;
                        } else {
                            var_v0 = NULL;
                            if (arg0 != 0x1800) {
                                goto block_43;
                            }
                            var_v1 = &D_206D20;
                            var_v0 = &D_268CF0;
                        }
                    } else {
                        var_v1 = &D_1C1E70;
                        var_v0 = &D_206D20;
                    }
                } else if (arg0 != 0) {
                    var_v0 = NULL;
                    if (arg0 != 1) {
                        goto block_43;
                    }
                    var_v1 = &D_C4E90;
                    var_v0 = &D_CD2F0;
                } else {
                    var_v1 = &D_11B3E0;
                    var_v0 = &D_16B1C0;
                }
            } else {
                var_v1 = &D_CD2F0;
                var_v0 = &D_E6C40;
            }
        } else if (arg0 != 0x4000) {
            if (arg0 < 0x4001U) {
                if (arg0 != 0x3000) {
                    if (arg0 < 0x3001U) {
                        var_v0 = NULL;
                        if (arg0 != 0x2800) {
                            goto block_43;
                        }
                        var_v1 = &D_34C600;
                        var_v0 = &D_3955E0;
                    } else {
                        var_v0 = NULL;
                        if (arg0 != 0x3800) {
                            goto block_43;
                        }
                        var_v1 = &D_3B38A0;
                        var_v0 = &D_3B38A0;
                    }
                } else {
                    var_v1 = &D_3955E0;
                    var_v0 = &D_3B38A0;
                }
            } else if (arg0 != 0x5000) {
                if (arg0 < 0x5001U) {
                    var_v0 = NULL;
                    if (arg0 != 0x4800) {
                        goto block_43;
                    }
                    var_v1 = &D_4D3B90;
                    var_v0 = &D_5154B0;
                } else {
                    var_v0 = NULL;
                    if (arg0 != 0x5800) {
block_43:
                        var_v1 = NULL;
                    } else {
                        var_v1 = &D_16B1C0;
                        var_v0 = &D_1C1E70;
                    }
                }
            } else {
                var_v1 = &D_3B38A0;
                var_v0 = &D_4D3B90;
            }
        } else {
            var_v1 = &D_3B38A0;
            var_v0 = &D_3B38A0;
        }
    } else {
        var_v1 = &D_268CF0;
        var_v0 = &D_34C600;
    }
    if (arg1 != NULL) {
        *arg1 = var_v1;
    }
    if (arg2 != NULL) {
        *arg2 = var_v0;
    }
}

s32 objscript_load(u16 *arg0, u32 arg1) {
    M2C_UNK *var_a1;
    M2C_UNK *var_s1;
    s32 temp_s2;
    u32 temp_s0;

    switch (arg1) {                                 /* irregular */
    case 0x0:
        debug_printf("Aggression objects\n");
        var_s1 = &D_11B3E0;
        var_a1 = &D_16B1C0;
        break;
    case 0x5800:
        debug_printf("Brain objects\n");
        var_s1 = &D_16B1C0;
        var_a1 = &D_1C1E70;
        break;
    case 0x800:
        debug_printf("Childhood objects\n");
        var_s1 = &D_1C1E70;
        var_a1 = &D_1C1E70;
        break;
    case 0x1000:
        var_s1 = &D_1C1E70;
        var_a1 = &D_206D20;
        break;
    case 0x1800:
        debug_printf("Fantasy objects\n");
        var_s1 = &D_206D20;
        var_a1 = &D_268CF0;
        break;
    case 0x2000:
        debug_printf("Fear objects\n");
        var_s1 = &D_268CF0;
        var_a1 = &D_34C600;
        break;
    case 0x2800:
        debug_printf("Happiness objects\n");
        var_s1 = &D_34C600;
        var_a1 = &D_3955E0;
        break;
    case 0x3000:
        var_s1 = &D_3955E0;
        var_a1 = &D_3B38A0;
        break;
    case 0x3800:
        debug_printf("Physical objects\n");
        var_s1 = &D_3B38A0;
        var_a1 = &D_3B38A0;
        break;
    case 0x4800:
        var_s1 = &D_4D3B90;
        var_a1 = &D_5154B0;
        break;
    case 0x1:
        debug_printf("Jim textures and geometries\n");
        var_s1 = &D_C4E90;
        var_a1 = &D_CD2F0;
        break;
    default:
        var_s1 = &D_CD2F0;
        var_a1 = &D_E6C40;
        break;
    }
    temp_s2 = var_a1 - var_s1;
    temp_s0 = (arg0 + temp_s2) - 0x80000000;
    if (temp_s0 > 0x3B5000U) {
        debug_printf(&D_800C0124, var_a1);
    }
    if ((u32) D_800A6830 < temp_s0) {
        D_800A6830 = temp_s0;
    }
    osInvalDCache(arg0, temp_s2);
    osEPiStartDma(&D_800D6208, 0, 0, var_s1, arg0, temp_s2, &D_800E0540);
    osRecvMesg(&D_800E0540, 0, 1);
    return temp_s2;
}

u16 **asset_load(s32 arg0, u16 *arg1) {
    M2C_UNK *sp20;
    M2C_UNK *sp24;
    u16 **temp_s0;
    u16 **temp_v0;
    u16 *temp_s0_2;
    u16 *temp_s2;

    temp_v0 = asset_table_lookup(arg0 & 0xFFFF);
    if (M2C_FIELD(temp_v0, u16 **, 4) == NULL) {
        temp_s0 = asset_table_lookup((arg0 + 1) & 0xFFFF);
        asset_type_info((arg0 & 0x7C00) * 2, &sp20, &sp24);
        temp_s0_2 = *temp_s0;
        if (temp_s0_2 != NULL) {
            sp24 = sp20 + temp_s0_2;
        }
        sp20 += M2C_FIELD(temp_v0, u16 **, 0);
        heap_select(1);
        temp_s2 = heap_reserve_aligned(sp24 - sp20);
        heap_select(0);
        if (temp_s2 != NULL) {
            osInvalDCache(temp_s2, sp24 - sp20);
            osEPiStartDma(&D_800D6208, 0, 0, sp20, temp_s2, sp24 - sp20, &D_800E0540);
            osRecvMesg(&D_800E0540, 0, 1);
            M2C_FIELD(temp_v0, u16 **, 4) = arg1;
            if (((u8) M2C_FIELD(temp_v0, u8 *, 0xA) >> 1) & 1 & (arg1 == NULL)) {
                if (M2C_FIELD(temp_v0, u8 *, 9) == M2C_FIELD(temp_v0, u8 *, 8)) {
                    M2C_FIELD(temp_v0, u16 **, 4) = heap_reserve_aligned(bsp_compare_children(temp_v0));
                    asset_relocate(temp_s2, M2C_FIELD(temp_v0, u8 *, 8) * 2 * (M2C_FIELD(temp_v0, u8 *, 9) * 2), temp_v0 + 4, 1);
                    bsp_sort_children(temp_v0);
                } else {
                    goto block_8;
                }
            } else {
block_8:
                asset_relocate(temp_s2, M2C_FIELD(temp_v0, u8 *, 8) * 2 * (M2C_FIELD(temp_v0, u8 *, 9) * 2), temp_v0 + 4, 1);
            }
            if (M2C_FIELD(temp_v0, u16 **, 4) == NULL) {
                goto block_10;
            }
        } else {
block_10:
            M2C_FIELD(temp_v0, u16 **, 4) = (u16 *)0x80000000;
        }
    }
    return temp_v0;
}

u16 **asset_load_temp(s32 arg0) {
    M2C_UNK *sp20;
    M2C_UNK *sp24;
    M2C_UNK *temp_v0_2;
    u16 **temp_s0;
    u16 **temp_v0;
    u16 *temp_s0_2;
    u16 *temp_v0_3;

    temp_v0 = asset_table_lookup(arg0 & 0xFFFF);
    if (M2C_FIELD(temp_v0, u16 **, 4) == NULL) {
        temp_s0 = asset_table_lookup((arg0 + 1) & 0xFFFF);
        asset_type_info((arg0 & 0x7C00) * 2, &sp20, &sp24);
        temp_s0_2 = *temp_s0;
        if (temp_s0_2 != NULL) {
            sp24 = sp20 + temp_s0_2;
        }
        temp_v0_2 = sp20 + M2C_FIELD(temp_v0, u16 **, 0);
        sp20 = temp_v0_2;
        temp_v0_3 = heap_reserve_aligned(sp24 - temp_v0_2);
        if (temp_v0_3 != NULL) {
            osInvalDCache(temp_v0_3, sp24 - sp20);
            osEPiStartDma(&D_800D6208, 0, 0, sp20, temp_v0_3, sp24 - sp20, &D_800E0540);
            osRecvMesg(&D_800E0540, 0, 1);
            M2C_FIELD(temp_v0, u16 **, 4) = temp_v0_3;
            return temp_v0;
        }
        M2C_FIELD(temp_v0, u16 **, 4) = (u16 *)0x80000000;
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return temp_v0;
    }
    return temp_v0;
}

u16 **asset_load_persistent(s32 arg0) {
    u16 **temp_s0;

    temp_s0 = asset_load(arg0 & 0xFFFF);
    heap_select(1);
    heap_clear();
    heap_select(0);
    return temp_s0;
}

s32 model_load(s32 arg0, s32 arg2) {
    M2C_UNK *sp20;
    M2C_UNK *sp24;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v0_3;
    M2C_UNK *temp_v0_5;
    M2C_UNK *temp_v1;
    M2C_UNK *var_a3;
    s32 temp_a0;
    s32 temp_lo;
    s32 temp_s0_4;
    s32 temp_s1_3;
    s32 temp_s2_2;
    s32 temp_s3;
    s32 temp_s5_2;
    s32 temp_v0_4;
    s32 var_s7;
    s32 var_v0;
    s32 var_v0_2;
    u16 *temp_s1_2;
    u16 *temp_s2;
    u16 *temp_s3_2;
    u16 temp_a1;
    u16 temp_s0_2;
    u16 temp_s5;
    u32 temp_s1;
    void *temp_s0;
    void *temp_s0_3;
    void *temp_v0_2;

    temp_v0_2 = model_table_lookup(arg0 & 0xFFFF);
    var_v0 = 0;
    if (M2C_FIELD(temp_v0_2, M2C_UNK **, 0xC) == NULL) {
        temp_s1 = arg0 & 0xF800;
        temp_s0 = model_table_lookup((arg0 + 1) & 0xFFFF);
        asset_type_info(temp_s1, &sp20, &sp24);
        if (M2C_FIELD(temp_s0, s32 *, 0) != 0) {
            sp24 = sp20 + M2C_FIELD(temp_s0, s32 *, 4);
        } else {
            sp24 = sp20 + *asset_table_lookup(temp_s1 >> 1);
        }
        sp20 += M2C_FIELD(temp_v0_2, s32 *, 4);
        heap_select(1);
        temp_s1_2 = heap_reserve_aligned(sp24 - sp20);
        heap_select(0);
        if (temp_s1_2 != NULL) {
            temp_s2 = temp_s1_2 + (M2C_FIELD(temp_v0_2, s32 *, 0) - M2C_FIELD(temp_v0_2, s32 *, 4));
            osInvalDCache(temp_s1_2, sp24 - sp20, sp24);
            osEPiStartDma(&D_800D6208, 0, 0, sp20, temp_s1_2, sp24 - sp20, &D_800E0540);
            osRecvMesg(&D_800E0540, 0, 1);
            temp_v0_3 = heap_reserve(0x30);
            M2C_FIELD(temp_v0_2, M2C_UNK **, 0xC) = temp_v0_3;
            if (temp_v0_3 != NULL) {
                temp_a1 = M2C_FIELD(temp_v0_2, u16 *, 8);
                if (temp_a1 & 0x8000) {
                    temp_v0_4 = (temp_a1 & 0x3FF) * 8;
                    temp_s0_2 = *(&D_800BCCC2 + temp_v0_4);
                    temp_s5 = *(&D_800BCCC0 + temp_v0_4);
                    temp_s3 = *(&D_800BCCC4 + temp_v0_4);
                    if ((arg2 & 0xF) == 6) {
                        var_a3 = temp_v0_3 + 0xC;
                        var_v0_2 = (arg2 & 0xF0) | 5;
                    } else {
                        var_a3 = temp_v0_3 + 0xC;
                        var_v0_2 = (arg2 & 0xF0) | 2;
                    }
                    level_load_objects(temp_s1_2, temp_s0_2, temp_s2, (u16 **) var_a3, M2C_FIELD(temp_v0_2, M2C_UNK **, 0xC), (void *) var_v0_2);
                    temp_s2_2 = temp_s0_2 * 6;
                    temp_s5_2 = temp_s5 & 0xFFFF;
                    temp_s0_3 = temp_s3 + &D_E6C40;
                    var_s7 = M2C_FIELD(M2C_FIELD(temp_v0_2, M2C_UNK **, 0xC), s32 *, 8);
                    temp_s0_4 = (s32) temp_s0_3 & ~7;
                    heap_select(1);
                    temp_s1_3 = ((s32) (temp_s0_3 + (temp_s2_2 * temp_s5_2) + 8) & ~7) - temp_s0_4;
                    temp_s3_2 = heap_reserve_aligned(temp_s1_3);
                    heap_select(0);
                    osInvalDCache(temp_s3_2, temp_s1_3);
                    osEPiStartDma(&D_800D6208, 0, 0, (M2C_UNK *) temp_s0_4, temp_s3_2, temp_s1_3, &D_800E0540);
                    osRecvMesg(&D_800E0540, 0, 1);
                    temp_lo = temp_s2_2 * (temp_s5_2 - 1);
                    M2C_FIELD(M2C_FIELD(temp_v0_2, M2C_UNK **, 0xC), M2C_UNK **, 0x10) = heap_reserve(temp_s5_2 * 4);
                    *M2C_FIELD(M2C_FIELD(temp_v0_2, M2C_UNK **, 0xC), M2C_UNK **, 0x10) = heap_reserve(temp_lo);
                    memcpy(*M2C_FIELD(M2C_FIELD(temp_v0_2, M2C_UNK **, 0xC), M2C_UNK **, 0x10), temp_s3_2 + (temp_s0_3 - temp_s0_4), temp_lo);
                    heap_select(1);
                    heap_clear();
                    heap_select(0);
                    M2C_FIELD(M2C_FIELD(temp_v0_2, M2C_UNK **, 0xC), s32 *, 4) = temp_s5_2;
                    goto block_20;
                }
                if (((u32) ((arg0 - 0x4826) & 0xFFFF) < 8U) || (temp_a0 = arg0 & 0xFFFF, ((((u32) ((arg0 - 0x4831) & 0xFFFF) < 2U) | (temp_a0 == 0x4834)) != 0)) || (temp_a0 == 0x4835)) {
                    temp_v0_5 = M2C_FIELD(temp_v0_2, M2C_UNK **, 0xC);
                    level_load_objects(temp_s1_2, M2C_FIELD(temp_v0_2, u16 *, 8), temp_s2, (u16 **) (temp_v0_5 + 0xC), temp_v0_5 + 8, temp_v0_2, M2C_FIELD(temp_v0_2, M2C_UNK **, 0xC), (arg2 & 0xF0) | 1);
                    goto block_18;
                }
                level_load_objects(temp_s1_2, temp_a1, temp_s2, (u16 **) (temp_v0_3 + 0xC), temp_v0_3 + 8, temp_v0_2, M2C_FIELD(temp_v0_2, M2C_UNK **, 0xC), arg2 & 0xFFFF);
                if (M2C_FIELD(M2C_FIELD(temp_v0_2, M2C_UNK **, 0xC), s32 *, 0xC) == 0) {
                    goto block_16;
                }
block_18:
                temp_v1 = M2C_FIELD(temp_v0_2, M2C_UNK **, 0xC);
                var_s7 = M2C_FIELD(temp_v1, s32 *, 8);
                if (M2C_FIELD(temp_v1, u16 *, 0) & 0x2000) {
                    M2C_FIELD(temp_v0_2, u16 *, 8) = (u16) (M2C_FIELD(temp_v0_2, u16 *, 8) | 0x2000);
                }
block_20:
                heap_select(1);
                heap_clear();
                heap_select(0);
                var_v0 = var_s7;
                /* Duplicate return node #21. Try simplifying control flow for better match */
                return var_v0;
            }
block_16:
            heap_select(1);
            heap_clear();
            heap_select(0);
            goto block_17;
        }
block_17:
        temp_v0 = M2C_FIELD(model_table_lookup(0x3017), M2C_UNK **, 0xC);
        M2C_FIELD(temp_v0_2, M2C_UNK **, 0xC) = temp_v0;
        return M2C_FIELD(temp_v0, s32 *, 8);
    }
    return var_v0;
}

void asset_relocate(u16 *arg0, s32 arg1, u16 **arg2, s32 arg3) {
    u16 sp10;
    u16 sp12;
    s32 temp_s3;
    s32 temp_v0_2;
    s32 temp_v1_2;
    s32 var_s1;
    u16 *temp_v0;
    u16 *var_s0;
    u16 *var_s2;
    u16 temp_v0_3;
    u16 temp_v0_4;
    u16 temp_v1;

    var_s2 = arg0;
    temp_v0 = *arg2;
    var_s1 = arg1;
    if (temp_v0 == NULL) {
        var_s0 = heap_reserve_aligned(var_s1 * 2);
        if (var_s0 != NULL) {
            *arg2 = var_s0;
            goto block_4;
        }
    } else {
        var_s0 = temp_v0;
block_4:
        if (var_s1 > 0) {
            temp_s3 = arg3 & 0xFF;
            do {
                temp_v1 = *var_s2;
                var_s2 += 2;
                sp10 = temp_v1;
                if (!(temp_v1 & 1)) {
                    temp_v0_2 = temp_v1 & 0xFFFF;
                    if (temp_v0_2 == 0xF83E) {
                        sp10 = D_800A6B2E;
                    } else {
                        if (temp_s3 != 0) {
                            D_800A6B2C = temp_v0_2;
                        }
                        sp10 = temp_v1 | 1;
                    }
                    segment_addr_resolve(&sp10);
                    var_s1 -= 1;
                    *var_s0 = sp10;
                    var_s0 += 2;
                } else {
                    sp10 = (u16) (temp_v1 >> 1);
                    temp_v0_3 = *var_s2;
                    var_s2 += 2;
                    temp_v1_2 = temp_v0_3 & 0xFFFF;
                    sp12 = temp_v0_3;
                    if (temp_v1_2 == 0xF83E) {
                        sp12 = D_800A6B2E;
                    } else {
                        if (temp_s3 != 0) {
                            D_800A6B2C = temp_v1_2;
                        }
                        sp12 = temp_v0_3 | 1;
                    }
                    segment_addr_resolve(&sp12);
                    if (sp10 != 0) {
                        do {
                            *var_s0 = sp12;
                            var_s1 -= 1;
                            temp_v0_4 = sp10 - 1;
                            sp10 = temp_v0_4;
                            var_s0 += 2;
                        } while (temp_v0_4 & 0xFFFF);
                    }
                }
            } while (var_s1 > 0);
        }
    }
}

void asset_fixup(s32 **arg0, u16 **arg1) {
    s32 *temp_t0;
    s32 *temp_t8;
    s32 *var_t0;
    s32 temp_a0_4;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a3;
    s32 temp_v0;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a1;
    s32 var_a2;
    s32 var_t1;
    s32 var_t1_2;
    s32 var_t1_3;
    s32 var_t2;
    s32 var_t2_2;
    u32 temp_a0;
    u32 temp_a0_2;
    u32 temp_a0_3;
    u32 temp_a1_3;
    u32 temp_t4;
    u32 temp_v1;
    u32 temp_v1_4;
    u32 var_t3;
    u32 var_t3_2;
    u32 var_t5;
    u32 var_t5_2;
    u32 var_t6;
    u32 var_t6_2;
    void *temp_t0_2;
    void *temp_t0_3;
    void *temp_t0_4;
    void *temp_t0_5;
    void *temp_t0_6;
    void *temp_t4_2;
    void *var_t4;

    var_t2 = 0;
    temp_t0 = *arg0;
    var_t1 = 0;
    temp_a0 = M2C_FIELD(arg1, u8 *, 8) * 2;
    var_t6 = temp_a0;
    temp_v1 = M2C_FIELD(arg1, u8 *, 9) * 2;
    var_t3 = temp_v1;
    M2C_FIELD(temp_t0, s32 *, 0) = ((M2C_FIELD(arg1, u8 *, 0xB) & 7) << 0xB) | 0xBB000001;
    M2C_FIELD(temp_t0, s32 *, 4) = 0x80008000;
    var_t5 = temp_a0 * temp_v1;
    temp_v0 = M2C_FIELD(arg1, u8 *, 0xB) + 1;
    temp_t0_2 = temp_t0 + 8;
    if (temp_v0 != 0) {
        do {
            var_t2 += 1;
            temp_v1_2 = var_t1 + var_t5;
            var_t1 = temp_v1_2;
            temp_a0_2 = var_t6 & 0xFFFF;
            var_t5 = (u32) (var_t5 & 0xFFFF) >> 2;
            if (temp_a0_2 == 2) {
                var_t1 = temp_v1_2 + (var_t3 * 4);
            }
            var_t6 = temp_a0_2 >> 1;
            if (temp_a0_2 == 1) {
                var_t1 += var_t3 * 6;
            }
            var_t3 = var_t3 >> 1;
        } while ((var_t2 & 0xFFFF) < temp_v0);
    }
    temp_t0_3 = temp_t0_2 + 8;
    temp_t0_4 = temp_t0_3 + 8;
    temp_t0_5 = temp_t0_4 + 8;
    temp_t0_6 = temp_t0_5 + 8;
    var_t1_2 = (var_t1 & 0xFFFF) - 1;
    M2C_FIELD(temp_t0, s32 *, 8) = 0xFD100000;
    temp_t4 = M2C_FIELD(arg1, u8 *, 8) * 2;
    var_t6_2 = temp_t4;
    temp_a0_3 = M2C_FIELD(arg1, u8 *, 9) * 2;
    M2C_FIELD(temp_t0_2, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) - 0x80000000);
    M2C_FIELD(temp_t0_2, s32 *, 8) = 0xF5100000;
    M2C_FIELD(temp_t0_3, s32 *, 4) = 0x07000000;
    M2C_FIELD(temp_t0_3, s32 *, 8) = 0xE6000000;
    M2C_FIELD(temp_t0_4, s32 *, 4) = 0;
    M2C_FIELD(temp_t0_4, s32 *, 8) = 0xF3000000;
    var_t3_2 = temp_a0_3;
    if (var_t1_2 >= 0x800) {
        var_t1_2 = 0x7FF;
    }
    var_t0 = temp_t0_6 + 8;
    M2C_FIELD(temp_t0_5, s32 *, 4) = (s32) (((var_t1_2 & 0xFFF) << 0xC) | 0x07000000);
    M2C_FIELD(temp_t0_5, s32 *, 8) = 0xE7000000;
    M2C_FIELD(temp_t0_6, s32 *, 4) = 0;
    var_t2_2 = 0;
    var_t1_3 = 0;
    var_t5_2 = temp_t4 * temp_a0_3 * 2;
    if ((M2C_FIELD(arg1, u8 *, 0xB) + 1) != 0) {
        var_t4 = var_t0 - 4;
        do {
            temp_t4_2 = var_t4 + 8;
            temp_t8 = var_t0;
            temp_a1 = var_t6_2 & 0xFFFF;
            M2C_FIELD(temp_t4_2, s32 *, -4) = (s32) (((((s32) ((temp_a1 * 2) + 7) >> 3) & 0x1FF) << 9) | (((u32) (var_t1_3 << 0x14) >> 0x17) | 0xF5100000));
            if (temp_a1 != 8) {
                if (temp_a1 < 9) {
                    if ((temp_a1 != 1) && (temp_a1 >= 2)) {
                        if (temp_a1 == 2) {
                            var_a1 = 1;
                        } else {
                            var_a1 = 2;
                            if (temp_a1 != 4) {
                                var_a1 = 0;
                            }
                        }
                    } else {
                        var_a1 = 0;
                    }
                } else if (temp_a1 != 0x40) {
                    if (temp_a1 < 0x41) {
                        if (temp_a1 == 0x10) {
                            var_a1 = 4;
                        } else {
                            var_a1 = 5;
                            if (temp_a1 != 0x20) {
                                var_a1 = 0;
                            }
                        }
                    } else if (temp_a1 == 0x80) {
                        var_a1 = 7;
                    } else {
                        var_a1 = 8;
                        if (temp_a1 != 0x100) {
                            var_a1 = 0;
                        }
                    }
                } else {
                    var_a1 = 6;
                }
            } else {
                var_a1 = 3;
            }
            temp_v1_3 = var_t3_2 & 0xFFFF;
            if (temp_v1_3 != 8) {
                if (temp_v1_3 < 9) {
                    if (temp_v1_3 != 1) {
                        var_a2 = 0;
                        if (temp_v1_3 >= 2) {
                            var_a2 = 1;
                            if (temp_v1_3 != 2) {
                                var_a2 = 2;
                                if (temp_v1_3 != 4) {
                                    var_a2 = 0;
                                }
                            }
                        }
                    } else {
                        var_a2 = 0;
                    }
                } else if (temp_v1_3 != 0x40) {
                    if (temp_v1_3 < 0x41) {
                        var_a2 = 4;
                        if (temp_v1_3 != 0x10) {
                            var_a2 = 5;
                            if (temp_v1_3 != 0x20) {
                                var_a2 = 0;
                            }
                        }
                    } else {
                        var_a2 = 7;
                        if (temp_v1_3 != 0x80) {
                            var_a2 = 8;
                            if (temp_v1_3 != 0x100) {
                                var_a2 = 0;
                            }
                        }
                    }
                } else {
                    var_a2 = 6;
                }
            } else {
                var_a2 = 3;
            }
            var_t4 = temp_t4_2 + 8;
            var_t0 = var_t0 + 8 + 8;
            temp_a3 = var_t1_3 + var_t5_2;
            var_t1_3 = temp_a3;
            temp_a0_4 = (var_t2_2 & 7) << 0x18;
            temp_a1_2 = var_t2_2 & 0xF;
            M2C_FIELD(temp_t8, s32 *, 4) = (s32) (temp_a0_4 | (var_a1 << 0xE) | (temp_a1_2 << 0xA) | (var_a2 * 0x10) | temp_a1_2);
            temp_a1_3 = var_t6_2 & 0xFFFF;
            M2C_FIELD(var_t4, s32 *, -4) = 0xF2000000;
            temp_v1_4 = var_t3_2 & 0xFFFF;
            M2C_FIELD(temp_t4_2, s32 *, 8) = (s32) (temp_a0_4 | ((((temp_a1_3 - 1) * 4) & 0xFFF) << 0xC) | (((temp_v1_4 - 1) * 4) & 0xFFF));
            if (temp_a1_3 == 2) {
                var_t1_3 = temp_a3 + (temp_v1_4 * 8);
            }
            var_t2_2 += 1;
            if (temp_a1_3 == 1) {
                var_t1_3 += temp_v1_4 * 6;
            }
            var_t3_2 = temp_v1_4 >> 1;
            var_t5_2 = (u32) (var_t5_2 & 0xFFFF) >> 2;
            var_t6_2 = temp_a1_3 >> 1;
        } while ((var_t2_2 & 0xFFFF) < (M2C_FIELD(arg1, u8 *, 0xB) + 1));
    }
    *arg0 = var_t0;
}

void level_load_objects(u16 *arg0, u16 arg1, u16 *arg2, u16 **arg3, M2C_UNK *arg4, void *arg6, s32 arg7) {
    s8 sp30;
    s8 sp31;
    s8 sp32;
    s32 *sp38;
    u16 sp3C;
    u16 sp3E;
    u16 sp40;
    u16 sp4E;
    u16 *sp54;
    u16 **sp5C;
    u16 sp66;
    u16 *sp6C;
    u16 *sp74;
    u16 sp7E;
    u8 sp87;
    u8 sp8F;
    u8 sp97;
    u8 sp9F;
    u8 spA7;
    u8 spAF;
    s32 spC4;
    s32 spCC;
    s32 spD4;
    s32 spDC;
    s32 spE4;
    s32 spF4;
    M2C_UNK **temp_a0_20;
    M2C_UNK **temp_a0_21;
    M2C_UNK *temp_v0_5;
    M2C_UNK var_a1_8;
    s16 temp_a1_2;
    s16 temp_a1_3;
    s16 temp_v0_25;
    s16 temp_v0_26;
    s16 temp_v0_27;
    s16 temp_v1_41;
    s16 temp_v1_42;
    s16 temp_v1_43;
    s16 var_fp;
    s16 var_v0;
    s16 var_v0_2;
    s32 *temp_a0_11;
    s32 *temp_a0_17;
    s32 *temp_a0_19;
    s32 *temp_a0_24;
    s32 *temp_a0_25;
    s32 *temp_a0_4;
    s32 *temp_a0_6;
    s32 *temp_a0_9;
    s32 *temp_a1_10;
    s32 *temp_a1_11;
    s32 *temp_a1_12;
    s32 *temp_a1_13;
    s32 *temp_a1_14;
    s32 *temp_a1_15;
    s32 *temp_a1_16;
    s32 *temp_a1_18;
    s32 *temp_a1_19;
    s32 *temp_a1_21;
    s32 *temp_a1_7;
    s32 *temp_a1_8;
    s32 *temp_a1_9;
    s32 *temp_v0_12;
    s32 *temp_v0_16;
    s32 *temp_v0_21;
    s32 *temp_v0_6;
    s32 *temp_v0_8;
    s32 *temp_v1_10;
    s32 *temp_v1_11;
    s32 *temp_v1_13;
    s32 *temp_v1_18;
    s32 *temp_v1_21;
    s32 *temp_v1_23;
    s32 *temp_v1_24;
    s32 *temp_v1_25;
    s32 *temp_v1_26;
    s32 *temp_v1_28;
    s32 *temp_v1_2;
    s32 *temp_v1_32;
    s32 *temp_v1_33;
    s32 *temp_v1_34;
    s32 *temp_v1_35;
    s32 *temp_v1_37;
    s32 *temp_v1_38;
    s32 *temp_v1_39;
    s32 *temp_v1_3;
    s32 *temp_v1_40;
    s32 *temp_v1_4;
    s32 *temp_v1_5;
    s32 *temp_v1_8;
    s32 *var_a0_4;
    s32 *var_v0_3;
    s32 *var_v1_12;
    s32 temp_a0;
    s32 temp_a0_10;
    s32 temp_a0_12;
    s32 temp_a0_13;
    s32 temp_a0_14;
    s32 temp_a0_15;
    s32 temp_a0_16;
    s32 temp_a0_18;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_5;
    s32 temp_a0_7;
    s32 temp_a0_8;
    s32 temp_a1_17;
    s32 temp_a1_4;
    s32 temp_a1_5;
    s32 temp_a1_6;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_t3;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_14;
    s32 temp_v0_15;
    s32 temp_v0_18;
    s32 temp_v0_19;
    s32 temp_v0_20;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_7;
    s32 temp_v1;
    s32 temp_v1_12;
    s32 temp_v1_14;
    s32 temp_v1_16;
    s32 temp_v1_17;
    s32 temp_v1_19;
    s32 temp_v1_22;
    s32 temp_v1_27;
    s32 temp_v1_29;
    s32 temp_v1_31;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a0_5;
    s32 var_a0_6;
    s32 var_a0_7;
    s32 var_a0_8;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_a1_4;
    s32 var_a1_5;
    s32 var_a1_6;
    s32 var_a1_7;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a2_3;
    s32 var_a2_4;
    s32 var_a2_5;
    s32 var_a2_6;
    s32 var_fp_2;
    s32 var_s2;
    s32 var_s6;
    s32 var_s7;
    s32 var_t1;
    s32 var_t1_2;
    s32 var_v0_10;
    s32 var_v0_11;
    s32 var_v0_12;
    s32 var_v0_13;
    s32 var_v0_14;
    s32 var_v0_15;
    s32 var_v0_16;
    s32 var_v0_18;
    s32 var_v0_20;
    s32 var_v0_21;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    s32 var_v1;
    s32 var_v1_10;
    s32 var_v1_11;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    s32 var_v1_7;
    s32 var_v1_8;
    s32 var_v1_9;
    u16 **temp_t0;
    u16 **temp_t3_2;
    u16 *temp_v0;
    u16 *var_a2_7;
    u16 *var_a3;
    u16 *var_s5;
    u16 *var_s5_2;
    u16 *var_t0;
    u16 temp_a0_23;
    u16 temp_a1;
    u16 temp_a1_20;
    u16 temp_v0_22;
    u16 temp_v0_23;
    u16 temp_v0_24;
    u16 var_a0;
    u16 var_s0;
    u16 var_s0_2;
    u16 var_t0_2;
    u16 var_v0_17;
    u16 var_v0_19;
    u32 temp_a0_22;
    u32 temp_v1_36;
    u8 temp_v0_13;
    u8 temp_v0_17;
    u8 temp_v0_9;
    u8 temp_v1_15;
    u8 temp_v1_20;
    u8 temp_v1_30;
    u8 temp_v1_9;
    void *temp_v0_2;

    temp_a1 = arg1 & 0x3FF;
    sp54 = arg2;
    sp5C = arg3;
    spAF = 0;
    sp4E = temp_a1;
    sp66 = (u16) arg7;
    if (arg0 != NULL) {
        temp_v0 = heap_reserve_aligned(sp4E * 0x10, temp_a1);
        sp6C = temp_v0;
        *sp5C = temp_v0;
        if (sp6C != NULL) {
            var_t1 = 0;
            if (sp4E != 0) {
                temp_a0 = arg7 & 0xF;
                temp_t3 = temp_a0 & 0xFFFF;
                var_a3 = sp6C;
                var_t0 = arg0;
                do {
                    temp_v0_2 = (M2C_FIELD(var_t0, u8 *, 0) * 3) + &D_800A6838;
                    sp30 = M2C_FIELD(temp_v0_2, s8 *, 0);
                    sp31 = M2C_FIELD(temp_v0_2, s8 *, 1);
                    sp32 = M2C_FIELD(temp_v0_2, s8 *, 2);
                    M2C_FIELD(var_a3, u8 *, 0xC) = (u8) sp30;
                    M2C_FIELD(var_a3, u8 *, 0xD) = (u8) sp31;
                    M2C_FIELD(var_a3, u8 *, 0xE) = (u8) sp32;
                    M2C_FIELD(var_a3, u16 *, 0) = (u16) ((s32) ((s32) M2C_FIELD(var_t0, u8 *, 0) << 8) >> 0x14);
                    M2C_FIELD(var_a3, u16 *, 2) = (u16) ((s32) ((s32) M2C_FIELD(var_t0, u8 *, 0) << 0x14) >> 0x14);
                    M2C_FIELD(var_a3, u16 *, 4) = (u16) ((s32) M2C_FIELD(var_t0, s32 *, 4) >> 0x14);
                    if ((arg1 >> 0xE) & 1 & 0xFF) {
                        M2C_FIELD(var_a3, u16 *, 0) *= 4;
                        M2C_FIELD(var_a3, u16 *, 2) = (u16) (M2C_FIELD(var_a3, u16 *, 2) * 4);
                        M2C_FIELD(var_a3, u16 *, 4) = (u16) (M2C_FIELD(var_a3, u16 *, 4) * 4);
                    }
                    M2C_FIELD(var_a3, s16 *, 6) = 0;
                    M2C_FIELD(var_a3, s16 *, 8) = (s16) (((s32) (M2C_FIELD(var_t0, s32 *, 4) << 0xC) >> 0x16) << 6);
                    temp_a1_2 = M2C_FIELD(var_a3, s16 *, 8);
                    M2C_FIELD(var_a3, s16 *, 0xA) = (s16) (M2C_FIELD(var_t0, s32 *, 4) << 6);
                    if (((temp_a1_2 == 0x400) | (temp_a1_2 == 0x800)) != 0) {
                        var_v0 = temp_a1_2 - 0x3C;
                        goto block_9;
                    }
                    var_v0 = temp_a1_2 + 0x3C;
                    if (temp_a1_2 == 0) {
block_9:
                        M2C_FIELD(var_a3, s16 *, 8) = var_v0;
                    }
                    temp_a1_3 = M2C_FIELD(var_a3, s16 *, 0xA);
                    if (((temp_a1_3 == 0x400) | (temp_a1_3 == 0x800)) != 0) {
                        var_v0_2 = temp_a1_3 - 0x3C;
                        goto block_13;
                    }
                    var_v0_2 = temp_a1_3 + 0x3C;
                    if (temp_a1_3 == 0) {
block_13:
                        M2C_FIELD(var_a3, s16 *, 0xA) = var_v0_2;
                    }
                    M2C_FIELD(var_a3, s8 *, 0xF) = 0xFF;
                    if ((((temp_a0 == 3) | (temp_a0 == 0xC)) != 0) || (temp_t3 == 0xB)) {
                        M2C_FIELD(var_a3, u8 *, 0xE) = 0xFFU;
                        M2C_FIELD(var_a3, u8 *, 0xD) = 0xFFU;
                        M2C_FIELD(var_a3, u8 *, 0xC) = 0xFFU;
                    }
                    if (temp_t3 == 9) {
                        M2C_FIELD(var_a3, u8 *, 0xE) = 0U;
                        M2C_FIELD(var_a3, u8 *, 0xD) = 0U;
                        M2C_FIELD(var_a3, u8 *, 0xC) = 0U;
                    }
                    var_a3 += 0x10;
                    var_t1 += 1;
                    var_t0 += 8;
                } while (var_t1 < (s32) sp4E);
            }
            goto block_22;
        }
    } else {
        sp6C = *sp5C;
block_22:
        temp_a1_4 = sp66 & 0xF;
        sp7E = 0;
        if ((((temp_a1_4 == 2) | (temp_a1_4 == 5)) == 0) && ((((temp_a1_4 == 1) | (temp_a1_4 == 0xA)) != 0) || (((temp_a1_4 == 3) | (temp_a1_4 == 0xC)) != 0) || (((temp_a1_4 == 0xB) | (temp_a1_4 == 9)) != 0) || (temp_a1_4 == 4))) {
            sp74 = sp6C;
        } else {
            sp74 = (u16 *)0x03000000;
        }
        var_s5 = sp54;
        var_a0 = *var_s5;
        var_fp = 0;
        if ((var_a0 & 0xFFFF) != 0xFFFF) {
            temp_v0_3 = sp66 & 0xF;
            do {
                var_s0 = var_a0;
                temp_v0_4 = var_s0 & 0xC000;
                var_s5 += 2;
                if (temp_v0_4 != 0) {
                    var_fp += temp_v0_4 == 0x8000;
                } else {
                    temp_v1 = var_s0 & 0xFFFF;
                    if (((temp_v0_3 == 0xA) | (temp_v0_3 == 0xC)) != 0) {
                        switch (temp_v1) {          /* switch 1; irregular */
                        case 0x3002:                /* switch 1 */
                            var_s0 = 0x246C;
                            break;
                        case 0x3003:                /* switch 1 */
                            var_s0 = 0x246D;
                            break;
                        case 0x3000:                /* switch 1 */
                            var_s0 = 0x2470;
                            break;
                        }
                    }
                    temp_a0_2 = var_s0 & 0x3FFF;
                    if (((temp_a0_2 != 0x1864) & (temp_a0_2 != 0x1813)) && (M2C_FIELD(asset_load(temp_a0_2, NULL), u8 *, 0xA) & 1)) {
                        asset_load_temp((var_s0 + 1) & 0xFFFF);
                    }
                }
                var_a0 = *var_s5;
            } while ((var_a0 & 0xFFFF) != 0xFFFF);
        }
        var_s7 = 0;
        var_s2 = 0;
        if (arg6 != NULL) {
            temp_v0_5 = heap_reserve(var_fp * 4);
            M2C_FIELD(arg6, M2C_UNK **, 0x14) = temp_v0_5;
            if (temp_v0_5 == NULL) {
                *sp5C = NULL;
                return;
            }
            M2C_FIELD(arg6, s16 *, 2) = var_fp;
            M2C_FIELD(arg6, u16 *, 0) = sp4E;
            M2C_FIELD(arg6, u16 **, 0xC) = sp6C;
            goto block_48;
        }
block_48:
        var_s6 = 0;
        temp_v0_6 = heap_get_aligned_top();
        var_s5_2 = sp54;
        sp87 = 0;
        sp38 = temp_v0_6;
        *arg4 = temp_v0_6;
        temp_v1_2 = sp38;
        sp38 = temp_v1_2 + 8;
        M2C_FIELD(temp_v1_2, s32 *, 0) = 0xBB000001;
        M2C_FIELD(temp_v1_2, s32 *, 4) = 0x80008000;
        sp38 = temp_v1_2 + 0x10;
        M2C_FIELD(temp_v1_2, s32 *, 8) = 0xBA001301;
        M2C_FIELD(temp_v1_2, s32 *, 0xC) = 0x80000;
        temp_v0_7 = sp66 & 0xF;
        var_fp_2 = 0;
        switch (temp_v0_7) {                        /* switch 2 */
        case 1:                                     /* switch 2 */
        case 10:                                    /* switch 2 */
            if (D_800A6834 != 0) {
                var_a1 = 0x552078;
            } else {
                var_a1 = 0x552230;
            }
            sp38 += 8;
            M2C_FIELD(sp38, s32 *, 4) = -0xC07;
            M2C_FIELD(sp38, s32 *, 0) = 0xFC127E24;
            sp38 += 0x10;
            M2C_FIELD(sp38, s32 *, 8) = 0xB900031D;
            M2C_FIELD(sp38, s32 *, 0xC) = var_a1;
            temp_v1_3 = sp38;
            sp38 = temp_v1_3 + 8;
            M2C_FIELD(temp_v1_3, s32 *, 0) = 0xBA000C02;
            M2C_FIELD(temp_v1_3, s32 *, 4) = 0x3000;
            break;
        case 9:                                     /* switch 2 */
            var_v0_3 = sp38;
            var_a2 = 0xB9000201;
            sp38 = var_v0_3 + 8;
            M2C_FIELD(var_v0_3, s32 *, 0) = 0xFCFFFFFF;
            M2C_FIELD(var_v0_3, s32 *, 4) = 0xFFFEFF7F;
            sp38 = var_v0_3 + 0x10;
            M2C_FIELD(var_v0_3, s32 *, 8) = 0xB900031D;
            M2C_FIELD(var_v0_3, s32 *, 0xC) = 0x552220;
            sp38 = var_v0_3 + 0x18;
            var_v1 = 4;
block_61:
            M2C_FIELD(var_v0_3, s32 *, 0x10) = var_a2;
            M2C_FIELD(var_v0_3, s32 *, 0x14) = var_v1;
            break;
        case 11:                                    /* switch 2 */
            var_a1_2 = 0x443078;
block_60:
            var_v0_3 = sp38;
            var_a2 = 0xBA000C02;
            sp38 = var_v0_3 + 8;
            M2C_FIELD(var_v0_3, s32 *, 0) = 0xFC125224;
            M2C_FIELD(var_v0_3, s32 *, 4) = 0xFFA7FFFF;
            sp38 = var_v0_3 + 0x10;
            M2C_FIELD(var_v0_3, s32 *, 8) = 0xB900031D;
            M2C_FIELD(var_v0_3, s32 *, 0xC) = var_a1_2;
            sp38 = var_v0_3 + 0x18;
            var_v1 = 0x3000;
            goto block_61;
        case 8:                                     /* switch 2 */
            var_a1_2 = 0x505078;
            goto block_60;
        case 3:                                     /* switch 2 */
        case 5:                                     /* switch 2 */
        case 6:                                     /* switch 2 */
        case 12:                                    /* switch 2 */
            var_a1_2 = 0x504070;
            goto block_60;
        case 7:                                     /* switch 2 */
            temp_v1_4 = sp38;
            sp38 = temp_v1_4 + 8;
            M2C_FIELD(temp_v1_4, s32 *, 0) = 0xFC121824;
            M2C_FIELD(temp_v1_4, s32 *, 4) = 0xFF33FFFF;
            sp38 = temp_v1_4 + 0x10;
            M2C_FIELD(temp_v1_4, s32 *, 8) = 0xB900031D;
            M2C_FIELD(temp_v1_4, s32 *, 0xC) = 0x504DD8;
            break;
        case 4:                                     /* switch 2 */
            var_a1_2 = 0x504DD8;
            goto block_60;
        default:                                    /* switch 2 */
            temp_v1_5 = sp38;
            sp38 = temp_v1_5 + 8;
            M2C_FIELD(temp_v1_5, s32 *, 4) = -0xC07;
            M2C_FIELD(temp_v1_5, s32 *, 0) = 0xFC127E24;
            sp38 = temp_v1_5 + 0x10;
            M2C_FIELD(temp_v1_5, s32 *, 8) = 0xB900031D;
            M2C_FIELD(temp_v1_5, s32 *, 0xC) = 0x553038;
            sp38 = temp_v1_5 + 0x18;
            M2C_FIELD(temp_v1_5, s32 *, 0x10) = 0xBA000C02;
            M2C_FIELD(temp_v1_5, s32 *, 0x14) = 0x3000;
            break;
        }
        var_t0_2 = *var_s5_2;
        sp8F = 1;
        if ((var_t0_2 & 0xFFFF) != 0xFFFF) {
            spC4 = sp66 & 0xF;
            temp_v1_6 = unkspC6 == 0xA;
            temp_a0_3 = unkspC6 == 0xC;
            spD4 = (unkspC6 == 1) | temp_v1_6;
            spDC = (unkspC6 == 3) | temp_a0_3;
            spCC = temp_v1_6 | temp_a0_3;
            spE4 = unkspC6 != 4;
            spF4 = unkspC6 == 4;
            var_s0_2 = var_t0_2;
            do {
                temp_a1_5 = var_t0_2 & 0xC000;
                var_s5_2 += 2;
                if (spAF & (temp_a1_5 != 0x8000)) {
                    temp_a0_4 = sp38;
                    spAF = 0;
                    sp38 = temp_a0_4 + 8;
                    M2C_FIELD(temp_a0_4, s32 *, 0) = 0xBF000000;
                    M2C_FIELD(temp_a0_4, s32 *, 4) = (s32) ((((sp97 * 2) & 0xFE) << 0x10) | ((sp9F << 9) & 0xFE00) | ((spA7 * 2) & 0xFE));
                }
                switch (temp_a1_5) {                /* switch 3; irregular */
                case 0x0:                           /* switch 3 */
                    temp_v1_7 = var_t0_2 & 0xFFFF;
                    if (spCC != 0) {
                        switch (temp_v1_7) {        /* switch 4; irregular */
                        case 0x3002:                /* switch 4 */
                            var_s0_2 = 0x246C;
                            break;
                        case 0x3003:                /* switch 4 */
                            var_s0_2 = 0x246D;
                            break;
                        case 0x3000:                /* switch 4 */
                            var_s0_2 = 0x2470;
                            break;
                        }
                    }
                    if (sp8F == 0) {
                        temp_v1_8 = sp38;
                        sp38 = temp_v1_8 + 8;
                        M2C_FIELD(temp_v1_8, s32 *, 0) = 0xBA000C02;
                        M2C_FIELD(temp_v1_8, s32 *, 4) = 0x3000;
                    }
                    temp_a1_6 = var_s0_2 & 0x3FFF;
                    temp_a0_5 = temp_a1_6 == 0x183B;
                    sp8F = 1;
                    if (((temp_a0_5 | (temp_a1_6 == 0x1425)) != 0) || (((temp_a1_6 == 0xD) | temp_a0_5) != 0) || (temp_a1_6 == 0x183B)) {
                        sp87 = 1;
                    } else {
                        temp_t3_2 = asset_table_lookup(var_s0_2 & 0xFFFF, temp_a1_6);
                        temp_v1_9 = M2C_FIELD(temp_t3_2, u8 *, 0xA);
                        sp87 = 0;
                        if (temp_v1_9 & 1) {
                            var_v0_4 = var_s2 & 0xFF;
                            if (arg6 != NULL) {
                                M2C_FIELD(arg6, u16 *, 0) = (u16) (M2C_FIELD(arg6, u16 *, 0) | 0x2000);
                                var_v0_4 = var_s2 & 0xFF;
                            }
                            if (var_v0_4 == 0) {
                                temp_a0_6 = sp38;
                                sp38 = temp_a0_6 + 8;
                                M2C_FIELD(temp_a0_6, s32 *, 0) = 0xBA001402;
                                M2C_FIELD(temp_a0_6, s32 *, 4) = 0x100000;
                                if (spDC == 0) {
                                    var_v0_5 = 0xFC1229FF;
                                    if (unkspC6 == 4) {
                                        goto block_96;
                                    }
                                } else {
block_96:
                                    var_v0_5 = 0xFC122BFF;
                                }
                                sp38 = temp_a0_6 + 0x10;
                                M2C_FIELD(temp_a0_6, s32 *, 8) = var_v0_5;
                                M2C_FIELD(temp_a0_6, s32 *, 0xC) = -0x1C8;
                                if ((unkspC6 != 7) & spE4) {
                                    temp_v1_10 = sp38;
                                    sp38 = temp_v1_10 + 8;
                                    M2C_FIELD(temp_v1_10, s32 *, 0) = 0xB900031D;
                                    M2C_FIELD(temp_v1_10, s32 *, 4) = 0x5049D8;
                                }
                                var_s2 = 1;
                            }
                            temp_v1_11 = sp38;
                            M2C_FIELD(temp_v1_11, s32 *, 0) = 0xFD100000;
                            temp_a1_7 = temp_v1_11 + 8;
                            temp_v0_8 = temp_v1_11 + 0x10;
                            sp38 = temp_a1_7;
                            sp38 = temp_v0_8;
                            M2C_FIELD(temp_v1_11, s32 *, 8) = 0xF5100000;
                            M2C_FIELD(temp_v1_11, s32 *, 4) = (s32) (M2C_FIELD(temp_t3_2, s32 *, 4) - 0x80000000);
                            temp_v1_12 = M2C_FIELD(temp_t3_2, u8 *, 9) * 2;
                            if (temp_v1_12 != 8) {
                                if (temp_v1_12 < 9) {
                                    if ((temp_v1_12 != 1) && (temp_v1_12 >= 2)) {
                                        if (temp_v1_12 == 2) {
                                            var_v1_2 = 1;
                                        } else {
                                            var_v1_2 = 2;
                                            if (temp_v1_12 != 4) {
                                                var_v1_2 = 0;
                                            }
                                        }
                                    } else {
                                        var_v1_2 = 0;
                                    }
                                } else if (temp_v1_12 != 0x40) {
                                    if (temp_v1_12 < 0x41) {
                                        if (temp_v1_12 != 0x10) {
                                            var_v1_2 = 5;
                                            if (temp_v1_12 != 0x20) {
                                                var_v1_2 = 0;
                                            }
                                        } else {
                                            var_v1_2 = 4;
                                        }
                                    } else if (temp_v1_12 != 0x80) {
                                        var_v1_2 = 8;
                                        if (temp_v1_12 != 0x100) {
                                            var_v1_2 = 0;
                                        }
                                    } else {
                                        var_v1_2 = 7;
                                    }
                                } else {
                                    var_v1_2 = 6;
                                }
                            } else {
                                var_v1_2 = 3;
                            }
                            temp_a0_7 = M2C_FIELD(temp_t3_2, u8 *, 8) * 2;
                            if (temp_a0_7 != 8) {
                                if (temp_a0_7 < 9) {
                                    if (temp_a0_7 != 1) {
                                        var_v0_6 = 0;
                                        if (temp_a0_7 >= 2) {
                                            if (temp_a0_7 == 2) {
                                                var_v0_6 = 1;
                                            } else {
                                                var_v0_6 = 2;
                                                if (temp_a0_7 != 4) {
                                                    var_v0_6 = 0;
                                                }
                                            }
                                        }
                                    } else {
                                        var_v0_6 = 0;
                                    }
                                } else if (temp_a0_7 != 0x40) {
                                    if (temp_a0_7 < 0x41) {
                                        if (temp_a0_7 != 0x10) {
                                            var_v0_6 = 5;
                                            if (temp_a0_7 != 0x20) {
                                                var_v0_6 = 0;
                                            }
                                        } else {
                                            var_v0_6 = 4;
                                        }
                                    } else if (temp_a0_7 != 0x80) {
                                        var_v0_6 = 8;
                                        if (temp_a0_7 != 0x100) {
                                            var_v0_6 = 0;
                                        }
                                    } else {
                                        var_v0_6 = 7;
                                    }
                                } else {
                                    var_v0_6 = 6;
                                }
                            } else {
                                var_v0_6 = 3;
                            }
                            temp_a1_8 = sp38;
                            M2C_FIELD(temp_a1_7, s32 *, 4) = (s32) ((var_v1_2 << 0xE) | ((var_v0_6 * 0x10) | 0x07000000));
                            temp_v1_13 = temp_a1_8 + 8;
                            sp38 = temp_v1_13;
                            M2C_FIELD(temp_a1_8, s32 *, 0) = 0xE6000000;
                            M2C_FIELD(temp_a1_8, s32 *, 4) = 0;
                            sp38 = temp_a1_8 + 0x10;
                            M2C_FIELD(temp_a1_8, s32 *, 8) = 0xF3000000;
                            temp_v0_9 = M2C_FIELD(temp_t3_2, u8 *, 8);
                            temp_v0_10 = temp_v0_9 * 2;
                            var_a0_2 = temp_v0_10;
                            if (temp_v0_9 & 0x40000000) {
                                var_a0_2 = temp_v0_10 + 3;
                            }
                            temp_v1_14 = var_a0_2 >> 2;
                            var_a2_2 = 0x800;
                            if (temp_v1_14 > 0) {
                                var_a2_2 = temp_v1_14 + 0x7FF;
                            }
                            temp_v1_15 = M2C_FIELD(temp_t3_2, u8 *, 8);
                            temp_a0_8 = temp_v1_15 * 2;
                            var_v1_3 = (temp_a0_8 * (M2C_FIELD(temp_t3_2, u8 *, 9) * 2)) - 1;
                            if (var_v1_3 >= 0x800) {
                                var_v1_3 = 0x7FF;
                            }
                            var_a1_3 = temp_a0_8;
                            temp_a3 = ((var_v1_3 & 0xFFF) << 0xC) | 0x07000000;
                            if (temp_v1_15 & 0x40000000) {
                                var_a1_3 = temp_a0_8 + 3;
                            }
                            temp_v0_11 = var_a1_3 >> 2;
                            if (temp_v0_11 <= 0) {
                                var_v0_7 = var_a2_2 & 0xFFF;
                            } else {
                                var_v0_7 = (var_a2_2 / temp_v0_11) & 0xFFF;
                            }
                            temp_a0_9 = sp38;
                            M2C_FIELD(temp_v1_13, s32 *, 4) = (s32) (temp_a3 | var_v0_7);
                            temp_a1_9 = temp_a0_9 + 8;
                            sp38 = temp_a1_9;
                            M2C_FIELD(temp_a0_9, s32 *, 0) = 0xE7000000;
                            M2C_FIELD(temp_a0_9, s32 *, 4) = 0;
                            sp38 = temp_a0_9 + 0x10;
                            M2C_FIELD(temp_a0_9, s32 *, 8) = (s32) ((((u32) ((M2C_FIELD(temp_t3_2, u8 *, 8) * 4) + 7) >> 3) << 9) | 0xF5100000);
                            temp_v1_16 = M2C_FIELD(temp_t3_2, u8 *, 9) * 2;
                            if (temp_v1_16 != 8) {
                                if (temp_v1_16 < 9) {
                                    if ((temp_v1_16 != 1) && (temp_v1_16 >= 2)) {
                                        if (temp_v1_16 == 2) {
                                            var_v1_4 = 1;
                                        } else {
                                            var_v1_4 = 2;
                                            if (temp_v1_16 != 4) {
                                                var_v1_4 = 0;
                                            }
                                        }
                                    } else {
                                        var_v1_4 = 0;
                                    }
                                } else if (temp_v1_16 != 0x40) {
                                    if (temp_v1_16 < 0x41) {
                                        if (temp_v1_16 != 0x10) {
                                            var_v1_4 = 5;
                                            if (temp_v1_16 != 0x20) {
                                                var_v1_4 = 0;
                                            }
                                        } else {
                                            var_v1_4 = 4;
                                        }
                                    } else if (temp_v1_16 != 0x80) {
                                        var_v1_4 = 8;
                                        if (temp_v1_16 != 0x100) {
                                            var_v1_4 = 0;
                                        }
                                    } else {
                                        var_v1_4 = 7;
                                    }
                                } else {
                                    var_v1_4 = 6;
                                }
                            } else {
                                var_v1_4 = 3;
                            }
                            temp_a0_10 = M2C_FIELD(temp_t3_2, u8 *, 8) * 2;
                            if (temp_a0_10 != 8) {
                                if (temp_a0_10 < 9) {
                                    if (temp_a0_10 != 1) {
                                        var_v0_8 = 0;
                                        if (temp_a0_10 >= 2) {
                                            if (temp_a0_10 == 2) {
                                                var_v0_8 = 1;
                                            } else {
                                                var_v0_8 = 2;
                                                if (temp_a0_10 != 4) {
                                                    var_v0_8 = 0;
                                                }
                                            }
                                        }
                                    } else {
                                        var_v0_8 = 0;
                                    }
                                } else if (temp_a0_10 != 0x40) {
                                    if (temp_a0_10 < 0x41) {
                                        if (temp_a0_10 != 0x10) {
                                            var_v0_8 = 5;
                                            if (temp_a0_10 != 0x20) {
                                                var_v0_8 = 0;
                                            }
                                        } else {
                                            var_v0_8 = 4;
                                        }
                                    } else if (temp_a0_10 != 0x80) {
                                        var_v0_8 = 8;
                                        if (temp_a0_10 != 0x100) {
                                            var_v0_8 = 0;
                                        }
                                    } else {
                                        var_v0_8 = 7;
                                    }
                                } else {
                                    var_v0_8 = 6;
                                }
                            } else {
                                var_v0_8 = 3;
                            }
                            temp_a1_10 = sp38;
                            M2C_FIELD(temp_a1_9, s32 *, 4) = (s32) ((var_v1_4 << 0xE) | (var_v0_8 * 0x10));
                            sp38 = temp_a1_10 + 8;
                            M2C_FIELD(temp_a1_10, s32 *, 0) = 0xF2000000;
                            M2C_FIELD(temp_a1_10, s32 *, 4) = (s32) (((((M2C_FIELD(temp_t3_2, u8 *, 8) * 8) - 4) & 0xFFF) << 0xC) | (((M2C_FIELD(temp_t3_2, u8 *, 9) * 8) - 4) & 0xFFF));
                            temp_a0_11 = sp38;
                            temp_t0 = asset_load_temp((var_s0_2 + 1) & 0xFFFF, temp_a1_10, temp_a1_9, temp_a3);
                            M2C_FIELD(temp_a0_11, s32 *, 0) = 0xFD900000;
                            temp_a1_11 = temp_a0_11 + 8;
                            temp_v0_12 = temp_a0_11 + 0x10;
                            sp38 = temp_a1_11;
                            sp38 = temp_v0_12;
                            M2C_FIELD(temp_a0_11, s32 *, 8) = 0xF5900190;
                            M2C_FIELD(temp_a0_11, s32 *, 4) = (s32) (M2C_FIELD(temp_t0, s32 *, 4) - 0x80000000);
                            temp_v1_17 = M2C_FIELD(temp_t0, u8 *, 9) * 2;
                            if (temp_v1_17 != 8) {
                                if (temp_v1_17 < 9) {
                                    if ((temp_v1_17 != 1) && (temp_v1_17 >= 2)) {
                                        if (temp_v1_17 == 2) {
                                            var_v1_5 = 1;
                                        } else {
                                            var_v1_5 = 2;
                                            if (temp_v1_17 != 4) {
                                                var_v1_5 = 0;
                                            }
                                        }
                                    } else {
                                        var_v1_5 = 0;
                                    }
                                } else if (temp_v1_17 != 0x40) {
                                    if (temp_v1_17 < 0x41) {
                                        if (temp_v1_17 != 0x10) {
                                            var_v1_5 = 5;
                                            if (temp_v1_17 != 0x20) {
                                                var_v1_5 = 0;
                                            }
                                        } else {
                                            var_v1_5 = 4;
                                        }
                                    } else if (temp_v1_17 != 0x80) {
                                        var_v1_5 = 8;
                                        if (temp_v1_17 != 0x100) {
                                            var_v1_5 = 0;
                                        }
                                    } else {
                                        var_v1_5 = 7;
                                    }
                                } else {
                                    var_v1_5 = 6;
                                }
                            } else {
                                var_v1_5 = 3;
                            }
                            temp_a0_12 = M2C_FIELD(temp_t0, u8 *, 8) * 2;
                            if (temp_a0_12 != 8) {
                                if (temp_a0_12 < 9) {
                                    if (temp_a0_12 != 1) {
                                        var_v0_9 = 0;
                                        if (temp_a0_12 >= 2) {
                                            if (temp_a0_12 == 2) {
                                                var_v0_9 = 1;
                                            } else {
                                                var_v0_9 = 2;
                                                if (temp_a0_12 != 4) {
                                                    var_v0_9 = 0;
                                                }
                                            }
                                        }
                                    } else {
                                        var_v0_9 = 0;
                                    }
                                } else if (temp_a0_12 != 0x40) {
                                    if (temp_a0_12 < 0x41) {
                                        if (temp_a0_12 != 0x10) {
                                            var_v0_9 = 5;
                                            if (temp_a0_12 != 0x20) {
                                                var_v0_9 = 0;
                                            }
                                        } else {
                                            var_v0_9 = 4;
                                        }
                                    } else if (temp_a0_12 != 0x80) {
                                        var_v0_9 = 8;
                                        if (temp_a0_12 != 0x100) {
                                            var_v0_9 = 0;
                                        }
                                    } else {
                                        var_v0_9 = 7;
                                    }
                                } else {
                                    var_v0_9 = 6;
                                }
                            } else {
                                var_v0_9 = 3;
                            }
                            temp_a1_12 = sp38;
                            M2C_FIELD(temp_a1_11, s32 *, 4) = (s32) ((var_v1_5 << 0xE) | ((var_v0_9 * 0x10) | 0x07000000));
                            temp_v1_18 = temp_a1_12 + 8;
                            sp38 = temp_v1_18;
                            M2C_FIELD(temp_a1_12, s32 *, 0) = 0xE6000000;
                            M2C_FIELD(temp_a1_12, s32 *, 4) = 0;
                            sp38 = temp_a1_12 + 0x10;
                            M2C_FIELD(temp_a1_12, s32 *, 8) = 0xF3000000;
                            temp_v0_13 = M2C_FIELD(temp_t0, u8 *, 8);
                            temp_v0_14 = temp_v0_13 * 2;
                            var_a0_3 = temp_v0_14;
                            if (temp_v0_13 & 0x40000000) {
                                var_a0_3 = temp_v0_14 + 0xF;
                            }
                            temp_v1_19 = var_a0_3 >> 4;
                            var_a2_3 = 0x800;
                            if (temp_v1_19 > 0) {
                                var_a2_3 = temp_v1_19 + 0x7FF;
                            }
                            temp_v1_20 = M2C_FIELD(temp_t0, u8 *, 8);
                            temp_a0_13 = temp_v1_20 * 2;
                            var_v1_6 = ((u32) (temp_a0_13 * (M2C_FIELD(temp_t0, u8 *, 9) * 2)) >> 2) - 1;
                            if (var_v1_6 >= 0x800) {
                                var_v1_6 = 0x7FF;
                            }
                            var_a1_4 = temp_a0_13;
                            if (temp_v1_20 & 0x40000000) {
                                var_a1_4 = temp_a0_13 + 0xF;
                            }
                            temp_v0_15 = var_a1_4 >> 4;
                            if (temp_v0_15 <= 0) {
                                var_v0_10 = var_a2_3 & 0xFFF;
                            } else {
                                var_v0_10 = (var_a2_3 / temp_v0_15) & 0xFFF;
                            }
                            temp_v1_21 = sp38;
                            M2C_FIELD(temp_v1_18, s32 *, 4) = (s32) (((var_v1_6 & 0xFFF) << 0xC) | 0x07000000 | var_v0_10);
                            temp_a1_13 = temp_v1_21 + 8;
                            sp38 = temp_a1_13;
                            M2C_FIELD(temp_v1_21, s32 *, 0) = 0xE7000000;
                            M2C_FIELD(temp_v1_21, s32 *, 4) = 0;
                            sp38 = temp_v1_21 + 0x10;
                            M2C_FIELD(temp_v1_21, s32 *, 8) = (s32) ((((u32) (M2C_FIELD(temp_t0, u8 *, 8) + 7) >> 3) << 9) | 0xF5800190);
                            temp_v1_22 = M2C_FIELD(temp_t0, u8 *, 9) * 2;
                            if (temp_v1_22 != 8) {
                                if (temp_v1_22 < 9) {
                                    if ((temp_v1_22 != 1) && (temp_v1_22 >= 2)) {
                                        if (temp_v1_22 == 2) {
                                            var_v1_7 = 1;
                                        } else {
                                            var_v1_7 = 2;
                                            if (temp_v1_22 != 4) {
                                                var_v1_7 = 0;
                                            }
                                        }
                                    } else {
                                        var_v1_7 = 0;
                                    }
                                } else if (temp_v1_22 != 0x40) {
                                    if (temp_v1_22 < 0x41) {
                                        if (temp_v1_22 != 0x10) {
                                            var_v1_7 = 5;
                                            if (temp_v1_22 != 0x20) {
                                                var_v1_7 = 0;
                                            }
                                        } else {
                                            var_v1_7 = 4;
                                        }
                                    } else if (temp_v1_22 != 0x80) {
                                        var_v1_7 = 8;
                                        if (temp_v1_22 != 0x100) {
                                            var_v1_7 = 0;
                                        }
                                    } else {
                                        var_v1_7 = 7;
                                    }
                                } else {
                                    var_v1_7 = 6;
                                }
                            } else {
                                var_v1_7 = 3;
                            }
                            temp_a0_14 = M2C_FIELD(temp_t0, u8 *, 8) * 2;
                            var_v0_11 = 3;
                            if (temp_a0_14 != 8) {
                                if (temp_a0_14 < 9) {
                                    var_v0_11 = 0;
                                    if (temp_a0_14 != 1) {
                                        var_v0_11 = 0;
                                        if (temp_a0_14 >= 2) {
                                            switch (temp_a0_14) { /* switch 5; irregular */
                                            case 2: /* switch 5 */
                                                var_v0_11 = 1;
                                                break;
                                            case 4: /* switch 5 */
                                                var_v0_11 = 2;
                                                break;
                                            default: /* switch 5 */
                                                var_v0_11 = 0;
                                                break;
                                            }
                                        }
                                    }
                                } else {
                                    var_v0_11 = 6;
                                    if (temp_a0_14 != 0x40) {
                                        if (temp_a0_14 < 0x41) {
                                            var_v0_11 = 4;
                                            switch (temp_a0_14) { /* switch 6; irregular */
                                            case 16: /* switch 6 */
                                                break;
                                            case 32: /* switch 6 */
                                                var_v0_11 = 5;
                                                break;
                                            default: /* switch 6 */
                                                var_v0_11 = 0;
                                                break;
                                            }
                                        } else {
                                            var_v0_11 = 7;
                                            switch (temp_a0_14) { /* switch 7; irregular */
                                            case 0x80: /* switch 7 */
                                                break;
                                            case 0x100: /* switch 7 */
                                                var_v0_11 = 8;
                                                break;
                                            default: /* switch 7 */
                                                var_v0_11 = 0;
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                            var_a0_4 = sp38;
                            M2C_FIELD(temp_a1_13, s32 *, 4) = (s32) ((var_v1_7 << 0xE) | ((var_v0_11 * 0x10) | 0x01000000));
                            sp38 = var_a0_4 + 8;
                            M2C_FIELD(var_a0_4, s32 *, 0) = 0xF2000000;
                            var_v1_8 = (((M2C_FIELD(temp_t0, u8 *, 8) * 8) - 4) & 0xFFF) << 0xC;
                            var_v0_12 = (((M2C_FIELD(temp_t0, u8 *, 9) * 8) - 4) & 0xFFF) | 0x01000000;
                            goto block_435;
                        }
                        var_v0_13 = var_s7 & 0xFF;
                        if ((temp_v1_9 & 2) && (var_v0_13 = var_s7 & 0xFF, (M2C_FIELD(temp_t3_2, u8 *, 8) == M2C_FIELD(temp_t3_2, u8 *, 9)))) {
                            if (var_v0_13 == 0) {
                                temp_v1_23 = sp38;
                                var_s7 = 1;
                                sp38 = temp_v1_23 + 8;
                                M2C_FIELD(temp_v1_23, s32 *, 4) = 0x100000;
                                M2C_FIELD(temp_v1_23, s32 *, 0) = 0xBA001402;
                                sp38 = temp_v1_23 + 0x10;
                                M2C_FIELD(temp_v1_23, s32 *, 8) = 0xB900031D;
                                M2C_FIELD(temp_v1_23, s32 *, 0xC) = 0x0C192078;
                                sp38 = temp_v1_23 + 0x18;
                                M2C_FIELD(temp_v1_23, s32 *, 0x10) = 0xFC26A004;
                                M2C_FIELD(temp_v1_23, s32 *, 0x14) = 0x1FFC93F8;
                                sp38 = temp_v1_23 + 0x20;
                                M2C_FIELD(temp_v1_23, s32 *, 0x18) = 0xBA001102;
                                M2C_FIELD(temp_v1_23, s32 *, 0x1C) = 0;
                                sp38 = temp_v1_23 + 0x28;
                                M2C_FIELD(temp_v1_23, s32 *, 0x20) = 0xBA001001;
                                M2C_FIELD(temp_v1_23, s32 *, 0x24) = 0x10000;
                            }
                            asset_fixup(&sp38, temp_t3_2);
                        } else {
                            if (var_v0_13 != 0) {
                                temp_v1_24 = sp38;
                                var_s2 = 1;
                                var_s7 = 0;
                                sp38 = temp_v1_24 + 8;
                                M2C_FIELD(temp_v1_24, s32 *, 0) = 0xBB000001;
                                M2C_FIELD(temp_v1_24, s32 *, 4) = 0x80008000;
                                sp38 = temp_v1_24 + 0x10;
                                M2C_FIELD(temp_v1_24, s32 *, 8) = 0xBA001001;
                                M2C_FIELD(temp_v1_24, s32 *, 0xC) = 0;
                            }
                            if (var_s2 & 0xFF) {
                                temp_v1_25 = sp38;
                                var_s6 = 1;
                                var_s2 = 0;
                                sp38 = temp_v1_25 + 8;
                                M2C_FIELD(temp_v1_25, s32 *, 0) = 0xBA001402;
                                M2C_FIELD(temp_v1_25, s32 *, 4) = 0;
                            }
                            if (var_s6 & 0xFF) {
                                if (spD4 != 0) {
                                    if (D_800A6834 != 0) {
                                        var_a1_5 = 0x552078;
                                    } else {
                                        var_a1_5 = 0x552230;
                                    }
                                    goto block_330;
                                }
                                if ((spDC != 0) || ((u32) (spC4 - 5) < 2U)) {
                                    var_a0_5 = 0x504070;
                                    goto block_328;
                                }
                                switch (unkspC6) {  /* switch 8; irregular */
                                case 7:             /* switch 8 */
                                    var_a1_6 = 0xFC121824;
                                    var_a0_6 = 0xFF330000;
block_325:
                                    sp38 += 8;
                                    M2C_FIELD(sp38, s32 *, 0) = var_a1_6;
                                    M2C_FIELD(sp38, s32 *, 4) = (s32) (var_a0_6 | 0xFFFF);
                                    break;
                                case 11:            /* switch 8 */
                                    var_a0_5 = 0x443078;
block_328:
                                    sp38 += 8;
                                    M2C_FIELD(sp38, s32 *, 0) = 0xFC125224;
                                    M2C_FIELD(sp38, s32 *, 4) = 0xFFA7FFFF;
                                    sp38 += 0x10;
                                    M2C_FIELD(sp38, s32 *, 8) = 0xB900031D;
                                    M2C_FIELD(sp38, s32 *, 0xC) = var_a0_5;
                                    break;
                                case 4:             /* switch 8 */
                                    var_a1_6 = 0xFC125224;
                                    var_a0_6 = 0xFFA70000;
                                    goto block_325;
                                case 8:             /* switch 8 */
                                    var_a0_5 = 0x505078;
                                    goto block_328;
                                default:            /* switch 8 */
                                    var_a1_5 = 0x553038;
block_330:
                                    sp38 += 8;
                                    M2C_FIELD(sp38, s32 *, 4) = -0xC07;
                                    M2C_FIELD(sp38, s32 *, 0) = 0xFC127E24;
                                    sp38 += 0x10;
                                    M2C_FIELD(sp38, s32 *, 8) = 0xB900031D;
                                    M2C_FIELD(sp38, s32 *, 0xC) = var_a1_5;
                                    break;
                                }
                                var_s6 = 0;
                            }
                            if ((temp_t3_2 != NULL) && (M2C_FIELD(temp_t3_2, s32 *, 4) != 0)) {
                                temp_v1_26 = sp38;
                                M2C_FIELD(temp_v1_26, s32 *, 0) = 0xFD100000;
                                temp_a1_14 = temp_v1_26 + 8;
                                temp_v0_16 = temp_v1_26 + 0x10;
                                sp38 = temp_a1_14;
                                sp38 = temp_v0_16;
                                M2C_FIELD(temp_v1_26, s32 *, 8) = 0xF5100000;
                                M2C_FIELD(temp_v1_26, s32 *, 4) = (s32) (M2C_FIELD(temp_t3_2, s32 *, 4) - 0x80000000);
                                temp_v1_27 = M2C_FIELD(temp_t3_2, u8 *, 9) * 2;
                                if (temp_v1_27 != 8) {
                                    if (temp_v1_27 < 9) {
                                        if ((temp_v1_27 != 1) && (temp_v1_27 >= 2)) {
                                            if (temp_v1_27 == 2) {
                                                var_v1_9 = 1;
                                            } else {
                                                var_v1_9 = 2;
                                                if (temp_v1_27 != 4) {
                                                    var_v1_9 = 0;
                                                }
                                            }
                                        } else {
                                            var_v1_9 = 0;
                                        }
                                    } else if (temp_v1_27 != 0x40) {
                                        if (temp_v1_27 < 0x41) {
                                            if (temp_v1_27 != 0x10) {
                                                var_v1_9 = 5;
                                                if (temp_v1_27 != 0x20) {
                                                    var_v1_9 = 0;
                                                }
                                            } else {
                                                var_v1_9 = 4;
                                            }
                                        } else if (temp_v1_27 != 0x80) {
                                            var_v1_9 = 8;
                                            if (temp_v1_27 != 0x100) {
                                                var_v1_9 = 0;
                                            }
                                        } else {
                                            var_v1_9 = 7;
                                        }
                                    } else {
                                        var_v1_9 = 6;
                                    }
                                } else {
                                    var_v1_9 = 3;
                                }
                                temp_a0_15 = M2C_FIELD(temp_t3_2, u8 *, 8) * 2;
                                if (temp_a0_15 != 8) {
                                    if (temp_a0_15 < 9) {
                                        if (temp_a0_15 != 1) {
                                            var_v0_14 = 0;
                                            if (temp_a0_15 >= 2) {
                                                if (temp_a0_15 == 2) {
                                                    var_v0_14 = 1;
                                                } else {
                                                    var_v0_14 = 2;
                                                    if (temp_a0_15 != 4) {
                                                        var_v0_14 = 0;
                                                    }
                                                }
                                            }
                                        } else {
                                            var_v0_14 = 0;
                                        }
                                    } else if (temp_a0_15 != 0x40) {
                                        if (temp_a0_15 < 0x41) {
                                            if (temp_a0_15 != 0x10) {
                                                var_v0_14 = 5;
                                                if (temp_a0_15 != 0x20) {
                                                    var_v0_14 = 0;
                                                }
                                            } else {
                                                var_v0_14 = 4;
                                            }
                                        } else if (temp_a0_15 != 0x80) {
                                            var_v0_14 = 8;
                                            if (temp_a0_15 != 0x100) {
                                                var_v0_14 = 0;
                                            }
                                        } else {
                                            var_v0_14 = 7;
                                        }
                                    } else {
                                        var_v0_14 = 6;
                                    }
                                } else {
                                    var_v0_14 = 3;
                                }
                                temp_a1_15 = sp38;
                                M2C_FIELD(temp_a1_14, s32 *, 4) = (s32) ((var_v1_9 << 0xE) | ((var_v0_14 * 0x10) | 0x07000000));
                                temp_v1_28 = temp_a1_15 + 8;
                                sp38 = temp_v1_28;
                                M2C_FIELD(temp_a1_15, s32 *, 0) = 0xE6000000;
                                M2C_FIELD(temp_a1_15, s32 *, 4) = 0;
                                sp38 = temp_a1_15 + 0x10;
                                M2C_FIELD(temp_a1_15, s32 *, 8) = 0xF3000000;
                                temp_v0_17 = M2C_FIELD(temp_t3_2, u8 *, 8);
                                temp_v0_18 = temp_v0_17 * 2;
                                var_a0_7 = temp_v0_18;
                                if (temp_v0_17 & 0x40000000) {
                                    var_a0_7 = temp_v0_18 + 3;
                                }
                                temp_v1_29 = var_a0_7 >> 2;
                                var_a2_4 = 0x800;
                                if (temp_v1_29 > 0) {
                                    var_a2_4 = temp_v1_29 + 0x7FF;
                                }
                                temp_v1_30 = M2C_FIELD(temp_t3_2, u8 *, 8);
                                temp_a0_16 = temp_v1_30 * 2;
                                var_v1_10 = (temp_a0_16 * (M2C_FIELD(temp_t3_2, u8 *, 9) * 2)) - 1;
                                if (var_v1_10 >= 0x800) {
                                    var_v1_10 = 0x7FF;
                                }
                                var_a1_7 = temp_a0_16;
                                if (temp_v1_30 & 0x40000000) {
                                    var_a1_7 = temp_a0_16 + 3;
                                }
                                temp_v0_19 = var_a1_7 >> 2;
                                if (temp_v0_19 <= 0) {
                                    var_v0_15 = var_a2_4 & 0xFFF;
                                } else {
                                    var_v0_15 = (var_a2_4 / temp_v0_19) & 0xFFF;
                                }
                                temp_a0_17 = sp38;
                                M2C_FIELD(temp_v1_28, s32 *, 4) = (s32) (((var_v1_10 & 0xFFF) << 0xC) | 0x07000000 | var_v0_15);
                                temp_a1_16 = temp_a0_17 + 8;
                                sp38 = temp_a1_16;
                                M2C_FIELD(temp_a0_17, s32 *, 0) = 0xE7000000;
                                M2C_FIELD(temp_a0_17, s32 *, 4) = 0;
                                sp38 = temp_a0_17 + 0x10;
                                M2C_FIELD(temp_a0_17, s32 *, 8) = (s32) ((((u32) ((M2C_FIELD(temp_t3_2, u8 *, 8) * 4) + 7) >> 3) << 9) | 0xF5100000);
                                temp_v1_31 = M2C_FIELD(temp_t3_2, u8 *, 9) * 2;
                                if (temp_v1_31 != 8) {
                                    if (temp_v1_31 < 9) {
                                        if ((temp_v1_31 != 1) && (temp_v1_31 >= 2)) {
                                            if (temp_v1_31 == 2) {
                                                var_v1_11 = 1;
                                            } else {
                                                var_v1_11 = 2;
                                                if (temp_v1_31 != 4) {
                                                    var_v1_11 = 0;
                                                }
                                            }
                                        } else {
                                            var_v1_11 = 0;
                                        }
                                    } else if (temp_v1_31 != 0x40) {
                                        if (temp_v1_31 < 0x41) {
                                            if (temp_v1_31 != 0x10) {
                                                var_v1_11 = 5;
                                                if (temp_v1_31 != 0x20) {
                                                    var_v1_11 = 0;
                                                }
                                            } else {
                                                var_v1_11 = 4;
                                            }
                                        } else if (temp_v1_31 != 0x80) {
                                            var_v1_11 = 8;
                                            if (temp_v1_31 != 0x100) {
                                                var_v1_11 = 0;
                                            }
                                        } else {
                                            var_v1_11 = 7;
                                        }
                                    } else {
                                        var_v1_11 = 6;
                                    }
                                } else {
                                    var_v1_11 = 3;
                                }
                                temp_a0_18 = M2C_FIELD(temp_t3_2, u8 *, 8) * 2;
                                if (temp_a0_18 != 8) {
                                    if (temp_a0_18 < 9) {
                                        if (temp_a0_18 != 1) {
                                            var_v0_16 = 0;
                                            if (temp_a0_18 >= 2) {
                                                if (temp_a0_18 == 2) {
                                                    var_v0_16 = 1;
                                                } else {
                                                    var_v0_16 = 2;
                                                    if (temp_a0_18 != 4) {
                                                        var_v0_16 = 0;
                                                    }
                                                }
                                            }
                                        } else {
                                            var_v0_16 = 0;
                                        }
                                    } else if (temp_a0_18 != 0x40) {
                                        if (temp_a0_18 < 0x41) {
                                            if (temp_a0_18 != 0x10) {
                                                var_v0_16 = 5;
                                                if (temp_a0_18 != 0x20) {
                                                    var_v0_16 = 0;
                                                }
                                            } else {
                                                var_v0_16 = 4;
                                            }
                                        } else if (temp_a0_18 != 0x80) {
                                            var_v0_16 = 8;
                                            if (temp_a0_18 != 0x100) {
                                                var_v0_16 = 0;
                                            }
                                        } else {
                                            var_v0_16 = 7;
                                        }
                                    } else {
                                        var_v0_16 = 6;
                                    }
                                } else {
                                    var_v0_16 = 3;
                                }
                                var_a0_4 = sp38;
                                M2C_FIELD(temp_a1_16, s32 *, 4) = (s32) ((var_v1_11 << 0xE) | (var_v0_16 * 0x10));
                                sp38 = var_a0_4 + 8;
                                M2C_FIELD(var_a0_4, s32 *, 0) = 0xF2000000;
                                var_v1_8 = (((M2C_FIELD(temp_t3_2, u8 *, 8) * 8) - 4) & 0xFFF) << 0xC;
                                var_v0_12 = ((M2C_FIELD(temp_t3_2, u8 *, 9) * 8) - 4) & 0xFFF;
block_435:
                                M2C_FIELD(var_a0_4, s32 *, 4) = (s32) (var_v1_8 | var_v0_12);
                            }
                        }
                    }
                    break;
                case 0x8000:                        /* switch 3 */
                    sp7E = 0;
                    if (sp87 == 0) {
                        if (spAF != 0) {
                            temp_a0_19 = sp38;
                            spAF = 0;
                            sp38 = temp_a0_19 + 8;
                            M2C_FIELD(temp_a0_19, s32 *, 0) = (((sp97 * 2) & 0xFE) << 0x10) | ((sp9F << 9) & 0xFE00) | ((spA7 * 2) & 0xFE) | 0xB1000000;
                            M2C_FIELD(temp_a0_19, s32 *, 4) = (s32) (((var_t0_2 & 0xF00) << 9) | ((var_t0_2 & 0xF0) << 5) | ((var_t0_2 & 0xF) * 2));
                        } else {
                            sp97 = (u8) ((u32) (var_t0_2 & 0xF00) >> 8);
                            sp9F = (u8) ((u32) (var_t0_2 & 0xF0) >> 4);
                            spA7 = var_t0_2 & 0xF;
                            spAF = 1;
                        }
                    }
                    temp_a1_17 = var_fp_2 * 4;
                    if (arg6 != NULL) {
                        temp_a0_20 = &M2C_FIELD(arg6, M2C_UNK **, 0x14)[var_fp_2];
                        *temp_a0_20 = (M2C_UNK *) (((s32) *temp_a0_20 & 0x3FFFFF) | (*(((u32) (var_s0_2 & 0xF00) >> 7) + &sp10[0]) << 0x16));
                        temp_a0_21 = &M2C_FIELD(arg6, M2C_UNK **, 0x14)[var_fp_2];
                        *temp_a0_21 = (M2C_UNK *) (((s32) *temp_a0_21 & 0xFFC00FFF) | ((*(((u32) (var_s0_2 & 0xF0) >> 3) + &sp10[0]) & 0x3FF) << 0xC));
                        var_fp_2 += 1;
                        temp_a1_18 = temp_a1_17 + M2C_FIELD(arg6, M2C_UNK **, 0x14);
                        *temp_a1_18 = (*temp_a1_18 & ~0xFFC) | (((&sp10[0])[var_s0_2 & 0xF] & 0x3FF) * 4);
                    }
                    break;
                case 0x4000:                        /* switch 3 */
                    temp_a1_19 = sp38;
                    var_a2_5 = 0;
                    sp38 = temp_a1_19 + 8;
                    temp_a3_2 = (var_t0_2 & 0xF) + 1;
                    M2C_FIELD(temp_a1_19, s32 *, 0) = (((sp7E * 2) & 0xFF) << 0x10) | ((((temp_a3_2 << 0xA) | ((temp_a3_2 * 0x10) - 1)) & 0xFFFF) | 0x04000000);
                    temp_a0_22 = var_t0_2 & 0x3FF0;
                    M2C_FIELD(temp_a1_19, s32 *, 4) = (s32) ((temp_a0_22 + sp74) - 0x80000000);
                    if (temp_a3_2 != 0) {
                        var_v0_17 = sp7E;
                        do {
                            (&sp10[0])[var_v0_17] = (temp_a0_22 >> 4) + var_a2_5;
                            var_a2_5 += 1;
                            var_v0_17 = var_a2_5 + sp7E;
                        } while (var_a2_5 < temp_a3_2);
                    }
                    sp7E = sp7E + 1 + (var_s0_2 & 0xF);
                    break;
                case 0xC000:                        /* switch 3 */
                    if (!(var_s6 & 0xFF)) {
                        if (var_s7 & 0xFF) {
                            temp_v1_32 = sp38;
                            var_s2 = 1;
                            var_s7 = 0;
                            sp38 = temp_v1_32 + 8;
                            M2C_FIELD(temp_v1_32, s32 *, 0) = 0xBB000001;
                            M2C_FIELD(temp_v1_32, s32 *, 4) = 0x80008000;
                            sp38 = temp_v1_32 + 0x10;
                            M2C_FIELD(temp_v1_32, s32 *, 8) = 0xBA001001;
                            M2C_FIELD(temp_v1_32, s32 *, 0xC) = 0;
                        }
                        if (var_s2 & 0xFF) {
                            temp_v1_33 = sp38;
                            var_s2 = 0;
                            sp38 = temp_v1_33 + 8;
                            M2C_FIELD(temp_v1_33, s32 *, 0) = 0xBA001402;
                            M2C_FIELD(temp_v1_33, s32 *, 4) = 0;
                        }
                        if (spD4 != 0) {
                            if (D_800A6834 != 0) {
                                temp_v1_34 = sp38;
                                sp38 = temp_v1_34 + 8;
                                M2C_FIELD(temp_v1_34, s32 *, 4) = -0x604;
                                M2C_FIELD(temp_v1_34, s32 *, 0) = 0xFC327E64;
                                sp38 = temp_v1_34 + 0x10;
                                M2C_FIELD(temp_v1_34, s32 *, 8) = 0xB900031D;
                                M2C_FIELD(temp_v1_34, s32 *, 0xC) = 0x552078;
                            } else {
                                var_a0_8 = 0x552230;
                                goto block_471;
                            }
                        } else if (spDC == 0) {
                            var_a2_6 = 0xB900031D;
                            if (((unkspC6 == 5) | (unkspC6 == 8)) == 0) {
                                if (unkspC6 != 6) {
                                    if ((spF4 | (unkspC6 == 7)) != 0) {
                                        temp_v1_35 = sp38;
                                        sp38 = temp_v1_35 + 8;
                                        M2C_FIELD(temp_v1_35, s32 *, 0) = 0xFC327E64;
                                        M2C_FIELD(temp_v1_35, s32 *, 4) = -0x403;
                                    } else {
                                        switch (unkspC6) { /* switch 9; irregular */
                                        case 9:     /* switch 9 */
                                            break;
                                        case 11:    /* switch 9 */
                                            var_v1_12 = sp38;
                                            sp38 = var_v1_12 + 8;
                                            M2C_FIELD(var_v1_12, s32 *, 0) = 0xB900031D;
                                            M2C_FIELD(var_v1_12, s32 *, 4) = 0x443078;
                                            sp38 = var_v1_12 + 0x10;
                                            var_v0_18 = -0x403;
                                            goto block_472;
                                        default:    /* switch 9 */
                                            var_a0_8 = 0x552038;
block_471:
                                            var_v1_12 = sp38;
                                            sp38 = var_v1_12 + 8;
                                            M2C_FIELD(var_v1_12, s32 *, 0) = 0xB900031D;
                                            M2C_FIELD(var_v1_12, s32 *, 4) = var_a0_8;
                                            sp38 = var_v1_12 + 0x10;
                                            var_v0_18 = -0x604;
                                            goto block_472;
                                        }
                                    }
                                } else {
                                    goto block_461;
                                }
                            } else {
                                goto block_462;
                            }
                        } else {
block_461:
                            var_a2_6 = 0xB900031D;
block_462:
                            var_v1_12 = sp38;
                            sp38 = var_v1_12 + 8;
                            M2C_FIELD(var_v1_12, s32 *, 0) = var_a2_6;
                            M2C_FIELD(var_v1_12, s32 *, 4) = 0x504070;
                            sp38 = var_v1_12 + 0x10;
                            var_v0_18 = -0x403;
block_472:
                            M2C_FIELD(var_v1_12, s32 *, 8) = 0xFC327E64;
                            M2C_FIELD(var_v1_12, s32 *, 0xC) = var_v0_18;
                        }
                    }
                    var_s6 = 1;
                    temp_v1_36 = (u32) (var_s0_2 & 0xF00) >> 4;
                    temp_a0_23 = var_s0_2 & 0xF0;
                    temp_a1_20 = (var_s0_2 & 0xF) * 0x10;
                    sp87 = 0;
                    sp3C = (u16) temp_v1_36;
                    sp3E = temp_a0_23;
                    sp40 = temp_a1_20;
                    if (spCC != 0) {
                        if (((temp_v1_36 == 0xF0) & (temp_a0_23 == 0xF0)) && ((temp_a1_20 & 0xFFFF) == 0xF0)) {
                            sp3C = 0xFF;
                            sp3E = 0x99;
                            var_v0_19 = 0xD1;
                            goto block_483;
                        }
                        if (((sp3C == 0xC0) & (sp3E == 0)) && (sp40 == 0)) {
                            sp3C = 0xFF;
                            sp3E = 0x2E;
                            sp40 = 0xFF;
                        } else if ((sp3C == 0x10) & (sp3E == 0x10)) {
                            if (sp40 == 0xA0) {
                                sp3C = 0x79;
                                var_v0_19 = 0xAE;
                                sp3E = 0;
block_483:
                                sp40 = var_v0_19;
                            }
                        }
                    }
                    segment_addr_b(&sp3C, &sp3E, &sp40);
                    temp_a1_21 = sp38;
                    sp38 = temp_a1_21 + 8;
                    M2C_FIELD(temp_a1_21, s32 *, 0) = 0xFA000000;
                    M2C_FIELD(temp_a1_21, s32 *, 4) = (s32) ((unksp3D << 0x18) | (unksp3F << 0x10) | (unksp41 << 8) | 0xFF);
                    break;
                }
                var_t0_2 = *var_s5_2;
                var_s0_2 = var_t0_2;
            } while ((var_t0_2 & 0xFFFF) != 0xFFFF);
        }
        var_v0_20 = var_s6 & 0xFF;
        if (spAF != 0) {
            temp_a0_24 = sp38;
            sp38 = temp_a0_24 + 8;
            M2C_FIELD(temp_a0_24, s32 *, 0) = 0xBF000000;
            M2C_FIELD(temp_a0_24, s32 *, 4) = (s32) ((sp97 << 0x11) | (sp9F << 9) | (spA7 * 2));
            var_v0_20 = var_s6 & 0xFF;
        }
        if ((var_v0_20 != 0) || (temp_v0_20 = sp66 & 0xF, (((temp_v0_20 == 1) | (temp_v0_20 == 0xA)) != 0))) {
            temp_v1_37 = sp38;
            sp38 = temp_v1_37 + 8;
            M2C_FIELD(temp_v1_37, s32 *, 4) = -0xC07;
            M2C_FIELD(temp_v1_37, s32 *, 0) = 0xFC127E24;
            sp38 = temp_v1_37 + 0x10;
            M2C_FIELD(temp_v1_37, s32 *, 8) = 0xB900031D;
            M2C_FIELD(temp_v1_37, s32 *, 0xC) = 0x553038;
        }
        var_v0_21 = var_s7 & 0xFF;
        if (sp8F == 0) {
            temp_v1_38 = sp38;
            sp38 = temp_v1_38 + 8;
            M2C_FIELD(temp_v1_38, s32 *, 0) = 0xBA000C02;
            M2C_FIELD(temp_v1_38, s32 *, 4) = 0x3000;
            var_v0_21 = var_s7 & 0xFF;
        }
        var_a1_8 = 0xBB000000;
        if (var_v0_21 != 0) {
            var_a1_8 = 0xBB000001;
            temp_v1_39 = sp38;
            var_s2 = 1;
            sp38 = temp_v1_39 + 8;
            M2C_FIELD(temp_v1_39, s32 *, 0) = 0xBB000001;
            M2C_FIELD(temp_v1_39, s32 *, 4) = 0x80008000;
            sp38 = temp_v1_39 + 0x10;
            M2C_FIELD(temp_v1_39, s32 *, 8) = 0xBA001001;
            M2C_FIELD(temp_v1_39, s32 *, 0xC) = 0;
        }
        if (var_s2 & 0xFF) {
            temp_v0_21 = sp38;
            sp38 = temp_v0_21 + 8;
            M2C_FIELD(temp_v0_21, s32 *, 0) = 0xBA001402;
            M2C_FIELD(temp_v0_21, s32 *, 4) = 0;
        }
        temp_v1_40 = sp38;
        temp_a0_25 = temp_v1_40 + 8;
        sp38 = temp_a0_25;
        M2C_FIELD(temp_v1_40, s32 *, 0) = 0xB8000000;
        M2C_FIELD(temp_v1_40, s32 *, 4) = 0;
        if (!(heap_contains(temp_a0_25, var_a1_8) & 0xFF)) {
            *sp5C = NULL;
            return;
        }
        heap_set_ptr(sp38);
        if (arg6 != NULL) {
            temp_v0_22 = M2C_FIELD(sp6C, u16 *, 0);
            M2C_FIELD(arg6, u16 *, 0x26) = temp_v0_22;
            M2C_FIELD(arg6, u16 *, 0x20) = temp_v0_22;
            temp_v0_23 = M2C_FIELD(sp6C, u16 *, 2);
            M2C_FIELD(arg6, u16 *, 0x28) = temp_v0_23;
            M2C_FIELD(arg6, u16 *, 0x22) = temp_v0_23;
            temp_v0_24 = M2C_FIELD(sp6C, u16 *, 4);
            M2C_FIELD(arg6, u16 *, 0x2A) = temp_v0_24;
            M2C_FIELD(arg6, u16 *, 0x24) = temp_v0_24;
            var_t1_2 = 0;
            if ((s32) sp4E > 0) {
                var_a2_7 = sp6C;
                do {
                    temp_v0_25 = (s16) M2C_FIELD(var_a2_7, u16 *, 0);
                    if (temp_v0_25 < (s16) M2C_FIELD(arg6, u16 *, 0x20)) {
                        M2C_FIELD(arg6, u16 *, 0x20) = (u16) temp_v0_25;
                    }
                    temp_v0_26 = M2C_FIELD(var_a2_7, s16 *, 2);
                    if (temp_v0_26 < (s16) M2C_FIELD(arg6, u16 *, 0x22)) {
                        M2C_FIELD(arg6, u16 *, 0x22) = (u16) temp_v0_26;
                    }
                    temp_v0_27 = M2C_FIELD(var_a2_7, s16 *, 4);
                    if (temp_v0_27 < (s16) M2C_FIELD(arg6, u16 *, 0x24)) {
                        M2C_FIELD(arg6, u16 *, 0x24) = (u16) temp_v0_27;
                    }
                    temp_v1_41 = (s16) M2C_FIELD(var_a2_7, u16 *, 0);
                    if ((s16) M2C_FIELD(arg6, u16 *, 0x26) < temp_v1_41) {
                        M2C_FIELD(arg6, u16 *, 0x26) = (u16) temp_v1_41;
                    }
                    temp_v1_42 = M2C_FIELD(var_a2_7, s16 *, 2);
                    if ((s16) M2C_FIELD(arg6, u16 *, 0x28) < temp_v1_42) {
                        M2C_FIELD(arg6, u16 *, 0x28) = (u16) temp_v1_42;
                    }
                    temp_v1_43 = M2C_FIELD(var_a2_7, s16 *, 4);
                    if ((s16) M2C_FIELD(arg6, u16 *, 0x2A) < temp_v1_43) {
                        M2C_FIELD(arg6, u16 *, 0x2A) = (u16) temp_v1_43;
                    }
                    var_t1_2 += 1;
                    var_a2_7 += 0x10;
                } while (var_t1_2 < (s32) sp4E);
            }
        }
    }
}

void level_table_load(u16 *arg0, s32 *arg1, u16 **arg2) {
    s32 *var_a1;
    s32 temp_a0;
    s32 temp_s4;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_s0;
    s32 var_s2;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;
    u16 **temp_s3;
    u16 **var_a2;
    u16 *temp_a3;
    u16 *temp_v0;
    u16 *var_a2_2;
    u16 *var_a3_2;
    u16 *var_t0;
    u16 *var_t0_2;
    u16 var_a1_2;
    u16 var_a3;

    var_a1 = arg1;
    var_a2 = arg2;
    var_s0 = 0;
    var_t0 = arg0;
    var_a0 = 0;
    var_s2 = 0;
    var_a3 = *var_t0;
    temp_s4 = *var_a1;
    temp_s3 = var_a2;
    if ((var_a3 & 0xFFFF) != 0xFFFF) {
        var_a2 = (u16 **)0x8000;
        var_a1 = (s32 *)0xFFFF;
        var_v1 = var_a3 & 0xC000;
        do {
            var_t0 += 2;
            if ((var_v1 == 0x4000) || ((var_v1 >= 0x4001) && (var_v1 == 0x8000))) {
                var_a0 += 1;
            }
            var_a3 = *var_t0;
            var_v1 = var_a3 & 0xC000;
        } while (var_a3 != 0xFFFF);
    }
    temp_v0 = heap_reserve_aligned((var_a0 + 4) * 8, (u16) var_a1, var_a2, var_a3);
    var_t0_2 = arg0;
    *temp_s3 = temp_v0;
    temp_a3 = temp_v0 + 8;
    M2C_FIELD(temp_v0, s32 *, 4) = 0xFFFF7DBE;
    M2C_FIELD(temp_v0, s32 *, 0) = 0xFCFFFFFF;
    M2C_FIELD(temp_v0, s32 *, 8) = 0xB900031D;
    M2C_FIELD(temp_a3, s32 *, 4) = 0x553038;
    var_a1_2 = *var_t0_2;
    var_a3_2 = temp_a3 + 8;
    if ((var_a1_2 & 0xFFFF) != 0xFFFF) {
        var_a2_2 = var_a3_2 - 4;
        var_v1_2 = var_a1_2 & 0xC000;
        do {
            var_t0_2 += 2;
            switch (var_v1_2) {                     /* irregular */
            case 0x0:
                if ((var_a1_2 & 0x3FFF) == 0x183B) {
                    var_s2 = 1;
                }
                break;
            case 0x8000:
                var_s0 = 0;
                if (!(var_s2 & 0xFF)) {
                    var_a2_2 += 8;
                    var_a3_2 += 8;
                    var_v0 = ((var_a1_2 & 0xF00) << 9) | ((var_a1_2 & 0xF0) << 5) | ((var_a1_2 & 0xF) * 2);
                    M2C_FIELD(var_a2_2, s32 *, -4) = 0xBF000000;
block_22:
                    *var_a2_2 = var_v0;
                }
                break;
            case 0x4000:
                var_a2_2 += 8;
                var_a3_2 += 8;
                temp_a0 = var_s0 * 2;
                temp_v1 = var_a1_2 & 0xF;
                var_s0 = var_s0 + 1 + temp_v1;
                temp_v1_2 = temp_v1 + 1;
                var_v0 = (temp_s4 + (var_a1_2 & 0x3FF0)) - 0x80000000;
                M2C_FIELD(var_a2_2, s32 *, -4) = (s32) (((temp_a0 & 0xFE) << 0x10) | ((((temp_v1_2 << 0xA) | ((temp_v1_2 * 0x10) - 1)) & 0xFFFF) | 0x04000000));
                goto block_22;
            }
            var_a1_2 = *var_t0_2;
            var_v1_2 = var_a1_2 & 0xC000;
        } while (var_a1_2 != 0xFFFF);
    }
    M2C_FIELD(var_a3_2, s32 *, 0) = 0xFC127E24;
    M2C_FIELD(var_a3_2, s32 *, 4) = -0xC07;
    M2C_FIELD(var_a3_2, s32 *, 8) = 0xB8000000;
    M2C_FIELD((var_a3_2 + 8), s32 *, 4) = 0;
}

void asset_free(void *arg0) {
    u8 *var_a0;

    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        var_a0 = arg0 + 8;
        do {
            M2C_FIELD(var_a0, s32 *, -4) = 0;
            var_a0 += 0xC;
        } while (*var_a0 != 0);
    }
}

void asset_free_temp(s32 *arg0) {
    s32 *var_a0;

    var_a0 = arg0;
    if (*var_a0 != 0) {
        do {
            M2C_FIELD(var_a0, s32 *, 0xC) = 0;
            var_a0 += 0x10;
        } while (*var_a0 != 0);
    }
}

void asset_cache_reset(void) {
    s32 *var_v1_13;
    s32 *var_v1_14;
    s32 *var_v1_15;
    s32 *var_v1_16;
    s32 *var_v1_17;
    s32 *var_v1_18;
    s32 *var_v1_19;
    s32 *var_v1_20;
    s32 *var_v1_21;
    s32 *var_v1_22;
    s32 *var_v1_23;
    s32 *var_v1_24;
    u8 *var_v1;
    u8 *var_v1_10;
    u8 *var_v1_11;
    u8 *var_v1_12;
    u8 *var_v1_2;
    u8 *var_v1_3;
    u8 *var_v1_4;
    u8 *var_v1_5;
    u8 *var_v1_6;
    u8 *var_v1_7;
    u8 *var_v1_8;
    u8 *var_v1_9;

    var_v1 = &D_800B7CE0 + 8;
    if (D_800B7CE8 != 0) {
        do {
            M2C_FIELD(var_v1, s32 *, -4) = 0;
            var_v1 += 0xC;
        } while (*var_v1 != 0);
    }
    var_v1_2 = &D_800BC4BC + 8;
    if (D_800BC4C4 != 0) {
        do {
            M2C_FIELD(var_v1_2, s32 *, -4) = 0;
            var_v1_2 += 0xC;
        } while (*var_v1_2 != 0);
    }
    var_v1_3 = &D_800B81CC + 8;
    if (D_800B81D4 != 0) {
        do {
            M2C_FIELD(var_v1_3, s32 *, -4) = 0;
            var_v1_3 += 0xC;
        } while (*var_v1_3 != 0);
    }
    var_v1_4 = &D_800B81D8 + 8;
    if (D_800B81E0 != 0) {
        do {
            M2C_FIELD(var_v1_4, s32 *, -4) = 0;
            var_v1_4 += 0xC;
        } while (*var_v1_4 != 0);
    }
    var_v1_5 = &D_800B8E68 + 8;
    if (D_800B8E70 != 0) {
        do {
            M2C_FIELD(var_v1_5, s32 *, -4) = 0;
            var_v1_5 += 0xC;
        } while (*var_v1_5 != 0);
    }
    var_v1_6 = &D_800B948C + 8;
    if (D_800B9494 != 0) {
        do {
            M2C_FIELD(var_v1_6, s32 *, -4) = 0;
            var_v1_6 += 0xC;
        } while (*var_v1_6 != 0);
    }
    var_v1_7 = &D_800BA878 + 8;
    if (D_800BA880 != 0) {
        do {
            M2C_FIELD(var_v1_7, s32 *, -4) = 0;
            var_v1_7 += 0xC;
        } while (*var_v1_7 != 0);
    }
    var_v1_8 = &D_800BADF4 + 8;
    if (D_800BADFC != 0) {
        do {
            M2C_FIELD(var_v1_8, s32 *, -4) = 0;
            var_v1_8 += 0xC;
        } while (*var_v1_8 != 0);
    }
    var_v1_9 = &D_800BB328 + 8;
    if (D_800BB330 != 0) {
        do {
            M2C_FIELD(var_v1_9, s32 *, -4) = 0;
            var_v1_9 += 0xC;
        } while (*var_v1_9 != 0);
    }
    var_v1_10 = &D_800BB334 + 8;
    if (D_800BB33C != 0) {
        do {
            M2C_FIELD(var_v1_10, s32 *, -4) = 0;
            var_v1_10 += 0xC;
        } while (*var_v1_10 != 0);
    }
    var_v1_11 = &D_800BBCD0 + 8;
    if (D_800BBCD8 != 0) {
        do {
            M2C_FIELD(var_v1_11, s32 *, -4) = 0;
            var_v1_11 += 0xC;
        } while (*var_v1_11 != 0);
    }
    var_v1_12 = &D_800BB340 + 8;
    if (D_800BB348 != 0) {
        do {
            M2C_FIELD(var_v1_12, s32 *, -4) = 0;
            var_v1_12 += 0xC;
        } while (*var_v1_12 != 0);
    }
    var_v1_13 = &D_800BD210 + 8;
    if (D_800BD218 != 0) {
        do {
            M2C_FIELD(var_v1_13, s32 *, -4) = 0;
            var_v1_13 += 0xC;
        } while (*var_v1_13 != 0);
    }
    var_v1_14 = &D_800B1360;
    if (D_800B1360 != 0) {
        do {
            M2C_FIELD(var_v1_14, s32 *, 0xC) = 0;
            var_v1_14 += 0x10;
        } while (*var_v1_14 != 0);
    }
    var_v1_15 = &D_800B73B0;
    if (D_800B73B0 != 0) {
        do {
            M2C_FIELD(var_v1_15, s32 *, 0xC) = 0;
            var_v1_15 += 0x10;
        } while (*var_v1_15 != 0);
    }
    var_v1_16 = &D_800B22E0;
    if (D_800B22E0 != 0) {
        do {
            M2C_FIELD(var_v1_16, s32 *, 0xC) = 0;
            var_v1_16 += 0x10;
        } while (*var_v1_16 != 0);
    }
    var_v1_17 = &D_800B22F0;
    if (D_800B22F0 != 0) {
        do {
            M2C_FIELD(var_v1_17, s32 *, 0xC) = 0;
            var_v1_17 += 0x10;
        } while (*var_v1_17 != 0);
    }
    var_v1_18 = &D_800B25D0;
    if (D_800B25D0 != 0) {
        do {
            M2C_FIELD(var_v1_18, s32 *, 0xC) = 0;
            var_v1_18 += 0x10;
        } while (*var_v1_18 != 0);
    }
    var_v1_19 = &D_800B3790;
    if (D_800B3790 != 0) {
        do {
            M2C_FIELD(var_v1_19, s32 *, 0xC) = 0;
            var_v1_19 += 0x10;
        } while (*var_v1_19 != 0);
    }
    var_v1_20 = &D_800B57C0;
    if (D_800B57C0 != 0) {
        do {
            M2C_FIELD(var_v1_20, s32 *, 0xC) = 0;
            var_v1_20 += 0x10;
        } while (*var_v1_20 != 0);
    }
    var_v1_21 = &D_800B6B10;
    if (D_800B6B10 != 0) {
        do {
            M2C_FIELD(var_v1_21, s32 *, 0xC) = 0;
            var_v1_21 += 0x10;
        } while (*var_v1_21 != 0);
    }
    var_v1_22 = &D_800B6E30;
    if (D_800B6E30 != 0) {
        do {
            M2C_FIELD(var_v1_22, s32 *, 0xC) = 0;
            var_v1_22 += 0x10;
        } while (*var_v1_22 != 0);
    }
    var_v1_23 = &D_800B6E40;
    if (D_800B6E40 != 0) {
        do {
            M2C_FIELD(var_v1_23, s32 *, 0xC) = 0;
            var_v1_23 += 0x10;
        } while (*var_v1_23 != 0);
    }
    var_v1_24 = &D_800B6E50;
    if (D_800B6E50 != 0) {
        do {
            M2C_FIELD(var_v1_24, s32 *, 0xC) = 0;
            var_v1_24 += 0x10;
        } while (*var_v1_24 != 0);
    }
}

void level_load_assets(u8 arg0, s32 arg1) {
    s8 sp20;
    s8 sp21;
    s8 sp22;
    u16 sp28;
    u16 sp2A;
    u16 *sp30;
    u8 sp3F;
    M2C_UNK *var_s1_2;
    s32 *var_s2_2;
    s32 *var_s5;
    s32 temp_a0;
    s32 temp_v1_2;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s1;
    s32 var_s1_3;
    s32 var_s4;
    s32 var_v0;
    s32 var_v0_2;
    u16 **temp_s3;
    u16 *temp_s6;
    u16 *temp_v0;
    u16 *var_s0;
    u16 *var_s2;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 temp_v1;
    u32 var_s3;
    u32 var_t0;
    u8 *var_t2;
    void *temp_a0_2;
    void *temp_v0_4;
    void *var_t1;

    sp3F = arg0;
    sp30 = (u16 *)0x03000000;
    heap_select(1);
    temp_s6 = heap_reserve_aligned(&D_CD2F0 - &D_C4E90);
    heap_select(0);
    objscript_load(temp_s6, 1U);
    var_s4 = 0;
    if (D_800BD210 != 0) {
        var_s5 = &D_800BD210;
        var_v0 = D_800BD210;
        do {
            var_s2 = var_v0 + temp_s6;
            temp_s3 = var_s4 + &D_800BD214;
            temp_v0 = *temp_s3;
            var_s1 = (&D_800BD218)[var_s4] * 2 * (*(&D_800BD219 + var_s4) * 2);
            var_s0 = temp_v0;
            if (temp_v0 == NULL) {
                var_s0 = heap_reserve_aligned(var_s1 * 2);
                if (var_s0 != NULL) {
                    *temp_s3 = var_s0;
                    goto block_5;
                }
            } else {
block_5:
                if (var_s1 > 0) {
                    do {
                        temp_v1 = *var_s2;
                        var_s2 += 2;
                        sp28 = temp_v1;
                        if (!(temp_v1 & 1)) {
                            temp_a0 = temp_v1 & 0xFFFF;
                            if (temp_a0 == 0xF83E) {
                                sp28 = D_800A6B2E;
                            } else {
                                D_800A6B2C = temp_a0;
                                sp28 = temp_v1 | 1;
                            }
                            segment_addr_resolve(&sp28);
                            var_s1 -= 1;
                            *var_s0 = sp28;
                            var_s0 += 2;
                        } else {
                            sp28 = (u16) (temp_v1 >> 1);
                            temp_v0_2 = *var_s2;
                            var_s2 += 2;
                            temp_v1_2 = temp_v0_2 & 0xFFFF;
                            sp2A = temp_v0_2;
                            if (temp_v1_2 == 0xF83E) {
                                sp2A = D_800A6B2E;
                            } else {
                                D_800A6B2C = temp_v1_2;
                                sp2A = temp_v0_2 | 1;
                            }
                            segment_addr_resolve(&sp2A);
                            if (sp28 != 0) {
                                do {
                                    *var_s0 = sp2A;
                                    var_s1 -= 1;
                                    temp_v0_3 = sp28 - 1;
                                    sp28 = temp_v0_3;
                                    var_s0 += 2;
                                } while (temp_v0_3 & 0xFFFF);
                            }
                        }
                    } while (var_s1 > 0);
                }
            }
            var_s5 += 0xC;
            var_v0 = *var_s5;
            var_s4 += 0xC;
        } while (var_v0 != 0);
    }
    var_s3 = 0;
    var_s1_2 = &D_800BCD54;
    var_s2_2 = &D_800BCD54 - 0x14;
    var_s0_2 = 0;
    do {
        if ((((var_s3 != 4) | (arg1 == 0x15)) != 0) && (((var_s3 != 2) | (arg1 == 0)) != 0)) {
            var_t0 = 0;
            *(&D_800BCD58 + var_s0_2) = heap_reserve_aligned(*(&D_800BCD4C + var_s0_2) * 0x10);
            if (*(&D_800BCD4C + var_s0_2) != 0) {
                var_t2 = *(&D_800BCD48 + var_s0_2) + temp_s6;
                var_t1 = *(&D_800BCD44 + var_s0_2) + temp_s6;
                do {
                    temp_a0_2 = *(&D_800BCD58 + var_s0_2) + (var_t0 * 0x10);
                    M2C_FIELD(temp_a0_2, s16 *, 8) = (s16) ((s32) (M2C_FIELD(var_t1, u8 *, 0) << 0x18) >> 0x12);
                    M2C_FIELD(temp_a0_2, s16 *, 0xA) = (s16) ((s32) (M2C_FIELD(var_t1, u8 *, 1) << 0x18) >> 0x12);
                    temp_v0_4 = (*var_t2 * 3) + &D_800A6838;
                    sp20 = M2C_FIELD(temp_v0_4, s8 *, 0);
                    sp21 = M2C_FIELD(temp_v0_4, s8 *, 1);
                    sp22 = M2C_FIELD(temp_v0_4, s8 *, 2);
                    M2C_FIELD(temp_a0_2, u8 *, 0xC) = (u8) sp20;
                    M2C_FIELD(temp_a0_2, u8 *, 0xD) = (u8) sp21;
                    var_t0 += 1;
                    M2C_FIELD(temp_a0_2, u8 *, 0xE) = (u8) sp22;
                    var_t1 += 2;
                    var_t2 += 1;
                } while (var_t0 < (u16) *(&D_800BCD4C + var_s0_2));
            }
            if (arg1 == 0x15) {
                if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
                    var_v0_2 = 0xC;
                } else {
                    var_v0_2 = 3;
                }
            } else if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
                var_v0_2 = 0xA;
            } else {
                var_v0_2 = 1;
            }
            level_load_objects(NULL, 0U, *var_s2_2 + temp_s6, &sp30, (M2C_UNK *) var_s1_2, NULL, NULL, var_v0_2);
        }
        var_s1_2 += 0x1C;
        var_s2_2 += 0x1C;
        var_s3 += 1;
        var_s0_2 += 0x1C;
    } while (var_s3 < 6U);
    if (sp3F != 0) {
        level_load_sections(temp_s6);
    }
    heap_select(1);
    var_s1_3 = 0;
    heap_clear();
    heap_select(0);
    var_s0_3 = 0;
    do {
        var_s1_3 += 1;
        *(&D_800BCE04 + var_s0_3) = heap_reserve(*(&D_800BCDF1 + var_s0_3) * 8);
        var_s0_3 += 0x18;
    } while (var_s1_3 < 0x2C);
}

void level_load_sections(u16 *arg0) {
    u16 *sp20;
    M2C_UNK *var_v0;
    s32 temp_s1;
    s32 var_a2;
    s32 var_t0;
    u16 *var_s1;
    u32 temp_lo;
    u32 temp_t0;
    u32 var_s0;
    u32 var_s0_2;
    u32 var_s0_3;
    u32 var_t1;
    u8 temp_s2;
    void *temp_v0;
    void *temp_v1;

    temp_s2 = D_800BCF88;
    temp_s1 = temp_s2 * 0x1C;
    temp_lo = (D_800BCF89 + D_800BD181 + D_800BD169) * *(&D_800BCD4C + temp_s1);
    var_t0 = 0;
    var_t1 = 0;
    M2C_FIELD(D_800AF148, u16 **, 0x560) = heap_reserve_aligned(temp_lo * 0x10, (u16) D_800BD169);
    if (temp_lo != 0) {
        do {
            temp_v1 = (var_t1 * 0x10) + M2C_FIELD(D_800AF148, u16 **, 0x560);
            temp_v0 = (var_t0 * 0x10) + *(&D_800BCD58 + temp_s1);
            M2C_FIELD(temp_v1, s32 *, 0) = (s32) M2C_FIELD(temp_v0, s32 *, 0);
            M2C_FIELD(temp_v1, s32 *, 4) = (s32) M2C_FIELD(temp_v0, s32 *, 4);
            M2C_FIELD(temp_v1, s32 *, 8) = (s32) M2C_FIELD(temp_v0, s32 *, 8);
            M2C_FIELD(temp_v1, s32 *, 0xC) = (s32) M2C_FIELD(temp_v0, s32 *, 0xC);
            var_t1 += 1;
            temp_t0 = var_t0 + 1;
            var_t0 = temp_t0 & -(temp_t0 < (u16) *(&D_800BCD4C + temp_s1));
        } while (var_t1 < temp_lo);
    }
    sp20 = (u16 *)0x03000000;
    if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) == 0) {
        var_a2 = *(&D_800BCD40 + (temp_s2 * 0x1C));
        var_v0 = (M2C_UNK *)0xA;
    } else {
        var_a2 = *(&D_800BCD40 + (temp_s2 * 0x1C));
        var_v0 = (M2C_UNK *)1;
    }
    level_load_objects(NULL, 0U, var_a2 + arg0, &sp20, NULL, NULL, var_v0);
    M2C_FIELD(D_800AF148, M2C_UNK **, 0x568) = heap_reserve(0x574);
    var_s1 = M2C_FIELD(D_800AF148, u16 **, 0x560);
    var_s0 = 0;
    if (D_800BCF89 != 0) {
        do {
            anim_stream_dma_load(0x11, var_s0, var_s1);
            var_s0 += 1;
            var_s1 += *(&D_800BCD4C + (temp_s2 * 0x1C)) * 0x10;
        } while (var_s0 < (u8) D_800BCF89);
    }
    var_s0_2 = 0;
    if (D_800BD181 != 0) {
        do {
            anim_stream_dma_load(0x26, var_s0_2, var_s1);
            var_s0_2 += 1;
            var_s1 += *(&D_800BCD4C + (temp_s2 * 0x1C)) * 0x10;
        } while (var_s0_2 < (u8) D_800BD181);
    }
    var_s0_3 = 0;
    if (D_800BD169 != 0) {
        do {
            anim_stream_dma_load(0x25, var_s0_3, var_s1);
            var_s0_3 += 1;
            var_s1 += *(&D_800BCD4C + (temp_s2 * 0x1C)) * 0x10;
        } while (var_s0_3 < (u8) D_800BD169);
    }
}

void section_dma_load(s32 arg0) {
    M2C_UNK *temp_s3;
    s32 temp_a2;
    s32 temp_lo;
    s32 temp_s1;
    s32 temp_s4;
    u16 *temp_v0;
    u16 temp_s0;
    u32 temp_s0_2;
    void *temp_v1;

    temp_s4 = arg0 * 0x18;
    temp_s0 = *(&D_800BCD4C + (*(&D_800BCDF0 + temp_s4) * 0x1C));
    temp_v0 = heap_reserve_aligned(*(&D_800BCDF1 + temp_s4) * (temp_s0 * 3));
    temp_lo = *(&D_800BCDF1 + temp_s4) * temp_s0;
    temp_s3 = (*(&D_800BCDFC + temp_s4) * 3) + &D_650A60;
    temp_v1 = temp_s3 + (temp_lo * 3);
    temp_s1 = (temp_v1 + ((s32) temp_v1 & 1)) - temp_s3;
    temp_s0_2 = (temp_v0 + temp_s1) - 0x80000000;
    temp_a2 = temp_s0_2 > 0x3B5000U;
    if (temp_a2 != 0) {
        debug_printf(&D_800C0124, (M2C_UNK *) temp_lo, temp_a2);
    }
    if ((u32) D_800A6830 < temp_s0_2) {
        D_800A6830 = temp_s0_2;
    }
    osInvalDCache(temp_v0, temp_s1);
    osEPiStartDma(&D_800D6208, 0, 0, temp_s3, temp_v0, temp_s1, &D_800E0540);
    *(&D_800BCE00 + temp_s4) = temp_v0;
}

void *section_dma_load_async(u16 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK *var_s2;
    s32 temp_s1;
    s32 temp_v1;
    s32 var_a3;
    u16 temp_a1;
    u32 temp_s0;
    void *temp_v0;

    var_a3 = 0;
    if (arg0 == NULL) {
        return NULL;
    }
    temp_v1 = arg1 * 0x18;
    temp_a1 = *(&D_800BCD4C + (*(&D_800BCDF0 + temp_v1) * 0x1C));
    var_s2 = ((*(&D_800BCDFC + temp_v1) + (arg2 * temp_a1)) * 3) + &D_650A60;
    if ((s32) var_s2 & 1) {
        var_s2 -= 1;
        var_a3 = 1;
    }
    temp_v0 = var_s2 + (temp_a1 * 3) + var_a3;
    temp_s1 = (temp_v0 + ((s32) temp_v0 & 1)) - var_s2;
    temp_s0 = (arg0 + temp_s1) - 0x80000000;
    if (temp_s0 > 0x3B5000U) {
        debug_printf(&D_800C0124, (M2C_UNK *) temp_a1, var_a3);
    }
    if ((u32) D_800A6830 < temp_s0) {
        D_800A6830 = temp_s0;
    }
    osInvalDCache(arg0, temp_s1);
    osEPiStartDma(&D_800D6208, 0, 0, var_s2, arg0, temp_s1, &D_800E0540);
    return arg0 + var_a3;
}

s32 return_zero_2(void) {
    return 0;
}

void player_model_load(void) {
    s32 temp_s0;
    s32 var_s0;
    u32 var_s1;
    u32 var_s1_2;

    var_s1 = 0x4831;
    if ((M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) || (D_800E9EF8 == 0x14)) {
        do {
            temp_s0 = var_s1 & 0xFFFF;
            model_load(temp_s0, 0, 0);
            model_lookup_player(temp_s0);
            var_s1 += 1;
        } while (var_s1 < 0x4833U);
        model_load(0x4834, 0, 0);
        model_lookup_player(0x4834);
        model_load(0x4835, 0, 0);
        model_lookup_player(0x4835);
    }
    if ((M2C_FIELD(D_800AF148, u8 *, 0x5B0) == 0) || (D_800E9EF8 == 0x14)) {
        var_s1_2 = 0x4826;
        var_s0 = 0x4826 & 0xFFFF;
        do {
            model_load(var_s0, 0, 0);
            model_lookup_player(var_s0);
            var_s1_2 += 1;
            var_s0 = var_s1_2 & 0xFFFF;
        } while (var_s1_2 < 0x482EU);
    }
}
