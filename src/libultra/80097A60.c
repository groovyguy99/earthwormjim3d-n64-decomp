#include "common.h"

#include "m2c_macros.h"
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s32 D_800AF870;
extern M2C_UNK D_800CCC00;
extern M2C_UNK D_800FE740;

void __osSiCreateAccessQueue(void) {
    D_800AF870 = 1;
    osCreateMesgQueue(&D_800FE740, &D_800CCC00, 1);
    osSendMesg(&D_800FE740, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/libultra/80097A60", __osSiGetAccess);

void __osSiRelAccess(void) {
    osSendMesg(&D_800FE740, 0, 0);
}

asm(".balign 16");
