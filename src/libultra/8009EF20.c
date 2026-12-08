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

extern OSMesgQueue D_800EADD8; /* __rmonMQ */
extern OSMesg D_800CE170[8];   /* rmon message buffer */
extern u8 D_800CDFC0[];        /* rmon IO thread */
extern u64 __rmonIOstack[0x800]; /* rmon IO thread stack */
extern OSMesg D_800D2190[8];  /* PI manager messages */
extern OSMesgQueue D_800D21B0; /* PI manager queue */
void osCreateMesgQueue(OSMesgQueue *, OSMesg *, s32);
void osSetEventMesg(s32, OSMesgQueue *, OSMesg);
void osCreateThread(void *, s32, void (*)(void *), void *, void *, s32);
void osCreatePiManager(s32, OSMesgQueue *, OSMesg *, s32);
void osStartThread(void *);
void __rmonIOhandler(void *);

void __rmonInit(void) {
    osCreateMesgQueue(&D_800EADD8, D_800CE170, 8);
    osSetEventMesg(10, &D_800EADD8, (OSMesg)2); /* CPU break */
    osSetEventMesg(11, &D_800EADD8, (OSMesg)4); /* SP break */
    osSetEventMesg(12, &D_800EADD8, (OSMesg)8); /* fault */
    osSetEventMesg(13, &D_800EADD8, (OSMesg)0); /* thread status */
    osCreateThread(D_800CDFC0, 0, __rmonIOhandler, NULL, __rmonIOstack + 0x800, 255);
    osCreatePiManager(150, &D_800D21B0, D_800D2190, 8);
    osStartThread(D_800CDFC0);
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
