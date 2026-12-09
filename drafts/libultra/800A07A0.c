#include "common.h"

s32 __osSpDeviceBusy(void) {
    return (*(s32 *)0xA4040010 & 0x1C) != 0;
}
