#include "common.h"

s32 __osDpDeviceBusy();                             /* extern */
s32 osVirtualToPhysical(s32);                       /* extern */
extern s32 D_A4100000;

s32 osDpSetNextBuffer(s32 arg0, M2C_UNK arg2, s32 arg3) {
    s32 var_v0;

    var_v0 = -1;
    if (__osDpDeviceBusy() == 0) {
        *(s32 *)0xA410000C = 1;
        do {

        } while (*(void *)0xA410000C & 1);
        D_A4100000 = osVirtualToPhysical(arg0);
        var_v0 = 0;
        *(s32 *)0xA4100004 = arg3 + osVirtualToPhysical(arg0);
    }
    return var_v0;
}
