#include "common.h"

M2C_UNK osCreatePiManager(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
M2C_UNK __rmonSendHeader(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_800CDFC0;
extern M2C_UNK D_800CE170;
extern M2C_UNK D_800D2190;
extern M2C_UNK D_800D21B0;
extern M2C_UNK D_800EADD8;
extern M2C_UNK __rmonIOhandler;

s32 __rmonSendFault(void *arg0) {
    M2C_UNK sp10;
    u8 sp14;
    s16 sp16;
    s32 sp1C;

    sp16 = 0;
    sp14 = M2C_FIELD(arg0, u8 *, 4);
    sp1C = M2C_FIELD(arg0, s32 *, 0xC);
    __rmonSendHeader(&sp10, 0x10, 1);
    return 0;
}

void __rmonInit(void) {
    osCreateMesgQueue(&D_800EADD8, &D_800CE170, 8);
    osSetEventMesg(0xA, &D_800EADD8, 2);
    osSetEventMesg(0xB, &D_800EADD8, 4);
    osSetEventMesg(0xC, &D_800EADD8, 8);
    osSetEventMesg(0xD, &D_800EADD8, 0);
    osCreateThread(&D_800CDFC0, 0, &__rmonIOhandler, 0, &D_800D2190, 0xFF);
    osCreatePiManager(0x96, &D_800D21B0, &D_800D2190, 8);
    osStartThread(&D_800CDFC0);
}

void __rmonPanic(void) {
    __rmonPanic();
}
