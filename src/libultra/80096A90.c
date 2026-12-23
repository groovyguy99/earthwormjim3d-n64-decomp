#include "common.h"

#include "m2c_macros.h"
extern M2C_UNK __osThreadTail;

void osCreateMesgQueue(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &__osThreadTail;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &__osThreadTail;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
}

// clang-format off
asm(".balign 16");
// clang-format on
