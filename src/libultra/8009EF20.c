#include "common.h"

s32 func_8009EF20(u8 *arg0) {
    struct { s32 a; u8 b; s16 c; s32 pad; s32 d; } m;

    m.b = arg0[4];
    m.c = 0;
    m.d = *(s32 *)(arg0 + 0xC);
    func_800A0468(&m, 0x10, 1);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/libultra/8009EF20", func_8009EF5C);

INCLUDE_ASM("asm/nonmatchings/libultra/8009EF20", func_8009F02C);
