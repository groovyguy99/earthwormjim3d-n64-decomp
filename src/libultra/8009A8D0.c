#include "common.h"

#include "m2c_macros.h"
M2C_UNK __osRestoreInt(s32); /* extern */
s32 __osDisableInt();        /* extern */
extern s32 __OSGlobalIntMask;

void __osSetGlobalIntMask(s32 arg0) {
    s32 temp_v0;

    temp_v0 = __osDisableInt();
    __OSGlobalIntMask |= arg0;
    __osRestoreInt(temp_v0);
}

void __osResetGlobalIntMask(s32 arg0) {
    s32 temp_v0;

    temp_v0 = __osDisableInt();
    __OSGlobalIntMask &= ~arg0 | 0x401;
    __osRestoreInt(temp_v0);
}

// clang-format off
asm(".balign 16");
// clang-format on
