#include "common.h"

M2C_UNK func_80096A90(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_80096C00(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_80096D30(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s32 D_800AF870;
extern M2C_UNK D_800CCC00;
extern M2C_UNK D_800FE740;

void func_80097A60(void) {
    D_800AF870 = 1;
    func_80096A90(&D_800FE740, &D_800CCC00, 1);
    func_80096D30(&D_800FE740, 0, 0);
}

void func_80097AB4(void) {
    M2C_UNK sp10;

    if (D_800AF870 == 0) {
        D_800AF870 = 1;
        func_80096A90(&D_800FE740, &D_800CCC00, 1);
        func_80096D30(&D_800FE740, 0, 0);
    }
    func_80096C00(&D_800FE740, &sp10, 1);
}

void func_80097B20(void) {
    func_80096D30(&D_800FE740, 0, 0);
}
