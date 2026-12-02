#include "common.h"

M2C_UNK bzero(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK __osViSwapContext(M2C_UNK);                     /* extern */
extern s32 D_80000300;
extern M2C_UNK D_800B0B30;
extern s16 D_800B0B32;
extern s32 D_800B0B34;
extern s16 D_800B0B62;
extern s32 D_800B0B64;
extern M2C_UNK *D_800B0B68;
extern M2C_UNK *D_800B0B90;
extern void *D_800B0B94;
extern M2C_UNK D_800B0BA0;
extern M2C_UNK D_800B0BF0;
extern M2C_UNK D_800B0C40;
extern s32 D_A4400000;

void __osViInit(void) {
    M2C_UNK *var_v0;

    bzero(&D_800B0B30, 0x60);
    D_800B0B90 = &D_800B0B30;
    D_800B0B62 = 1;
    D_800B0B32 = 1;
    D_800B0B94 = &D_800B0B30 + 0x30;
    D_800B0B64 = 0x80000000;
    D_800B0B34 = 0x80000000;
    if (D_80000300 == 0) {
        var_v0 = &D_800B0BF0;
    } else if (D_80000300 == 2) {
        var_v0 = &D_800B0C40;
    } else {
        var_v0 = &D_800B0BA0;
    }
    D_800B0B68 = var_v0;
    M2C_FIELD(D_800B0B94, s16 *, 0) = 0x20;
    M2C_FIELD(D_800B0B94, s32 *, 0xC) = (s32) M2C_FIELD(M2C_FIELD(D_800B0B94, void **, 8), s32 *, 4);
    if ((u32) *(u32 *)0xA4400010 >= 0xBU) {
        do {

        } while ((u32) *(void *)0xA4400010 >= 0xBU);
    }
    D_A4400000 = 0;
    __osViSwapContext(0xA4400010);
}
