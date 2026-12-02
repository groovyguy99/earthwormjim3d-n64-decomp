#include "common.h"

s8 *__utoa_r(u32 arg0, s8 *arg1, u32 arg2) {
    s8 *var_a1;
    s8 var_v0;
    u32 temp_hi;
    u32 temp_lo;

    var_a1 = arg1;
    temp_hi = arg0 % arg2;
    temp_lo = arg0 / arg2;
    if (temp_lo != 0) {
        var_a1 = __utoa_r(temp_lo);
    }
    var_v0 = temp_hi + 0x30;
    if ((s8) temp_hi >= 0xA) {
        var_v0 = temp_hi + 0x57;
    }
    *var_a1 = var_v0;
    return var_a1 + 1;
}

s32 __cmpdi2(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 >= arg2) {
        if (arg0 != arg2) {
            if (arg1 >= arg3) {
                if (arg1 != arg3) {
                    return 1;
                }
                /* Duplicate return node #6. Try simplifying control flow for better match */
                return 2;
            }
            /* Duplicate return node #5. Try simplifying control flow for better match */
            return M2C_ERROR(/* Read from unset register $v0 */) ^ M2C_ERROR(/* Read from unset register $v0 */);
        }
        return 2;
    }
    return M2C_ERROR(/* Read from unset register $v0 */) ^ M2C_ERROR(/* Read from unset register $v0 */);
}

s32 __muldi3(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return MULTU_HI(arg0, arg2) + ((arg1 * arg2) + (arg0 * arg3));
}

s32 __udivmoddi_wide(u32 arg0, u32 arg1, u32 arg2, u32 arg3) {
    s32 temp_t9;
    u32 var_a0;
    u32 var_a1;
    u32 var_a2;
    u32 var_a3;
    u32 var_v0;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a2 = arg2;
    var_a3 = arg3;
    if (var_a2 >= var_a0) {
        if (var_a0 == var_a2) {
            if (var_a3 >= var_a1) {
                if (var_a1 == var_a3) {
                    return M2C_ERROR(/* Read from unset register $v0 */) ^ M2C_ERROR(/* Read from unset register $v0 */);
                }
                /* Duplicate return node #5. Try simplifying control flow for better match */
                return M2C_ERROR(/* Read from unset register $v0 */) ^ M2C_ERROR(/* Read from unset register $v0 */);
            }
            goto block_6;
        }
        return M2C_ERROR(/* Read from unset register $v0 */) ^ M2C_ERROR(/* Read from unset register $v0 */);
    }
block_6:
    var_v0 = 1;
loop_7:
    if (!(var_a2 & 0x80000000)) {
        var_a2 = (var_a2 * 2) | (var_a3 >> 0x1F);
        var_a3 *= 2;
        if ((var_a2 < var_a0) || ((var_a0 == var_a2) && (var_a3 < var_a1))) {
            var_v0 *= 2;
            goto loop_7;
        }
        var_a3 = (var_a3 >> 1) | (var_a2 << 0x1F);
        var_a2 = var_a2 >> 1;
    }
    do {
        if ((var_a2 < var_a0) || ((var_a0 == var_a2) && (var_a1 >= var_a3))) {
            temp_t9 = var_a1 < var_a3;
            var_a1 -= var_a3;
            var_a0 = (var_a0 - var_a2) - temp_t9;
        }
        var_a3 = (var_a3 >> 1) | (var_a2 << 0x1F);
        var_a2 = var_a2 >> 1;
        var_v0 = var_v0 >> 1;
    } while (var_v0 != 0);
    return var_v0 ^ var_v0;
}

s32 __udivmoddi_narrow(u32 arg0, u32 arg1, u32 arg3) {
    s32 temp_t9;
    u32 temp_lo;
    u32 temp_lo_2;
    u32 var_a0;
    u32 var_a1;
    u32 var_t0;
    u32 var_t1;
    u32 var_t2;
    u32 var_v0;
    u32 var_v1;

    var_a1 = arg1;
    var_t2 = arg0 / arg3;
    var_a0 = arg0 % arg3;
    var_t0 = M2C_ERROR(/* Read from unset register $t0 */) ^ M2C_ERROR(/* Read from unset register $t0 */);
loop_1:
    if (var_a0 != 0) {
        var_v1 = var_a1;
        var_v0 = var_a0;
        var_t1 = arg3;
        do {
            var_v1 = (var_v1 >> 1) | (var_v0 << 0x1F);
            var_v0 = var_v0 >> 1;
            var_t1 = var_t1 >> 1;
        } while (var_v0 != 0);
        temp_lo = var_v1 / (u32) (var_t1 + 1);
        var_t0 += temp_lo;
        var_t2 = var_t2 + (var_v0 ^ var_v0) + (var_t0 < temp_lo);
        temp_lo_2 = temp_lo * arg3;
        temp_t9 = var_a1 < temp_lo_2;
        var_a1 -= temp_lo_2;
        var_a0 = (var_a0 - MULTU_HI(temp_lo, arg3)) - temp_t9;
        goto loop_1;
    }
    return (M2C_ERROR(/* Read from unset register $v0 */) ^ M2C_ERROR(/* Read from unset register $v0 */)) + var_t2 + ((u32) ((var_a1 / arg3) + var_t0) < var_t0);
}
