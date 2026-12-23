#include "common.h"

s32 gExitPromptTimer[] = { 0, 0, 0, 0 };

u8 gCollisionReverse[] = { 0x00, 0x00, 0x00, 0x00 };

s32 gFloorCache = 0;

s32 D_800A6E48 = 0;

s32 D_800A6E4C = 0;

s32 D_800A6E50[] = {
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0,
};

s32 gFloorCacheNext = 0;

s32 gPlayerPushTimer[] = { 0, 0 };
