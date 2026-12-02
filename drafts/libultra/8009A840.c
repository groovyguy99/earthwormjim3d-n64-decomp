#include "common.h"

extern s32 D_800B0A70;

s32 __osDisableInt(void) {
    M2C_ERROR(/* mtc0 $t1, $12 */);
    if ((D_800B0A70 & 0xFF00) != (D_800B0A70 & 0xFF00)) {
        M2C_ERROR(/* mtc0 $t1, $12 */);
    }
    return M2C_ERROR(/* mfc0 $12 */) & 1;
}

void __osRestoreInt(s32 arg0) {
    M2C_ERROR(/* mtc0 $t0, $12 */);
}
