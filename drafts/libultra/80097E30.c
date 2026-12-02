#include "common.h"

void __osDequeueThread(M2C_UNK *arg0, s32 arg1) {
    M2C_UNK *var_a0;
    M2C_UNK *var_v0;

    var_a0 = arg0;
    var_v0 = *var_a0;
    if (var_v0 != NULL) {
loop_1:
        if (var_v0 != arg1) {
            var_a0 = var_v0;
            var_v0 = *var_v0;
            if (var_v0 == NULL) {

            } else {
                goto loop_1;
            }
        } else {
            *var_a0 = *var_v0;
        }
    }
}
