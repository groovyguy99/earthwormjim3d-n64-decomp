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
extern VmMgr D_800AF8B0;
extern VmMQ D_800CDDD0;
extern void *D_800CDDE8[];
extern VmIoMsg D_800CDE00;
extern VmIoMsg D_800CDE18;
extern u8 D_800CCC18[];
extern u64 D_800CCDD0[];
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
    if (D_800AF8B0.active == 0) {
        __osTimerServicesInit();
        D_800AF8B0.retraceCount = 0;
        osCreateMesgQueue(&D_800CDDD0, D_800CDDE8, 5);
        D_800CDE00.hdr.type = 13;
        D_800CDE00.hdr.pri = 0;
        D_800CDE00.hdr.retQueue = 0;
        D_800CDE18.hdr.type = 14;
        D_800CDE18.hdr.pri = 0;
        D_800CDE18.hdr.retQueue = 0;
        osSetEventMesg(7, &D_800CDDD0, &D_800CDE00);
        osSetEventMesg(3, &D_800CDDD0, &D_800CDE18);
        oldPri = -1;
        myPri = osGetThreadPri(0);
        if (myPri < pri) {
            oldPri = myPri;
            osSetThreadPri(0, pri);
        }
        savedMask = __osDisableInt();
        D_800AF8B0.active = 1;
        D_800AF8B0.thread = D_800CCC18;
        D_800AF8B0.cmdQueue = &D_800CDDD0;
        D_800AF8B0.evtQueue = &D_800CDDD0;
        D_800AF8B0.acsQueue = 0;
        D_800AF8B0.dma = 0;
        D_800AF8B0.edma = 0;
        osCreateThread(D_800CCC18, 0, viMgrMain, &D_800AF8B0, &D_800CCDD0[0x200], pri);
        __osViInit();
        osStartThread(D_800CCC18);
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
extern u16 D_800CCC10;
extern u32 D_800D8F7C;
extern u32 D_800D27A8;
extern u64 D_800E0180;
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
    D_800CCC10 = vc->retraceCount;
    if (D_800CCC10 == 0) {
        D_800CCC10 = 1;
    }
    args = (VmArgs *)arg;
    while (1) {
        osRecvMesg(args->evtQueue, &mesg, 1);
        switch (*(u16 *)mesg) {
            case 13:
                __osViSwapContext();
                D_800CCC10--;
                if (D_800CCC10 == 0) {
                    vc = __osViGetCurrentContext();
                    if (vc->msgq != 0) {
                        osSendMesg(vc->msgq, vc->msg, 0);
                    }
                    D_800CCC10 = vc->retraceCount;
                }
                D_800D8F7C++;
                if (first) {
                    count = osGetCount();
                    D_800E0180 = count;
                    first = 0;
                }
                count = D_800D27A8;
                D_800D27A8 = osGetCount();
                count = D_800D27A8 - count;
                D_800E0180 = D_800E0180 + count;
                break;
            case 14:
                __osTimerInterrupt();
                break;
        }
    }
}
