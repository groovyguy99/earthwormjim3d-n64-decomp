#include "common.h"

#include "m2c_macros.h"

typedef struct {
    u64 at, v0, v1, a0, a1, a2, a3;
    u64 t0, t1, t2, t3, t4, t5, t6, t7;
    u64 s0, s1, s2, s3, s4, s5, s6, s7;
    u64 t8, t9, gp, sp, s8, ra;
    u64 lo, hi;
    u32 sr, pc, cause, badvaddr, rcp;
    u32 fpcsr;
} ThCtx;
typedef struct ThThread {
    struct ThThread *next;
    s32 priority;
    struct ThThread **queue;
    struct ThThread *tlnext;
    u16 state;
    u16 flags;
    s32 id;
    s32 fp;
    ThCtx context;
} ThThread;
extern u32 __osDisableInt(void);
extern void __osRestoreInt(u32);
extern ThThread *__osActiveQueue;
extern void D_8009A830(void);
extern void *__osRunningThread;

void osCreateThread(ThThread *t, s32 id, void (*entry)(void *), void *arg, void *sp, s32 p) {
    register u32 saveMask;
    u32 mask;
    t->id = id;
    t->priority = p;
    t->next = 0;
    t->queue = 0;
    t->context.pc = (u32)entry;
    t->context.a0 = (s64)(s32)arg;
    t->context.sp = (s64)(s32)sp - 16;
    t->context.ra = (s64)(s32)D_8009A830;
    mask = 0x3FFF01;
    t->context.sr = (mask & 0xFF01) | 2;
    t->context.rcp = (mask & 0x3F0000) >> 16;
    t->context.fpcsr = 0x01000800;
    t->fp = 0;
    t->state = 1;
    t->flags = 0;
    saveMask = __osDisableInt();
    t->tlnext = __osActiveQueue;
    __osActiveQueue = t;
    __osRestoreInt(saveMask);
}

s32 osGetThreadPri(void *arg0) {
    void *var_a0;

    var_a0 = arg0;
    if (var_a0 == NULL) {
        var_a0 = __osRunningThread;
    }
    return M2C_FIELD(var_a0, s32 *, 4);
}

// clang-format off
asm(".balign 16");
// clang-format on
