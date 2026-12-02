#include "common.h"

INCLUDE_ASM("asm/nonmatchings/libultra/800A2F70", frexp);

s32 matherr(void) {
    return 0;
}

asm(".balign 16");
