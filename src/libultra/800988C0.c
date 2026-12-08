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

void osViSetSpecialFeatures(u32 func) {
    register u32 saveMask = __osDisableInt();
    if (func & 1) {
        __osViNext->control |= 8;
    }
    if (func & 2) {
        __osViNext->control &= ~8;
    }
    if (func & 4) {
        __osViNext->control |= 4;
    }
    if (func & 8) {
        __osViNext->control &= ~4;
    }
    if (func & 0x10) {
        __osViNext->control |= 0x10;
    }
    if (func & 0x20) {
        __osViNext->control &= ~0x10;
    }
    if (func & 0x40) {
        __osViNext->control |= 0x10000;
        __osViNext->control &= ~0x300;
    }
    if (func & 0x80) {
        __osViNext->control &= ~0x10000;
        __osViNext->control |= __osViNext->modep->comRegs.ctrl & 0x300;
    }
    __osViNext->state |= 8;
    __osRestoreInt(saveMask);
}
