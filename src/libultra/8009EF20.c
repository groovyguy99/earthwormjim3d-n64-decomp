#include "common.h"

s32 __rmonSendFault(u8 *arg0) {
    struct {
        s32 a;
        u8 b;
        s16 c;
        s32 pad;
        s32 d;
    } m;

    m.b = arg0[4];
    m.c = 0;
    m.d = *(s32 *)(arg0 + 0xC);
    __rmonSendHeader(&m, 0x10, 1);
    return 0;
}

extern OSMesgQueue __rmonMQ;
extern OSMesg rmonMsgBuf[8];   /* rmon message buffer */
extern u8 rmonIOThread[];        /* rmon IO thread */
extern u64 __rmonIOstack[0x800]; /* rmon IO thread stack */
extern OSMesg rmonPiBuf[8];  /* PI manager messages */
extern OSMesgQueue rmonPiQueue; /* PI manager queue */
void osCreateMesgQueue(OSMesgQueue *, OSMesg *, s32);
void osSetEventMesg(s32, OSMesgQueue *, OSMesg);
void osCreateThread(void *, s32, void (*)(void *), void *, void *, s32);
void osCreatePiManager(s32, OSMesgQueue *, OSMesg *, s32);
void osStartThread(void *);
void __rmonIOhandler(void *);

void __rmonInit(void) {
    osCreateMesgQueue(&__rmonMQ, rmonMsgBuf, 8);
    osSetEventMesg(10, &__rmonMQ, (OSMesg)2); /* CPU break */
    osSetEventMesg(11, &__rmonMQ, (OSMesg)4); /* SP break */
    osSetEventMesg(12, &__rmonMQ, (OSMesg)8); /* fault */
    osSetEventMesg(13, &__rmonMQ, (OSMesg)0); /* thread status */
    osCreateThread(rmonIOThread, 0, __rmonIOhandler, NULL, __rmonIOstack + 0x800, 255);
    osCreatePiManager(150, &rmonPiQueue, rmonPiBuf, 8);
    osStartThread(rmonIOThread);
}

void __rmonPanic(void) {
    for (;;) {
    }
}

s32 __rmonSetComm(u8 *arg0) {
    struct {
        s32 a;
        u8 b;
        s16 c;
        s32 pad;
        s32 d;
    } m;

    m.b = arg0[4];
    m.d = 0;
    m.c = 0;
    __rmonSendHeader(&m, 0x10, 1);
    return 0;
}
