#include "common.h"

#include "m2c_macros.h"

void func_80097624();
s32 func_80090590(s32);                             /* extern */
M2C_UNK func_80096A90(void *, void *, M2C_UNK);     /* extern */
s32 func_80096C00(void *, s32 *, M2C_UNK);          /* extern */
M2C_UNK func_80096D30(s32, void *, M2C_UNK, u32);   /* extern */
M2C_UNK func_80096E60(M2C_UNK, void *, M2C_UNK);    /* extern */
M2C_UNK func_80097B50(void *, M2C_UNK, void (*)(void *), void *, s32, s32); /* extern */
M2C_UNK func_80097D10(void *);                      /* extern */
u64 func_80097EC0(void *);                          /* extern */
s32 func_80098450();                                /* extern */
s32 func_80098490();                                /* extern */
M2C_UNK func_800984D0(M2C_UNK);                     /* extern */
M2C_UNK func_80098810(void *, M2C_UNK, u8);         /* extern */
M2C_UNK func_80098870(void *);                      /* extern */
M2C_UNK func_80098A30(s32);                         /* extern */
M2C_UNK func_80098D90(M2C_UNK);                     /* extern */
M2C_UNK func_8009C000(s32);                         /* extern */
M2C_UNK func_8009C2B0(void *);                      /* extern */
M2C_UNK func_8009C4BC(void *);                      /* extern */
M2C_UNK func_8009C4F0(void *);                      /* extern */
s32 func_8009C510(void *);                          /* extern */
M2C_UNK osWritebackDCacheAll();                     /* extern */
void func_80097148(void *arg0);                     /* static */
void func_8009724C(void *arg0);                     /* static */
void func_8009734C(void *arg0);                     /* static */
void func_80097474(void *arg0);                     /* static */
s32 func_80097558(void *arg1, void *);              /* static */
void func_8009767C(void *arg0, M2C_UNK *arg1, s32 arg2); /* static */
void func_80097758(void *arg0);                     /* static */
s32 func_80097790(void *arg0, M2C_UNK **arg1, s32 *arg2, s32 arg3); /* static */
extern s32 D_800AF864;
extern s32 D_800AF868;
extern s32 D_800AF86C;
extern M2C_UNK D_800AF8D0;

INCLUDE_ASM("asm/nonmatchings/libultra/80096F10", func_80096F10);

void func_80097058(void *arg0, void *arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = func_80090590(1);
    M2C_FIELD(arg1, s32 *, 4) = arg2;
    M2C_FIELD(arg1, void **, 0) = (void *) M2C_FIELD(arg0, void **, 0x260);
    M2C_FIELD(arg0, void **, 0x260) = arg1;
    func_80090590(temp_v0);
}

INCLUDE_ASM("asm/nonmatchings/libultra/80096F10", func_800970B0);

s32 func_80097140(s32 arg0) {
    return arg0 + 0x78;
}

INCLUDE_ASM("asm/nonmatchings/libultra/80096F10", func_80097148);

INCLUDE_ASM("asm/nonmatchings/libultra/80096F10", func_8009724C);

INCLUDE_ASM("asm/nonmatchings/libultra/80096F10", func_8009734C);

INCLUDE_ASM("asm/nonmatchings/libultra/80096F10", func_80097474);

s32 func_80097504(s32 arg0) {
    s32 temp_s0;

    if (arg0 != 0) {
        temp_s0 = func_80098450();
        return arg0 & -(temp_s0 == func_80098490());
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/libultra/80096F10", func_80097558);

void func_80097624(void *arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_v0;

    if (M2C_FIELD(arg1, s32 *, 0x10) == 2) {
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x26C);
        if (temp_v0 != NULL) {
            *temp_v0 = arg1;
        } else {
            M2C_FIELD(arg0, M2C_UNK **, 0x264) = arg1;
        }
        M2C_FIELD(arg0, M2C_UNK **, 0x26C) = arg1;
        M2C_FIELD(arg0, s32 *, 0x280) = 1;
    } else {
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x270);
        if (temp_v0 != NULL) {
            *temp_v0 = arg1;
        } else {
            M2C_FIELD(arg0, M2C_UNK **, 0x268) = arg1;
        }
        M2C_FIELD(arg0, M2C_UNK **, 0x270) = arg1;
    }
    M2C_FIELD(arg1, M2C_UNK **, 0) = NULL;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 8) & 3);
}

INCLUDE_ASM("asm/nonmatchings/libultra/80096F10", func_8009767C);

void func_80097758(void *arg0) {
    void *temp_a0;

    temp_a0 = M2C_FIELD(arg0, void **, 0x274);
    if (M2C_FIELD(temp_a0, s32 *, 0x10) == 1) {
        M2C_FIELD(temp_a0, s32 *, 4) = (s32) (M2C_FIELD(temp_a0, s32 *, 4) | 0x10);
        func_8009C4F0(temp_a0);
    }
}

INCLUDE_ASM("asm/nonmatchings/libultra/80096F10", func_80097790);
