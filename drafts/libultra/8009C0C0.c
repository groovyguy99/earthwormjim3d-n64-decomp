#include "common.h"

s32 __osGetSR(void) {
    return M2C_ERROR(/* mfc0 $12 */);
}
