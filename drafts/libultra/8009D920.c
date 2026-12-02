#include "common.h"

M2C_UNK memcpy(s32, void *, s32);            /* extern */
M2C_UNK lldiv(s32 *, s32, s32);             /* extern */
s32 __udivdi3(s32, s32, M2C_UNK, s32);          /* extern */
u64 __umoddi3(s32, s32, M2C_UNK, s32);          /* extern */
extern M2C_UNK D_800B0CA0;
extern M2C_UNK D_800B0CB4;

s32 func_8009D920(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_a3_3;
    s32 temp_a3_4;
    s32 temp_a3_5;
    s32 temp_a3_6;
    s32 temp_a3_7;
    s32 temp_t8;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 var_a0;
    s32 var_a1;
    s32 var_a2;
    u8 temp_v0_3;
    u8 temp_v0_5;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a2 = arg2;
    if (var_a2 >= 0x10) {
        if (!((var_a0 ^ var_a1) & 3)) {
            temp_t8 = -var_a0 & 3;
            temp_a2 = var_a2 - temp_t8;
            if ((temp_t8 == 0) || (temp_v0 = M2C_LWL(*var_a0), var_a0 += temp_t8, var_a1 += temp_t8, (temp_v0 == M2C_LWL(*var_a1)))) {
                temp_a3 = temp_a2 & ~3;
                var_a2 = temp_a2 - temp_a3;
                if (temp_a3 != 0) {
                    temp_a3_2 = temp_a3 + var_a0;
loop_6:
                    temp_v0_2 = *var_a0;
                    var_a0 += 4;
                    var_a1 += 4;
                    if (temp_v0_2 == *var_a1) {
                        if (var_a0 == temp_a3_2) {
                            goto block_17;
                        }
                        goto loop_6;
                    }
                    /* Duplicate return node #21. Try simplifying control flow for better match */
                    return 1;
                }
                goto block_17;
            }
            /* Duplicate return node #21. Try simplifying control flow for better match */
            return 1;
        }
        temp_a3_3 = -var_a1 & 3;
        temp_a2_2 = var_a2 - temp_a3_3;
        if (temp_a3_3 != 0) {
            temp_a3_4 = temp_a3_3 + var_a0;
loop_11:
            temp_v0_3 = *var_a0;
            var_a0 += 1;
            var_a1 += 1;
            if (temp_v0_3 == *var_a1) {
                if (var_a0 == temp_a3_4) {
                    goto block_13;
                }
                goto loop_11;
            }
            /* Duplicate return node #21. Try simplifying control flow for better match */
            return 1;
        }
block_13:
        temp_a3_5 = temp_a2_2 & ~3;
        var_a2 = temp_a2_2 - temp_a3_5;
        if (temp_a3_5 != 0) {
            temp_a3_6 = temp_a3_5 + var_a0;
loop_15:
            temp_v0_4 = M2C_UNALIGNED32(*var_a0);
            var_a0 += 4;
            var_a1 += 4;
            if (temp_v0_4 == *var_a1) {
                if (var_a0 == temp_a3_6) {
                    goto block_17;
                }
                goto loop_15;
            }
            /* Duplicate return node #21. Try simplifying control flow for better match */
            return 1;
        }
        goto block_17;
    }
block_17:
    temp_a3_7 = var_a2 + var_a0;
    if (var_a2 > 0) {
loop_18:
        temp_v0_5 = *var_a0;
        var_a0 += 1;
        var_a1 += 1;
        if (temp_v0_5 == *var_a1) {
            if (var_a0 == temp_a3_7) {
                /* Duplicate return node #20. Try simplifying control flow for better match */
                return 0;
            }
            goto loop_18;
        }
        return 1;
    }
    return 0;
}

void _Litob(void *arg0, s32 arg1) {
    M2C_UNK sp18;
    s32 sp30;
    M2C_UNK *var_s6;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_ret;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s32 var_v0;
    s32 var_v1;
    u8 *var_s0;

    var_s6 = &D_800B0CA0;
    temp_a0 = arg1 & 0xFF;
    if (temp_a0 == 0x58) {
        var_s6 = &D_800B0CB4;
    }
    if (temp_a0 != 0x6F) {
        var_s3 = 0x10;
        if ((temp_a0 != 0x78) & (temp_a0 != 0x58)) {
            var_s3 = 0xA;
        }
    } else {
        var_s3 = 8;
    }
    var_s4 = M2C_FIELD(arg0, s32 *, 0);
    var_s5 = M2C_FIELD(arg0, s32 *, 4);
    temp_v0 = arg1 & 0xFF;
    var_s2 = 0x18;
    if ((((temp_v0 == 0x64) | (temp_v0 == 0x69)) != 0) && (M2C_FIELD(arg0, s32 *, 0) < 0)) {
        var_s5 = -var_s5;
        var_s4 = -var_s4 - (var_s5 != 0);
    }
    if ((var_s4 != 0) || (var_s5 != 0) || (M2C_FIELD(arg0, s32 *, 0x24) != 0)) {
        var_s2 = 0x17;
        M2C_FIELD(&sp18, u8 *, 0x17) = (u8) *(var_s6 + (u32) __umoddi3(var_s4, var_s5, 0, var_s3));
    }
    temp_ret = __udivdi3(var_s4, var_s5, 0, var_s3);
    M2C_FIELD(arg0, s32 *, 0) = temp_ret;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (u32) (u64) temp_ret;
    var_s0 = var_s2 + &sp18;
loop_14:
    temp_v0_2 = M2C_FIELD(arg0, s32 *, 0);
    var_v1 = 0;
    if ((temp_v0_2 > 0) || ((var_v0 = var_s2 > 0, (temp_v0_2 == 0)) && (var_v0 = var_s2 > 0, (M2C_FIELD(arg0, s32 *, 4) != 0)))) {
        var_v1 = 1;
        var_v0 = var_s2 > 0;
    }
    if (var_v1 & var_v0) {
        lldiv(&sp30, var_s3 >> 0x1F, var_s3);
        M2C_FIELD(arg0, s32 *, 0) = sp30;
        M2C_FIELD(arg0, s32 *, 4) = sp34;
        var_s0 -= 1;
        var_s2 -= 1;
        *var_s0 = *(var_s6 + sp3C);
        goto loop_14;
    }
    temp_a2 = 0x18 - var_s2;
    M2C_FIELD(arg0, s32 *, 0x14) = temp_a2;
    memcpy(M2C_FIELD(arg0, s32 *, 8), &sp18 + var_s2, temp_a2);
    temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x14);
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_a0_2 < temp_v1) {
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_v1 - temp_a0_2);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x24) < 0) && ((M2C_FIELD(arg0, s32 *, 0x30) & 0x14) == 0x10)) {
        temp_a1 = M2C_FIELD(arg0, s32 *, 0x10);
        temp_s2 = ((M2C_FIELD(arg0, s32 *, 0x28) - M2C_FIELD(arg0, s32 *, 0xC)) - temp_a1) - M2C_FIELD(arg0, s32 *, 0x14);
        if (temp_s2 > 0) {
            M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_a1 + temp_s2);
        }
    }
}
