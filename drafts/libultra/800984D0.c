#include "common.h"

M2C_UNK __osRestoreInt(s32);                        /* extern */
M2C_UNK func_80096A90(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_80096C00(s32, u16 **, M2C_UNK);        /* extern */
M2C_UNK func_80096D30(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_80096E60(M2C_UNK, M2C_UNK *, s16 *);   /* extern */
M2C_UNK func_80097B50(M2C_UNK *, M2C_UNK, void (*)(void *), s32 *, M2C_UNK *, s32); /* extern */
s32 func_80097C20(M2C_UNK);                         /* extern */
M2C_UNK func_80097C40(M2C_UNK, s32);                /* extern */
M2C_UNK func_80097D10(M2C_UNK *);                   /* extern */
M2C_UNK func_80097FF0();                            /* extern */
M2C_UNK func_80098044();                            /* extern */
M2C_UNK func_80098A80();                            /* extern */
s32 func_8009A840();                                /* extern */
M2C_UNK func_8009C880();                            /* extern */
void *func_8009C990();                              /* extern */
u32 osGetCount();                                   /* extern */
void func_80098670(void *arg0);                     /* static */
extern s32 D_800AF8B0;
extern M2C_UNK *D_800AF8B4;
extern M2C_UNK *D_800AF8B8;
extern M2C_UNK *D_800AF8BC;
extern s32 D_800AF8C0;
extern s32 D_800AF8C4;
extern s32 D_800AF8C8;
extern s32 D_800AF8CC;
extern u16 D_800CCC10;
extern M2C_UNK D_800CCC18;
extern M2C_UNK D_800CDDD0;
extern M2C_UNK D_800CDDE8;
extern s16 D_800CDE00;
extern s8 D_800CDE02;
extern s32 D_800CDE04;
extern s16 D_800CDE18;
extern s8 D_800CDE1A;
extern s32 D_800CDE1C;
extern u32 D_800D27A8;
extern s32 D_800D8F7C;
extern s32 D_800E0180;
extern u32 D_800E0184;

void func_800984D0(s32 arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s2;

    if (D_800AF8B0 == 0) {
        var_s2 = -1;
        func_80097FF0();
        D_800AF8CC = 0;
        func_80096A90(&D_800CDDD0, &D_800CDDE8, 5);
        D_800CDE00 = 0xD;
        D_800CDE02 = 0;
        D_800CDE04 = 0;
        D_800CDE18 = 0xE;
        D_800CDE1A = 0;
        D_800CDE1C = 0;
        func_80096E60(7, &D_800CDDD0, &D_800CDE00);
        func_80096E60(3, &D_800CDDD0, &D_800CDE18);
        temp_v0 = func_80097C20(0);
        if (temp_v0 < arg0) {
            var_s2 = temp_v0;
            func_80097C40(0, arg0);
        }
        temp_v0_2 = func_8009A840();
        D_800AF8B0 = 1;
        D_800AF8B4 = &D_800CCC18;
        D_800AF8B8 = &D_800CDDD0;
        D_800AF8BC = &D_800CDDD0;
        D_800AF8C0 = 0;
        D_800AF8C4 = 0;
        D_800AF8C8 = 0;
        func_80097B50(&D_800CCC18, 0, func_80098670, &D_800AF8B0, &D_800CDDD0, arg0);
        func_8009C880();
        func_80097D10(&D_800CCC18);
        __osRestoreInt(temp_v0_2);
        if (var_s2 != -1) {
            func_80097C40(0, var_s2);
        }
    }
}

void func_80098670(void *arg0) {
    u16 *sp10;
    s32 temp_a0;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u32 temp_s0;
    u32 temp_s0_2;
    u32 temp_v0_5;
    u32 temp_v1;
    u32 temp_v1_2;
    void *temp_v0_4;

    sp10 = NULL;
    temp_v0 = M2C_FIELD(func_8009C990(), u16 *, 2);
    D_800CCC10 = temp_v0;
    if (temp_v0 == 0) {
        D_800CCC10 = 1;
    }
loop_3:
    func_80096C00(M2C_FIELD(arg0, s32 *, 0xC), &sp10, 1);
    temp_v0_2 = *sp10;
    if (temp_v0_2 == 0xD) {
        func_80098A80();
        temp_v0_3 = D_800CCC10 - 1;
        D_800CCC10 = temp_v0_3;
        if (!(temp_v0_3 & 0xFFFF)) {
            temp_v0_4 = func_8009C990();
            temp_a0 = M2C_FIELD(temp_v0_4, s32 *, 0x10);
            if (temp_a0 != 0) {
                func_80096D30(temp_a0, M2C_FIELD(temp_v0_4, s32 *, 0x14), 0);
            }
            D_800CCC10 = M2C_FIELD(temp_v0_4, u16 *, 2);
        }
        D_800D8F7C += 1;
        if (0 != 0) {
            temp_v1 = osGetCount();
            D_800E0180 = 0;
            D_800E0184 = temp_v1;
        }
        temp_s0 = D_800D27A8;
        temp_v0_5 = osGetCount();
        D_800D27A8 = temp_v0_5;
        temp_s0_2 = temp_v0_5 - temp_s0;
        temp_v1_2 = D_800E0184 + temp_s0_2;
        D_800E0180 += temp_v1_2 < temp_s0_2;
        D_800E0184 = temp_v1_2;
        goto loop_3;
    }
    if (temp_v0_2 != 0xE) {
        goto loop_3;
    }
    func_80098044();
    goto loop_3;
}
