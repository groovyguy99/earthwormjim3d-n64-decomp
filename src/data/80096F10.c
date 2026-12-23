#include "common.h"

s32 __osPreNMI[] = { 0, 0, 0, 0, 0 };

s32 gSchedDpBusy = 0;

s32 gSchedDpCount = 0;

s32 gSchedFirstSwap = 1;
