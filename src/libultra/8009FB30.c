#include "common.h"

#include "m2c_macros.h"

void osStartThread(void *);
void osStopThread(void *);
void *__osGetActiveQueue(void);
void __rmonWriteWordTo(u32, u32);
u32 __rmonReadWordAt(s32 *);
void __rmonSendHeader(void *, u32, s32);
s32 __rmonRCPrunning(void);
void __rmonIdleRCP(void);
void __rmonStepRCP(void);
void __rmonRunRCP(void);
u32 __rmonGetBranchTarget(s32, s32, u32);
s32 __rmonSetSingleStepBreak(s32, u32);
void __rmonInitBreakReply(void *);
extern u8 rmonReplyBuf[]; /* rmon reply buffer */
extern u8 rspAtBreakpoint;   /* RSP stopped at a breakpoint */

typedef struct RmonOSThread {
    /* 0x00 */ struct RmonOSThread *next;
    /* 0x04 */ s32 priority;
    /* 0x08 */ struct RmonOSThread **queue;
    /* 0x0C */ struct RmonOSThread *tlnext;
    /* 0x10 */ u16 state;
    /* 0x12 */ u16 flags;
    /* 0x14 */ s32 id;
    /* 0x18 */ u8 pad18[0x11C - 0x18];
    /* 0x11C */ u32 pc;
} RmonOSThread;

void __rmonGetTCB(void) {
    s32 *p = __osGetActiveQueue();
    while (p[1] != -1) {
        if (p[1] == 0) {
            p[0x46] = (p[0x46] & 0xFFFF00FE) | 0x6C01;
            return;
        }
        p = (s32 *)p[3];
    }
}

void *__rmonFindThread(s32 arg0) {
    s32 *p = __osGetActiveQueue();
    if (arg0 <= 0) {
        return NULL;
    }
    while (p[1] != -1) {
        if (p[5] == arg0) {
            return p;
        }
        p = (s32 *)p[3];
    }
    return NULL;
}

s32 __rmonStopUserThreads(s32 whichThread) {
    register s32 whichMethod = 0;
    register RmonOSThread *tptr = __osGetActiveQueue();

    if (whichThread != 0) {
        while (tptr->priority != -1) {
            if (tptr->id == whichThread) {
                break;
            }
            tptr = tptr->tlnext;
        }
        if (tptr->priority == -1) {
            return 0;
        }
        if (tptr->priority > 0 && tptr->priority <= 127) {
            osStopThread(tptr);
            whichMethod = whichThread;
        }
    } else {
        while (tptr->priority != -1) {
            if (tptr->priority > 0 && tptr->priority <= 127) {
                osStopThread(tptr);
                whichMethod = -1;
            }
            tptr = tptr->tlnext;
        }
    }
    return whichMethod;
}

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
} KKObjectRequest;

typedef struct {
    KKHeader header;
    s32 object;
    struct {
        u16 number;
        s32 objects[1];
    } objs;
} KKObjsEvent;

s32 __rmonListThreads(KKHeader *req) {
    register KKObjectRequest *request = (KKObjectRequest *)req;
    register KKObjsEvent *reply = (KKObjsEvent *)rmonReplyBuf;

    reply->object = (request->object == -1) ? 1002 : request->object;
    if (req->method == 1) {
        reply->objs.number = 1;
        reply->objs.objects[0] = 1000;
    } else {
        register RmonOSThread *tptr = __osGetActiveQueue();

        reply->objs.number = 0;
        while (tptr->priority != -1) {
            if (tptr->id != 0) {
                reply->objs.objects[reply->objs.number] = tptr->id;
                reply->objs.number++;
            }
            tptr = tptr->tlnext;
        }
    }
    reply->header.code = request->header.code;
    reply->header.error = 0;
    __rmonSendHeader(&reply->header, sizeof(*reply) + sizeof(reply->objs.objects[0]) * (reply->objs.number - 1), 1);
    return 0;
}

typedef struct {
    KKHeader header;
    struct {
        /* 0x0C */ s32 flags;
        /* 0x10 */ s16 why;
        /* 0x12 */ s16 what;
        /* 0x14 */ s32 tid;
        /* 0x18 */ s32 pid;
        /* 0x1C */ u32 instr;
        struct {
            /* 0x20 */ u32 addr;
            /* 0x24 */ s16 major;
            /* 0x26 */ s16 minor;
        } info;
        /* 0x28 */ s32 priority;
        /* 0x2C */ s32 start;
        /* 0x30 */ s32 rv;
        /* 0x34 */ u32 pad34[6];
    } status;
} KKStatusEvent;

s32 __rmonGetThreadStatus(s32 method, s32 id, KKStatusEvent *reply) {
    u32 inst;

    reply->status.tid = id;
    reply->status.pid = (method == 1) ? 1001 : 1002;
    reply->status.why = 1;
    reply->status.what = 0;
    reply->status.info.major = 0;
    reply->status.info.minor = 0;
    reply->status.rv = 0;
    if (method == 1) {
        reply->status.start = 0x04001000;
        reply->status.priority = 42;
        if (__rmonRCPrunning()) {
            reply->status.flags = 4;
            reply->status.info.addr = 0;
            reply->status.instr = 0;
        } else {
            reply->status.flags = 1;
            reply->status.info.addr = __rmonReadWordAt((s32 *)0x04080000) + 0x04001000;
            inst = __rmonReadWordAt((s32 *)reply->status.info.addr);
            if ((inst & 0xFC00003F) == 0xD) {
                inst = 0xD;
            }
            if (rspAtBreakpoint) {
                reply->status.why = 2;
                reply->status.info.major = 2;
                reply->status.info.minor = 4;
            }
            reply->status.instr = inst;
        }
    } else {
        RmonOSThread *tptr = __osGetActiveQueue();

        while (tptr->priority != -1) {
            if (tptr->id == id) {
                break;
            }
            tptr = tptr->tlnext;
        }
        if (tptr->priority == -1) {
            return -2;
        }
        reply->status.priority = tptr->priority;
        reply->status.flags = (tptr->state != 0) ? tptr->state : 1;
        reply->status.info.addr = tptr->pc;
        inst = *(u32 *)tptr->pc;
        if ((inst & 0xFC00003F) == 0xD) {
            inst = 0xD;
        }
        reply->status.instr = inst;
        reply->status.start = (s32)tptr;
        if (tptr->flags & 1) {
            reply->status.why = 2;
            reply->status.info.major = 2;
            reply->status.info.minor = 4;
        } else if (tptr->flags & 2) {
            reply->status.why = 2;
            reply->status.info.major = 1;
            reply->status.info.minor = 2;
        }
    }
    return 0;
}

s32 __rmonThreadStatus(u8 *arg0) {
    struct {
        s32 h;
        u8 b;
        u8 p;
        s16 c;
        u8 rest[0x48];
    } s;
    if (__rmonGetThreadStatus(arg0[9], *(s32 *)(arg0 + 0xC), &s) != 0) {
        return -2;
    }
    s.b = arg0[4];
    s.c = 0;
    __rmonSendHeader(&s, 0x4C, 1);
    return 0;
}

s32 __rmonStopThread(KKHeader *req) {
    KKStatusEvent reply;
    KKObjectRequest *request = (KKObjectRequest *)req;
    RmonOSThread *tptr;
    u32 pc;
    s32 id;

    switch (req->method) {
        case 0:
            id = request->object;
            tptr = __osGetActiveQueue();
            if (id != 0) {
                while (tptr->priority != -1) {
                    if (tptr->id == id) {
                        break;
                    }
                    tptr = tptr->tlnext;
                }
                if (tptr->priority != -1) {
                    if (tptr->priority > 0 && tptr->priority <= 127) {
                        osStopThread(tptr);
                    }
                }
            } else {
                while (tptr->priority != -1) {
                    if (tptr->priority > 0 && tptr->priority <= 127) {
                        osStopThread(tptr);
                    }
                    tptr = tptr->tlnext;
                }
            }
            break;
        case 1:
            if (__rmonRCPrunning()) {
                __rmonIdleRCP();
                pc = __rmonReadWordAt((s32 *)0x04080000);
                if (pc != 0) {
                    if (!(__rmonGetBranchTarget(1, 1000, pc + 0x04000FFC) & 3)) {
                        __rmonStepRCP();
                    }
                }
            }
            break;
        default:
            return -4;
    }
    if (__rmonGetThreadStatus(req->method, request->object, &reply) != 0) {
        return -2;
    }
    reply.header.code = request->header.code;
    reply.header.error = 0;
    __rmonSendHeader(&reply.header, sizeof(reply), 1);
    if (reply.status.flags == 1) {
        reply.header.code = 4;
        __rmonSendHeader(&reply.header, sizeof(reply), 2);
    }
    return 0;
}

typedef struct {
    KKHeader header;
    s32 object;
} KKObjectEvent;

typedef struct {
    KKHeader header;
    s32 tid;
    struct {
        u32 flags; /* 1 = single-step, 2 = set pc */
        u32 vaddr;
    } actions;
} KKRunThreadRequest;

s32 __rmonRunThread(KKHeader *req) {
    KKRunThreadRequest *request = (KKRunThreadRequest *)req;
    KKObjectEvent reply;
    KKStatusEvent exceptionReply;
    register RmonOSThread *tptr;
    register s32 runNeeded = 0;

    switch (req->method) {
        case 0:
            for (tptr = __osGetActiveQueue(); tptr->priority != -1; tptr = tptr->tlnext) {
                if (tptr->id == request->tid) {
                    break;
                }
            }
            if (tptr->priority == -1) {
                return -2;
            }
            if (tptr->state != 1) {
                return -4;
            }
            tptr->flags &= ~3;
            if (request->actions.flags & 2) {
                tptr->pc = request->actions.vaddr;
            }
            if ((request->actions.flags & 1) && !__rmonSetSingleStepBreak(request->tid, tptr->pc)) {
                return -4;
            }
            runNeeded = 1;
            break;
        case 1:
            if (__rmonRCPrunning()) {
                return -4;
            }
            if (request->actions.flags & 2) {
                __rmonWriteWordTo(0x04080000, request->actions.vaddr - 0x04001000);
            }
            if (request->actions.flags & 1) {
                if (!(__rmonGetBranchTarget(1, 1000, __rmonReadWordAt((s32 *)0x04080000) + 0x04001000) & 3)) {
                    __rmonStepRCP();
                }
                __rmonStepRCP();
                rspAtBreakpoint = 1;
            } else {
                rspAtBreakpoint = 0;
                __rmonRunRCP();
            }
            reply.header.code = request->header.code;
            reply.header.error = 0;
            reply.object = request->tid;
            __rmonSendHeader(&reply.header, sizeof(reply), 1);
            if (request->actions.flags & 1) {
                __rmonGetThreadStatus(1, 1000, &exceptionReply);
                __rmonInitBreakReply((void *)&exceptionReply);
                __rmonSendHeader(&exceptionReply.header, sizeof(exceptionReply), 2);
            }
            return 0;
        default:
            return -4;
    }
    reply.header.code = request->header.code;
    reply.header.error = 0;
    reply.object = request->tid;
    __rmonSendHeader(&reply.header, sizeof(reply), 1);
    if (runNeeded) {
        osStartThread(tptr);
    }
    return 1;
}
