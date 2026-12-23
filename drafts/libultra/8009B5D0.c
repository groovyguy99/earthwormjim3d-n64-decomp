#include "common.h"

s32 strchr(M2C_UNK *, u8);                   /* extern */
s32 strlen(s32);                             /* extern */
M2C_UNK _Litob(M2C_UNK *, s32, s32, s32);    /* extern */
M2C_UNK _Ldtob(M2C_UNK *, s32);              /* extern */
void _Putfld(M2C_UNK *arg0, s32 *arg1, u8 arg2, u8 *arg3); /* static */
extern u8 gPrintfSpaces;
extern u8 gPrintfZeroes;
extern M2C_UNK D_800C3F48;
extern M2C_UNK D_800C3F60;

s32 _Printf(s32 (*arg0)(s32, u8 *, s32), s32 arg1, u8 *arg2, s32 arg3) {
    M2C_UNK sp10;
    s32 sp34;
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    u8 sp44;
    u8 sp48;
    M2C_UNK *temp_s5;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s1_5;
    s32 var_s1_6;
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    u8 *var_a1;
    u8 *var_s2;
    u8 *var_s2_2;
    u8 temp_a0;
    u8 temp_a0_2;
    u8 temp_s0_2;
    u8 var_a1_2;
    u8 var_s1;

    var_s3 = arg1;
    var_a1 = arg2;
    temp_s5 = " +-#0";
    sp3C = 0;
loop_1:
    var_s1 = *var_a1;
    var_s2 = var_a1;
loop_3:
    temp_v0 = var_s1 & 0xFF;
    if ((temp_v0 != 0) & (temp_v0 != 0x25)) {
        var_s2 += 1;
        var_s1 = *var_s2;
        goto loop_3;
    }
    temp_s0 = var_s2 - var_a1;
    if (temp_s0 > 0) {
        var_s3 = arg0(var_s3, var_a1, temp_s0);
        if (var_s3 != 0) {
            sp3C += temp_s0;
            goto block_9;
        }
    } else {
block_9:
        var_s2_2 = var_s2 + 1;
        if (var_s1 != 0) {
            sp40 = 0;
loop_11:
            temp_v0_2 = strchr(temp_s5, *var_s2_2);
            if (temp_v0_2 != 0) {
                var_s2_2 += 1;
                sp40 |= *(((temp_v0_2 - temp_s5) * 4) + &D_800C3F48);
                goto loop_11;
            }
            temp_a0 = *var_s2_2;
            if ((temp_a0 & 0xFF) == 0x2A) {
                temp_v0_3 = (arg3 + 3) & ~3;
                arg3 = temp_v0_3 + 4;
                temp_v0_4 = *temp_v0_3;
                sp38 = temp_v0_4;
                if (temp_v0_4 < 0) {
                    sp38 = -temp_v0_4;
                    sp40 |= 4;
                }
                var_s2_2 += 1;
            } else {
                sp38 = 0;
                if ((u32) (temp_a0 - 0x30) < 0xAU) {
                    do {
                        if (sp38 < 0x3E7) {
                            sp38 = ((sp38 * 0xA) + *var_s2_2) - 0x30;
                        }
                        var_s2_2 += 1;
                    } while ((u32) (*var_s2_2 - 0x30) < 0xAU);
                }
            }
            if (*var_s2_2 != 0x2E) {
                sp34 = -1;
            } else {
                var_s2_2 += 1;
                temp_a0_2 = *var_s2_2;
                if ((temp_a0_2 & 0xFF) == 0x2A) {
                    temp_v1 = (arg3 + 3) & ~3;
                    arg3 = temp_v1 + 4;
                    var_s2_2 += 1;
                    sp34 = *temp_v1;
                } else {
                    sp34 = 0;
                    if ((u32) (temp_a0_2 - 0x30) < 0xAU) {
                        do {
                            if (sp34 < 0x3E7) {
                                sp34 = ((sp34 * 0xA) + *var_s2_2) - 0x30;
                            }
                            var_s2_2 += 1;
                        } while ((u32) (*var_s2_2 - 0x30) < 0xAU);
                    }
                }
            }
            temp_s0_2 = *var_s2_2;
            var_a1_2 = temp_s0_2;
            if (strchr(&D_800C3F60, temp_s0_2) != 0) {
                var_s2_2 += 1;
            } else {
                var_a1_2 = 0;
            }
            sp44 = var_a1_2;
            temp_a1 = var_a1_2 & 0xFF;
            if ((temp_a1 == 0x6C) && (*var_s2_2 == temp_a1)) {
                sp44 = 0x4C;
                var_s2_2 += 1;
            }
            _Putfld(&sp10, &arg3, *var_s2_2, &sp48);
            temp_a1_2 = sp38 - (sp1C + sp20 + sp24 + sp28 + sp2C + sp30);
            sp38 = temp_a1_2;
            if (!(sp40 & 4) && (temp_a1_2 > 0)) {
                var_s1_2 = temp_a1_2;
                var_v0 = (u32) var_s1_2 < 0x21U;
loop_38:
                var_s0 = 0x20;
                if (var_v0 != 0) {
                    var_s0 = var_s1_2;
                }
                if (var_s0 <= 0) {
                    var_s1_2 -= var_s0;
                    goto block_45;
                }
                var_s3 = arg0(var_s3, &gPrintfSpaces, var_s0);
                var_s1_2 -= var_s0;
                if (var_s3 != 0) {
                    sp3C += var_s0;
block_45:
                    var_v0 = (u32) var_s1_2 < 0x21U;
                    if (var_s1_2 <= 0) {
                        goto block_46;
                    }
                    goto loop_38;
                }
            } else {
block_46:
                if (sp1C > 0) {
                    var_s3 = arg0(var_s3, &sp48, sp1C);
                    if (var_s3 != 0) {
                        sp3C += sp1C;
                        goto block_49;
                    }
                } else {
block_49:
                    if (sp20 > 0) {
                        var_s1_3 = sp20;
                        var_v0_2 = (u32) var_s1_3 < 0x21U;
loop_51:
                        var_s0_2 = 0x20;
                        if (var_v0_2 != 0) {
                            var_s0_2 = var_s1_3;
                        }
                        if (var_s0_2 <= 0) {
                            var_s1_3 -= var_s0_2;
                            goto block_58;
                        }
                        var_s3 = arg0(var_s3, &gPrintfZeroes, var_s0_2);
                        var_s1_3 -= var_s0_2;
                        if (var_s3 != 0) {
                            sp3C += var_s0_2;
block_58:
                            var_v0_2 = (u32) var_s1_3 < 0x21U;
                            if (var_s1_3 <= 0) {
                                goto block_59;
                            }
                            goto loop_51;
                        }
                    } else {
block_59:
                        if (sp24 > 0) {
                            var_s3 = arg0(var_s3, sp18, sp24);
                            if (var_s3 != 0) {
                                sp3C += sp24;
                                goto block_62;
                            }
                        } else {
block_62:
                            if (sp28 > 0) {
                                var_s1_4 = sp28;
                                var_v0_3 = (u32) var_s1_4 < 0x21U;
loop_64:
                                var_s0_3 = 0x20;
                                if (var_v0_3 != 0) {
                                    var_s0_3 = var_s1_4;
                                }
                                if (var_s0_3 <= 0) {
                                    var_s1_4 -= var_s0_3;
                                    goto block_71;
                                }
                                var_s3 = arg0(var_s3, &gPrintfZeroes, var_s0_3);
                                var_s1_4 -= var_s0_3;
                                if (var_s3 != 0) {
                                    sp3C += var_s0_3;
block_71:
                                    var_v0_3 = (u32) var_s1_4 < 0x21U;
                                    if (var_s1_4 <= 0) {
                                        goto block_72;
                                    }
                                    goto loop_64;
                                }
                            } else {
block_72:
                                if (sp2C > 0) {
                                    var_s3 = arg0(var_s3, &sp18[sp24], sp2C);
                                    if (var_s3 != 0) {
                                        sp3C += sp2C;
                                        goto block_75;
                                    }
                                } else {
block_75:
                                    if (sp30 > 0) {
                                        var_s1_5 = sp30;
                                        var_v0_4 = (u32) var_s1_5 < 0x21U;
loop_77:
                                        var_s0_4 = 0x20;
                                        if (var_v0_4 != 0) {
                                            var_s0_4 = var_s1_5;
                                        }
                                        if (var_s0_4 <= 0) {
                                            var_s1_5 -= var_s0_4;
                                            goto block_84;
                                        }
                                        var_s3 = arg0(var_s3, &gPrintfZeroes, var_s0_4);
                                        var_s1_5 -= var_s0_4;
                                        if (var_s3 != 0) {
                                            sp3C += var_s0_4;
block_84:
                                            var_v0_4 = (u32) var_s1_5 < 0x21U;
                                            if (var_s1_5 <= 0) {
                                                goto block_85;
                                            }
                                            goto loop_77;
                                        }
                                    } else {
block_85:
                                        var_a1 = var_s2_2 + 1;
                                        if ((sp40 & 4) && (var_s1_6 = sp38, (sp38 > 0))) {
                                            var_v0_5 = (u32) var_s1_6 < 0x21U;
loop_88:
                                            var_s0_5 = 0x20;
                                            if (var_v0_5 != 0) {
                                                var_s0_5 = var_s1_6;
                                            }
                                            if (var_s0_5 <= 0) {
                                                var_s1_6 -= var_s0_5;
                                                goto block_95;
                                            }
                                            var_s3 = arg0(var_s3, &gPrintfSpaces, var_s0_5);
                                            var_s1_6 -= var_s0_5;
                                            if (var_s3 != 0) {
                                                sp3C += var_s0_5;
block_95:
                                                var_v0_5 = (u32) var_s1_6 < 0x21U;
                                                if (var_s1_6 <= 0) {
                                                    var_a1 = var_s2_2 + 1;
                                                    goto loop_1;
                                                }
                                                goto loop_88;
                                            }
                                        } else {
                                            goto loop_1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return sp3C;
}

void _Putfld(M2C_UNK *arg0, s32 *arg1, u8 arg2, u8 *arg3) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_v0;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_12;
    s32 temp_v0_13;
    s32 temp_v0_14;
    s32 temp_v0_15;
    s32 temp_v0_16;
    s32 temp_v0_17;
    s32 temp_v0_18;
    s32 temp_v0_19;
    s32 temp_v0_20;
    s32 temp_v0_21;
    s32 temp_v0_22;
    s32 temp_v0_23;
    s32 temp_v0_24;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_6;
    s32 temp_v1_8;
    s32 var_v0;
    s32 var_v0_3;
    s32 var_v1;
    s32 var_v1_3;
    s8 *var_v0_2;
    s8 *var_v0_4;
    s8 var_v1_2;
    s8 var_v1_5;
    u16 var_v1_4;
    u8 temp_v1;
    u8 temp_v1_4;
    u8 temp_v1_5;
    u8 temp_v1_7;
    void *temp_a0_3;

    temp_v0 = arg2 & 0xFF;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    switch (temp_v0) {                              /* switch 1 */
    case 0x63:                                      /* switch 1 */
        temp_a0 = M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_a0 + 1);
        temp_v0_2 = (*arg1 + 3) & ~3;
        *arg1 = temp_v0_2 + 4;
        *(arg3 + temp_a0) = (s8) *temp_v0_2;
        return;
    case 0x64:                                      /* switch 1 */
    case 0x69:                                      /* switch 1 */
        temp_v1 = M2C_FIELD(arg0, u8 *, 0x34);
        if ((temp_v1 != 0x6C) && (temp_v1 == 0x4C)) {
            temp_v0_3 = (*arg1 + 7) & ~7;
            *arg1 = temp_v0_3 + 8;
            var_v1 = M2C_FIELD(temp_v0_3, s32 *, 4);
            var_v0 = M2C_FIELD(temp_v0_3, s32 *, 0);
        } else {
            temp_v0_4 = (*arg1 + 3) & ~3;
            *arg1 = temp_v0_4 + 4;
            temp_v0_5 = *temp_v0_4;
            var_v1 = temp_v0_5;
            var_v0 = temp_v0_5 >> 0x1F;
        }
        M2C_FIELD(arg0, s32 *, 0) = var_v0;
        M2C_FIELD(arg0, s32 *, 4) = var_v1;
        if (M2C_FIELD(arg0, u8 *, 0x34) == 0x68) {
            temp_v1_2 = M2C_FIELD(arg0, s32 *, 4);
            M2C_FIELD(arg0, s32 *, 0) = (s32) ((s32) (temp_v1_2 << 0x10) >> 0x1F);
            M2C_FIELD(arg0, s32 *, 4) = (s32) (s16) temp_v1_2;
        }
        if (M2C_FIELD(arg0, s32 *, 0) < 0) {
            temp_v0_6 = M2C_FIELD(arg0, s32 *, 0xC);
            var_v0_2 = arg3 + temp_v0_6;
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_6 + 1);
            var_v1_2 = 0x2D;
            goto block_15;
        }
        temp_v1_3 = M2C_FIELD(arg0, s32 *, 0x30);
        if (temp_v1_3 & 2) {
            temp_v0_7 = M2C_FIELD(arg0, s32 *, 0xC);
            var_v0_2 = arg3 + temp_v0_7;
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_7 + 1);
            var_v1_2 = 0x2B;
            goto block_15;
        }
        if (temp_v1_3 & 1) {
            temp_v0_8 = M2C_FIELD(arg0, s32 *, 0xC);
            var_v0_2 = arg3 + temp_v0_8;
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_8 + 1);
            var_v1_2 = 0x20;
block_15:
            *var_v0_2 = var_v1_2;
        }
block_28:
        M2C_FIELD(arg0, s32 *, 8) = (s32) (arg3 + M2C_FIELD(arg0, s32 *, 0xC));
        _Litob(arg0, arg2 & 0xFF);
        return;
    case 0x58:                                      /* switch 1 */
    case 0x6F:                                      /* switch 1 */
    case 0x75:                                      /* switch 1 */
    case 0x78:                                      /* switch 1 */
        temp_v1_4 = M2C_FIELD(arg0, u8 *, 0x34);
        if ((temp_v1_4 != 0x6C) && (temp_v1_4 == 0x4C)) {
            temp_v0_9 = (*arg1 + 7) & ~7;
            *arg1 = temp_v0_9 + 8;
            var_v1_3 = M2C_FIELD(temp_v0_9, s32 *, 4);
            var_v0_3 = M2C_FIELD(temp_v0_9, s32 *, 0);
        } else {
            temp_v0_10 = (*arg1 + 3) & ~3;
            *arg1 = temp_v0_10 + 4;
            temp_v0_11 = *temp_v0_10;
            var_v1_3 = temp_v0_11;
            var_v0_3 = temp_v0_11 >> 0x1F;
        }
        M2C_FIELD(arg0, s32 *, 0) = var_v0_3;
        M2C_FIELD(arg0, s32 *, 4) = var_v1_3;
        temp_v1_5 = M2C_FIELD(arg0, u8 *, 0x34);
        if (temp_v1_5 == 0x68) {
            var_v1_4 = M2C_FIELD(arg0, u16 *, 6);
            goto block_24;
        }
        if (temp_v1_5 == 0) {
            var_v1_4 = (u16) M2C_FIELD(arg0, s32 *, 4);
block_24:
            M2C_FIELD(arg0, s32 *, 0) = 0;
            M2C_FIELD(arg0, s32 *, 4) = (s32) var_v1_4;
        }
        if (M2C_FIELD(arg0, s32 *, 0x30) & 8) {
            temp_v0_12 = M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_12 + 1);
            *(arg3 + temp_v0_12) = 0x30;
            temp_v0_13 = arg2 & 0xFF;
            if (((temp_v0_13 == 0x78) | (temp_v0_13 == 0x58)) != 0) {
                temp_v0_14 = M2C_FIELD(arg0, s32 *, 0xC);
                M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_14 + 1);
                *(arg3 + temp_v0_14) = arg2;
            }
        }
        goto block_28;
    case 0x45:                                      /* switch 1 */
    case 0x47:                                      /* switch 1 */
    case 0x65:                                      /* switch 1 */
    case 0x66:                                      /* switch 1 */
    case 0x67:                                      /* switch 1 */
        temp_v0_15 = (*arg1 + 7) & ~7;
        *arg1 = temp_v0_15 + 8;
        M2C_FIELD(arg0, s32 *, 0) = (f64) *temp_v0_15;
        if ((u16) M2C_FIELD(arg0, s32 *, 0) & 0x8000) {
            temp_v0_16 = M2C_FIELD(arg0, s32 *, 0xC);
            var_v0_4 = arg3 + temp_v0_16;
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_16 + 1);
            var_v1_5 = 0x2D;
            goto block_35;
        }
        temp_v1_6 = M2C_FIELD(arg0, s32 *, 0x30);
        if (temp_v1_6 & 2) {
            temp_v0_17 = M2C_FIELD(arg0, s32 *, 0xC);
            var_v0_4 = arg3 + temp_v0_17;
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_17 + 1);
            var_v1_5 = 0x2B;
            goto block_35;
        }
        if (temp_v1_6 & 1) {
            temp_v0_18 = M2C_FIELD(arg0, s32 *, 0xC);
            var_v0_4 = arg3 + temp_v0_18;
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_18 + 1);
            var_v1_5 = 0x20;
block_35:
            *var_v0_4 = var_v1_5;
        }
        M2C_FIELD(arg0, s32 *, 8) = (s32) (arg3 + M2C_FIELD(arg0, s32 *, 0xC));
        _Ldtob(arg0, arg2 & 0xFF);
        return;
    case 0x6E:                                      /* switch 1 */
        temp_v1_7 = M2C_FIELD(arg0, u8 *, 0x34);
        switch (temp_v1_7) {                        /* switch 2; irregular */
        case 0x68:                                  /* switch 2 */
            temp_v0_19 = (*arg1 + 3) & ~3;
            *arg1 = temp_v0_19 + 4;
            **temp_v0_19 = (s16) M2C_FIELD(arg0, s32 *, 0x2C);
            return;
        case 0x4C:                                  /* switch 2 */
            temp_a0_2 = (*arg1 + 3) & ~3;
            *arg1 = temp_a0_2 + 4;
            temp_a0_3 = *temp_a0_2;
            M2C_FIELD(temp_a0_3, s32 *, 0) = 0;
            M2C_FIELD(temp_a0_3, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
            return;
        default:                                    /* switch 2 */
        case 0x6C:                                  /* switch 2 */
            temp_v0_20 = (*arg1 + 3) & ~3;
            *arg1 = temp_v0_20 + 4;
            **temp_v0_20 = M2C_FIELD(arg0, s32 *, 0x2C);
            return;
        }
        break;
    case 0x70:                                      /* switch 1 */
        temp_a0_4 = (*arg1 + 3) & ~3;
        *arg1 = temp_a0_4 + 4;
        temp_a3 = *temp_a0_4;
        temp_a2 = arg3 + M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(arg0, s32 *, 0) = (s32) (temp_a3 >> 0x1F);
        M2C_FIELD(arg0, s32 *, 4) = temp_a3;
        M2C_FIELD(arg0, s32 *, 8) = temp_a2;
        _Litob(arg0, 0x78, temp_a2, temp_a3);
        return;
    case 0x73:                                      /* switch 1 */
        temp_v0_21 = (*arg1 + 3) & ~3;
        *arg1 = temp_v0_21 + 4;
        temp_a0_5 = *temp_v0_21;
        M2C_FIELD(arg0, s32 *, 8) = temp_a0_5;
        temp_v0_22 = strlen(temp_a0_5);
        temp_v1_8 = M2C_FIELD(arg0, s32 *, 0x24);
        M2C_FIELD(arg0, s32 *, 0x14) = temp_v0_22;
        if (temp_v1_8 >= 0) {
            if (temp_v1_8 < temp_v0_22) {
                M2C_FIELD(arg0, s32 *, 0x14) = temp_v1_8;
                return;
            }
            return;
        }
        return;
    case 0x25:                                      /* switch 1 */
        temp_v0_23 = M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_23 + 1);
        *(arg3 + temp_v0_23) = 0x25;
        return;
    default:                                        /* switch 1 */
        temp_v0_24 = M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_24 + 1);
        *(arg3 + temp_v0_24) = arg2;
        break;
    }
}
