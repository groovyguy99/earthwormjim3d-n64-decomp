#include "common.h"

s16 gHangReleaseTimer = 10;

s16 gIdleSwayDir = 0;

s32 gIdleSwayAngle = 0;

u8 gFireDelayCounter[] = { 0x00, 0x00, 0x00, 0x00 };

s32 gBMoveLoops = 0;

u32 gHitVoiceIndex = 0x00010000;

s32 D_800A87C4 = 0;

s32 gAmmoRegenTimer = 0;

s16 D_800A87CC = 0;

s16 D_800A87CE = 256;

u32 D_800A87D0[] = { 0x14000000, 0x00000000, 0x00000000, 0x00000000 };
