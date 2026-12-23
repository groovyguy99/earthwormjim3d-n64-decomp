#include "common.h"

M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s32 __osSiAccessQueueEnabled;
extern M2C_UNK D_800CCC00;
extern M2C_UNK D_800FE740;

void __osSiCreateAccessQueue(void) {
    __osSiAccessQueueEnabled = 1;
    osCreateMesgQueue(&D_800FE740, &D_800CCC00, 1);
    osSendMesg(&D_800FE740, 0, 0);
}

void __osSiGetAccess(void) {
    M2C_UNK sp10;

    if (__osSiAccessQueueEnabled == 0) {
        __osSiAccessQueueEnabled = 1;
        osCreateMesgQueue(&D_800FE740, &D_800CCC00, 1);
        osSendMesg(&D_800FE740, 0, 0);
    }
    osRecvMesg(&D_800FE740, &sp10, 1);
}

void __osSiRelAccess(void) {
    osSendMesg(&D_800FE740, 0, 0);
}
