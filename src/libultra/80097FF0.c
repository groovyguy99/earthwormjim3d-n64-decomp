#include "common.h"

typedef struct TmTimer {
    struct TmTimer *next;
    struct TmTimer *prev;
    u64 interval;
    u64 value;
    void *mq;
    void *msg;
} TmTimer;
typedef struct {
    u16 *histo_base;
    u32 histo_size;
    u32 *text_start;
    u32 *text_end;
} TmProf;
typedef struct {
    u8 pad[0x11C];
    u32 pc;
} TmThread;
extern TmTimer *__osTimerList;
extern TmThread *__osRunQueue;
extern u32 __osTimerCounter;
extern TmProf *__osProfileList;
extern TmProf *__osProfileListEnd;
extern u32 __osProfileOverflowBin;
extern u8 __osProfTimerQ[];
extern u32 __osDisableInt(void);
extern void __osRestoreInt(u32);
extern u32 osGetCount(void);
extern void __osSetCompare(u32);
extern s32 osSendMesg(void *, void *, s32);
void __osSetTimerIntr(u64);
u64 __osInsertTimer(TmTimer *);
extern s32 __osBaseCounter;
extern s32 __osViIntrCount;
extern s32 __osCurrentTime;

void __osTimerServicesInit(void) {
    u8 *p;
    *(u64 *)&__osCurrentTime = 0;
    __osBaseCounter = 0;
    __osViIntrCount = 0;
    p = (u8 *)__osTimerList;
    *(u64 *)(p + 0x10) = 0;
    *(u64 *)(p + 0x8) = 0;
    *(u8 **)(p + 4) = p;
    *(u8 **)(p + 0) = p;
    *(s32 *)(p + 0x18) = 0;
    *(s32 *)(p + 0x1C) = 0;
}

void __osTimerInterrupt(void) {
    TmTimer *t;
    u32 count;
    u32 elapsed_cycles;
    if (__osTimerList->next == __osTimerList) {
        return;
    }
    while (1) {
        t = __osTimerList->next;
        if (t == __osTimerList) {
            __osSetCompare(0);
            __osTimerCounter = 0;
            break;
        }
        count = osGetCount();
        elapsed_cycles = count - __osTimerCounter;
        __osTimerCounter = count;
        if (elapsed_cycles < t->value) {
            t->value -= elapsed_cycles;
            __osSetTimerIntr(t->value);
            return;
        } else {
            t->prev->next = t->next;
            t->next->prev = t->prev;
            t->next = 0;
            t->prev = 0;
            if (t->mq != 0) {
                if (t->mq != __osProfTimerQ) {
                    osSendMesg(t->mq, t->msg, 0);
                } else {
                    s32 pc;
                    s32 offset;
                    TmProf *prof;
                    pc = __osRunQueue->pc;
                    for (prof = __osProfileList; prof < __osProfileListEnd; prof++) {
                        offset = pc - (s32)prof->text_start;
                        if (offset >= 0 && (s32)prof->text_end - pc > 0) {
                            prof->histo_base[offset >> 2]++;
                            goto done;
                        }
                    }
                    __osProfileOverflowBin++;
                }
            }
        done:
            if (t->interval != 0) {
                t->value = t->interval;
                __osInsertTimer(t);
            }
        }
    }
}

void __osSetTimerIntr(u64 tim) {
    u64 NewTime;
    u32 savedMask;
    savedMask = __osDisableInt();
    __osTimerCounter = osGetCount();
    NewTime = __osTimerCounter + tim;
    __osSetCompare(NewTime);
    __osRestoreInt(savedMask);
}

u64 __osInsertTimer(TmTimer *t) {
    TmTimer *timep;
    u64 tim;
    u32 savedMask;
    savedMask = __osDisableInt();
    for (timep = __osTimerList->next, tim = t->value; timep != __osTimerList && tim > timep->value; timep = timep->next) {
        tim -= timep->value;
    }
    t->value = tim;
    if (timep != __osTimerList) {
        timep->value -= tim;
    }
    t->next = timep;
    t->prev = timep->prev;
    timep->prev->next = t;
    timep->prev = t;
    __osRestoreInt(savedMask);
    return tim;
}

