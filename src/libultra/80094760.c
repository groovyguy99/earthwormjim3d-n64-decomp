#include "common.h"

#include "m2c_macros.h"

void func_80094C20();

extern f64 D_800C3D80;
extern f64 D_800C3D88;

s32 func_80094CB4();
s32 func_80094D48();
extern f64 D_800C3D70;
extern f64 D_800C3D78;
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

void func_80094C08(s32 *arg0) {
    u8 *p = (u8 *)D_800AF810;
    *arg0 = *(s32 *)(p + 0x2C);
    *(s32 **)(p + 0x2C) = arg0;
}

void func_80094C20(u8 *arg0) {
    void *p = *(void **)(arg0 + 0x14);
    while (p != NULL) {
        func_8009465C(p);
        func_8009463C(p, arg0 + 4);
        p = *(void **)(arg0 + 0x14);
    }
}

void func_80094C74(s32 arg0, M2C_UNK *arg1) {
    func_8009465C(arg1);
    func_8009463C(arg1, arg0 + 0x14);
}

__asm__(
    ".section .rodata\n"
    ".align 3\n"
    ".globl D_800C3D70\n"
    "D_800C3D70:\n"
    ".double 1000000\n"
    ".align 3\n"
    ".globl D_800C3D78\n"
    "D_800C3D78:\n"
    ".double 0.5\n"
    ".section .text\n"
);

s32 func_80094CB4(s32 *arg0, s32 arg1) {
    return (s32)(f32)(((f64)((f32)arg1 * (f32)arg0[0x44 / 4]) / D_800C3D70) + D_800C3D78);
}

__asm__(
    ".section .rodata\n"
    ".align 3\n"
    ".globl D_800C3D80\n"
    "D_800C3D80:\n"
    ".double 1000000\n"
    ".align 3\n"
    ".globl D_800C3D88\n"
    "D_800C3D88:\n"
    ".double 0.5\n"
    ".section .text\n"
);

s32 func_80094CFC(s32 *arg0, s32 arg1) {
    return (s32)(f32)(((f64)((f32)arg1 * (f32)arg0[0x44 / 4]) / D_800C3D80) + D_800C3D88) & ~0xF;
}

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
