#include "common.h"

#include "m2c_macros.h"
M2C_UNK __osRestoreInt(s32);                                                   /* extern */
void __osDevMgrMain();                                                         /* extern */
M2C_UNK __osPiCreateAccessQueue();                                             /* extern */
M2C_UNK __osPiGetAccess();                                                     /* extern */
M2C_UNK __osPiRelAccess();                                                     /* extern */
s32 __osRdbSend(M2C_UNK *, M2C_UNK, M2C_UNK);                                  /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK);                      /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK);                               /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK);                           /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, void (*)(), s32 *, M2C_UNK *, s32); /* extern */
s32 osGetThreadPri(M2C_UNK);                                                   /* extern */
M2C_UNK osSetThreadPri(M2C_UNK, s32);                                          /* extern */
M2C_UNK osStartThread(M2C_UNK *);                                              /* extern */
s32 __osDisableInt();                                                          /* extern */
void osReadHost();                                                             /* static */
extern s32 __osPiDevMgr;
extern M2C_UNK *D_800AF504;
extern M2C_UNK *D_800AF508;
extern M2C_UNK *D_800AF50C;
extern M2C_UNK *D_800AF510;
extern M2C_UNK *D_800AF514;
extern M2C_UNK *D_800AF518;
extern s32 __osPiAccessQueueEnabled;
extern u32 __OSGlobalIntMask;
extern M2C_UNK D_800C3B10;
extern M2C_UNK piThread;
extern M2C_UNK ramromThread;
extern M2C_UNK D_800CCB90;
extern M2C_UNK D_800CCBA8;
extern M2C_UNK D_800CCBB0;
extern M2C_UNK D_800CCBC8;
extern M2C_UNK piEventQueue;
extern M2C_UNK piEventBuf;
extern M2C_UNK __osPiAccessQueue;
extern s32 D_A430000C;
extern M2C_UNK __osEPiRawStartDma;
extern M2C_UNK __osPiRawStartDma;

extern u8 piThreadStack[];
typedef struct {
    s32 active;
    void *thread;
    void *cmdQueue;
    void *evtQueue;
    void *acsQueue;
    void *dma;
    void *edma;
} OcpDevMgr;
extern OcpDevMgr ocp_devmgr __asm__("__osPiDevMgr");
void osCreatePiManager(s32 pri, M2C_UNK *cmdQ, M2C_UNK *cmdBuf, s32 cmdMsgCnt) {
    u32 savedMask;
    s32 oldPri;
    s32 myPri;

    if (!ocp_devmgr.active) {
    osCreateMesgQueue(cmdQ, cmdBuf, cmdMsgCnt);
    osCreateMesgQueue(&piEventQueue, &piEventBuf, 1);
    if (!__osPiAccessQueueEnabled) {
        __osPiCreateAccessQueue();
    }
    osSetEventMesg(8, &piEventQueue, 0x22222222);
    oldPri = -1;
    myPri = osGetThreadPri(0);
    if (myPri < pri) {
        oldPri = myPri;
        osSetThreadPri(0, pri);
    }
    savedMask = __osDisableInt();
    ocp_devmgr.active = 1;
    ocp_devmgr.thread = &piThread;
    ocp_devmgr.cmdQueue = cmdQ;
    ocp_devmgr.evtQueue = &piEventQueue;
    ocp_devmgr.acsQueue = &__osPiAccessQueue;
    ocp_devmgr.dma = &__osPiRawStartDma;
    ocp_devmgr.edma = &__osEPiRawStartDma;
    osCreateThread(&piThread, 0, __osDevMgrMain, (s32 *)&ocp_devmgr, piThreadStack + 0x1000, pri);
    osStartThread(&piThread);
    osCreateThread(&ramromThread, 0, osReadHost, NULL, &D_800CCB90, pri - 1);
    osStartThread(&ramromThread);
    __osRestoreInt(savedMask);
    if (oldPri != -1) {
        osSetThreadPri(0, oldPri);
    }
    }
}

void osReadHost(void) {
    M2C_UNK sp10;
    s32 var_s0;

    osCreateMesgQueue(&D_800CCB90, &D_800CCBA8, 1);
    osCreateMesgQueue(&D_800CCBB0, &D_800CCBC8, 1);
    osSetEventMesg(0x12, &D_800CCB90, 0);
    osSetEventMesg(0x13, &D_800CCBB0, 0);
loop_1:
    osRecvMesg(&D_800CCB90, 0, 1);
    var_s0 = 0;
    __osPiGetAccess();
    do {
        var_s0 += __osRdbSend(&sp10, 1, 9);
    } while (var_s0 == 0);
    osRecvMesg(&D_800CCBB0, 0, 1);
    __osPiRelAccess();
    goto loop_1;
}

// clang-format off
asm(".balign 16");
// clang-format on

const s16 rodata_800C3B10[] __asm__("D_800C3B10") = {
    1365, 1366, 1369, 1370, 1381, 1382, 1385, 1386,
    1429, 1430, 1433, 1434, 1445, 1446, 1449, 1450,
    1621, 1622, 1625, 1626, 1637, 1638, 1641, 1642,
    1685, 1686, 1689, 1690, 1701, 1702, 1705, 1706,
    2389, 2390, 2393, 2394, 2405, 2406, 2409, 2410,
    2453, 2454, 2457, 2458, 2469, 2470, 2473, 2474,
    2645, 2646, 2649, 2650, 2661, 2662, 2665, 2666,
    2709, 2710, 2713, 2714, 2725, 2726, 2729, 2730,
};
