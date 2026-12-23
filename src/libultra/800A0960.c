#include "common.h"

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
extern ThThread *__osRunningThread;
extern void __osEnqueueAndYield(ThThread **);
extern void __osDequeueThread(ThThread **, ThThread *);

void osStopThread(ThThread *t) {
    register u32 saveMask = __osDisableInt();
    register u16 state;
    state = (t == 0) ? 4 : t->state;
    switch (state) {
        case 4:
            __osRunningThread->state = 1;
            __osEnqueueAndYield(0);
            break;
        case 2:
        case 8:
            t->state = 1;
            __osDequeueThread(t->queue, t);
            break;
    }
    __osRestoreInt(saveMask);
}
