#include "common.h"

f64 __math_error(M2C_UNK, M2C_UNK *, f32, f64, s32, s32, s32, s32); /* extern */

f64 sqrt(f64 arg0, f32 arg1) {
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_a1_2;
    f64 var_a1;
    s32 temp_a1;
    s32 temp_a2;
    s32 var_a3;

    if (M2C_BITWISE(s32, arg1) < 0) {
        return __math_error(1, "sqrt", arg1, arg0, 0, 0, 0, 0);
    }
    temp_a2 = (M2C_BITWISE(u32, arg1) >> 0x14) & 0x7FF;
    if (temp_a2 == 0) {
        return 0.0;
    }
    temp_fv0 = (f32) arg0;
    temp_a1 = (M2C_BITWISE(s32, temp_fv0) & 0xC07FFFFF) | 0x3D000000;
    if ((temp_a2 - 0x3FF) & 1) {
        var_a1_2 = (f32) ((f64) (temp_fv0 + M2C_BITWISE(f32, temp_a1)) + 0.4375);
    } else {
        var_a1_2 = (f32) ((f64) (temp_fv0 - M2C_BITWISE(f32, temp_a1)) + 0.28125);
    }
    temp_fv0_2 = var_a1_2 + ((f32) arg0 / var_a1_2);
    var_a1 = (f64) ((M2C_BITWISE(s32, temp_fv0_2) & 0xC07FFFFF) | (((M2C_BITWISE(s32, temp_fv0_2) & 0x3F800000) + 0xFF800000) & 0x3F800000));
    var_a3 = 0;
    do {
        var_a1 += arg0 / var_a1;
        var_a3 += 1;
    } while (var_a3 < 2);
    return var_a1;
}
