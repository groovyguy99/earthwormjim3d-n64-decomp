#include "common.h"

#include "m2c_macros.h"
extern s32 __osActiveQueue;

s32 __osGetActiveQueue(void) {
    return __osActiveQueue;
}

// clang-format off
asm(".balign 16");
// clang-format on
