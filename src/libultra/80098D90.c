#include "common.h"

#include "m2c_macros.h"
M2C_UNK __osRestoreInt(s32);                        /* extern */
s32 func_8009A840();                                /* extern */
extern u16 *D_800B0B94;

void func_80098D90(s32 arg0) {
    s32 mask = func_8009A840();
    if (arg0 & 0xFF) {
        *D_800B0B94 |= 0x20;
    } else {
        *D_800B0B94 &= 0xFFDF;
    }
    ((void (*)(s32))__osRestoreInt)(mask);
}
