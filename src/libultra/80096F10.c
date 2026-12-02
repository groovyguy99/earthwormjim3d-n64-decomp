#include "common.h"

#include "m2c_macros.h"

typedef struct OSScClientX { struct OSScClientX *next; } OSScClientX;
typedef struct { u8 pad[0x260]; OSScClientX *clientList; } OSSchedX;
u32 osSetIntMask(u32);

void __scAppendList();
M2C_UNK osCreateMesgQueue(void *, void *, M2C_UNK);     /* extern */
s32 osRecvMesg(void *, void *, s32);
s32 osSendMesg(void *, void *, s32);
M2C_UNK osSetEventMesg(M2C_UNK, void *, M2C_UNK);    /* extern */
M2C_UNK osCreateThread(void *, M2C_UNK, void (*)(void *), void *, s32, s32); /* extern */
M2C_UNK osStartThread(void *);                      /* extern */
u64 osGetTime(void *);                          /* extern */
s32 osViGetCurrentFramebuffer();                                /* extern */
s32 osViGetNextFramebuffer();                                /* extern */
M2C_UNK osCreateViManager(M2C_UNK);                     /* extern */
M2C_UNK osViSetEvent(void *, M2C_UNK, u8);         /* extern */
M2C_UNK osViSetMode(void *);                      /* extern */
M2C_UNK osViSwapBuffer(s32);                         /* extern */
M2C_UNK osViBlack(M2C_UNK);                     /* extern */
M2C_UNK osDpSetNextBuffer(s32);                         /* extern */
M2C_UNK osSpTaskLoad(void *);                      /* extern */
M2C_UNK osSpTaskStartGo(void *);                      /* extern */
M2C_UNK osSpTaskYield(void *);                      /* extern */
s32 osSpTaskYielded(void *);                          /* extern */
M2C_UNK osWritebackDCacheAll();                     /* extern */
void __scMain(void *arg0);                     /* static */
typedef struct ScRtClient { struct ScRtClient *next; void *msgQ; } ScRtClient;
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

void __scHandleRetrace(ScRtSched *arg0);                     /* static */
void __scHandleRSP(void *arg0);                     /* static */
void __scHandleRDP(void *arg0);                     /* static */
s32 __scTaskComplete(void *arg1, void *);              /* static */
void __scExec(void *arg0, M2C_UNK *arg1, s32 arg2); /* static */
void __scYield(void *arg0);                     /* static */
s32 __scSchedule(void *arg0, M2C_UNK **arg1, s32 *arg2, s32 arg3); /* static */
extern s32 D_800AF864;
extern s32 D_800AF868;
extern s32 D_800AF86C;
extern M2C_UNK D_800AF8D0;

INCLUDE_ASM("asm/nonmatchings/libultra/80096F10", osCreateScheduler);

void osScAddClient(void *arg0, void *arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = osSetIntMask(1);
    M2C_FIELD(arg1, s32 *, 4) = arg2;
    M2C_FIELD(arg1, void **, 0) = (void *) M2C_FIELD(arg0, void **, 0x260);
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

INCLUDE_ASM("asm/nonmatchings/libultra/80096F10", __scMain);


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

INCLUDE_ASM("asm/nonmatchings/libultra/80096F10", __scHandleRSP);

INCLUDE_ASM("asm/nonmatchings/libultra/80096F10", __scHandleRDP);

s32 __scTaskReady(s32 arg0) {
    s32 temp_s0;

    if (arg0 != 0) {
        temp_s0 = osViGetCurrentFramebuffer();
        return arg0 & -(temp_s0 == osViGetNextFramebuffer());
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/libultra/80096F10", __scTaskComplete);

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
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 8) & 3);
}

INCLUDE_ASM("asm/nonmatchings/libultra/80096F10", __scExec);

void __scYield(void *arg0) {
    void *temp_a0;

    temp_a0 = M2C_FIELD(arg0, void **, 0x274);
    if (M2C_FIELD(temp_a0, s32 *, 0x10) == 1) {
        M2C_FIELD(temp_a0, s32 *, 4) = (s32) (M2C_FIELD(temp_a0, s32 *, 4) | 0x10);
        osSpTaskYield(temp_a0);
    }
}

INCLUDE_ASM("asm/nonmatchings/libultra/80096F10", __scSchedule);
