#include "common.h"

s32 __fixdfdi(f64);                             /* extern */
f64 __floatdidf(s32, u32, s32, u32);              /* extern */
extern M2C_UNK cordicAngles;
extern s32 D_800D2780;

s32 rand(void) {
    s32 temp_lo;

    temp_lo = D_800D2780 * 0x41C64E6D;
    D_800D2780 = temp_lo + 0x3039;
    return ((s32) (temp_lo + 0x303A) >> 0x10) & 0x7FFF;
}

void srand(s32 arg0) {
    D_800D2780 = arg0;
}

void __trig_kernel(f64 arg0, f64 *arg2, f64 *arg3) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_ret;
    s32 var_a1;
    s32 var_a2;
    s32 var_s0;
    s32 var_s2;
    s32 var_t0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 var_a3;
    u32 var_s1;
    u32 var_s3;
    u32 var_t1;
    void *temp_v0;
    void *temp_v0_2;

    var_s0 = 0x09B74EDA;
    var_s1 = 0x8435E580;
    var_s2 = 0;
    var_s3 = 0;
    temp_ret = __fixdfdi(arg0 * 1.152921504606847e+18);
    var_a2 = temp_ret;
    var_a3 = (u32) (u64) temp_ret;
    var_a1 = 0;
    do {
        if (var_a2 >= 0) {
            if (var_a1 & 0x20) {
                var_v1 = var_s2 >> var_a1;
                var_v0 = var_s2 >> 0x1F;
            } else {
                var_v1 = (s32) (var_s3 >> var_a1);
                if ((var_a1 << 0x1A) != 0) {
                    var_v1 |= var_s2 << -var_a1;
                }
                var_v0 = var_s2 >> var_a1;
            }
            var_t1 = var_s1 - var_v1;
            var_t0 = (var_s0 - var_v0) - (var_s1 < (u32) var_v1);
            if (var_a1 & 0x20) {
                var_v1_2 = var_s0 >> var_a1;
                var_v0_2 = var_s0 >> 0x1F;
            } else {
                var_v1_2 = (s32) (var_s1 >> var_a1);
                if ((var_a1 << 0x1A) != 0) {
                    var_v1_2 |= var_s0 << -var_a1;
                }
                var_v0_2 = var_s0 >> var_a1;
            }
            var_s3 += var_v1_2;
            var_s2 = var_s2 + var_v0_2 + (var_s3 < (u32) var_v1_2);
            temp_v0 = (var_a1 * 8) + &cordicAngles;
            temp_v1 = M2C_FIELD(temp_v0, u32 *, 4);
            temp_a0 = var_a3 < temp_v1;
            var_a3 -= temp_v1;
            var_a2 = (var_a2 - M2C_FIELD(temp_v0, s32 *, 0)) - temp_a0;
        } else {
            if (var_a1 & 0x20) {
                var_v1_3 = var_s2 >> var_a1;
                var_v0_3 = var_s2 >> 0x1F;
            } else {
                var_v1_3 = (s32) (var_s3 >> var_a1);
                if ((var_a1 << 0x1A) != 0) {
                    var_v1_3 |= var_s2 << -var_a1;
                }
                var_v0_3 = var_s2 >> var_a1;
            }
            var_t1 = var_s1 + var_v1_3;
            var_t0 = var_s0 + var_v0_3 + (var_t1 < (u32) var_v1_3);
            if (var_a1 & 0x20) {
                var_v1_4 = var_s0 >> var_a1;
                var_v0_4 = var_s0 >> 0x1F;
            } else {
                var_v1_4 = (s32) (var_s1 >> var_a1);
                if ((var_a1 << 0x1A) != 0) {
                    var_v1_4 |= var_s0 << -var_a1;
                }
                var_v0_4 = var_s0 >> var_a1;
            }
            temp_a0_2 = var_s3 < (u32) var_v1_4;
            var_s3 -= var_v1_4;
            var_s2 = (var_s2 - var_v0_4) - temp_a0_2;
            temp_v0_2 = (var_a1 * 8) + &cordicAngles;
            temp_v1_2 = M2C_FIELD(temp_v0_2, u32 *, 4);
            var_a3 += temp_v1_2;
            var_a2 = var_a2 + M2C_FIELD(temp_v0_2, s32 *, 0) + (var_a3 < temp_v1_2);
        }
        var_s0 = var_t0;
        var_a1 += 1;
        var_s1 = var_t1;
    } while (var_a1 < 0x34);
    *arg2 = __floatdidf(var_s2, var_s3, var_a2, var_a3) / 1.152921504606847e+18;
    *arg3 = __floatdidf(var_s0, var_s1) / 1.152921504606847e+18;
}

f64 sin(f64 arg0) {
    f64 sp10;
    f64 sp18;
    f64 temp_fa0;
    f64 var_fv0;
    f64 var_fv0_2;
    s32 temp_fv1;
    s32 var_v0;
    s32 var_v1;

    var_fv0_2 = -0.5;
    if (arg0 >= 0.0) {
        var_fv0_2 = 0.5;
    }
    temp_fv1 = (s32) ((arg0 / 3.141592653589793) + var_fv0_2);
    temp_fa0 = arg0 - ((f64) temp_fv1 * 3.141592653589793);
    var_v0 = 1;
    if (!(temp_fa0 < 1e-08)) {
        var_v0 = 0;
    }
    var_v1 = 1;
    if (!(temp_fa0 > -1e-08)) {
        var_v1 = 0;
    }
    var_fv0 = temp_fa0;
    if (!(var_v0 & var_v1)) {
        __trig_kernel(temp_fa0, &sp10, &sp18);
        var_fv0 = sp10;
        if (temp_fv1 & 1) {
            var_fv0 = -var_fv0;
        }
    }
    return var_fv0;
}

f64 cos(f64 arg0) {
    f64 sp10;
    f64 sp18;
    f64 var_fv0;
    f64 var_fv0_2;
    s32 temp_fv1;

    var_fv0_2 = -0.5;
    if (arg0 >= 0.0) {
        var_fv0_2 = 0.5;
    }
    temp_fv1 = (s32) ((arg0 / 3.141592653589793) + var_fv0_2);
    __trig_kernel(arg0 - ((f64) temp_fv1 * 3.141592653589793), &sp10, &sp18);
    var_fv0 = sp18;
    if (temp_fv1 & 1) {
        var_fv0 = -var_fv0;
    }
    return var_fv0;
}

f64 tan(f64 arg0) {
    f64 sp10;
    f64 sp18;
    f64 temp_fa0;
    f64 var_fv0;
    s32 var_v0;
    s32 var_v1;

    var_fv0 = -0.5;
    if (arg0 >= 0.0) {
        var_fv0 = 0.5;
    }
    temp_fa0 = arg0 - ((f64) (s32) ((arg0 / 3.141592653589793) + var_fv0) * 3.141592653589793);
    var_v0 = 1;
    if (!(temp_fa0 < 1e-08)) {
        var_v0 = 0;
    }
    var_v1 = 1;
    if (!(temp_fa0 > -1e-08)) {
        var_v1 = 0;
    }
    if (var_v0 & var_v1) {
        return temp_fa0;
    }
    __trig_kernel(temp_fa0, &sp10, &sp18);
    return sp10 / sp18;
}
