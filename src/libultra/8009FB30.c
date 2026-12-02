#include "common.h"

#include "m2c_macros.h"
M2C_UNK func_80097D10(void *);                      /* extern */
M2C_UNK func_8009E7B0(M2C_UNK, s32);                /* extern */
s32 func_8009E7F0(s32 *);                           /* extern */
M2C_UNK func_800A0468(M2C_UNK *, s32, M2C_UNK);     /* extern */
M2C_UNK func_800A0960(void *);                      /* extern */
void *func_800A0A20();                              /* extern */
s32 func_800A0BF0();                                /* extern */
M2C_UNK func_800A0C14();                            /* extern */
M2C_UNK func_800A0C58();                            /* extern */
M2C_UNK func_800A0C6C();                            /* extern */
s32 func_800A0F2C(M2C_UNK, M2C_UNK, s32);           /* extern */
s32 func_800A10AC(s32, s32);                        /* extern */
M2C_UNK func_800A1258(M2C_UNK *);                   /* extern */
extern M2C_UNK D_800E0428;
extern s32 D_800E0434;
extern s16 D_800E0438;
extern s32 D_800E043C;
extern u8 D_800EADD0;

void func_8009FB30(void) {
    s32 *p = func_800A0A20();
    while (p[1] != -1) {
        if (p[1] == 0) {
            p[0x46] = (p[0x46] & 0xFFFF00FE) | 0x6C01;
            return;
        }
        p = (s32 *)p[3];
    }
}

void *func_8009FB98(s32 arg0) {
    s32 *p = func_800A0A20();
    if (arg0 <= 0) {
        return NULL;
    }
    while (p[1] != -1) {
        if (p[5] == arg0) {
            return p;
        }
        p = (s32 *)p[3];
    }
    return NULL;
}

INCLUDE_ASM("asm/nonmatchings/libultra/8009FB30", func_8009FBFC);

INCLUDE_ASM("asm/nonmatchings/libultra/8009FB30", func_8009FCE4);

INCLUDE_ASM("asm/nonmatchings/libultra/8009FB30", func_8009FDE0);

s32 func_8009FFB8(u8 *arg0) {
    struct { s32 h; u8 b; u8 p; s16 c; u8 rest[0x48]; } s;
    if (func_8009FDE0(arg0[9], *(s32 *)(arg0 + 0xC), &s) != 0) {
        return -2;
    }
    s.b = arg0[4];
    s.c = 0;
    func_800A0468(&s, 0x4C, 1);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/libultra/8009FB30", func_800A0010);

INCLUDE_ASM("asm/nonmatchings/libultra/8009FB30", func_800A01C4);
