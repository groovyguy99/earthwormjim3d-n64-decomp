#include "common.h"

#include "m2c_macros.h"
M2C_UNK __osRestoreInt(s32);                        /* extern */
s32 __osDisableInt();                                /* extern */
extern void *__osViNext;

void osViSwapBuffer(s32 arg0) {
    s32 temp_v0;

    temp_v0 = __osDisableInt();
    M2C_FIELD(__osViNext, s32 *, 4) = arg0;
    M2C_FIELD(__osViNext, u16 *, 0) = (u16) (M2C_FIELD(__osViNext, u16 *, 0) | 0x10);
    __osRestoreInt(temp_v0);
}

asm(".balign 16");
