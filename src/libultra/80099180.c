#include "common.h"

#include "m2c_macros.h"
s32 __osContRamWrite(s32, s32, M2C_UNK, M2C_UNK *, s32); /* extern */

void __osPfsSelectBank(u8 *arg0, s8 arg1) {
    s8 buf[32];
    s32 i;
    for (i = 31; i >= 0; i--) {
        buf[i] = arg1;
    }
    if (__osContRamWrite(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8), 0x400, buf, 0) == 0) {
        *(s8 *)(arg0 + 0x65) = arg1;
    }
}
