#include "common.h"

M2C_UNK memcpy();                            /* extern */
s32 _Printf(s32 (*)(s32, s32), s32, s32, s32 *); /* extern */
s32 proutSprintf(s32 arg0, s32 arg2);              /* static */

s32 sprintf(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    temp_v0 = _Printf(proutSprintf, arg0, arg1, &arg2);
    if (temp_v0 >= 0) {
        *(arg0 + temp_v0) = 0;
    }
    return temp_v0;
}

s32 proutSprintf(s32 arg0, s32 arg2) {
    memcpy();
    return arg0 + arg2;
}
