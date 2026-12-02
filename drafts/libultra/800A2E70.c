#include "common.h"

f32 __floatdisf(u32 arg0, u32 arg1, s32 arg2) {
    s32 var_a0;
    s32 var_a2;
    u32 var_v0;
    u32 var_v1;

    var_v0 = arg1;
    var_v1 = arg0;
    if ((arg0 | arg1) == 0) {
        arg0 = var_v0;
        return M2C_BITWISE(f32, arg0);
    }
    var_a2 = arg2 ^ arg2;
    if (0x80000000 & var_v1) {
        var_v0 = (var_v0 ^ -1) + 1;
        var_v1 = (var_v1 ^ -1) + (var_v0 == 0);
        var_a2 = 0x80000000;
    }
    var_a0 = 0xB6;
    if (0xFF000000 & var_v1) {
        do {
            var_v1 = var_v1 >> 1;
            var_a0 += 1;
        } while (0xFF000000 & var_v1);
    } else {
loop_7:
        if (!(0x800000 & var_v1)) {
            var_v1 = (var_v1 * 2) | (var_v0 >> 0x1F);
            var_v0 *= 2;
            var_a0 -= 1;
            goto loop_7;
        }
    }
    arg0 = (0x7FFFFF & var_v1) | (var_a0 << 0x17) | var_a2;
    return M2C_BITWISE(f32, arg0);
}
