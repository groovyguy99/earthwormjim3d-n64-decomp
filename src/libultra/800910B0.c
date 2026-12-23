#include "common.h"

#include "m2c_macros.h"
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);        /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK);          /* extern */
extern s32 __osPiAccessQueueEnabled;
extern M2C_UNK piAccessBuf;
extern M2C_UNK __osPiAccessQueue;

void __osPiCreateAccessQueue(void) {
    __osPiAccessQueueEnabled = 1;
    osCreateMesgQueue(&__osPiAccessQueue, &piAccessBuf, 1);
    osSendMesg(&__osPiAccessQueue, 0, 0);
}

static __inline__ void __osPiCreateAccessQueue_inl(void) {
    __osPiAccessQueueEnabled = 1;
    osCreateMesgQueue((void *)&__osPiAccessQueue, (void *)&piAccessBuf, 1);
    osSendMesg((void *)&__osPiAccessQueue, 0, 0);
}
void __osPiGetAccess(void) {
    M2C_UNK dummyMesg;
    if (!__osPiAccessQueueEnabled) {
        __osPiCreateAccessQueue_inl();
    }
    osRecvMesg((void *)&__osPiAccessQueue, (void *)&dummyMesg, 1);
}

void __osPiRelAccess(void) {
    osSendMesg(&__osPiAccessQueue, 0, 0);
}

// clang-format off
asm(".balign 16");
// clang-format on
