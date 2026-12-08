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
extern OSThreadX *D_800AF88C;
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
        t = D_800AF890;
    } else if (t->state != 1) {
        __osDequeueThread(t->queue, t);
    }
    if (D_800AF88C == t) {
        D_800AF88C = D_800AF88C->tlnext;
    } else {
        pred = D_800AF88C;
        while (pred->priority != -1) {
            succ = pred->tlnext;
            if (succ == t) {
                pred->tlnext = t->tlnext;
                break;
            }
            pred = succ;
        }
    }
    if (t == D_800AF890) {
        __osDispatchThread();
    }
    __osRestoreInt(saveMask);
}
