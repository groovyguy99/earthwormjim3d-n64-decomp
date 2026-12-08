#include "common.h"

#include "m2c_macros.h"
extern s32 D_A4040010;

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", __rmonRCPrunning);

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", __rmonIdleRCP);

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", __rmonStepRCP);

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", __rmonRunRCP);

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", __rmonSetBreak);

s32 __rmonListBreak(void) {
    return -1;
}

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", __rmonClearBreak);

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", __rmonGetBranchTarget);

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", __rmonSetSingleStepBreak);

inline void __rmonInitBreakReply(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
    M2C_FIELD(arg0, s16 *, 0x10) = 2;
    M2C_FIELD(arg0, s16 *, 0x24) = 2;
    M2C_FIELD(arg0, s16 *, 0x26) = 4;
    M2C_FIELD(arg0, s8 *, 4) = 4;
    M2C_FIELD(arg0, s16 *, 0x12) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s16 *, 6) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0x4C;
}

extern u32 *D_800D2670;
extern u32 D_800D2674;
extern u32 *D_800D26F0;
extern u32 D_800D26F4;
void osWritebackDCache(void *, s32);
void osInvalICache(void *, s32);
void __rmonStopUserThreads(s32);
void __rmonCheckFaultedThreads(void);
void __rmonHitBreak(void) {
    u32 inst;

    if (D_800D2670 != NULL) {
        inst = *D_800D2670;
        if ((inst & 0xFC00003F) == 0xD) {
            *D_800D2670 = D_800D2674;
            osWritebackDCache(D_800D2670, 4);
            osInvalICache(D_800D2670, 4);
        }
        D_800D2670 = NULL;
    }
    if (D_800D26F0 != NULL) {
        inst = *D_800D26F0;
        if ((inst & 0xFC00003F) == 0xD) {
            *D_800D26F0 = D_800D26F4;
            osWritebackDCache(D_800D26F0, 4);
            osInvalICache(D_800D26F0, 4);
        }
        D_800D26F0 = NULL;
    }
    __rmonStopUserThreads(0);
    __rmonCheckFaultedThreads();
}

extern u8 D_800EADD0;
u32 __rmonReadWordAt(u32);
void __rmonWriteWordTo(u32, u32);
s32 __rmonGetThreadStatus(s32, s32, void *);
void __rmonSendHeader(void *, u32, s32);
void __rmonHitSpBreak(void) {
    u8 reply[0x4C];

    __rmonWriteWordTo(0x04080000, __rmonReadWordAt(0x04080000) - 4);
    __rmonGetThreadStatus(1, 1000, reply);
    __rmonInitBreakReply(reply);
    __rmonSendHeader(reply, 0x4C, 2);
    D_800EADD0 = 1;
}

void __rmonHitCpuFault(void) {
    __rmonGetTCB();
    __rmonStopUserThreads(0);
    __rmonCheckFaultedThreads();
}

typedef struct RmonThr {
    /* 0x000 */ struct RmonThr *next;
    /* 0x004 */ s32 priority;
    /* 0x008 */ void *queue;
    /* 0x00C */ struct RmonThr *tlnext;
    /* 0x010 */ u16 state;
    /* 0x012 */ u16 flags;
    /* 0x014 */ s32 id;
    /* 0x018 */ u8 pad18[0x11C - 0x18];
    /* 0x11C */ u32 *pc;
} RmonThr;
RmonThr *__osGetActiveQueue(void);
void __rmonIOflush(RmonThr *);
static inline void rmonInitFaultReply(u8 *r) {
    *(s32 *)(r + 0xC) = 1;
    *(s16 *)(r + 0x10) = 2;
    *(s16 *)(r + 0x12) = 0;
    *(s32 *)(r + 0x30) = 0;
    *(s16 *)(r + 0x24) = 2;
    *(s16 *)(r + 0x26) = 4;
    *(u8 *)(r + 4) = 4;
    *(s16 *)(r + 6) = 0;
    *(s32 *)(r + 0) = 0x4C;
}

void __rmonCheckFaultedThreads(void) {
    RmonThr *tptr = __osGetActiveQueue();
    u8 reply[0x4C];
    s32 code;
    u32 inst;

    while (tptr->priority != -1) {
        if (tptr->priority > 0 && tptr->priority < 128) {
            if (tptr->flags & 1) {
                inst = *tptr->pc;
                if ((inst & 0xFC00003F) == 0xD) {
                    code = (s32)inst >> 6;
                    __rmonGetThreadStatus(0, tptr->id ? tptr->id : 1003, reply);
                    rmonInitFaultReply(reply);
                    if (code == 0xF) {
                        *(s16 *)(reply + 0x24) = 1;
                        *(s16 *)(reply + 0x26) = 2;
                    }
                    if (code < 16) {
                        code = 0;
                    } else {
                        code -= 16;
                    }
                    if (code != 0) {
                        *(s32 *)(reply + 0x1C) = 0xD;
                    }
                    __rmonSendHeader(reply, 0x4C, 2);
                } else {
                    __rmonGetThreadStatus(0, tptr->id ? tptr->id : 1003, reply);
                    rmonInitFaultReply(reply);
                    __rmonSendHeader(reply, 0x4C, 2);
                }
            }
            if (tptr->flags & 2) {
                __rmonIOflush(tptr);
                __rmonGetThreadStatus(0, tptr->id ? tptr->id : 1003, reply);
                rmonInitFaultReply(reply);
                *(s16 *)(reply + 0x24) = 1;
                *(s16 *)(reply + 0x26) = 2;
                __rmonSendHeader(reply, 0x4C, 2);
            }
        }
        tptr = tptr->tlnext;
    }
}
