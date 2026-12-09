#include "common.h"

s32 __osSiDeviceBusy(void) {
    return (*(s32 *)0xA4800018 & 3) != 0;
}
