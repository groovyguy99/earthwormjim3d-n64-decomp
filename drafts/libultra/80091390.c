#include "common.h"

s32 __osAiDeviceBusy();                             /* extern */
s32 osVirtualToPhysical(s32);                       /* extern */
extern u8 D_800AF550;
extern s32 D_A4500000;

s32 osAiSetNextBuffer(s32 arg0, s32 arg1) {
    s32 var_a0;
    s32 var_v0;

    var_v0 = -1;
    if (__osAiDeviceBusy() == 0) {
        var_a0 = arg0;
        if (D_800AF550 != 0) {
            var_a0 -= 0x2000;
        }
        if (!((arg0 + arg1) & 0x1FFF)) {
            D_800AF550 = 1;
        } else {
            D_800AF550 = 0;
        }
        var_v0 = 0;
        D_A4500000 = osVirtualToPhysical(var_a0);
        *(s32 *)0xA4500004 = arg1;
    }
    return var_v0;
}
