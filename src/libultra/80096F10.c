#include "common.h"

#include "m2c_macros.h"

typedef struct OSScClientX {
    struct OSScClientX *next;
} OSScClientX;
typedef struct {
    u8 pad[0x260];
    OSScClientX *clientList;
} OSSchedX;
u32 osSetIntMask(u32);

void __scAppendList();
M2C_UNK osCreateMesgQueue(void *, void *, M2C_UNK); /* extern */
s32 osRecvMesg(void *, void *, s32);
s32 osSendMesg(void *, void *, s32);
M2C_UNK osSetEventMesg(M2C_UNK, void *, M2C_UNK);                            /* extern */
M2C_UNK osCreateThread(void *, M2C_UNK, void (*)(void *), void *, s32, s32); /* extern */
M2C_UNK osStartThread(void *);                                               /* extern */
u64 osGetTime(void);
s32 osViGetCurrentFramebuffer();           /* extern */
s32 osViGetNextFramebuffer();              /* extern */
M2C_UNK osCreateViManager(M2C_UNK);        /* extern */
M2C_UNK osViSetEvent(void *, M2C_UNK, u8); /* extern */
M2C_UNK osViSetMode(void *);               /* extern */
M2C_UNK osViSwapBuffer(s32);               /* extern */
M2C_UNK osViBlack(M2C_UNK);                /* extern */
s32 osDpSetNextBuffer(void *, u64);
M2C_UNK osSpTaskLoad(void *);    /* extern */
M2C_UNK osSpTaskStartGo(void *); /* extern */
M2C_UNK osSpTaskYield(void *);   /* extern */
s32 osSpTaskYielded(void *);     /* extern */
M2C_UNK osWritebackDCacheAll();  /* extern */
void __scMain(void *arg0);       /* static */
typedef struct ScRtClient {
    struct ScRtClient *next;
    void *msgQ;
} ScRtClient;
typedef struct {
    s16 retraceMsg;
    u8 pad0[0x76];
    u8 cmdQ[0x1E8];
    ScRtClient *clientList;
    u8 pad1[0x10];
    void *curRSPTask;
    void *curRDPTask;
    s32 frameCount;
    s32 doAudio;
} ScRtSched;

void __scHandleRetrace(ScRtSched *arg0); /* static */
void __scYield(void *arg0);              /* static */
extern s32 gSchedDpBusy;
extern s32 gSchedDpCount;
extern s32 gSchedFirstSwap;
extern u8 osViModeTable[];
typedef struct {
    s16 retraceMsg;
    u8 pad0[0x1E];
    s16 prenmiMsg;
    u8 pad1[0x1E];
    u8 interruptQ[0x18];
    void *intBuf[8];
    u8 cmdQ[0x18];
    void *cmdMsgBuf[8];
    u8 thread[0x1B0];
    void *clientList;
    void *audioListHead;
    void *gfxListHead;
    void *audioListTail;
    void *gfxListTail;
    void *curRSPTask;
    void *curRDPTask;
    s32 frameCount;
} ScCSched;
typedef struct ScMClient {
    struct ScMClient *next;
    void *msgQ;
} ScMClient;
typedef struct {
    u8 pad0[0x20];
    s16 prenmiMsg;
    u8 pad1[0x1E];
    u8 interruptQ[0x220];
    ScMClient *clientList;
} ScMSched;
typedef struct ScHTask {
    struct ScHTask *next;
    u32 state;
    u32 flags;
    void *framebuffer;
    u32 list;
    u8 pad0[0x44];
    u64 startTime;
    u64 totalTime;
} ScHTask;
typedef struct {
    u8 pad[0x268];
    ScHTask *gfxListHead;
    ScHTask *audioListTail;
    ScHTask *gfxListTail;
    ScHTask *curRSPTask;
    ScHTask *curRDPTask;
} ScHSched;
void __scHandleRSP(ScHSched *sc);
void __scHandleRDP(ScHSched *sc);
typedef struct {
    void *next;
    u32 state;
    u32 flags;
    void *framebuffer;
    u32 type;
    u8 pad0[0x3C];
    void *msgQ;
    void *msg;
    u64 startTime;
    u64 totalTime;
} ScTcTask;
typedef struct {
    void *next;
    u32 state;
    u32 flags;
    void *framebuffer;
    u32 type;
    u8 pad0[0x24];
    void *output_buff;
    u64 *output_buff_size;
    u8 pad1[0x10];
    void *msgQ;
    void *msg;
    u64 startTime;
} ScExTask;
typedef struct {
    u8 pad[0x274];
    ScExTask *curRSPTask;
    ScExTask *curRDPTask;
} ScExSched;
typedef struct ScSTask {
    struct ScSTask *next;
    u32 state;
    u32 flags;
} ScSTask;
typedef struct {
    u8 pad[0x264];
    ScSTask *audioListHead;
    ScSTask *gfxListHead;
    ScSTask *audioListTail;
    ScSTask *gfxListTail;
    void *curRSPTask;
    void *curRDPTask;
    s32 frameCount;
    s32 doAudio;
} ScSSched;

static __inline__ ScSTask *__scTaskReady_i(ScSTask *t) {
    if (t) {
        if (osViGetCurrentFramebuffer() != osViGetNextFramebuffer()) {
            return 0;
        }
        return t;
    }
    return 0;
}
s32 __scTaskComplete(void *sc, ScTcTask *t);
void __scExec(ScExSched *sc, ScExTask *sp, ScExTask *dp);
s32 __scSchedule(ScSSched *sc, ScSTask **sp, ScSTask **dp, s32 availRCP);

void osCreateScheduler(ScCSched *sc, void *stack, s32 priority, u8 mode, u8 numFields) {
    sc->curRSPTask = 0;
    sc->curRDPTask = 0;
    sc->clientList = 0;
    sc->frameCount = 0;
    sc->audioListHead = 0;
    sc->gfxListHead = 0;
    sc->audioListTail = 0;
    sc->gfxListTail = 0;
    sc->retraceMsg = 1;
    sc->prenmiMsg = 4;
    osCreateMesgQueue(&sc->interruptQ, sc->intBuf, 8);
    osCreateMesgQueue(&sc->cmdQ, sc->cmdMsgBuf, 8);
    osCreateViManager(0xFE);
    osViSetMode(&osViModeTable[mode * 0x50]);
    osViBlack(1);
    osSetEventMesg(4, &sc->interruptQ, 0x29B);
    osSetEventMesg(9, &sc->interruptQ, 0x29C);
    osSetEventMesg(14, &sc->interruptQ, 0x29D);
    osViSetEvent(&sc->interruptQ, 0x29A, numFields);
    osCreateThread(&sc->thread, 4, __scMain, sc, stack, priority);
    osStartThread(&sc->thread);
}

void osScAddClient(void *arg0, void *arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = osSetIntMask(1);
    M2C_FIELD(arg1, s32 *, 4) = arg2;
    M2C_FIELD(arg1, void **, 0) = (void *)M2C_FIELD(arg0, void **, 0x260);
    M2C_FIELD(arg0, void **, 0x260) = arg1;
    osSetIntMask(temp_v0);
}

void osScRemoveClient(OSSchedX *sc, OSScClientX *c) {
    OSScClientX *client = sc->clientList;
    OSScClientX *prev = NULL;
    u32 mask;
    mask = osSetIntMask(1);
    while (client != NULL) {
        if (client == c) {
            if (prev) {
                prev->next = c->next;
            } else {
                sc->clientList = c->next;
            }
            break;
        }
        prev = client;
        client = client->next;
    }
    osSetIntMask(mask);
}

s32 osScGetCmdQ(s32 arg0) {
    return arg0 + 0x78;
}

void __scMain(void *arg) {
    s32 msg;
    ScMSched *sc = (ScMSched *)arg;
    ScMClient *client;

    while (1) {
        osRecvMesg(&sc->interruptQ, &msg, 1);
        switch (msg) {
            case 666:
                __scHandleRetrace(sc);
                break;
            case 667:
                __scHandleRSP(sc);
                break;
            case 668:
                __scHandleRDP(sc);
                break;
            case 669:
                for (client = sc->clientList; client != 0; client = client->next) {
                    osSendMesg(client->msgQ, &sc->prenmiMsg, 0);
                }
                break;
        }
    }
}

void __scHandleRetrace(ScRtSched *sc) {
    void *rspTask;
    ScRtClient *client;
    s32 state;
    void *sp = 0;
    void *dp = 0;

    sc->frameCount++;
    while (osRecvMesg(&sc->cmdQ, &rspTask, 0) != -1) {
        __scAppendList(sc, rspTask);
    }
    if (sc->doAudio && sc->curRSPTask) {
        __scYield(sc);
    } else {
        state = ((sc->curRSPTask == 0) << 1) | (sc->curRDPTask == 0);
        if (__scSchedule(sc, &sp, &dp, state) != state) {
            __scExec(sc, sp, dp);
        }
    }
    for (client = sc->clientList; client != 0; client = client->next) {
        osSendMesg(client->msgQ, sc, 0);
    }
}

void __scHandleRSP(ScHSched *sc) {
    ScHTask *t;
    ScHTask *sp = 0;
    ScHTask *dp = 0;
    s32 state;

    t = sc->curRSPTask;
    sc->curRSPTask = 0;
    if ((t->state & 0x10) && osSpTaskYielded(&t->list)) {
        t->state |= 0x20;
        t->totalTime += osGetTime() - t->startTime;
        if ((t->flags & 7) == 3) {
            t->next = sc->gfxListHead;
            sc->gfxListHead = t;
            if (sc->gfxListTail == 0) {
                sc->gfxListTail = t;
            }
        }
    } else {
        t->state &= ~2;
        __scTaskComplete(sc, t);
    }
    state = ((sc->curRSPTask == 0) << 1) | (sc->curRDPTask == 0);
    if (__scSchedule(sc, &sp, &dp, state) != state) {
        __scExec(sc, sp, dp);
    }
}

void __scHandleRDP(ScHSched *sc) {
    ScHTask *t;
    ScHTask *sp = 0;
    ScHTask *dp = 0;
    s32 state;

    t = sc->curRDPTask;
    sc->curRDPTask = 0;
    t->state &= ~1;
    __scTaskComplete(sc, t);
    state = ((sc->curRSPTask == 0) << 1) | (sc->curRDPTask == 0);
    if (__scSchedule(sc, &sp, &dp, state) != state) {
        __scExec(sc, sp, dp);
    }
}

s32 __scTaskReady(s32 arg0) {
    s32 temp_s0;

    if (arg0 != 0) {
        temp_s0 = osViGetCurrentFramebuffer();
        return arg0 & -(temp_s0 == osViGetNextFramebuffer());
    }
    return 0;
}

s32 __scTaskComplete(void *sc, ScTcTask *t) {
    if ((t->state & 3) == 0) {
        t->totalTime += osGetTime() - t->startTime;
        osSendMesg(t->msgQ, t->msg, 1);
        if (t->type == 1) {
            if ((t->flags & 0x60) == 0x60) {
                if (gSchedFirstSwap) {
                    osViBlack(0);
                    gSchedFirstSwap = 0;
                }
                osViSwapBuffer(t->framebuffer);
            }
        }
        return 1;
    }
    return 0;
}

void __scAppendList(void *arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_v0;

    if (M2C_FIELD(arg1, s32 *, 0x10) == 2) {
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x26C);
        if (temp_v0 != NULL) {
            *temp_v0 = arg1;
        } else {
            M2C_FIELD(arg0, M2C_UNK **, 0x264) = arg1;
        }
        M2C_FIELD(arg0, M2C_UNK **, 0x26C) = arg1;
        M2C_FIELD(arg0, s32 *, 0x280) = 1;
    } else {
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x270);
        if (temp_v0 != NULL) {
            *temp_v0 = arg1;
        } else {
            M2C_FIELD(arg0, M2C_UNK **, 0x268) = arg1;
        }
        M2C_FIELD(arg0, M2C_UNK **, 0x270) = arg1;
    }
    M2C_FIELD(arg1, M2C_UNK **, 0) = NULL;
    M2C_FIELD(arg1, s32 *, 4) = (s32)(M2C_FIELD(arg1, s32 *, 8) & 3);
}

void __scExec(ScExSched *sc, ScExTask *sp, ScExTask *dp) {
    if (sp) {
        if (sp->type == 2) {
            osWritebackDCacheAll();
        }
        sp->state &= ~0x30;
        sp->startTime = osGetTime();
        osSpTaskLoad(&sp->type);
        osSpTaskStartGo(&sp->type);
        sc->curRSPTask = sp;
        if (sp == dp) {
            sc->curRDPTask = dp;
        }
    }
    if (dp && (dp != sp)) {
        osDpSetNextBuffer(dp->output_buff, *dp->output_buff_size);
        gSchedDpBusy = 1;
        gSchedDpCount = 0;
        sc->curRDPTask = dp;
    }
}

void __scYield(void *arg0) {
    void *temp_a0;

    temp_a0 = M2C_FIELD(arg0, void **, 0x274);
    if (M2C_FIELD(temp_a0, s32 *, 0x10) == 1) {
        M2C_FIELD(temp_a0, s32 *, 4) = (s32)(M2C_FIELD(temp_a0, s32 *, 4) | 0x10);
        osSpTaskYield(temp_a0);
    }
}

s32 __scSchedule(ScSSched *sc, ScSTask **sp, ScSTask **dp, s32 availRCP) {
    s32 avail = availRCP;
    ScSTask *gfx = sc->gfxListHead;
    ScSTask *audio = sc->audioListHead;

    if (sc->doAudio && (avail & 2)) {
        if (gfx && (gfx->flags & 0x10)) {
            *sp = gfx;
            avail &= ~2;
        } else {
            *sp = audio;
            avail &= ~2;
            sc->doAudio = 0;
            sc->audioListHead = sc->audioListHead->next;
            if (sc->audioListHead == NULL) {
                sc->audioListTail = NULL;
            }
        }
    } else {
        if (__scTaskReady_i(gfx)) {
            switch (gfx->flags & 7) {
                case 3:
                    if (gfx->state & 0x20) {
                        if (avail & 2) {
                            *sp = gfx;
                            avail &= ~2;
                            if (gfx->state & 1) {
                                *dp = gfx;
                                avail &= ~1;
                            }
                            sc->gfxListHead = sc->gfxListHead->next;
                            if (sc->gfxListHead == NULL) {
                                sc->gfxListTail = NULL;
                            }
                        }
                    } else {
                        if (avail == 3) {
                            *sp = *dp = gfx;
                            avail &= ~3;
                            sc->gfxListHead = sc->gfxListHead->next;
                            if (sc->gfxListHead == NULL) {
                                sc->gfxListTail = NULL;
                            }
                        }
                    }
                    break;
                case 7:
                case 2:
                case 6:
                    if (gfx->state & 2) {
                        if (avail & 2) {
                            *sp = gfx;
                            avail &= ~2;
                        }
                    } else if (gfx->state & 1) {
                        if (avail & 1) {
                            *dp = gfx;
                            avail &= ~1;
                            sc->gfxListHead = sc->gfxListHead->next;
                            if (sc->gfxListHead == NULL) {
                                sc->gfxListTail = NULL;
                            }
                        }
                    }
                    break;
                case 1:
                case 4:
                case 5:
                default:
                    break;
            }
        }
    }
    if (avail != availRCP) {
        avail = __scSchedule(sc, sp, dp, avail);
    }
    return avail;
}
