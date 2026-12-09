#include "common.h"

s32 __osAiDeviceBusy(void) {
    return *(s32 *)0xA450000C < 0;
}
