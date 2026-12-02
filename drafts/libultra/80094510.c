#include "common.h"

M2C_UNK alSynNew();                            /* extern */
M2C_UNK alSynDelete();                            /* extern */
extern s32 D_800AF810;

s32 alSynFreeVoice(void *arg0, s32 arg2, s32 arg4) {
    void *temp_a0;
    void *temp_v0;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;

    temp_a0 = M2C_FIELD(arg0, void **, 0);
    temp_v0 = M2C_FIELD(temp_a0, void *(**)(void *, s32), 4)(temp_a0, arg4);
    temp_v1_2 = temp_v0 + 8;
    temp_v1_3 = temp_v1_2 + 8;
    temp_v1 = temp_v1_3 + 8;
    M2C_FIELD(temp_v0, s32 *, 4) = (s32) ((arg2 * 2) & 0xFFFF);
    M2C_FIELD(temp_v0, s32 *, 0) = 0x08000000;
    M2C_FIELD(temp_v0, s32 *, 8) = 0x0D000000;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0x04400580;
    M2C_FIELD(temp_v1_2, s32 *, 8) = 0x08000000;
    M2C_FIELD(temp_v1_3, s32 *, 4) = (s32) ((arg2 * 4) & 0xFFFF);
    M2C_FIELD(temp_v1_3, s32 *, 8) = 0x06000000;
    M2C_FIELD(temp_v1, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    return temp_v1 + 8;
}

s32 alResampleParam(void *arg0, s32 arg1, s32 arg2) {
    switch (arg1) {                                 /* irregular */
    case 6:
        M2C_FIELD(arg0, s32 *, 0x14) = arg2;
        break;
    case 1:
        M2C_FIELD(arg0, s32 *, 0) = arg2;
        break;
    }
    return 0;
}

void alInit(s32 arg0) {
    if (D_800AF810 == 0) {
        D_800AF810 = arg0;
        alSynNew();
    }
}

void alClose(void) {
    if (D_800AF810 != 0) {
        alSynDelete();
        D_800AF810 = 0;
    }
}

void alLink(void *arg0, void **arg1) {
    void *temp_v0;

    M2C_FIELD(arg0, void ***, 4) = arg1;
    M2C_FIELD(arg0, void **, 0) = (void *) *arg1;
    temp_v0 = *arg1;
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, void **, 4) = arg0;
    }
    *arg1 = arg0;
}

void alUnlink(void *arg0) {
    void **temp_v1_2;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0);
    if (temp_v1 != NULL) {
        M2C_FIELD(temp_v1, void ***, 4) = (void **) M2C_FIELD(arg0, void ***, 4);
    }
    temp_v1_2 = M2C_FIELD(arg0, void ***, 4);
    if (temp_v1_2 != NULL) {
        *temp_v1_2 = M2C_FIELD(arg0, void **, 0);
    }
}
