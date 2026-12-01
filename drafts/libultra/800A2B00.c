#include "common.h"

M2C_UNK func_800A27C8();                            /* extern */
M2C_UNK func_800A28C4();                            /* extern */

void func_800A2B00(s32 arg2) {
    if (arg2 == 0) {
        func_800A28C4();
        return;
    }
    func_800A27C8();
}
