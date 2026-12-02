#include "common.h"

#include "m2c_macros.h"
M2C_UNK __osSpSetStatus(M2C_UNK);                   /* extern */

void func_8009C4F0(void) {
    __osSpSetStatus(0x400);
}

asm(".balign 16");
