#include "common.h"

s32 gDeathCameraFrame = 0;

s32 gDeathAnimDone = 0;

s32 gDeathCameraStart = 1;

s32 gDeathCameraTimer = 0;

s16 gDrawnMtxCount = 0;

s16 gDebugObjCount = 0;

s16 gDebugPolyCount[] = { 0, 0 };

s32 gWorldOffsetX = 0;

s32 gWorldOffsetY = 0;

s32 gWorldOffsetZ = 0;

u8 gLevelDrawn[] = { 0x00, 0x00, 0x00, 0x00 };

s32 gFramebufferIndex[] = {
    0, 0,
};

u32 gSceneLights[] = {
    0x64646400, 0x64646400, 0x96969600, 0x96969600, 0xC0400000, 0x00000000, 0x96969600, 0x96969600,
    0x00C04000, 0x00000000, 0x00000000, 0x00000000, 0xC0400000, 0x00000000,
};

u32 gParticleLights[] = {
    0x4B4B4B00, 0x4B4B4B00, 0x78789600, 0x78789600, 0x4D5AD400, 0x00000000, 0x5A5A5A00, 0x5A5A5A00,
    0xB35AD400, 0x00000000, 0x5A5A5A00, 0x5A5A5A00, 0x005A5A00, 0x00000000,
};

u32 gPlayerLights[] = {
    0x6464FF00, 0x6464FF00, 0xB4B4B400, 0xB4B4B400, 0x2633DA00, 0x00000000, 0x89898900, 0x89898900,
    0x0056D800, 0x00000000,
};

u32 gFlatLights[] = {
    0x7878C800, 0x7878C800, 0xFFFFFF00, 0xFFFFFF00, 0x7F007F00, 0x00000000,
};

u32 gDarkLights[] = {
    0xFFFFFF00, 0xFFFFFF00, 0x00000000, 0x00000000, 0xDA332600, 0x00000000,
};

s32 gMaxGfxUsed[] = { 0, 0 };
