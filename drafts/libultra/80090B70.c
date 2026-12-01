#include "common.h"

M2C_UNK __osRestoreInt(s32);                        /* extern */
M2C_UNK func_80091104();                            /* extern */
M2C_UNK func_80091170();                            /* extern */
M2C_UNK func_80096580(s8 *, M2C_UNK);               /* extern */
s32 func_8009A840(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern void *D_800AF51C;
extern s32 D_800AF530;
extern M2C_UNK D_800E01B8;
extern s8 D_800E01BC;
extern s8 D_800E01BD;
extern s8 D_800E01BE;
extern s8 D_800E01BF;
extern s8 D_800E01C0;
extern s8 D_800E01C1;
extern M2C_UNK D_800E01C4;
extern s32 D_800E01C8;
extern M2C_UNK D_A0000000;

M2C_UNK *func_80090B70(void) {
    s32 temp_a0;
    s32 temp_t1;
    s32 temp_t2;
    s32 temp_t3;
    s32 temp_t4;
    u32 temp_v1;
    void *temp_v1_2;

    func_80091104();
    if (D_800AF530 != 0) {
        D_800AF530 = 0;
        D_800E01BC = 0;
        M2C_FIELD(&D_800E01C4, s32 *, 0) = 0xB0000000;
        D_800E01C1 = 0;
        D_800E01C8 = 0;
        func_80096580(&D_800E01BC + 0x10, 0x60);
        if (*(s32 *)0xA4600010 & 3) {
            do {

            } while (*(void *)0xA4600010 & 3);
        }
        temp_t1 = *(s32 *)0xA4600014;
        temp_t2 = *(s32 *)0xA460001C;
        temp_t3 = *(s32 *)0xA4600020;
        temp_t4 = *(s32 *)0xA4600018;
        *(s32 *)0xA4600014 = 0xFF;
        *(s32 *)0xA460001C = 0;
        *(s32 *)0xA4600020 = 3;
        *(s32 *)0xA4600018 = 0xFF;
        temp_v1 = *(M2C_FIELD(&D_800E01C4, s32 *, 0) | (s32) &D_A0000000);
        *(s32 *)0xA4600014 = temp_t1;
        *(s32 *)0xA460001C = temp_t2;
        *(s32 *)0xA4600020 = temp_t3;
        *(s32 *)0xA4600018 = temp_t4;
        D_800E01BE = (temp_v1 >> 0x10) & 0xF;
        D_800E01BD = (s8) temp_v1;
        D_800E01BF = (temp_v1 >> 0x14) & 0xF;
        D_800E01C0 = (s8) (temp_v1 >> 8);
        temp_v1_2 = D_800AF51C;
        temp_a0 = func_8009A840(0xFF, 0xA4600018, 0xA4600020, 0xA460001C);
        D_800AF51C = &D_800E01C4 - 0xC;
        M2C_FIELD(&D_800E01C4, void **, -0xC) = temp_v1_2;
        __osRestoreInt(temp_a0);
    }
    func_80091170();
    return &D_800E01B8;
}
