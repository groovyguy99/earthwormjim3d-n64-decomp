#include "common.h"

s32 __osSpDeviceBusy();                             /* extern */
s32 osVirtualToPhysical(M2C_UNK);                   /* extern */
extern s32 D_A4040000;

s32 __osSpRawStartDma(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    s32 *var_v1;
    s32 var_v0;

    var_v0 = -1;
    if (__osSpDeviceBusy() == 0) {
        D_A4040000 = arg1;
        *(s32 *)0xA4040004 = osVirtualToPhysical(arg2);
        if (arg0 == 0) {
            var_v1 = (s32 *)0xA404000C;
        } else {
            var_v1 = (s32 *)0xA4040008;
        }
        *var_v1 = arg3 - 1;
        var_v0 = 0;
    }
    return var_v0;
}
