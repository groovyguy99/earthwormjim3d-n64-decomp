#include "common.h"

#include "m2c_macros.h"
M2C_UNK osRecvMesg(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 __osSiRawStartDma(M2C_UNK, s8 *);                   /* extern */
M2C_UNK __osSiGetAccess();                            /* extern */
M2C_UNK __osSiRelAccess();                            /* extern */
void __osPackReadData();                               /* static */
extern s8 D_800D4130;
extern s32 D_800D416C;
extern u8 D_800E016C;
extern u8 D_800E0D68;

s32 osContStartReadData(s32 arg0) {
    s32 temp_v0;

    __osSiGetAccess();
    if (D_800E0D68 != 1) {
        __osPackReadData();
        __osSiRawStartDma(1, &D_800D4130);
        osRecvMesg(arg0, 0, 1);
    }
    temp_v0 = __osSiRawStartDma(0, &D_800D4130);
    D_800E0D68 = 1;
    __osSiRelAccess();
    return temp_v0;
}

INCLUDE_ASM("asm/nonmatchings/libultra/80095580", osContGetReadData);

INCLUDE_ASM("asm/nonmatchings/libultra/80095580", __osPackReadData);
