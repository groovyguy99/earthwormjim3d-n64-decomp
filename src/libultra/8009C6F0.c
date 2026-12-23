#include "common.h"

#include "m2c_macros.h"
typedef struct OSThreadX {
    struct OSThreadX *next;
    s32 priority;
    struct OSThreadX **queue;
    struct OSThreadX *tlnext;
    u16 state;
    u16 flags;
} OSThreadX;
extern OSThreadX *__osRunningThread;
extern OSThreadX *__osActiveQueue;
u32 __osDisableInt(void);
void __osRestoreInt(u32);
OSThreadX *__osDequeueThread(OSThreadX **, OSThreadX *);
void __osDispatchThread(void);

void osDestroyThread(OSThreadX *t) {
    register u32 saveMask;
    register OSThreadX *pred;
    register OSThreadX *succ;
    saveMask = __osDisableInt();
    if (t == NULL) {
        t = __osRunningThread;
    } else if (t->state != 1) {
        __osDequeueThread(t->queue, t);
    }
    if (__osActiveQueue == t) {
        __osActiveQueue = __osActiveQueue->tlnext;
    } else {
        pred = __osActiveQueue;
        while (pred->priority != -1) {
            succ = pred->tlnext;
            if (succ == t) {
                pred->tlnext = t->tlnext;
                break;
            }
            pred = succ;
        }
    }
    if (t == __osRunningThread) {
        __osDispatchThread();
    }
    __osRestoreInt(saveMask);
}
