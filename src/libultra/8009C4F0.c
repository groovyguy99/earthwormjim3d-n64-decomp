#include "common.h"

#include "m2c_macros.h"
M2C_UNK __osSpSetStatus(M2C_UNK); /* extern */

void osSpTaskYield(void) {
    __osSpSetStatus(0x400);
}

// clang-format off
asm(".balign 16");
// clang-format on
