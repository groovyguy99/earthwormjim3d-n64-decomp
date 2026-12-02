#include "common.h"

void __osDequeueThread(s32 **arg0, s32 *arg1) {
    s32 *p = *arg0;
    while (p != NULL) {
        if (p == arg1) {
            *arg0 = (s32 *)*p;
            return;
        }
        arg0 = (s32 **)p;
        p = *arg0;
    }
}
