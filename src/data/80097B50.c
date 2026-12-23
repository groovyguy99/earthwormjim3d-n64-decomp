#include "common.h"

extern s32 D_800AF880[2];

s32 D_800AF880[] = { 0, -1 };

void *__osRunQueue = D_800AF880;

void *__osActiveQueue = D_800AF880;

s32 __osRunningThread = 0;

s32 D_800AF894[] = { 0, 0, 0 };
