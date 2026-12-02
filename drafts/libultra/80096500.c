#include "common.h"

M2C_UNK __osRestoreInt(s32);                        /* extern */
s32 __osDisableInt();                                /* extern */
extern s32 D_800D4174;
extern u32 D_800DFB10;
extern s32 D_800E0D98;
extern s32 D_800E9AC4;
extern s32 D_800EADF4;

void __osRdbBufferInit(s32 arg0, u32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s1;
    u32 var_s0;

    var_s1 = arg0;
    var_s0 = arg1 >> 2;
    temp_v0 = var_s1 & 3;
    if (temp_v0 != 0) {
        var_s1 = temp_v0 + 4;
        var_s0 -= 1;
    }
    temp_v0_2 = __osDisableInt();
    D_800E9AC4 = var_s1;
    D_800DFB10 = var_s0;
    D_800EADF4 = 0;
    D_800D4174 = 0;
    D_800E0D98 = 0;
    __osRestoreInt(temp_v0_2);
}
