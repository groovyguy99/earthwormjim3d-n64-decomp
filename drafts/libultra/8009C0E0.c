#include "common.h"

s32 func_800962E0(s32 *, s32, M2C_UNK);             /* extern */
M2C_UNK func_80096A90(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_80096C00(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80096E60(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_8009E720(M2C_UNK *);                   /* extern */
extern M2C_UNK D_800CDF60;
extern M2C_UNK D_800CDF78;
extern M2C_UNK *D_800D2798;
extern M2C_UNK D_800E0560;

s32 __osSetFpcCsr(void) {
    return M2C_ERROR(/* cfc1 */);
}

void __osSetSR(void) {
    M2C_ERROR(/* mtc0 $a0, $12 */);
}

void func_8009C100(s32 *arg0) {
    s32 *var_a0;
    u32 var_s0;

    var_s0 = 0;
    var_a0 = arg0;
    do {
        var_s0 += func_800962E0(var_a0, 0x1B0 - var_s0, 2);
        var_a0 = arg0 + var_s0;
    } while (var_s0 < 0x1B0U);
}

void func_8009C15C(void) {
    s32 sp10;
    s32 var_s0;

    var_s0 = 0;
    do {
        var_s0 += func_800962E0(&sp10, 1, 0xA);
    } while (var_s0 <= 0);
}

void func_8009C198(s32 arg0) {
    s32 *var_a0;
    s32 var_s0;

    var_s0 = 0;
    var_a0 = &arg0;
    do {
        var_s0 += func_800962E0(var_a0, 4 - var_s0, 8);
        var_a0 = &arg0 + var_s0;
    } while (var_s0 < 4);
}

void func_8009C1F4(void) {
    s32 sp10;
    s32 var_s0;

    func_80096A90(&D_800CDF60, &D_800CDF78, 1);
    func_80096E60(0x14, &D_800CDF60, 0);
    D_800D2798 = &D_800E0560;
loop_1:
    func_80096C00(&D_800CDF60, 0, 1);
    func_8009E720(&D_800E0560);
    D_800D2798 = &D_800E0560;
    var_s0 = 0;
    do {
        var_s0 += func_800962E0(&sp10, 1, 0xB);
    } while (var_s0 <= 0);
    goto loop_1;
}
