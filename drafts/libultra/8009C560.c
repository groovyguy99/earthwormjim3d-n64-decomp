#include "common.h"

s32 __osSiDeviceBusy();                             /* extern */
extern M2C_UNK D_A0000000;

s32 __osSiRawReadIo(s32 arg0, s32 *arg1) {
    s32 var_v0;

    var_v0 = -1;
    if (__osSiDeviceBusy() == 0) {
        var_v0 = 0;
        *arg1 = *(arg0 | (s32) &D_A0000000);
    }
    return var_v0;
}
