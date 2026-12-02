#include "common.h"

#include "m2c_macros.h"
extern s32 D_800B0B90;

s32 __osViGetCurrentContext(void) {
    return D_800B0B90;
}

asm(".balign 16");
