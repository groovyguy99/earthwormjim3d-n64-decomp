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
extern OSThreadX *D_800AF890;
extern OSThreadX *D_800AF888;
u32 __osDisableInt(void);
void __osRestoreInt(u32);
OSThreadX *__osDequeueThread(OSThreadX **, OSThreadX *);
void __osEnqueueThread(OSThreadX **, OSThreadX *);
void __osEnqueueAndYield(OSThreadX **);

void osSetThreadPri(OSThreadX *t, s32 pri) {
    register u32 saveMask = __osDisableInt();
    if (t == NULL) {
        t = D_800AF890;
    }
    if (t->priority != pri) {
        t->priority = pri;
        if (t != D_800AF890) {
            if (t->state != 1) {
                __osDequeueThread(t->queue, t);
                __osEnqueueThread(t->queue, t);
            }
        }
        if (D_800AF890->priority < D_800AF888->priority) {
            D_800AF890->state = 2;
            __osEnqueueAndYield(&D_800AF888);
        }
    }
    __osRestoreInt(saveMask);
}
