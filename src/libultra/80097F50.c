#include "common.h"

#include "m2c_macros.h"
typedef u64 OSTimeX;
typedef struct OSTimerX {
    struct OSTimerX *next;
    struct OSTimerX *prev;
    OSTimeX interval;
    OSTimeX remaining;
    void *mq;
    void *msg;
} OSTimerX;
extern OSTimerX *D_800AF8A0;
OSTimeX __osInsertTimer(OSTimerX *);
void __osSetTimerIntr(OSTimeX);

s32 osSetTimer(OSTimerX *t, OSTimeX value, OSTimeX interval, void *mq, void *msg) {
    OSTimeX time;
    t->next = NULL;
    t->prev = NULL;
    t->remaining = value;
    t->interval = interval;
    if (value == 0) {
        t->remaining = interval;
    }
    t->mq = mq;
    t->msg = msg;
    time = __osInsertTimer(t);
    if (D_800AF8A0->next == t) {
        __osSetTimerIntr(time);
    }
    return 0;
}
