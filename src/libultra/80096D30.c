#include "common.h"

#include "m2c_macros.h"
extern s32 D_800AF850;
extern s32 D_800B0A6C;
extern M2C_UNK D_800E9940;
typedef struct MqThread { struct MqThread *next; s32 priority; struct MqThread **queue; struct MqThread *tlnext; u16 state; u16 flags; } MqThread;
typedef struct { MqThread *mtqueue; MqThread *fullqueue; s32 validCount; s32 first; s32 msgCount; void **msg; } MqQueue;
extern MqThread *D_800AF890;
extern u32 __osDisableInt(void);
extern void __osRestoreInt(u32);
extern void __osEnqueueAndYield(MqThread **);
extern MqThread *__osPopThread(MqThread **);
extern void osStartThread(MqThread *);

s32 osSendMesg(MqQueue *mq, void *msg, s32 flags) {
    register u32 saveMask;
    register s32 last;
    saveMask = __osDisableInt();
    while (mq->validCount >= mq->msgCount) {
        if (flags == 1) {
            D_800AF890->state = 8;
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

INCLUDE_ASM("asm/nonmatchings/libultra/80096D30", osSetEventMesg);
