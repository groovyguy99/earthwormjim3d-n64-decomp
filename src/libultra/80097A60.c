#include "common.h"

#include "m2c_macros.h"
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);        /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK);          /* extern */
extern s32 __osSiAccessQueueEnabled;
extern M2C_UNK siAccessBuf;
extern M2C_UNK __osSiAccessQueue;

void __osSiCreateAccessQueue(void) {
    __osSiAccessQueueEnabled = 1;
    osCreateMesgQueue(&__osSiAccessQueue, &siAccessBuf, 1);
    osSendMesg(&__osSiAccessQueue, 0, 0);
}

static __inline__ void __osSiCreateAccessQueue_inl(void) {
    __osSiAccessQueueEnabled = 1;
    osCreateMesgQueue((void *)&__osSiAccessQueue, (void *)&siAccessBuf, 1);
    osSendMesg((void *)&__osSiAccessQueue, 0, 0);
}
void __osSiGetAccess(void) {
    M2C_UNK dummyMesg;
    if (!__osSiAccessQueueEnabled) {
        __osSiCreateAccessQueue_inl();
    }
    osRecvMesg((void *)&__osSiAccessQueue, (void *)&dummyMesg, 1);
}

void __osSiRelAccess(void) {
    osSendMesg(&__osSiAccessQueue, 0, 0);
}

// clang-format off
asm(".balign 16");
// clang-format on
