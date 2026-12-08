#include "common.h"

#include "m2c_macros.h"
M2C_UNK __rmonSendHeader(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_800B0CD0;

INCLUDE_ASM("asm/nonmatchings/libultra/8009E720", __rmonExecute);

s32 __rmonSetSingleStep(void) {
    return -1;
}

// clang-format off
asm(".balign 16");
// clang-format on
