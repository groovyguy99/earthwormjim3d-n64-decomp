#include "common.h"

#include "m2c_macros.h"
extern s32 D_800E0184;
extern u32 __osDisableInt(void);
extern void __osRestoreInt(u32);
extern u32 osGetCount(void);
extern u32 __osBaseCounter;
extern u64 D_800E0180;

u64 osGetTime(void) {
    u32 tmptime;
    u32 elapseCount;
    u64 currentCount;
    register u32 saveMask;
    saveMask = __osDisableInt();
    tmptime = osGetCount();
    elapseCount = tmptime - __osBaseCounter;
    currentCount = D_800E0180;
    __osRestoreInt(saveMask);
    return currentCount + elapseCount;
}
