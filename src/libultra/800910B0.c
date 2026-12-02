#include "common.h"

#include "m2c_macros.h"
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s32 D_800AF540;
extern M2C_UNK D_800CCBF0;
extern M2C_UNK D_800E0328;

void __osPiCreateAccessQueue(void) {
    D_800AF540 = 1;
    osCreateMesgQueue(&D_800E0328, &D_800CCBF0, 1);
    osSendMesg(&D_800E0328, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/libultra/800910B0", __osPiGetAccess);

void __osPiRelAccess(void) {
    osSendMesg(&D_800E0328, 0, 0);
}

asm(".balign 16");
