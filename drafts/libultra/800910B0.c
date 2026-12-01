#include "common.h"

M2C_UNK func_80096A90(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_80096C00(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_80096D30(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s32 D_800AF540;
extern M2C_UNK D_800CCBF0;
extern M2C_UNK D_800E0328;

void func_800910B0(void) {
    D_800AF540 = 1;
    func_80096A90(&D_800E0328, &D_800CCBF0, 1);
    func_80096D30(&D_800E0328, 0, 0);
}

void func_80091104(void) {
    M2C_UNK sp10;

    if (D_800AF540 == 0) {
        D_800AF540 = 1;
        func_80096A90(&D_800E0328, &D_800CCBF0, 1);
        func_80096D30(&D_800E0328, 0, 0);
    }
    func_80096C00(&D_800E0328, &sp10, 1);
}

void func_80091170(void) {
    func_80096D30(&D_800E0328, 0, 0);
}
