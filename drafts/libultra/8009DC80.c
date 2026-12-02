#include "common.h"

M2C_UNK func_8009667C(s32, u8 *, s16, s32);         /* extern */
M2C_UNK ldiv(s32 *, s32, M2C_UNK);         /* extern */
s16 func_8009E0C0(s16 *arg0, void *arg1);           /* static */
void func_8009E158(void *arg0, s8 arg1, u8 *arg2, s16 arg3, s32 arg4); /* static */

void func_8009DC80(void *arg0, s32 arg1) {
    u8 sp18;
    u8 sp19;
    s16 sp38;
    s32 sp40;
    M2C_UNK *var_a2;
    f64 *var_a0;
    f64 *var_a0_2;
    f64 var_fs0;
    f64 var_fv1;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 temp_v1;
    s16 var_a3;
    s16 var_s2_2;
    s16 var_v1;
    s16 var_v1_2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s0;
    s32 var_s2;
    s32 var_v0;
    s32 var_v1_3;
    s32 var_v1_4;
    u8 *temp_v1_2;
    u8 *var_a0_3;
    u8 *var_s1;
    u8 *var_s1_2;
    u8 *var_s1_3;
    void *temp_a3;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    var_s1 = &sp18;
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x24);
    var_fs0 = M2C_FIELD(arg0, f64 *, 0);
    if (temp_v0 >= 0) {
        goto block_2;
    }
    var_v0 = 6;
    goto block_4;
block_2:
    if (temp_v0 != 0) {
        goto block_5;
    }
    temp_v0_2 = arg1 & 0xFF;
    var_v0 = 1;
    if (((temp_v0_2 == 0x67) | (temp_v0_2 == 0x47)) == 0) {
        goto block_5;
    }
block_4:
    M2C_FIELD(arg0, s32 *, 0x24) = var_v0;
block_5:
    temp_v0_3 = func_8009E0C0(&sp38, arg0);
    if (temp_v0_3 <= 0) {
        goto block_9;
    }
    var_a2 = "Inf";
    temp_a3 = M2C_FIELD(arg0, void **, 8);
    if (temp_v0_3 != 2) {
        goto block_8;
    }
    var_a2 = "NaN";
block_8:
    M2C_FIELD(arg0, s32 *, 0x14) = 3;
    M2C_FIELD(temp_a3, s8 *, 0) = (s8) M2C_FIELD(var_a2, s8 *, 0);
    M2C_FIELD(temp_a3, s8 *, 1) = (s8) M2C_FIELD(var_a2, s8 *, 1);
    M2C_FIELD(temp_a3, s8 *, 2) = (s8) M2C_FIELD(var_a2, s8 *, 2);
    return;
block_9:
    var_a3 = 0;
    if (temp_v0_3 != 0) {
        goto block_11;
    }
    sp38 = 0;
    goto block_65;
block_11:
    if (!(var_fs0 < 0.0)) {
        goto block_13;
    }
    var_fs0 = -var_fs0;
block_13:
    temp_v1 = ((sp38 * 0x7597) / 100000) - 4;
    sp38 = temp_v1;
    if (temp_v1 >= 0) {
        goto block_20;
    }
    var_v1 = (-temp_v1 + 3) & ~3;
    sp38 = -var_v1;
    if (var_v1 <= 0) {
        goto block_27;
    }
    var_a0 = "@$\0\0\0\0\0\0@Y\0\0\0\0\0\0@È\0\0\0\0\0A\x97ׄ\0\0\0\0CA\xc3y7\xe0\x80\0F\x93\xb8\xb5\xb5\x05n\x17M8O\x03\xe9?\xf9\xf5Z\x82wH\xf90\x1d2u\x15O\xdd\x7fs\xbf<" /* not null-terminated */;
loop_16:
    var_v1 = (s16) (var_v1 >> 1);
    if (!(var_v1 & 1)) {
        goto block_18;
    }
    var_fs0 *= *var_a0;
block_18:
    var_a0 += 8;
    if (var_v1 > 0) {
        goto loop_16;
    }
    goto block_27;
block_20:
    if (temp_v1 <= 0) {
        goto block_27;
    }
    var_fv1 = 1.0;
    temp_v0_4 = temp_v1 & ~3;
    var_v1_2 = temp_v0_4;
    sp38 = temp_v0_4;
    if (var_v1_2 <= 0) {
        goto block_26;
    }
    var_a0_2 = "@$\0\0\0\0\0\0@Y\0\0\0\0\0\0@È\0\0\0\0\0A\x97ׄ\0\0\0\0CA\xc3y7\xe0\x80\0F\x93\xb8\xb5\xb5\x05n\x17M8O\x03\xe9?\xf9\xf5Z\x82wH\xf90\x1d2u\x15O\xdd\x7fs\xbf<" /* not null-terminated */;
loop_23:
    var_v1_2 = (s16) (var_v1_2 >> 1);
    if (!(var_v1_2 & 1)) {
        goto block_25;
    }
    var_fv1 *= *var_a0_2;
block_25:
    var_a0_2 += 8;
    if (var_v1_2 > 0) {
        goto loop_23;
    }
block_26:
    var_fs0 /= var_fv1;
block_27:
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x24);
    var_s2 = temp_a0 + 6;
    if ((arg1 & 0xFF) != 0x66) {
        goto block_29;
    }
    var_s2 = temp_a0 + 0xA + sp38;
block_29:
    if (var_s2 < 0x14) {
        goto block_31;
    }
    var_s2 = 0x13;
block_31:
    *var_s1 = 0x30;
    var_s1_2 = var_s1 + 1;
loop_32:
    var_v1_3 = 1;
    if (var_fs0 > 0.0) {
        goto block_34;
    }
    var_v1_3 = 0;
block_34:
    var_s2 -= 8;
    if (!((var_s2 > 0) & var_v1_3)) {
        goto block_48;
    }
    var_a1 = (s32) var_fs0;
    var_s1_3 = var_s1_2 + 8;
    if (var_s2 <= 0) {
        goto block_37;
    }
    var_fs0 = (var_fs0 - (f64) var_a1) * 100000000.0;
block_37:
    var_s0 = 8;
    if (var_a1 <= 0) {
        goto block_43;
    }
    var_s0 = 7;
loop_39:
    if (var_s0 < 0) {
        goto block_43;
    }
    ldiv(&sp40, var_a1, 0xA);
    var_s1_3 -= 1;
    *var_s1_3 = sp44 + 0x30;
    var_a1 = sp40;
    var_s0 -= 1;
    if (var_a1 > 0) {
        goto loop_39;
    }
    goto block_44;
block_42:
    *var_s1_3 = 0x30;
block_43:
    var_s0 -= 1;
block_44:
    if (var_s0 < 0) {
        goto block_46;
    }
    var_s1_3 -= 1;
    goto block_42;
block_46:
    var_s1_2 = var_s1_3 + 8;
    goto loop_32;
block_48:
    var_s2_2 = (var_s1_2 - 1) - &sp18;
    sp38 = (u16) sp38 + 7;
    var_s1 = &sp19;
    if (sp19 != 0x30) {
        goto block_51;
    }
loop_50:
    var_s1 += 1;
    sp38 = (u16) sp38 - 1;
    var_s2_2 -= 1;
    if (*var_s1 == 0x30) {
        goto loop_50;
    }
block_51:
    temp_a1 = M2C_FIELD(arg0, s32 *, 0x24);
    temp_a0_2 = arg1 & 0xFF;
    if (temp_a0_2 != 0x66) {
        goto block_53;
    }
    var_a3 = temp_a1 + 1 + sp38;
    goto block_54;
block_53:
    var_a3 = temp_a1 + ((temp_a0_2 == 0x65) | (temp_a0_2 == 0x45));
block_54:
    if (var_s2_2 >= var_a3) {
        goto block_56;
    }
    var_a3 = var_s2_2;
block_56:
    if (var_a3 <= 0) {
        goto block_65;
    }
    var_v1_4 = 0x30;
    if (var_a3 >= var_s2_2) {
        goto block_59;
    }
    var_v1_4 = (-((u8) M2C_FIELD(&var_s1[var_a3], u8 *, 0) >= 0x35U) & 0x39) | 0x30;
block_59:
    var_a1_2 = var_a3 - 1;
    var_a0_3 = &M2C_FIELD(&var_s1[var_a3], u8 *, -1);
    temp_a2 = var_v1_4 & 0xFF;
    if (M2C_FIELD(&var_s1[var_a3], u8 *, -1) != temp_a2) {
        goto block_61;
    }
loop_60:
    var_a0_3 -= 1;
    var_a3 -= 1;
    var_a1_2 -= 1;
    if (*var_a0_3 == temp_a2) {
        goto loop_60;
    }
block_61:
    temp_v1_2 = &var_s1[var_a1_2];
    if ((var_v1_4 & 0xFF) != 0x39) {
        goto block_63;
    }
    *temp_v1_2 += 1;
block_63:
    if (var_a1_2 >= 0) {
        goto block_66;
    }
    var_s1 -= 1;
    var_a3 += 1;
    sp38 = (u16) sp38 + 1;
block_65:
block_66:
    func_8009E158(arg0, arg1 & 0xFF, var_s1, var_a3, (s32) sp38);
    return;
}

s16 func_8009E0C0(s16 *arg0, void *arg1) {
    u16 temp_v1;
    u32 temp_a3;

    temp_v1 = M2C_FIELD(arg1, u16 *, 0);
    temp_a3 = (u32) (temp_v1 & 0x7FF0) >> 4;
    if (temp_a3 == 0x7FF) {
        *arg0 = 0;
        if (!(M2C_FIELD(arg1, u16 *, 0) & 0xF) && (M2C_FIELD(arg1, u16 *, 2) == 0) && (M2C_FIELD(arg1, u16 *, 4) == 0) && (M2C_FIELD(arg1, u16 *, 6) == 0)) {
            return 1;
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return 2;
    }
    if ((s32) temp_a3 > 0) {
        M2C_FIELD(arg1, u16 *, 0) = (u16) ((temp_v1 & 0x800F) | 0x3FF0);
        *arg0 = temp_a3 - 0x3FE;
        return -1;
    }
    if ((s32) temp_a3 >= 0) {
        *arg0 = 0;
        return 0;
    }
    return 2;
}

void func_8009E158(void *arg0, s8 arg1, u8 *arg2, s16 arg3, s32 arg4) {
    s16 temp_v0_2;
    s16 var_s4_2;
    s16 var_s5;
    s16 var_s5_2;
    s16 var_s5_3;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_a0_7;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 var_s4;
    s32 var_v0;
    s32 var_v0_2;
    s8 *var_s2_2;
    s8 var_s3;
    u8 *var_s2;
    void *temp_s2;
    void *temp_s2_2;

    var_s3 = arg1;
    var_s2 = arg2;
    var_s5 = arg3;
    temp_a3 = arg3 << 0x10;
    var_s4 = arg4;
    if (temp_a3 <= 0) {
        var_s5 = 1;
        var_s2 = "0";
    }
    temp_a0 = var_s3 & 0xFF;
    if (temp_a0 != 0x66) {
        if (((temp_a0 == 0x67) | (temp_a0 == 0x47)) != 0) {
            var_v0 = var_s3 & 0xFF;
            if ((s16) arg4 >= -4) {
                var_v0 = var_s3 & 0xFF;
                if ((s16) arg4 < M2C_FIELD(arg0, s32 *, 0x24)) {
                    goto block_6;
                }
            }
            temp_a0_2 = var_v0 == 0x67;
            if ((temp_a0_2 | (var_v0 == 0x47)) != 0) {
                if (var_s5 < M2C_FIELD(arg0, s32 *, 0x24)) {
                    M2C_FIELD(arg0, s32 *, 0x24) = (s32) var_s5;
                }
                temp_v0 = M2C_FIELD(arg0, s32 *, 0x24) - 1;
                M2C_FIELD(arg0, s32 *, 0x24) = temp_v0;
                if (temp_v0 < 0) {
                    M2C_FIELD(arg0, s32 *, 0x24) = 0;
                }
                var_s3 = (-temp_a0_2 & 0x65) | 0x45;
            }
            goto block_38;
        }
block_38:
        temp_a0_3 = M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (temp_a0_3 + 1);
        *(M2C_FIELD(arg0, s32 *, 8) + temp_a0_3) = *var_s2;
        if ((M2C_FIELD(arg0, s32 *, 0x24) > 0) || (M2C_FIELD(arg0, s32 *, 0x30) & 8)) {
            temp_a0_4 = M2C_FIELD(arg0, s32 *, 0x14);
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) (temp_a0_4 + 1);
            *(M2C_FIELD(arg0, s32 *, 8) + temp_a0_4) = 0x2E;
        }
        temp_v1 = M2C_FIELD(arg0, s32 *, 0x24);
        temp_v0_2 = var_s5 - 1;
        if (temp_v1 > 0) {
            var_s5_2 = temp_v0_2;
            if (temp_v1 < temp_v0_2) {
                var_s5_2 = (s16) temp_v1;
            }
            func_8009667C(M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14), var_s2 + 1, var_s5_2, temp_a3);
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + var_s5_2);
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) - var_s5_2);
        }
        temp_s2 = M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(temp_s2, s8 *, 0) = var_s3;
        temp_s2_2 = temp_s2 + 1;
        if (!(var_s4 & 0x8000)) {
            M2C_FIELD(temp_s2, s8 *, 1) = 0x2B;
            var_s2_2 = temp_s2_2 + 1;
        } else {
            M2C_FIELD(temp_s2, s8 *, 1) = 0x2D;
            var_s2_2 = temp_s2_2 + 1;
            var_s4 = -var_s4;
        }
        if ((s16) var_s4 >= 0x64) {
            if ((s16) var_s4 >= 0x3E8) {
                *var_s2_2 = (var_s4 / 1000) + 0x30;
                var_s2_2 += 1;
                var_s4 %= 0x3E8;
            }
            *var_s2_2 = (var_s4 / 100) + 0x30;
            var_s2_2 += 1;
            var_s4 %= 0x64;
        }
        M2C_FIELD(var_s2_2, s8 *, 0) = (var_s4 / 10) + 0x30;
        M2C_FIELD(var_s2_2, s8 *, 1) = (s8) ((var_s4 % 10) + 0x30);
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((var_s2_2 + 1 + 1) - (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14)));
    } else {
block_6:
        var_s4_2 = arg4 + 1;
        if (temp_a0 != 0x66) {
            if (!(M2C_FIELD(arg0, s32 *, 0x30) & 8) && (var_s5 < M2C_FIELD(arg0, s32 *, 0x24))) {
                M2C_FIELD(arg0, s32 *, 0x24) = (s32) var_s5;
            }
            temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x24) - var_s4_2;
            M2C_FIELD(arg0, s32 *, 0x24) = temp_v1_2;
            if (temp_v1_2 < 0) {
                M2C_FIELD(arg0, s32 *, 0x24) = 0;
            }
        }
        if (var_s4_2 <= 0) {
            temp_a0_5 = M2C_FIELD(arg0, s32 *, 0x14);
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) (temp_a0_5 + 1);
            *(M2C_FIELD(arg0, s32 *, 8) + temp_a0_5) = 0x30;
            if ((M2C_FIELD(arg0, s32 *, 0x24) > 0) || (var_v0_2 = var_s4_2 << 0x10, ((M2C_FIELD(arg0, s32 *, 0x30) & 8) != 0))) {
                temp_a0_6 = M2C_FIELD(arg0, s32 *, 0x14);
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (temp_a0_6 + 1);
                *(M2C_FIELD(arg0, s32 *, 8) + temp_a0_6) = 0x2E;
                var_v0_2 = var_s4_2 << 0x10;
            }
            temp_v1_3 = M2C_FIELD(arg0, s32 *, 0x24);
            if (temp_v1_3 < -(var_v0_2 >> 0x10)) {
                var_s4_2 = (s16) -temp_v1_3;
            }
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) -var_s4_2;
            temp_a0_7 = M2C_FIELD(arg0, s32 *, 0x24) + var_s4_2;
            M2C_FIELD(arg0, s32 *, 0x24) = temp_a0_7;
            if (temp_a0_7 < var_s5) {
                var_s5 = (s16) temp_a0_7;
            }
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) var_s5;
            func_8009667C(M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14), var_s2, var_s5, temp_a3);
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) - var_s5);
        } else if (var_s5 < var_s4_2) {
            func_8009667C(M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14), var_s2, var_s5, temp_a3);
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) (var_s4_2 - var_s5);
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + var_s5);
            if ((M2C_FIELD(arg0, s32 *, 0x24) > 0) || (M2C_FIELD(arg0, s32 *, 0x30) & 8)) {
                *(M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14)) = 0x2E;
                M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
            }
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
        } else {
            func_8009667C(M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14), var_s2, var_s4_2, temp_a3);
            var_s5_3 = var_s5 - var_s4_2;
            temp_a2 = M2C_FIELD(arg0, s32 *, 0x14) + var_s4_2;
            M2C_FIELD(arg0, s32 *, 0x14) = temp_a2;
            if ((M2C_FIELD(arg0, s32 *, 0x24) > 0) || (M2C_FIELD(arg0, s32 *, 0x30) & 8)) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (temp_a2 + 1);
                *(M2C_FIELD(arg0, s32 *, 8) + temp_a2) = 0x2E;
            }
            temp_v1_4 = M2C_FIELD(arg0, s32 *, 0x24);
            if (temp_v1_4 < var_s5_3) {
                var_s5_3 = (s16) temp_v1_4;
            }
            func_8009667C(M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14), &var_s2[var_s4_2], var_s5_3);
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + var_s5_3);
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) - var_s5_3);
        }
    }
    if ((M2C_FIELD(arg0, s32 *, 0x30) & 0x14) == 0x10) {
        temp_a1 = M2C_FIELD(arg0, s32 *, 0x28);
        temp_v1_5 = M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0x14) + M2C_FIELD(arg0, s32 *, 0x18) + M2C_FIELD(arg0, s32 *, 0x1C) + M2C_FIELD(arg0, s32 *, 0x20);
        if (temp_v1_5 < temp_a1) {
            M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_a1 - temp_v1_5);
        }
    }
}
