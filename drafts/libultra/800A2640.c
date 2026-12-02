#include "common.h"

s32 matherr(s32 *);                           /* extern */
extern s32 errno;

f64 __math_error(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f64 arg4, f64 arg6) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    f64 sp20;
    f64 sp28;
    s32 var_v0;

    sp10 = arg0;
    sp14 = arg1;
    sp18 = arg2;
    sp1C = arg3;
    sp20 = arg4;
    sp28 = arg6;
    if (matherr(&sp10) == 0) {
        var_v0 = 0x22;
        if ((u32) (arg0 - 3) >= 2U) {
            var_v0 = 0x21;
        }
        errno = var_v0;
    }
    return sp28;
}
