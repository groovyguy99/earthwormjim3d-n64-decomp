#include "common.h"

s32 __osRdbSend(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern s32 rdbReadInitialized;
extern f32 D_800C3ED0;
extern M2C_UNK rdbReadQueue;
extern M2C_UNK rdbReadMsg;
extern s32 rdbReadSize;
extern s32 rdbReadBuf;

f32 cosf(f32 arg0) {
    f32 var_ft0;
    f64 temp_ft0;
    f64 temp_ft0_2;
    f64 temp_ft0_3;
    f64 temp_ft1;
    f64 temp_ft1_2;
    f64 temp_fv0;
    f64 var_fv0;
    s32 temp_fv1;

    if (((M2C_BITWISE(s32, arg0) >> 0x16) & 0x1FF) < 0x136) {
        var_ft0 = arg0;
        if (!(arg0 > 0.0f)) {
            var_ft0 = -arg0;
        }
        temp_ft1 = (f64) var_ft0;
        temp_ft0 = (temp_ft1 * 0.3183098861837907) + 0.5;
        if (!(temp_ft0 >= 0.0)) {
            var_fv0 = temp_ft0 - 0.5;
        } else {
            var_fv0 = temp_ft0 + 0.5;
        }
        temp_fv1 = (s32) var_fv0;
        temp_ft0_2 = (f64) temp_fv1 - 0.5;
        temp_ft1_2 = (temp_ft1 - (temp_ft0_2 * 3.1415926218032837)) - (temp_ft0_2 * 3.178650954705639e-08);
        temp_ft0_3 = temp_ft1_2 * temp_ft1_2;
        temp_fv0 = temp_ft1_2 + (temp_ft1_2 * temp_ft0_3 * ((((((2.605780637968037e-06 * temp_ft0_3) + -0.0001980960290193795) * temp_ft0_3) + 0.008333066246082155) * temp_ft0_3) + -0.16666659550427756));
        if (!(temp_fv1 & 1)) {
            return (f32) temp_fv0;
        }
        return -(f32) temp_fv0;
    }
    if (arg0 == arg0) {
        return 0.0f;
    }
    return D_800C3ED0;
}

void __osRdbReceive(s32 arg0, s32 arg1) {
    M2C_UNK sp10;
    s32 var_s1;

    var_s1 = 0;
    if (rdbReadInitialized == 0) {
        osCreateMesgQueue(&rdbReadQueue, &rdbReadMsg, 1);
        osSetEventMesg(0xF, &rdbReadQueue, 0);
        rdbReadInitialized = 1;
    }
    rdbReadBuf = arg0;
    rdbReadSize = arg1;
    do {
        var_s1 += __osRdbSend(&sp10, 1, 5);
    } while (var_s1 == 0);
    osRecvMesg(&rdbReadQueue, 0, 1);
}
