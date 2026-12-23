#include "common.h"

typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 typeh;
    u8 typel;
    u8 status;
    u8 dummy1;
} ContReqFmt;
typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u16 button;
    s8 stick_x;
    s8 stick_y;
} ContReadFmt;
typedef struct {
    u16 type;
    u8 status;
    u8 errno;
} ContStatus;
typedef struct {
    u32 ramarray[15];
    u32 pifstatus;
} PifRam;
extern PifRam __osContPifRam;
extern u8 __osMaxControllers;

typedef struct {
    u8 pad[0x18];
} CiMQ;
typedef struct {
    u8 pad[0x20];
} CiTimer;
extern s32 __osContinitialized;
extern u8 __osContLastCmd;
extern CiMQ __osEepromTimerQ;
extern void *__osEepromTimerMsg;
extern u64 osGetTime(void);
extern void osCreateMesgQueue(CiMQ *, void **, s32);
extern s32 osSetTimer(CiTimer *, u64, u64, CiMQ *, void *);
extern s32 osRecvMesg(void *, void **, s32);
extern s32 __osSiRawStartDma(s32, void *);
extern void __osPackRequestData(u8);
extern void __osContGetInitData(u8 *, ContStatus *);
extern void __osSiCreateAccessQueue(void);

s32 osContInit(void *mq, u8 *bitpattern, ContStatus *data) {
    void *dummy;
    s32 ret = 0;
    u64 t;
    CiTimer mytimer;
    CiMQ timerMesgQueue;
    if (__osContinitialized) {
        return 0;
    }
    __osContinitialized = 1;
    t = osGetTime();
    if (t < 0x165A0BC) {
        osCreateMesgQueue(&timerMesgQueue, &dummy, 1);
        osSetTimer(&mytimer, 0x165A0BC - t, 0, &timerMesgQueue, &dummy);
        osRecvMesg(&timerMesgQueue, &dummy, 1);
    }
    __osMaxControllers = 4;
    __osPackRequestData(0);
    ret = __osSiRawStartDma(1, &__osContPifRam);
    osRecvMesg(mq, &dummy, 1);
    ret = __osSiRawStartDma(0, &__osContPifRam);
    osRecvMesg(mq, &dummy, 1);
    __osContGetInitData(bitpattern, data);
    __osContLastCmd = 0;
    __osSiCreateAccessQueue();
    osCreateMesgQueue(&__osEepromTimerQ, &__osEepromTimerMsg, 1);
    return ret;
}

void __osContGetInitData(u8 *pattern, ContStatus *data) {
    u8 *ptr;
    ContReqFmt requestformat;
    s32 i;
    u8 bits = 0;
    ptr = (u8 *)__osContPifRam.ramarray;
    for (i = 0; i < __osMaxControllers; i++, ptr += sizeof(ContReqFmt), data++) {
        requestformat = *(ContReqFmt *)ptr;
        data->errno = (requestformat.rxsize & 0xC0) >> 4;
        if (data->errno == 0) {
            data->type = (requestformat.typel << 8) | requestformat.typeh;
            data->status = requestformat.status;
            bits |= 1 << i;
        }
    }
    *pattern = bits;
}

void __osPackRequestData(u8 cmd) {
    u8 *ptr;
    ContReqFmt requestformat;
    s32 i;
    for (i = 0; i < 15; i++) {
        __osContPifRam.ramarray[i] = 0;
    }
    __osContPifRam.pifstatus = 1;
    ptr = (u8 *)__osContPifRam.ramarray;
    requestformat.dummy = 0xFF;
    requestformat.txsize = 1;
    requestformat.rxsize = 3;
    requestformat.cmd = cmd;
    requestformat.typeh = 0xFF;
    requestformat.typel = 0xFF;
    requestformat.status = 0xFF;
    requestformat.dummy1 = 0xFF;
    for (i = 0; i < __osMaxControllers; i++) {
        *(ContReqFmt *)ptr = requestformat;
        ptr += sizeof(ContReqFmt);
    }
    *ptr = 0xFE;
}
