#include "common.h"

s16 gHangReleaseTimer = 10;

s16 gIdleSwayDir = 0;

s32 gIdleSwayAngle = 0;

u8 gFireDelayCounter[] = { 0x00, 0x00, 0x00, 0x00 };

s32 gBMoveLoops = 0;

u32 gHitVoiceIndex = 0x00010000;

s32 gHurtVoiceCounter = 0;

s32 gAmmoRegenTimer = 0;

s16 gPlayerAirFrames = 0;

s16 gPrevAnimMode = 256;

u32 gFootstepAltCount[] = { 0x14000000, 0x00000000, 0x00000000, 0x00000000 };
