#include "common.h"

extern s32 __osThreadTail[2];

s32 __osThreadTail[] = { 0, -1 };

void *__osRunQueue = __osThreadTail;

void *__osActiveQueue = __osThreadTail;

s32 __osRunningThread = 0;

s32 D_800AF894[] = { 0, 0, 0 };
