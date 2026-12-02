#include "common.h"

#include "m2c_macros.h"
M2C_UNK func_8009196C(M2C_UNK *, s32);              /* extern */
M2C_UNK func_80091A24(M2C_UNK *, s32, s32);         /* extern */
M2C_UNK func_80091AD4(M2C_UNK *, s32);              /* extern */
M2C_UNK func_80091B60(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK func_80091BBC(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK func_80091C18(M2C_UNK *);                   /* extern */
M2C_UNK func_80092440(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8009284C(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_80092D80(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_80093690(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_800938AC(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_800945B8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_8009463C(M2C_UNK *, void *);           /* extern */
M2C_UNK func_8009465C(M2C_UNK *);                   /* extern */
M2C_UNK *func_800946D0(M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_80095380(void *, M2C_UNK, void *, s32); /* extern */
void func_80094C20(void **arg0);                    /* static */
s32 func_80094CB4(void **arg0, s32 arg1);           /* static */
extern void **D_800AF810;

INCLUDE_ASM("asm/nonmatchings/libultra/80094760", func_80094760);

INCLUDE_ASM("asm/nonmatchings/libultra/80094760", func_80094A2C);

M2C_UNK *func_80094BDC(void) {
    M2C_UNK *temp_v0;
    M2C_UNK *var_v1;

    temp_v0 = M2C_FIELD(D_800AF810, M2C_UNK **, 0x2C);
    var_v1 = NULL;
    if (temp_v0 != NULL) {
        var_v1 = temp_v0;
        M2C_FIELD(D_800AF810, M2C_UNK **, 0x2C) = (M2C_UNK *) *var_v1;
        *var_v1 = NULL;
    }
    return var_v1;
}

INCLUDE_ASM("asm/nonmatchings/libultra/80094760", func_80094C08);

INCLUDE_ASM("asm/nonmatchings/libultra/80094760", func_80094C20);

void func_80094C74(s32 arg0, M2C_UNK *arg1) {
    func_8009465C(arg1);
    func_8009463C(arg1, arg0 + 0x14);
}

INCLUDE_ASM("asm/nonmatchings/libultra/80094760", func_80094CB4);

INCLUDE_ASM("asm/nonmatchings/libultra/80094760", func_80094CFC);

s32 func_80094D48(void **arg0, void **arg1) {
    s32 var_a3;
    void *var_a2;

    *arg1 = NULL;
    var_a2 = M2C_FIELD(arg0, void **, 0);
    var_a3 = 0x7FFFFFFF;
    if (var_a2 != NULL) {
        do {
            if ((M2C_FIELD(var_a2, s32 *, 0x10) - M2C_FIELD(arg0, s32 *, 0x20)) < var_a3) {
                *arg1 = var_a2;
                var_a3 = M2C_FIELD(var_a2, s32 *, 0x10) - M2C_FIELD(arg0, s32 *, 0x20);
            }
            var_a2 = M2C_FIELD(var_a2, void **, 0);
        } while (var_a2 != NULL);
    }
    return M2C_FIELD(*arg1, s32 *, 0x10);
}

asm(".balign 16");
