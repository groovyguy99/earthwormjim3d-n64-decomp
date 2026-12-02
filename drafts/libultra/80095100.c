#include "common.h"

void *__allocParam();                              /* extern */
s32 _timeToSamples(void *, M2C_UNK, s32);            /* extern */

void alSynSetPitch(void *arg0, void *arg1, f32 arg2) {
    void *temp_a0;
    void *temp_v0;

    if (M2C_FIELD(arg1, void **, 8) != NULL) {
        temp_v0 = __allocParam();
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 8) = 7;
            M2C_FIELD(temp_v0, f32 *, 0xC) = arg2;
            M2C_FIELD(temp_v0, s32 *, 0) = 0;
            M2C_FIELD(temp_v0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0xD8));
            temp_a0 = M2C_FIELD(M2C_FIELD(arg1, void **, 8), void **, 0xC);
            M2C_FIELD(temp_a0, M2C_UNK (**)(void *, M2C_UNK, void *), 8)(temp_a0, 3, temp_v0);
        }
    }
}

void alSynSetVol(void *arg0, void *arg1, s16 arg2, M2C_UNK arg3) {
    s32 temp_a2;
    void *temp_a0;
    void *temp_v0;

    if (M2C_FIELD(arg1, void **, 8) != NULL) {
        temp_v0 = __allocParam();
        if (temp_v0 != NULL) {
            temp_a2 = M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0xD8);
            M2C_FIELD(temp_v0, s16 *, 8) = 0xB;
            M2C_FIELD(temp_v0, s32 *, 0xC) = (s32) arg2;
            M2C_FIELD(temp_v0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + temp_a2);
            M2C_FIELD(temp_v0, s32 *, 0x10) = _timeToSamples(arg0, arg3, temp_a2);
            M2C_FIELD(temp_v0, s32 *, 0) = 0;
            temp_a0 = M2C_FIELD(M2C_FIELD(arg1, void **, 8), void **, 0xC);
            M2C_FIELD(temp_a0, M2C_UNK (**)(void *, M2C_UNK, void *), 8)(temp_a0, 3, temp_v0);
        }
    }
}
