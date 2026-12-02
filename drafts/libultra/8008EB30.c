#include "common.h"

M2C_UNK alHeapInit(s32 *, s32, s8);              /* extern */
M2C_UNK alHeapDBAlloc(M2C_UNK, M2C_UNK, s32 *, M2C_UNK, s32); /* extern */
void func_8008EBDC(s8 *arg0, s8 arg1, s32 arg2);    /* static */
extern s32 D_800CB200;
extern s32 D_800CB204;

void func_8008EB30(s32 arg0, s8 arg1) {
    func_8008EBDC(NULL, arg1);
    alHeapInit(&D_800CB200, arg0, arg1);
}

void func_8008EB80(s32 arg0) {
    alHeapDBAlloc(0, 0, &D_800CB200, 1, arg0);
}

s32 func_8008EBB4(void) {
    return D_800CB204 - D_800CB200;
}

s32 *func_8008EBCC(void) {
    return &D_800CB200;
}

void func_8008EBDC(s8 *arg0, s8 arg1, s32 arg2) {
    s32 var_v0;
    s8 *var_a0;

    var_a0 = arg0;
    var_v0 = arg2 - 1;
    if (arg2 != 0) {
        do {
            *var_a0 = arg1;
            var_v0 -= 1;
            var_a0 += 1;
        } while (var_v0 != -1);
    }
}

void func_8008EC08(u32 arg0, u32 arg1, s32 arg2) {
    s32 var_a2;
    s32 var_a2_2;
    u32 var_a0;
    u32 var_a1;
    u8 *var_a0_2;
    u8 *var_a1_2;
    u8 temp_v0;

    var_a0 = arg0;
    var_a1 = arg1;
    if (var_a1 < var_a0) {
        var_a0_2 = var_a0 + arg2;
        var_a1_2 = var_a1 + arg2;
        var_a2 = arg2 - 1;
        if (var_a2 != -1) {
            do {
                var_a1_2 -= 1;
                var_a0_2 -= 1;
                var_a2 -= 1;
                *var_a0_2 = *var_a1_2;
            } while (var_a2 != -1);
        }
    } else {
        var_a2_2 = arg2 - 1;
        if (var_a2_2 != -1) {
            do {
                temp_v0 = *var_a1;
                var_a1 += 1;
                var_a2_2 -= 1;
                *var_a0 = temp_v0;
                var_a0 += 1;
            } while (var_a2_2 != -1);
        }
    }
}
