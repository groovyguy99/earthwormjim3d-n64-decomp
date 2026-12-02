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
extern ThThread *D_800AF888;
extern ThThread *D_800AF890;
extern void __osEnqueueThread(ThThread **, ThThread *);
extern ThThread *__osPopThread(ThThread **);
extern void __osDispatchThread(void);
extern void __osEnqueueAndYield(ThThread **);

void osStartThread(ThThread *t) {
    register u32 saveMask = __osDisableInt();
    switch (t->state) {
        case 8:
            t->state = 2;
            __osEnqueueThread(&D_800AF888, t);
            break;
        case 1:
            if (t->queue == 0 || t->queue == &D_800AF888) {
                t->state = 2;
                __osEnqueueThread(&D_800AF888, t);
            } else {
                t->state = 8;
                __osEnqueueThread(t->queue, t);
                __osEnqueueThread(&D_800AF888, __osPopThread(t->queue));
            }
            break;
    }
    if (D_800AF890 == 0) {
        __osDispatchThread();
    } else if (D_800AF890->priority < D_800AF888->priority) {
        D_800AF890->state = 2;
        __osEnqueueAndYield(&D_800AF888);
    }
    __osRestoreInt(saveMask);
}
