#include "common.h"

s32 osSetIntMask(s32);                             /* extern */
M2C_UNK func_8009463C(void *, void *);              /* extern */
M2C_UNK func_8009465C(void *);                      /* extern */
void *func_80094BDC(void *);                        /* extern */
s32 func_80094F28(void **arg0, s16 arg1, s16 arg2); /* static */

void func_80094DB0(void *arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = osSetIntMask(1);
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg1, void **, 0) = (void *) M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(arg0, void **, 0) = arg1;
    osSetIntMask(temp_v0);
}

s32 func_80094E00(void *arg0, void *arg1, void *arg2) {
    void *sp10;
    s32 temp_v0;
    void *temp_s1;
    void *temp_v0_2;
    void *temp_v0_3;

    sp10 = NULL;
    M2C_FIELD(arg1, u16 *, 0x16) = (u16) M2C_FIELD(arg2, u16 *, 0);
    M2C_FIELD(arg1, s32 *, 0xC) = 0;
    M2C_FIELD(arg1, s16 *, 0x1A) = (s16) M2C_FIELD(arg2, u8 *, 4);
    M2C_FIELD(arg1, s16 *, 0x14) = 0;
    M2C_FIELD(arg1, void **, 8) = NULL;
    M2C_FIELD(arg1, u16 *, 0x18) = (u16) M2C_FIELD(arg2, u16 *, 2);
    temp_v0 = func_80094F28(&sp10, (s16) M2C_FIELD(arg2, u16 *, 0));
    if (sp10 != NULL) {
        temp_s1 = M2C_FIELD(sp10, void **, 0xC);
        if (temp_v0 != 0) {
            M2C_FIELD(sp10, s32 *, 0xD8) = 0x200;
            M2C_FIELD(M2C_FIELD(sp10, void **, 8), s32 *, 8) = 0;
            temp_v0_2 = func_80094BDC(sp10);
            M2C_FIELD(temp_v0_2, s16 *, 8) = 0xB;
            M2C_FIELD(temp_v0_2, s32 *, 0xC) = 0;
            M2C_FIELD(temp_v0_2, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
            M2C_FIELD(temp_v0_2, s32 *, 0x10) = (s32) (M2C_FIELD(sp10, s32 *, 0xD8) - 0x40);
            M2C_FIELD(temp_s1, M2C_UNK (**)(void *, M2C_UNK, void *), 8)(temp_s1, 3, temp_v0_2);
            temp_v0_3 = func_80094BDC();
            if (temp_v0_3 != NULL) {
                M2C_FIELD(temp_v0_3, s16 *, 8) = 0xF;
                M2C_FIELD(temp_v0_3, s32 *, 0) = 0;
                M2C_FIELD(temp_v0_3, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + M2C_FIELD(sp10, s32 *, 0xD8));
                M2C_FIELD(temp_s1, M2C_UNK (**)(void *, M2C_UNK, void *), 8)(temp_s1, 3, temp_v0_3);
            }
        } else {
            M2C_FIELD(sp10, s32 *, 0xD8) = 0;
        }
        M2C_FIELD(sp10, void **, 8) = arg1;
        M2C_FIELD(arg1, void **, 8) = sp10;
    }
    return sp10 != NULL;
}

s32 func_80094F28(void **arg0, void **arg1, s16 arg2) {
    s16 var_a2;
    s32 var_s2;
    s32 var_v0;
    void *var_s0;
    void *var_s0_2;

    var_a2 = arg2;
    var_s0 = M2C_FIELD(arg0, void **, 0x14);
    var_s2 = 0;
    if ((var_s0 != NULL) || (var_s0 = M2C_FIELD(arg0, void **, 4), (var_s0 != NULL))) {
        *arg1 = var_s0;
        func_8009465C(var_s0);
        func_8009463C(var_s0, arg0 + 0xC);
        return 0;
    }
    var_s0_2 = M2C_FIELD(arg0, void **, 0xC);
    var_v0 = 0;
    if (var_s0_2 != NULL) {
        do {
            if ((var_a2 >= M2C_FIELD(M2C_FIELD(var_s0_2, void **, 8), s16 *, 0x16)) && (M2C_FIELD(var_s0_2, s32 *, 0xD8) == 0)) {
                *arg1 = var_s0_2;
                var_s2 = 1;
                var_a2 = (s16) (u16) M2C_FIELD(M2C_FIELD(var_s0_2, void **, 8), s16 *, 0x16);
            }
            var_s0_2 = M2C_FIELD(var_s0_2, void **, 0);
            var_v0 = var_s2;
        } while (var_s0_2 != NULL);
    }
    return var_v0;
}

void func_80094FE0(void *arg0, void *arg1) {
    void *temp_a0;
    void *temp_v0;

    if (M2C_FIELD(arg1, void **, 8) != NULL) {
        temp_v0 = func_80094BDC();
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 8) = 0xF;
            M2C_FIELD(temp_v0, s32 *, 0) = 0;
            M2C_FIELD(temp_v0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0xD8));
            temp_a0 = M2C_FIELD(M2C_FIELD(arg1, void **, 8), void **, 0xC);
            M2C_FIELD(temp_a0, M2C_UNK (**)(void *, M2C_UNK, void *), 8)(temp_a0, 3, temp_v0);
        }
    }
}
