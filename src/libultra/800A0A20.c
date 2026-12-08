#include "common.h"

#include "m2c_macros.h"
extern s32 D_800AF88C;

s32 __osGetActiveQueue(void) {
    return D_800AF88C;
}

// clang-format off
asm(".balign 16");
// clang-format on
