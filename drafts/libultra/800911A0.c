#include "common.h"

s32 osJamMesg(s32, void *, M2C_UNK);            /* extern */
s32 osSendMesg(s32, void *, M2C_UNK);            /* extern */
s32 osPiGetCmdQueue(s32);                             /* extern */
extern s32 D_800AF500;

s32 osEPiStartDma(void *arg0, s8 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s16 var_v0;

    if (D_800AF500 == 0) {
        return -1;
    }
    var_v0 = 0xC;
    if (arg2 == 0) {
        var_v0 = 0xB;
    }
    M2C_FIELD(arg0, s16 *, 0) = var_v0;
    M2C_FIELD(arg0, s8 *, 2) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg6;
    M2C_FIELD(arg0, s32 *, 8) = arg4;
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
    M2C_FIELD(arg0, s32 *, 0x10) = arg5;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    if (arg1 == 1) {
        return osJamMesg(osPiGetCmdQueue(arg4), arg0, 0);
    }
    return osSendMesg(osPiGetCmdQueue(arg4), arg0, 0);
}
