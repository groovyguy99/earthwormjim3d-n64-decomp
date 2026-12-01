#include "common.h"

M2C_UNK func_8009667C();                            /* extern */
s32 func_8009B5D0(s32 (*)(s32, s32), s32, s32, s32 *); /* extern */
s32 func_80096708(s32 arg0, s32 arg2);              /* static */

s32 func_800966B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    temp_v0 = func_8009B5D0(func_80096708, arg0, arg1, &arg2);
    if (temp_v0 >= 0) {
        *(arg0 + temp_v0) = 0;
    }
    return temp_v0;
}

s32 func_80096708(s32 arg0, s32 arg2) {
    func_8009667C();
    return arg0 + arg2;
}
