#include "common.h"

#include "m2c_macros.h"
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);        /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK);          /* extern */
extern s32 D_800AF870;
extern M2C_UNK D_800CCC00;
extern M2C_UNK D_800FE740;

void __osSiCreateAccessQueue(void) {
    D_800AF870 = 1;
    osCreateMesgQueue(&D_800FE740, &D_800CCC00, 1);
    osSendMesg(&D_800FE740, 0, 0);
}

static __inline__ void __osSiCreateAccessQueue_inl(void) {
    D_800AF870 = 1;
    osCreateMesgQueue((void *)&D_800FE740, (void *)&D_800CCC00, 1);
    osSendMesg((void *)&D_800FE740, 0, 0);
}
void __osSiGetAccess(void) {
    M2C_UNK dummyMesg;
    if (!D_800AF870) {
        __osSiCreateAccessQueue_inl();
    }
    osRecvMesg((void *)&D_800FE740, (void *)&dummyMesg, 1);
}

void __osSiRelAccess(void) {
    osSendMesg(&D_800FE740, 0, 0);
}

// clang-format off
asm(".balign 16");
// clang-format on
