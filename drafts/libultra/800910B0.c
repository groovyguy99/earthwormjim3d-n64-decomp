#include "common.h"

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

void __osPiGetAccess(void) {
    M2C_UNK sp10;

    if (D_800AF540 == 0) {
        D_800AF540 = 1;
        osCreateMesgQueue(&D_800E0328, &D_800CCBF0, 1);
        osSendMesg(&D_800E0328, 0, 0);
    }
    osRecvMesg(&D_800E0328, &sp10, 1);
}

void __osPiRelAccess(void) {
    osSendMesg(&D_800E0328, 0, 0);
}
