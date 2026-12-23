#include "common.h"

#include "m2c_macros.h"
void osCreateMesgQueue(OSMesgQueue *, OSMesg *, s32);
s32 osRecvMesg(OSMesgQueue *, OSMesg *, s32);
void osSetEventMesg(s32, OSMesgQueue *, OSMesg);
s32 __rmonExecute(void *);
extern OSMesgQueue rmonReadDoneQueue; /* rmon IO queue */
extern OSMesg rmonReadDoneBuf;
extern u8 *rdbDbgReadBuf;   /* __osRdb_DbgRead_Buf */
extern u8 rmonCmdBuf[];  /* rmon debug command buffer */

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

    osCreateMesgQueue(&rmonReadDoneQueue, &rmonReadDoneBuf, 1);
    osSetEventMesg(20, &rmonReadDoneQueue, (OSMesg)0); /* RDB debug read done */
    rdbDbgReadBuf = rmonCmdBuf;
    for (;;) {
        osRecvMesg(&rmonReadDoneQueue, NULL, 1);
        __rmonExecute(rmonCmdBuf);
        rdbDbgReadBuf = rmonCmdBuf;
        countdown = 0;
        while (countdown <= 0) {
            countdown += __osRdbSend(messageBuf, 1, 11);
        }
    }
}
