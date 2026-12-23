#include "common.h"

typedef struct {
    u16 type;
    u8 pri;
    u8 status;
    void *retQueue;
} VmMsgHdr;
typedef struct {
    VmMsgHdr hdr;
    u8 pad[0x18 - 8];
} VmIoMsg;
typedef struct {
    u8 pad[0x18];
} VmMQ;
typedef struct {
    s32 active;
    void *thread;
    void *cmdQueue;
    void *evtQueue;
    void *acsQueue;
    void *dma;
    void *edma;
    s32 retraceCount;
} VmMgr;
extern VmMgr __osViDevMgr;
extern VmMQ viEventQueue;
extern void *viEventBuf[];
extern VmIoMsg viRetraceMsg;
extern VmIoMsg viCounterMsg;
extern u8 viMgrThread[];
extern u64 viThreadStack[];
extern void __osTimerServicesInit(void);
extern void osCreateMesgQueue(void *, void **, s32);
extern void osSetEventMesg(s32, void *, void *);
extern s32 osGetThreadPri(void *);
extern void osSetThreadPri(void *, s32);
extern u32 __osDisableInt(void);
extern void __osRestoreInt(u32);
extern void osCreateThread(void *, s32, void (*)(void *), void *, void *, s32);
extern void osStartThread(void *);
extern void __osViInit(void);
extern void viMgrMain(void *);

void osCreateViManager(s32 pri) {
    u32 savedMask;
    s32 oldPri;
    s32 myPri;
    if (__osViDevMgr.active == 0) {
        __osTimerServicesInit();
        __osViDevMgr.retraceCount = 0;
        osCreateMesgQueue(&viEventQueue, viEventBuf, 5);
        viRetraceMsg.hdr.type = 13;
        viRetraceMsg.hdr.pri = 0;
        viRetraceMsg.hdr.retQueue = 0;
        viCounterMsg.hdr.type = 14;
        viCounterMsg.hdr.pri = 0;
        viCounterMsg.hdr.retQueue = 0;
        osSetEventMesg(7, &viEventQueue, &viRetraceMsg);
        osSetEventMesg(3, &viEventQueue, &viCounterMsg);
        oldPri = -1;
        myPri = osGetThreadPri(0);
        if (myPri < pri) {
            oldPri = myPri;
            osSetThreadPri(0, pri);
        }
        savedMask = __osDisableInt();
        __osViDevMgr.active = 1;
        __osViDevMgr.thread = viMgrThread;
        __osViDevMgr.cmdQueue = &viEventQueue;
        __osViDevMgr.evtQueue = &viEventQueue;
        __osViDevMgr.acsQueue = 0;
        __osViDevMgr.dma = 0;
        __osViDevMgr.edma = 0;
        osCreateThread(viMgrThread, 0, viMgrMain, &__osViDevMgr, &viThreadStack[0x200], pri);
        __osViInit();
        osStartThread(viMgrThread);
        __osRestoreInt(savedMask);
        if (oldPri != -1) {
            osSetThreadPri(0, oldPri);
        }
    }
}

typedef struct {
    u16 type;
    u16 retraceCount;
    u32 pad[3];
    void *msgq;
    void *msg;
} VmCtx;
typedef struct {
    s32 active;
    void *thread;
    void *cmdQueue;
    void *evtQueue;
} VmArgs;
extern u16 viRetraceCounter;
extern u32 __osViIntrCount;
extern u32 __osBaseCounter;
extern u64 __osCurrentTime;
extern VmCtx *__osViGetCurrentContext(void);
extern void __osViSwapContext(void);
extern void __osTimerInterrupt(void);
extern u32 osGetCount(void);
extern s32 osRecvMesg(void *, void **, s32);
extern s32 osSendMesg(void *, void *, s32);

void viMgrMain(void *arg) {
    VmCtx *vc;
    VmArgs *args;
    void *mesg;
    s32 first;
    u32 count;
    mesg = 0;
    first = 0;
    vc = __osViGetCurrentContext();
    viRetraceCounter = vc->retraceCount;
    if (viRetraceCounter == 0) {
        viRetraceCounter = 1;
    }
    args = (VmArgs *)arg;
    while (1) {
        osRecvMesg(args->evtQueue, &mesg, 1);
        switch (*(u16 *)mesg) {
            case 13:
                __osViSwapContext();
                viRetraceCounter--;
                if (viRetraceCounter == 0) {
                    vc = __osViGetCurrentContext();
                    if (vc->msgq != 0) {
                        osSendMesg(vc->msgq, vc->msg, 0);
                    }
                    viRetraceCounter = vc->retraceCount;
                }
                __osViIntrCount++;
                if (first) {
                    count = osGetCount();
                    __osCurrentTime = count;
                    first = 0;
                }
                count = __osBaseCounter;
                __osBaseCounter = osGetCount();
                count = __osBaseCounter - count;
                __osCurrentTime = __osCurrentTime + count;
                break;
            case 14:
                __osTimerInterrupt();
                break;
        }
    }
}
