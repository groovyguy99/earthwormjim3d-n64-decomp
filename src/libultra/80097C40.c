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
extern OSThreadX *__osRunQueue;
u32 __osDisableInt(void);
void __osRestoreInt(u32);
OSThreadX *__osDequeueThread(OSThreadX **, OSThreadX *);
void __osEnqueueThread(OSThreadX **, OSThreadX *);
void __osEnqueueAndYield(OSThreadX **);

void osSetThreadPri(OSThreadX *t, s32 pri) {
    register u32 saveMask = __osDisableInt();
    if (t == NULL) {
        t = __osRunningThread;
    }
    if (t->priority != pri) {
        t->priority = pri;
        if (t != __osRunningThread) {
            if (t->state != 1) {
                __osDequeueThread(t->queue, t);
                __osEnqueueThread(t->queue, t);
            }
        }
        if (__osRunningThread->priority < __osRunQueue->priority) {
            __osRunningThread->state = 2;
            __osEnqueueAndYield(&__osRunQueue);
        }
    }
    __osRestoreInt(saveMask);
}
