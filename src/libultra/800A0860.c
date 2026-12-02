#include "common.h"

#include "m2c_macros.h"
s32 __osSpDeviceBusy();                             /* extern */
extern M2C_UNK D_A0000000;

s32 __osSpRawWriteIo(u32 arg0, u32 arg1) {
    if (__osSpDeviceBusy() != 0) {
        return -1;
    }
    *(u32 *)(arg0 | 0xA0000000) = arg1;
    return 0;
}
