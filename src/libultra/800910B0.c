#include "common.h"

#include "m2c_macros.h"
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);        /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK);          /* extern */
extern s32 D_800AF540;
extern M2C_UNK D_800CCBF0;
extern M2C_UNK D_800E0328;

void __osPiCreateAccessQueue(void) {
    D_800AF540 = 1;
    osCreateMesgQueue(&D_800E0328, &D_800CCBF0, 1);
    osSendMesg(&D_800E0328, 0, 0);
}

static __inline__ void __osPiCreateAccessQueue_inl(void) {
    D_800AF540 = 1;
    osCreateMesgQueue((void *)&D_800E0328, (void *)&D_800CCBF0, 1);
    osSendMesg((void *)&D_800E0328, 0, 0);
}
void __osPiGetAccess(void) {
    M2C_UNK dummyMesg;
    if (!D_800AF540) {
        __osPiCreateAccessQueue_inl();
    }
    osRecvMesg((void *)&D_800E0328, (void *)&dummyMesg, 1);
}

void __osPiRelAccess(void) {
    osSendMesg(&D_800E0328, 0, 0);
}

// clang-format off
asm(".balign 16");
// clang-format on
