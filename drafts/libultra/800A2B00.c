#include "common.h"

M2C_UNK __udivmoddi_wide();                            /* extern */
M2C_UNK __udivmoddi_narrow();                            /* extern */

void __udivdi3(s32 arg2) {
    if (arg2 == 0) {
        __udivmoddi_narrow();
        return;
    }
    __udivmoddi_wide();
}
