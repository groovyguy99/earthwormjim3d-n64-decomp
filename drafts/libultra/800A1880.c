#include "common.h"

f64 func_800A2640(M2C_UNK, M2C_UNK *, f32, f64);    /* extern */
s32 func_800A2B60(f64);                             /* extern */
f64 func_800A2C80(s32, u32, s32, u32);              /* extern */
f64 func_800A2F70(M2C_UNK, s32 *);                  /* extern */
extern M2C_UNK D_800B0FC0;

f64 func_800A1880(f64 arg0) {
    s32 temp_a0;
    s32 temp_a2;
    s32 temp_ret;
    s32 var_a1;
    s32 var_s0;
    s32 var_t0;
    s32 var_v0;
    s32 var_v1;
    u32 temp_a3;
    u32 temp_v1;
    u32 var_s1;
    u32 var_t1;
    void *temp_v0;

    var_s0 = 0;
    var_s1 = 0;
    temp_ret = func_800A2B60(arg0 * 1.152921504606847e+18);
    var_t0 = temp_ret;
    var_t1 = (u32) (u64) temp_ret;
    var_a1 = 1;
    do {
        if (var_a1 & 0x20) {
            var_v1 = var_t0 >> var_a1;
            var_v0 = var_t0 >> 0x1F;
        } else {
            var_v1 = (s32) (var_t1 >> var_a1);
            if ((var_a1 << 0x1A) != 0) {
                var_v1 |= var_t0 << -var_a1;
            }
            var_v0 = var_t0 >> var_a1;
        }
        temp_a3 = var_t1 + var_v1;
        temp_a2 = var_t0 + var_v0 + (temp_a3 < (u32) var_v1);
        if (temp_a2 <= 0x0FFFFFFF) {
            var_t0 = temp_a2;
            var_t1 = temp_a3;
            temp_v0 = (var_a1 * 8) + &D_800B0FC0;
            temp_v1 = M2C_FIELD(temp_v0, u32 *, 4);
            temp_a0 = var_s1 < temp_v1;
            var_s1 -= temp_v1;
            var_s0 = (var_s0 - M2C_FIELD(temp_v0, s32 *, 0)) - temp_a0;
        }
        var_a1 += 1;
    } while (var_a1 < 0x36);
    return func_800A2C80(var_s0, var_s1, temp_a2, temp_a3) / 1.152921504606847e+18;
}

f64 func_800A1970(f64 arg0, f32 arg1) {
    s32 sp20;                                       /* compiler-managed */
    s32 sp24;
    s32 sp28;
    M2C_UNK var_a0;
    f64 temp_fv0;
    f64 temp_fv0_2;

    if (arg0 < 0.0) {
        var_a0 = 1;
        goto block_4;
    }
    var_a0 = 3;
    if (arg0 == 0.0) {
        sp20 = 0xFFF00000;
        sp24 = 0;
block_4:
        return func_800A2640(var_a0, "log", arg1, arg0);
    }
    if (arg0 != 1.0) {
        temp_fv0_2 = func_800A1880(func_800A2F70(3, &sp28));
        sp20 = temp_fv0_2;
        temp_fv0 = ((f64) sp28 * 0.6931471805599453) + temp_fv0_2;
        sp20 = temp_fv0;
        return temp_fv0;
    }
    return 0.0;
}

f64 func_800A1A58(void) {
    return func_800A1970() * 0.4342944819032518;
}

s32 func_800A1A80(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_a1;
    s32 temp_a1_2;
    s32 var_a3;
    s32 var_v1_2;
    s8 temp_a1_3;
    u32 var_a2;
    u32 var_v1;

    var_a2 = arg2;
    if (var_a2 != 0) {
        temp_a1 = arg1 & 0xFF;
        temp_a1_2 = temp_a1 | (temp_a1 << 8);
        temp_a1_3 = temp_a1_2 | (temp_a1_2 << 0x10);
        var_a3 = arg0;
        if (arg0 & 1) {
            *arg0 = temp_a1_3;
            var_a3 = arg0 + 1;
            var_a2 -= 1;
        }
        var_v1 = var_a2 >> 2;
        if (var_a2 >= 2U) {
            var_v1_2 = var_v1 - 1;
            if (var_a3 & 2) {
                *var_a3 = (s16) temp_a1_3;
                var_a3 += 2;
                var_a2 -= 2;
                var_v1 = var_a2 >> 2;
                goto block_6;
            }
        } else {
block_6:
            var_v1_2 = var_v1 - 1;
        }
        if (var_v1_2 != -1) {
            do {
                *var_a3 = (s32) temp_a1_3;
                var_v1_2 -= 1;
                var_a3 += 4;
            } while (var_v1_2 != -1);
        }
        if (var_a2 & 2) {
            *var_a3 = (s16) temp_a1_3;
            var_a3 += 2;
        }
        if (var_a2 & 1) {
            *var_a3 = temp_a1_3;
        }
    }
    return arg0;
}

void func_800A1B20(s32 arg1, s32 arg2) {
    func_800A1A80(arg2, arg1);
}
