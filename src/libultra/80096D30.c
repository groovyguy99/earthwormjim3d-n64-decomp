#include "common.h"

#include "m2c_macros.h"

typedef struct {
    void *messageQueue;
    void *message;
} EvState;
extern EvState __osEventStateTab[];
extern u32 __osShutdown;
extern u32 __osPreNMI;
extern u32 __osDisableInt(void);
extern void __osRestoreInt(u32);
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
extern void __osEnqueueAndYield(MqThread **);
extern MqThread *__osPopThread(MqThread **);
extern void osStartThread(MqThread *);

s32 osSendMesg(MqQueue *mq, void *msg, s32 flags) {
    register u32 saveMask;
    register s32 last;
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
    last = (mq->first + mq->validCount) % mq->msgCount;
    mq->msg[last] = msg;
    mq->validCount++;
    if (mq->mtqueue->next != 0) {
        osStartThread(__osPopThread(&mq->mtqueue));
    }
    __osRestoreInt(saveMask);
    return 0;
}

void osSetEventMesg(s32 event, void *mq, void *msg) {
    register u32 saveMask = __osDisableInt();
    EvState *es = &__osEventStateTab[event];
    es->messageQueue = mq;
    es->message = msg;
    if (event == 14) {
        if (__osShutdown && !__osPreNMI) {
            osSendMesg(mq, msg, 0);
        }
        __osPreNMI = 1;
    }
    __osRestoreInt(saveMask);
}
