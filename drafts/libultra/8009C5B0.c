#include "common.h"

s32 __osSiDeviceBusy();                             /* extern */
extern M2C_UNK D_A0000000;

s32 __osSiRawWriteIo(s32 arg0, s32 arg1) {
    if (__osSiDeviceBusy() != 0) {
        return -1;
    }
    *(arg0 | (s32) &D_A0000000) = arg1;
    return 0;
}
