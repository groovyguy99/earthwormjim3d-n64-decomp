#include "common.h"

M2C_UNK __osRestoreInt(s32);                        /* extern */
s32 __osDisableInt();                                /* extern */
extern u16 *__osViNext;

void osViBlack(s32 arg0) {
    s32 temp_a0;
    u16 var_v0;

    temp_a0 = __osDisableInt();
    if (arg0 & 0xFF) {
        var_v0 = *__osViNext | 0x20;
    } else {
        var_v0 = *__osViNext & 0xFFDF;
    }
    *__osViNext = var_v0;
    __osRestoreInt(temp_a0);
}
