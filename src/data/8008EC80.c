#include "common.h"

extern void amSchedInit();
extern void amWaitFrame();
extern void amSendTask();

extern void *D_800AF2E0[3];

s32 D_800AF2D0[] = { 0, 0, 0, 0 };

void *D_800AF2E0[] = { amSchedInit, amWaitFrame, amSendTask };

void *D_800AF2EC = D_800AF2E0;
