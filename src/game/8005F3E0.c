#include "common.h"

INCLUDE_ASM("asm/nonmatchings/game/8005F3E0", func_8005F3E0);

s32 func_8005F470(s32 *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    return (*arg0 & 0xE0000000) == 0x20000000;
}

s32 func_8005F49C(s32 *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    return (*arg0 & 0xE1000000) == 0x01000000;
}

s32 func_8005F4C8(u32 *arg0) { s32 r; u32 v; if (arg0 == NULL) { return 0; } v = *arg0; r = 0; if (!(v & 0xE0000000)) { if ((v >> 0xD) & 0xC000) r = 1; } return r; }

INCLUDE_ASM("asm/nonmatchings/game/8005F3E0", func_8005F500);

INCLUDE_ASM("asm/nonmatchings/game/8005F3E0", func_8005FE88);

INCLUDE_ASM("asm/nonmatchings/game/8005F3E0", func_800601C4);

INCLUDE_ASM("asm/nonmatchings/game/8005F3E0", func_800603C4);

INCLUDE_ASM("asm/nonmatchings/game/8005F3E0", func_8006079C);
