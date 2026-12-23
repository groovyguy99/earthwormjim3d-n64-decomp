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

s32 osJamMesg(MqQueue *mq, void *msg, s32 flags) {
    register u32 saveMask;
    saveMask = __osDisableInt();
    while (mq->validCount >= mq->msgCount) {
        if (flags == 1) {
            __osRunningThread->state = 8;
            __osEnqueueAndYield(&mq->fullqueue);
        } else {
            __osRestoreInt(saveMask);
            return -1;
        }
    }
    mq->first = (mq->first + mq->msgCount - 1) % mq->msgCount;
    mq->msg[mq->first] = msg;
    mq->validCount++;
    if (mq->mtqueue->next != 0) {
        osStartThread(__osPopThread(&mq->mtqueue));
    }
    __osRestoreInt(saveMask);
    return 0;
}
