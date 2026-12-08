#include "common.h"

typedef struct {
    u32 ctrl;
    u32 width;
    u32 burst;
    u32 vSync;
    u32 hSync;
    u32 leap;
    u32 hStart;
    u32 xScale;
    u32 vCurrent;
} ViCommon;
typedef struct {
    u8 type;
    ViCommon comRegs;
    u32 fld[2][7];
} ViMode;
typedef struct {
    u16 state;
    u16 retraceCount;
    void *framep;
    ViMode *modep;
    u32 control;
    void *msgq;
    void *msg;
    u32 x[3];
    u32 y[3];
} ViCtx;
extern ViCtx D_800B0B30[2];
extern ViCtx *__osViCurr;
extern ViCtx *__osViNext;
extern u32 __osDisableInt(void);
extern void __osRestoreInt(u32);
extern u32 D_80000300;
extern ViMode viModeA __asm__("D_800B0BA0");
extern ViMode viModeB __asm__("D_800B0BF0");
extern ViMode viModeC __asm__("D_800B0C40");
extern void bzero(void *, s32);
extern void __osViSwapContext(void);

void __osViInit(void) {
    bzero(D_800B0B30, sizeof(D_800B0B30));
    __osViCurr = &D_800B0B30[0];
    __osViNext = &D_800B0B30[1];
    __osViNext->retraceCount = 1;
    __osViCurr->retraceCount = 1;
    __osViNext->framep = (void *)0x80000000;
    __osViCurr->framep = (void *)0x80000000;
    if (D_80000300 == 0) {
        __osViNext->modep = &viModeB;
    } else if (D_80000300 == 2) {
        __osViNext->modep = &viModeC;
    } else {
        __osViNext->modep = &viModeA;
    }
    __osViNext->state = 0x20;
    __osViNext->control = __osViNext->modep->comRegs.ctrl;
    while (*(volatile u32 *)0xA4400010 > 10) {
    }
    *(volatile u32 *)0xA4400000 = 0;
    __osViSwapContext();
}
