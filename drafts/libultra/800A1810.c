#include "common.h"

s8 *__utoa_r(s32, s8 *);                       /* extern */

s8 *itoa(u32 arg0, s8 *arg1, s32 arg2) {
    s8 *var_a1;
    u32 var_a0;

    var_a0 = arg0;
    if ((u32) (arg2 - 2) >= 0x23U) {
        *arg1 = 0;
    } else {
        var_a1 = arg1;
        if ((arg2 == 0xA) & (var_a0 >> 0x1F)) {
            *arg1 = 0x2D;
            var_a1 = arg1 + 1;
            var_a0 = (u32) -(s32) var_a0;
        }
        *__utoa_r((s32) var_a0, var_a1) = 0;
    }
    return arg1;
}
