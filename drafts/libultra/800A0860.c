#include "common.h"

s32 __osSpDeviceBusy();                             /* extern */
extern M2C_UNK D_A0000000;

s32 __osSpRawWriteIo(s32 arg0, s32 arg1) {
    if (__osSpDeviceBusy() != 0) {
        return -1;
    }
    *(arg0 | (s32) &D_A0000000) = arg1;
    return 0;
}
