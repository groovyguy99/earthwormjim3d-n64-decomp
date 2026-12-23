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
extern ThThread *__osRunQueue;
extern ThThread *__osRunningThread;
extern void __osEnqueueThread(ThThread **, ThThread *);
extern ThThread *__osPopThread(ThThread **);
extern void __osDispatchThread(void);
extern void __osEnqueueAndYield(ThThread **);

void osStartThread(ThThread *t) {
    register u32 saveMask = __osDisableInt();
    switch (t->state) {
        case 8:
            t->state = 2;
            __osEnqueueThread(&__osRunQueue, t);
            break;
        case 1:
            if (t->queue == 0 || t->queue == &__osRunQueue) {
                t->state = 2;
                __osEnqueueThread(&__osRunQueue, t);
            } else {
                t->state = 8;
                __osEnqueueThread(t->queue, t);
                __osEnqueueThread(&__osRunQueue, __osPopThread(t->queue));
            }
            break;
    }
    if (__osRunningThread == 0) {
        __osDispatchThread();
    } else if (__osRunningThread->priority < __osRunQueue->priority) {
        __osRunningThread->state = 2;
        __osEnqueueAndYield(&__osRunQueue);
    }
    __osRestoreInt(saveMask);
}
