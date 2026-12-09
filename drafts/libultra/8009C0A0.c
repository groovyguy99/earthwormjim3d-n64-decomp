#include "common.h"

s32 __osGetCause(void) {
    return M2C_ERROR(/* mfc0 $13 */);
}
