#include "common.h"

#include "m2c_macros.h"
extern s32 D_A4040010;

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", func_800A0BF0);

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", func_800A0C14);

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", func_800A0C58);

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", func_800A0C6C);

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", func_800A0C90);

s32 func_800A0E08(void) {
    return -1;
}

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", func_800A0E10);

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", func_800A0F2C);

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", func_800A10AC);

void func_800A1258(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
    M2C_FIELD(arg0, s16 *, 0x10) = 2;
    M2C_FIELD(arg0, s16 *, 0x24) = 2;
    M2C_FIELD(arg0, s16 *, 0x26) = 4;
    M2C_FIELD(arg0, s8 *, 4) = 4;
    M2C_FIELD(arg0, s16 *, 0x12) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s16 *, 6) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0x4C;
}

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", func_800A1294);

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", func_800A1370);

void func_800A13FC(void) {
    func_8009FB30();
    func_8009FBFC(0);
    func_800A1428();
}

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", func_800A1428);
