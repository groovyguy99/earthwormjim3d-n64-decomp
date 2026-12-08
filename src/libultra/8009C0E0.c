#include "common.h"

#include "m2c_macros.h"
void osCreateMesgQueue(OSMesgQueue *, OSMesg *, s32);
s32 osRecvMesg(OSMesgQueue *, OSMesg *, s32);
void osSetEventMesg(s32, OSMesgQueue *, OSMesg);
s32 __rmonExecute(void *);
extern OSMesgQueue D_800CDF60; /* rmon IO queue */
extern OSMesg D_800CDF78;
extern u8 *D_800D2798;   /* __osRdb_DbgRead_Buf */
extern u8 D_800E0560[];  /* rmon debug command buffer */

INCLUDE_ASM("asm/nonmatchings/libultra/8009C0E0", __osSetFpcCsr);

INCLUDE_ASM("asm/nonmatchings/libultra/8009C0E0", __osSetSR);

extern s32 __osRdbSend(u8 *, u32, s32);

void __rmonIOflush(u8 *buf) {
    u32 sent = 0;
    volatile s32 unused = 0;
    u8 *p = buf;
    while (sent < 0x1B0) {
        sent += __osRdbSend(p + sent, 0x1B0 - sent, 2);
    }
}

void __rmonIOgetc(void) {
    s32 sp10;
    s32 n = 0;
    do {
        n += __osRdbSend(&sp10, 1, 0xA);
    } while (n <= 0);
}

void __rmonIOputw(u32 word) {
    s32 sent = 0;
    u8 *cPtr = (u8 *)&word;
    while (sent < 4) {
        sent += __osRdbSend(cPtr + sent, 4 - sent, 8);
    }
}

void __rmonIOhandler(void *arg) {
    s32 countdown;
    u8 messageBuf[8];

    osCreateMesgQueue(&D_800CDF60, &D_800CDF78, 1);
    osSetEventMesg(20, &D_800CDF60, (OSMesg)0); /* RDB debug read done */
    D_800D2798 = D_800E0560;
    for (;;) {
        osRecvMesg(&D_800CDF60, NULL, 1);
        __rmonExecute(D_800E0560);
        D_800D2798 = D_800E0560;
        countdown = 0;
        while (countdown <= 0) {
            countdown += __osRdbSend(messageBuf, 1, 11);
        }
    }
}
