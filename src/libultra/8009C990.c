#include "common.h"

#include "m2c_macros.h"
extern s32 __osViCurr;

s32 __osViGetCurrentContext(void) {
    return __osViCurr;
}

// clang-format off
asm(".balign 16");
// clang-format on
