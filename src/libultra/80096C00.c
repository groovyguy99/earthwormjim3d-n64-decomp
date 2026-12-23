#include "common.h"

#include "m2c_macros.h"
typedef struct MqThread {
    struct MqThread *next;
    s32 priority;
    struct MqThread **queue;
    struct MqThread *tlnext;
    u16 state;
    u16 flags;
} MqThread;
typedef struct {
    MqThread *mtqueue;
    MqThread *fullqueue;
    s32 validCount;
    s32 first;
    s32 msgCount;
    void **msg;
} MqQueue;
extern MqThread *__osRunningThread;
extern u32 __osDisableInt(void);
extern void __osRestoreInt(u32);
extern void __osEnqueueAndYield(MqThread **);
extern MqThread *__osPopThread(MqThread **);
extern void osStartThread(MqThread *);

s32 osRecvMesg(MqQueue *mq, void **msg, s32 flags) {
    register u32 saveMask;
    saveMask = __osDisableInt();
    while (mq->validCount == 0) {
        if (flags == 0) {
            __osRestoreInt(saveMask);
            return -1;
        }
        __osRunningThread->state = 8;
        __osEnqueueAndYield((MqThread **)mq);
    }
    if (msg != 0) {
        *msg = mq->msg[mq->first];
    }
    mq->first = (mq->first + 1) % mq->msgCount;
    mq->validCount--;
    if (mq->fullqueue->next != 0) {
        osStartThread(__osPopThread(&mq->fullqueue));
    }
    __osRestoreInt(saveMask);
    return 0;
}
