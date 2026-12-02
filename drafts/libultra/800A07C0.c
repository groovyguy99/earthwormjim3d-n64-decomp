#include "common.h"

s32 __osSpDeviceBusy();                             /* extern */
extern M2C_UNK D_A0000000;
extern s32 D_A4080000;

s32 __osSpGetStatus(void) {
    return *(s32 *)0xA4040010;
}

void __osSpSetStatus(s32 arg0) {
    *(s32 *)0xA4040010 = arg0;
}

s32 __osSpSetPc(s32 arg0) {
    if (*(s32 *)0xA4040010 & 1) {
        D_A4080000 = arg0;
        return 0;
    }
    return -1;
}

s32 __osSpRawReadIo(s32 arg0, s32 *arg1) {
    s32 var_v0;

    var_v0 = -1;
    if (__osSpDeviceBusy() == 0) {
        var_v0 = 0;
        *arg1 = *(arg0 | (s32) &D_A0000000);
    }
    return var_v0;
}
