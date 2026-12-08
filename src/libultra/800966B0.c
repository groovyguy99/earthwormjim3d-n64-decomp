#include "common.h"

#include "m2c_macros.h"
M2C_UNK memcpy();                                /* extern */
s32 _Printf(s32 (*)(s32, s32), s32, s32, s32 *); /* extern */
s32 proutSprintf();

s32 sprintf(u8 *arg0, s32 arg1, ...) {
    s32 n = _Printf(&proutSprintf, arg0, arg1, __builtin_next_arg(arg1));
    if (n >= 0) {
        arg0[n] = 0;
    }
    return n;
}

s32 proutSprintf(s32 arg0, s32 arg1, s32 arg2) {
    memcpy();
    return arg0 + arg2;
}
