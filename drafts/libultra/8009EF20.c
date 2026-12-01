#include "common.h"

M2C_UNK func_80090630(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_80096A90(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_80096E60(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_80097B50(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_80097D10(M2C_UNK *);                   /* extern */
M2C_UNK func_800A0468(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_800CDFC0;
extern M2C_UNK D_800CE170;
extern M2C_UNK D_800D2190;
extern M2C_UNK D_800D21B0;
extern M2C_UNK D_800EADD8;
extern M2C_UNK func_8009C1F4;

s32 func_8009EF20(void *arg0) {
    M2C_UNK sp10;
    u8 sp14;
    s16 sp16;
    s32 sp1C;

    sp16 = 0;
    sp14 = M2C_FIELD(arg0, u8 *, 4);
    sp1C = M2C_FIELD(arg0, s32 *, 0xC);
    func_800A0468(&sp10, 0x10, 1);
    return 0;
}

void func_8009EF5C(void) {
    func_80096A90(&D_800EADD8, &D_800CE170, 8);
    func_80096E60(0xA, &D_800EADD8, 2);
    func_80096E60(0xB, &D_800EADD8, 4);
    func_80096E60(0xC, &D_800EADD8, 8);
    func_80096E60(0xD, &D_800EADD8, 0);
    func_80097B50(&D_800CDFC0, 0, &func_8009C1F4, 0, &D_800D2190, 0xFF);
    func_80090630(0x96, &D_800D21B0, &D_800D2190, 8);
    func_80097D10(&D_800CDFC0);
}

void func_8009F02C(void) {
    func_8009F02C();
}
