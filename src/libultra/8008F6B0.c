#include "common.h"

#include "m2c_macros.h"

s32 func_8008FF14();                                /* static */

s32 func_8008FED0();                                /* static */

void func_8008FA74(void *arg0, void *arg1, s32 arg2); /* static */

s32 func_8008F9DC(void *arg0, s16 arg1, void *arg2, s32 arg3); /* static */
M2C_UNK func_80091430(s16 *, void *, s32);          /* extern */
M2C_UNK func_8009196C(M2C_UNK *, s32);              /* extern */
M2C_UNK func_80091A24(M2C_UNK *, s32, s32);         /* extern */
M2C_UNK func_80091AD4(M2C_UNK *, s32);              /* extern */
M2C_UNK func_80091B60(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK func_80091BBC(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK func_80091C18(M2C_UNK *);                   /* extern */
M2C_UNK func_80092440(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8009284C(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_80092D80(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_80093530(M2C_UNK, M2C_UNK (*)(s32, M2C_UNK, s32), M2C_UNK); /* extern */
M2C_UNK func_80093690(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_800938AC(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_80093CE4(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_800945B8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_8009463C(M2C_UNK *, void *);           /* extern */
M2C_UNK *func_800946D0(M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
void func_8008F70C(void *arg0, void *arg1);         /* static */
void func_8008FBCC(s32 *arg0);                      /* static */
void func_8008FEB8(void *arg0);                     /* static */
extern M2C_UNK D_800AF358;
extern s32 D_800AF4E0;
extern s32 *D_800AF4E4;
extern void *D_800AF810;
extern void *D_800E9A9C;
extern M2C_UNK *D_800E9AAC;
extern M2C_UNK *D_800E9AB0;
extern M2C_UNK *D_800E9AB4;
extern M2C_UNK *D_800E9AB8;
extern M2C_UNK *D_800E9ABC;
extern M2C_UNK *D_800E9AC0;
extern M2C_UNK func_80093970;
extern M2C_UNK func_80093CF8;

void func_8008F6B0(void *arg0, void *arg1) {
    if (D_800AF810 == NULL) {
        D_800AF810 = arg0;
        func_8008FEB8(arg1);
        D_800E9A9C = D_800AF810;
        func_8008F70C(D_800AF810, arg1);
    }
}

INCLUDE_ASM("asm/nonmatchings/libultra/8008F6B0", func_8008F70C);

s32 func_8008F9DC(void *arg0, s16 arg1, void *arg2, s32 arg3) {
    s32 temp_a2;
    s32 temp_s0;

    temp_s0 = arg1 * 0x4C;
    func_8008FA74(M2C_FIELD(arg0, s32 *, 0x34) + temp_s0 + 0x20, arg2, arg3);
    temp_a2 = M2C_FIELD(arg0, s32 *, 0x34) + temp_s0;
    func_80093CE4(temp_a2 + 0x20, 1, temp_a2);
    func_80093690(M2C_FIELD(arg0, M2C_UNK **, 0x30), 2, M2C_FIELD(arg0, s32 *, 0x34) + temp_s0 + 0x20);
    return M2C_FIELD(arg0, s32 *, 0x34) + temp_s0 + 0x20;
}

void func_8008FA74(void *arg0, void *arg1, s32 arg2) {
    ((void (*)(void *, s32, void *, s32))func_80093530)(arg0, 0, &func_80093CE4, 5);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &func_80093970;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &func_80093CF8;
    D_800E9AAC = func_800946D0(0, 0, arg2, func_8008FED0(), 0x28);
    D_800E9AB0 = func_800946D0(0, 0, arg2, func_8008FF14(), 2);
    D_800E9AB4 = func_800946D0(0, 0, arg2, 1, 0x34);
    D_800E9AB8 = func_800946D0(0, 0, arg2, 1, 0x20);
    D_800E9ABC = func_800946D0(0, 0, arg2, 1, 0x30);
    D_800E9AC0 = func_800946D0(0, 0, arg2, 1, 8);
    func_8008FBCC(M2C_FIELD(arg1, s32 **, 0x20));
}

INCLUDE_ASM("asm/nonmatchings/libultra/8008F6B0", func_8008FBCC);

void func_8008FEB8(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x1C) = 6;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &D_800AF358;
}

s32 func_8008FED0(void) {
    s32 m = 0;
    s32 i;
    for (i = 0; ((s32 **)&D_800AF4E4)[i] != NULL; i++) {
        if (m < *((s32 **)&D_800AF4E4)[i]) {
            m = *((s32 **)&D_800AF4E4)[i];
        }
    }
    return m;
}

s32 func_8008FF14(void) {
    s32 m = 0;
    s32 i;
    for (i = 0; ((s32 **)&D_800AF4E4)[i] != NULL; i++) {
        if (m < ((s32 **)&D_800AF4E4)[i][1]) {
            m = ((s32 **)&D_800AF4E4)[i][1];
        }
    }
    return m;
}

s32 func_8008FF58(s32 arg0) {
    s32 t;
    if (arg0 >= D_800AF4E0) {
        return 1;
    }
    func_8008FBCC((&D_800AF4E4)[arg0]);
    t = M2C_FIELD(D_800E9A9C, s32 *, 0x34);
    func_80093CE4(t + 0x20, 1, t);
    return 0;
}
