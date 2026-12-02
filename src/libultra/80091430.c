#include "common.h"

#include "m2c_macros.h"
M2C_UNK func_80093530(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
void *func_800946D0(M2C_UNK, M2C_UNK, M2C_UNK, u8, s32); /* extern */
extern M2C_UNK D_800AF560;
extern M2C_UNK D_800AF5C8;
extern M2C_UNK D_800AF650;
extern M2C_UNK D_800AF678;
extern M2C_UNK D_800AF6A0;
extern M2C_UNK D_800AF6C8;
extern M2C_UNK func_80091C60;
extern M2C_UNK func_80092440;
extern M2C_UNK func_80092770;
extern M2C_UNK func_8009284C;
extern M2C_UNK func_80092880;
extern M2C_UNK func_80092D80;
extern M2C_UNK func_80093550;
extern M2C_UNK func_80093690;
extern M2C_UNK func_800936C0;
extern M2C_UNK func_800938AC;
extern M2C_UNK func_80093970;
extern M2C_UNK func_80093CE4;
extern M2C_UNK func_80093CF8;
extern M2C_UNK func_80094510;
extern M2C_UNK func_800945B8;

INCLUDE_ASM("asm/nonmatchings/libultra/80091430", func_80091430);

INCLUDE_ASM("asm/nonmatchings/libultra/80091430", func_800914D4);

void func_8009196C(void *arg0, M2C_UNK arg1) {
    ((void (*)(void *, void *, void *, s32))func_80093530)(arg0, &func_80092880, &func_80092D80, 4);
    M2C_FIELD(arg0, void **, 0x14) = func_800946D0(0, 0, arg1, 1U, 0x50);
    M2C_FIELD(arg0, s32 *, 0x38) = 1;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s16 *, 0x1A) = 1;
    M2C_FIELD(arg0, s16 *, 0x28) = 1;
    M2C_FIELD(arg0, s16 *, 0x2E) = 1;
    M2C_FIELD(arg0, s16 *, 0x1C) = 1;
    M2C_FIELD(arg0, s16 *, 0x1E) = 1;
    M2C_FIELD(arg0, s16 *, 0x20) = 0;
    M2C_FIELD(arg0, s16 *, 0x22) = 0;
    M2C_FIELD(arg0, s16 *, 0x26) = 1;
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, s16 *, 0x26) = 1;
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s16 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
}

void func_80091A24(s32 *arg0, s32 (*arg1)(void *), s32 arg2) {
    ((void (*)(void *, void *, void *, s32))func_80093530)(arg0, &func_80091C60, &func_80092440, 0);
    arg0[5] = func_800946D0(0, 0, arg2, 1, 0x20);
    arg0[6] = func_800946D0(0, 0, arg2, 1, 0x20);
    arg0[12] = arg1(arg0 + 13);
    arg0[15] = 0;
    arg0[16] = 1;
    arg0[17] = 0;
}

void func_80091AD4(void *arg0, M2C_UNK arg1) {
    ((void (*)(void *, void *, void *, s32))func_80093530)(arg0, &func_800936C0, &func_800938AC, 1);
    M2C_FIELD(arg0, void **, 0x14) = func_800946D0(0, 0, arg1, 1U, 0x20);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 1;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, f32 *, 0x18) = 1.0f;
}

void func_80091B60(s32 *arg0, s32 arg1, s32 arg2) {
    ((void (*)(void *, void *, void *, s32))func_80093530)(arg0, &func_80092770, &func_8009284C, 6);
    arg0[5] = 0;
    arg0[6] = arg2;
    arg0[7] = arg1;
}

void func_80091BBC(s32 *arg0, s32 arg1, s32 arg2) {
    ((void (*)(void *, void *, void *, s32))func_80093530)(arg0, &func_80093550, &func_80093690, 7);
    arg0[5] = 0;
    arg0[6] = arg2;
    arg0[7] = arg1;
}

void func_80091C18(s32 *arg0) {
    ((void (*)(void *, void *, void *, s32))func_80093530)(arg0, &func_80094510, &func_800945B8, 3);
    arg0[5] = 0;
    arg0[6] = 1;
}
