#include "common.h"

s32 gCameraOrbitPitch = 0;

f32 gCameraOrbitDist = 6e+01f;

s32 gCameraZoomLevel = 0;

s16 gCameraZoomRestoreTimer = 0;

s16 gCameraZoomTimer = 0;

s16 gCameraBlockedTimer = 40;

s16 gCameraEaseTimer = 0;

s32 gCameraEaseRate = 0;

s32 gCameraExit0Timer[] = { 0, 0 };
