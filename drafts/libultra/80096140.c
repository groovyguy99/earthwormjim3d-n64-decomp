#include "common.h"

M2C_UNK __osRestoreInt(s32);                        /* extern */
s32 __osDisableInt();                                /* extern */
extern s32 D_800AF830;
extern f32 D_800C3ED0;
extern u32 D_800D4174;
extern u32 D_800DFB10;
extern s32 D_800E9AC4;
extern u32 D_800EADF4;

f32 func_80096140(f32 arg0) {
    f64 temp_ft0;
    f64 temp_ft0_2;
    f64 temp_ft0_3;
    f64 temp_ft0_4;
    f64 temp_ft1;
    f64 temp_ft1_2;
    f64 temp_ft1_3;
    f64 temp_fv0;
    f64 var_fv0;
    s32 temp_fv1;
    s32 temp_v1;

    temp_v1 = (M2C_BITWISE(s32, arg0) >> 0x16) & 0x1FF;
    if (temp_v1 < 0xFF) {
        temp_ft1 = (f64) arg0;
        if (temp_v1 >= 0xE6) {
            temp_ft0 = temp_ft1 * temp_ft1;
            return (f32) (temp_ft1 + (temp_ft1 * temp_ft0 * ((((((2.605780637968037e-06 * temp_ft0) + -0.0001980960290193795) * temp_ft0) + 0.008333066246082155) * temp_ft0) + -0.16666659550427756)));
        }
        return arg0;
    }
    if (temp_v1 < 0x136) {
        temp_ft1_2 = (f64) arg0;
        temp_ft0_2 = temp_ft1_2 * 0.3183098861837907;
        if (temp_ft0_2 >= 0.0) {
            var_fv0 = temp_ft0_2 + 0.5;
        } else {
            var_fv0 = temp_ft0_2 - 0.5;
        }
        temp_fv1 = (s32) var_fv0;
        temp_ft0_3 = (f64) temp_fv1;
        temp_ft1_3 = (temp_ft1_2 - (temp_ft0_3 * 3.1415926218032837)) - (temp_ft0_3 * 3.178650954705639e-08);
        temp_ft0_4 = temp_ft1_3 * temp_ft1_3;
        temp_fv0 = temp_ft1_3 + (temp_ft1_3 * temp_ft0_4 * ((((((2.605780637968037e-06 * temp_ft0_4) + -0.0001980960290193795) * temp_ft0_4) + 0.008333066246082155) * temp_ft0_4) + -0.16666659550427756));
        if (!(temp_fv1 & 1)) {
            return (f32) temp_fv0;
        }
        return -(f32) temp_fv0;
    }
    if (arg0 == arg0) {
        return 0.0f;
    }
    return D_800C3ED0;
}

u32 __osRdbSend(u8 *arg0, u32 arg1, s32 arg2) {
    s32 sp10;
    s32 *temp_t1;
    s32 temp_a0;
    s32 temp_v1;
    s32 var_s1;
    s32 var_s5;
    u32 temp_v0_3;
    u32 var_a3;
    u32 var_a3_2;
    u32 var_s0;
    u32 var_s2;
    u32 var_t0;
    u32 var_t0_2;
    u8 *var_a1;
    u8 *var_a1_2;
    u8 *var_v1;
    u8 temp_v0;
    u8 temp_v1_2;
    void *temp_v0_2;

    var_s0 = arg1;
    var_s1 = 0;
    var_s5 = 0;
    var_s2 = 0;
    temp_a0 = __osDisableInt();
    if (D_800AF830 != 0) {
        var_t0 = var_s0;
        D_800AF830 = 0;
        temp_v1 = (sp10 & 0x03FFFFFF) | (arg2 << 0x1A);
        sp10 = temp_v1;
        if (var_s0 >= 4U) {
            var_t0 = 3;
        }
        sp10 = (temp_v1 & 0xFCFFFFFF) | ((var_t0 & 3) << 0x18);
        var_a3 = 0;
        if (var_t0 > 0U) {
            var_a1 = &unksp11;
            var_v1 = arg0;
            do {
                temp_v0 = *var_v1;
                var_v1 += 1;
                var_s1 += 1;
                var_a3 += 1;
                *var_a1 = temp_v0;
                var_a1 += 1;
            } while (var_a3 < var_t0);
        }
        var_s0 -= var_t0;
        var_s2 = var_t0;
        var_s5 = 1;
    }
    if (var_s0 != 0) {
loop_9:
        if ((u32) D_800EADF4 < (u32) D_800DFB10) {
            var_t0_2 = var_s0;
            if (var_s0 >= 4U) {
                var_t0_2 = 3;
            }
            var_a3_2 = 0;
            temp_t1 = D_800E9AC4 + (D_800D4174 * 4);
            *temp_t1 = (((*temp_t1 & 0x03FFFFFF) | (arg2 << 0x1A)) & 0xFCFFFFFF) | ((var_t0_2 & 3) << 0x18);
            if (var_t0_2 != 0) {
                var_a1_2 = var_s1 + arg0;
                do {
                    temp_v1_2 = *var_a1_2;
                    var_a1_2 += 1;
                    temp_v0_2 = temp_t1 + var_a3_2;
                    var_a3_2 += 1;
                    M2C_FIELD(temp_v0_2, u8 *, 1) = temp_v1_2;
                    var_s1 += 1;
                } while (var_a3_2 < var_t0_2);
            }
            temp_v0_3 = D_800D4174 + 1;
            D_800D4174 = temp_v0_3;
            if (temp_v0_3 >= (u32) D_800DFB10) {
                D_800D4174 = 0;
            }
            var_s0 -= var_t0_2;
            D_800EADF4 += 1;
            var_s2 += var_t0_2;
            if (var_s0 != 0) {
                goto loop_9;
            }
        }
    }
    if (var_s5 != 0) {
        *(s32 *)0xC0000000 = sp10;
    }
    __osRestoreInt(temp_a0);
    return var_s2;
}
