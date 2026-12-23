#include "common.h"

extern u8 D_800C6810[];
extern u8 gLevelState[];
extern u8 D_800EAA50[];
extern u8 D_800DFAE0[];

u8 gIsNtsc = 0x01;

u8 gDebugCodeState = 0x02;

s16 gScreenWidth = 0;

s16 gScreenHeight = 0;

u8 gHiRes = 0x00;

u8 gSmellEnabled = 0x00;

void *gPlayer[] = { D_800C6810, 0 };

s32 gNewGameLevel = 0;

void *gCurLevel = gLevelState;

u8 gShowFps = 0x00;

u8 gShowCoords = 0x00;

u8 gFreezeFrame = 0x00;

u8 gShowTimer = 0x00;

u8 gFrameCompensate = 0x01;

u8 gCheckpointSet = 0x00;

u8 gVideoDither = 0x01;

u8 gVideoGamma = 0x00;

u8 gShowHeap[] = { 0x00, 0x00, 0x00, 0x00 };

f32 gTimeScale = 0.5f;

f32 gFrameTimeScale[] = { 0.5f, 0.0f };

u32 gGfxTaskTemplate[] = {
    0x00000001, 0x00000002, 0x00000000, 0x00000000,
    0x00000000, 0x00001000, 0x00000000, 0x00000800,
    (u32)D_800EAA50, 0x00000400, 0x00000000, (u32)D_800DFAE0,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

s32 gViModeSaved[] = { 0, 0, 0, 0 };

f32 gIdentityMatrix[] = {
    1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f,
};
