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
extern TmTimer *D_800AF8A0;
extern TmThread *D_800AF888;
extern u32 D_800E1AA0;
extern TmProf *D_800D4204;
extern TmProf *D_800E83EC;
extern u32 D_800D296C;
extern u8 D_800E83F0[];
extern u32 __osDisableInt(void);
extern void __osRestoreInt(u32);
extern u32 osGetCount(void);
extern void __osSetCompare(u32);
extern s32 osSendMesg(void *, void *, s32);
void __osSetTimerIntr(u64);
u64 __osInsertTimer(TmTimer *);
extern s32 D_800D27A8;
extern s32 D_800D8F7C;
extern s32 D_800E0180;

void __osTimerServicesInit(void) {
    u8 *p;
    *(u64 *)&D_800E0180 = 0;
    D_800D27A8 = 0;
    D_800D8F7C = 0;
    p = (u8 *)D_800AF8A0;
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
    if (D_800AF8A0->next == D_800AF8A0) {
        return;
    }
    while (1) {
        t = D_800AF8A0->next;
        if (t == D_800AF8A0) {
            __osSetCompare(0);
            D_800E1AA0 = 0;
            break;
        }
        count = osGetCount();
        elapsed_cycles = count - D_800E1AA0;
        D_800E1AA0 = count;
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
                if (t->mq != D_800E83F0) {
                    osSendMesg(t->mq, t->msg, 0);
                } else {
                    s32 pc;
                    s32 offset;
                    TmProf *prof;
                    pc = D_800AF888->pc;
                    for (prof = D_800D4204; prof < D_800E83EC; prof++) {
                        offset = pc - (s32)prof->text_start;
                        if (offset >= 0 && (s32)prof->text_end - pc > 0) {
                            prof->histo_base[offset >> 2]++;
                            goto done;
                        }
                    }
                    D_800D296C++;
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
    D_800E1AA0 = osGetCount();
    NewTime = D_800E1AA0 + tim;
    __osSetCompare(NewTime);
    __osRestoreInt(savedMask);
}

u64 __osInsertTimer(TmTimer *t) {
    TmTimer *timep;
    u64 tim;
    u32 savedMask;
    savedMask = __osDisableInt();
    for (timep = D_800AF8A0->next, tim = t->value; timep != D_800AF8A0 && tim > timep->value; timep = timep->next) {
        tim -= timep->value;
    }
    t->value = tim;
    if (timep != D_800AF8A0) {
        timep->value -= tim;
    }
    t->next = timep;
    t->prev = timep->prev;
    timep->prev->next = t;
    timep->prev = t;
    __osRestoreInt(savedMask);
    return tim;
}

INCLUDE_ASM("asm/nonmatchings/libultra/80097FF0", __osProbeTLB);
