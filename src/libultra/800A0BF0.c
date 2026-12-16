#include "common.h"

#include "m2c_macros.h"
extern s32 D_A4040010;

typedef struct {
    u32 *breakAddress;
    u32 oldInstruction;
} BREAKINFO;

typedef struct {
    /* 0x00 */ s32 length;
    /* 0x04 */ u8 code;
    /* 0x05 */ u8 type;
    /* 0x06 */ s16 error;
    /* 0x08 */ u8 rev;
    /* 0x09 */ u8 method;
    /* 0x0A */ u8 pad[2];
} KKHeader;

typedef struct {
    KKHeader header;
    s32 object;
    s32 breakpoint;
} KKClrBkptRequest;

typedef struct {
    KKHeader header;
    s32 object;
    s32 breakpoint;
    u32 instruction;
} KKBkptEvent;

typedef struct {
    KKHeader header;
    s32 object;
    u32 *addr;
} KKSetBkptRequest;

extern BREAKINFO __rmonBreakpoints[16];    /* CPU; [0] is the temporary single-step break */
extern BREAKINFO __rmonRcpBreakpoints[16]; /* RSP */
/* Field views of __rmonBreakpoints[0] and the second temp break; scalar access is needed to match. */
extern u32 *D_800D2670;
extern u32 D_800D2674;
extern u32 *D_800D26F0;
extern u32 D_800D26F4;
u32 __rmonReadWordAt(u32);
void __rmonWriteWordTo(u32, u32);
void __rmonSendHeader(void *, u32, s32);
void osWritebackDCache(void *, s32);
void osInvalICache(void *, s32);

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", __rmonRCPrunning);

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", __rmonIdleRCP);

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", __rmonStepRCP);

INCLUDE_ASM("asm/nonmatchings/libultra/800A0BF0", __rmonRunRCP);

s32 __rmonSetBreak(KKHeader *req) {
    register KKSetBkptRequest *request = (KKSetBkptRequest *)req;
    register BREAKINFO *breakBase;
    register BREAKINFO *whichBreak;
    register BREAKINFO *lastBreak;
    KKBkptEvent reply;

    if (req->method == 1) {
        breakBase = __rmonRcpBreakpoints;
        whichBreak = &__rmonRcpBreakpoints[1];
        lastBreak = &__rmonRcpBreakpoints[16];
    } else {
        breakBase = __rmonBreakpoints;
        whichBreak = &__rmonBreakpoints[1];
        lastBreak = &__rmonBreakpoints[16];
    }
    for (; whichBreak < lastBreak; whichBreak++) {
        if (whichBreak->breakAddress != NULL) {
            if (whichBreak->breakAddress == request->addr) {
                break;
            }
            continue;
        } else {
            break;
        }
    }
    if (whichBreak == lastBreak) {
        return -10;
    }
    if (whichBreak->breakAddress == NULL) {
        if (req->method == 1) {
            whichBreak->oldInstruction = __rmonReadWordAt((u32)request->addr);
            __rmonWriteWordTo((u32)request->addr, ((((whichBreak - breakBase) + 16) & 0xFFFFF) << 6) | 0xD);
        } else {
            whichBreak->oldInstruction = *request->addr;
            *request->addr = ((((whichBreak - breakBase) + 16) & 0xFFFFF) << 6) | 0xD;
            osWritebackDCache(request->addr, 4);
            osInvalICache(request->addr, 4);
        }
        whichBreak->breakAddress = request->addr;
    }
    reply.header.code = request->header.code;
    reply.header.error = 0;
    reply.object = request->object;
    reply.breakpoint = whichBreak - breakBase;
    reply.instruction = whichBreak->oldInstruction;
    __rmonSendHeader(&reply, sizeof(reply), 1);
    return 0;
}

s32 __rmonListBreak(void) {
    return -1;
}

s32 __rmonClearBreak(KKHeader *req) {
    KKClrBkptRequest *request = (KKClrBkptRequest *)req;
    KKBkptEvent reply;
    BREAKINFO *whichBreak;
    u32 inst;

    if (request->breakpoint >= 16) {
        return -2;
    }
    if (req->method == 1) {
        whichBreak = &__rmonRcpBreakpoints[request->breakpoint];
        if (whichBreak->breakAddress == NULL) {
            return -2;
        }
        inst = __rmonReadWordAt((u32)whichBreak->breakAddress);
        if ((inst & 0xFC00003F) == 0xD) {
            __rmonWriteWordTo((u32)whichBreak->breakAddress, whichBreak->oldInstruction);
        }
    } else {
        whichBreak = &__rmonBreakpoints[request->breakpoint];
        if (whichBreak->breakAddress == NULL) {
            return -2;
        }
        inst = *whichBreak->breakAddress;
        if ((inst & 0xFC00003F) == 0xD) {
            *whichBreak->breakAddress = whichBreak->oldInstruction;
            osWritebackDCache(whichBreak->breakAddress, 4);
            osInvalICache(whichBreak->breakAddress, 4);
        }
    }
    whichBreak->breakAddress = NULL;

    reply.header.code = request->header.code;
    reply.header.error = 0;
    reply.object = request->object;
    reply.breakpoint = request->breakpoint;
    __rmonSendHeader(&reply, sizeof(reply), 1);
    return 0;
}

u32 __rmonGetBranchTarget(int method, int thread, char *addr) {
    int inst;

    if (method == 1) {
        inst = __rmonReadWordAt((u32)addr);
    } else {
        inst = *(u32 *)addr;
    }

    switch ((u32)inst >> 26) {
        case 0:
            if (((inst >> 5) & 0x7FFF) == 0 && (inst & 0x3F) == 8) {
                return __rmonGetRegisterContents(method, thread, (inst >> 21) & 0x1F);
            }
            if (((inst >> 16) & 0x1F) == 0 && (inst & 0x7FF) == 9) {
                return __rmonGetRegisterContents(method, thread, (inst >> 21) & 0x1F);
            }
            break;
        case 1:
            switch ((inst >> 16) & 0x1F) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 16:
                case 17:
                case 18:
                case 19:
                    return ((inst << 16) >> 14) + addr + 4;
            }
            break;
        case 2:
        case 3:
            return ((u32)(inst << 6) >> 4) + (((int)(addr + 4) >> 28) << 28);
        case 4:
        case 5:
        case 20:
        case 21:
            return ((inst << 16) >> 14) + addr + 4;
        case 6:
        case 7:
        case 22:
        case 23:
            if (((inst >> 16) & 0x1F) == 0) {
                return ((inst << 16) >> 14) + addr + 4;
            }
            break;
        case 16:
        case 17:
        case 18:
        case 19:
            if (((inst >> 21) & 0x1F) == 8) {
                switch ((inst >> 16) & 0x1F) {
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                        return ((inst << 16) >> 14) + addr + 4;
                }
            }
            break;
    }
    return -1;
}

static inline s32 rmonIsJump(u32 inst) {
    switch (inst >> 26) {
        case 0:
            if ((((inst >> 5) & 0x7FFF) == 0 && (inst & 0x3F) == 8) ||
                (((inst >> 16) & 0x1F) == 0 && (inst & 0x7FF) == 9)) {
                return 1;
            }
            break;
        case 2:
        case 3:
            return 1;
    }
    return 0;
}

static inline void rmonSetTempBreakpoint(u32 *addr1, u32 *addr2) {
    D_800D2674 = *addr1;
    *addr1 = 0x40D;
    osWritebackDCache(addr1, 4);
    osInvalICache(addr1, 4);
    D_800D2670 = addr1;
    if (addr2 != NULL) {
        D_800D26F4 = *addr2;
        *addr2 = 0x40D;
        osWritebackDCache(addr2, 4);
        osInvalICache(addr2, 4);
        D_800D26F0 = addr2;
    }
}

s32 __rmonSetSingleStepBreak(s32 thread, u32 *instptr) {
    u32 branchTarget = __rmonGetBranchTarget(0, thread, (char *)instptr);
    if (branchTarget & 3) {
        rmonSetTempBreakpoint(instptr + 1, NULL);
    } else if (branchTarget == ((u32)instptr)) {
        return 0;
    } else if (rmonIsJump(*instptr) || (branchTarget == ((u32)(instptr + 2)))) {
        rmonSetTempBreakpoint((u32 *)branchTarget, NULL);
    } else {
        rmonSetTempBreakpoint((u32 *)branchTarget, instptr + 2);
    }
    if (instptr) { /* both arms identical; needed to match */
        return 1;
    } else {
        return 1;
    }
}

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
s32 __rmonGetThreadStatus(s32, s32, void *);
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
