#include "common.h"

#include "m2c_macros.h"
M2C_UNK func_8009667C();                            /* extern */
s32 func_8009B5D0(s32 (*)(s32, s32), s32, s32, s32 *); /* extern */
s32 func_80096708();

s32 func_800966B0(u8 *arg0, s32 arg1, ...) {
    s32 n = func_8009B5D0(&func_80096708, arg0, arg1, __builtin_next_arg(arg1));
    if (n >= 0) {
        arg0[n] = 0;
    }
    return n;
}

s32 func_80096708(s32 arg0, s32 arg1, s32 arg2) {
    func_8009667C();
    return arg0 + arg2;
}
