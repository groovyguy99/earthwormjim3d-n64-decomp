#include "common.h"

f64 __dtrunc(f64 arg0, f32 arg1) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 var_t1;

    temp_a0 = ((M2C_BITWISE(u32, arg1) >> 0x14) & 0x7FF) - 0x3FF;
    temp_a0_2 = temp_a0 + 0xB;
    if (temp_a0 >= 0) {
        if (temp_a0_2 & 0x20) {
            var_t1 = 0x80000000 >> temp_a0_2;
        } else {
            var_t1 = (s32) (0U >> temp_a0_2);
            if ((temp_a0_2 << 0x1A) != 0) {
                var_t1 |= 0x80000000 << -temp_a0_2;
            }
        }
        return M2C_BITWISE(f64, (M2C_BITWISE(s32, arg0) & var_t1));
    }
    return 0.0;
}

f64 fmod(f64 arg0, f64 arg1) {
    f64 var_fv0;

    var_fv0 = 0.0;
    if (arg1 != 0.0) {
        var_fv0 = arg0 - (__dtrunc(arg0 / arg1) * arg1);
    }
    return var_fv0;
}

f64 ceil(f64 arg0) {
    f64 temp_fv1;
    f64 var_fv0;
    s32 var_v0;
    s32 var_v1;

    temp_fv1 = __dtrunc();
    var_v0 = 1;
    if (!(arg0 >= 0.0)) {
        var_v0 = 0;
    }
    var_v1 = 1;
    if (temp_fv1 == arg0) {
        var_v1 = 0;
    }
    var_fv0 = temp_fv1;
    if (var_v0 & var_v1) {
        var_fv0 = temp_fv1 + 1.0;
    }
    return var_fv0;
}

f64 floor(f64 arg0) {
    f64 temp_fv1;
    f64 var_fv0;
    s32 var_v0;
    s32 var_v1;

    temp_fv1 = __dtrunc();
    var_v0 = 1;
    if (!(arg0 < 0.0)) {
        var_v0 = 0;
    }
    var_v1 = 1;
    if (temp_fv1 == arg0) {
        var_v1 = 0;
    }
    var_fv0 = temp_fv1;
    if (var_v0 & var_v1) {
        var_fv0 = temp_fv1 - 1.0;
    }
    return var_fv0;
}
