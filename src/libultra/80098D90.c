#include "common.h"

#include "m2c_macros.h"
M2C_UNK __osRestoreInt(s32);                        /* extern */
s32 __osDisableInt();                                /* extern */
extern u16 *__osViNext;

void osViBlack(s32 arg0) {
    s32 mask = __osDisableInt();
    if (arg0 & 0xFF) {
        *__osViNext |= 0x20;
    } else {
        *__osViNext &= 0xFFDF;
    }
    ((void (*)(s32))__osRestoreInt)(mask);
}
