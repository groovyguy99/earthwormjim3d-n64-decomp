#include "common.h"

#include "m2c_macros.h"
M2C_UNK alSynNew();                            /* extern */
M2C_UNK alSynDelete();                            /* extern */
extern s32 D_800AF810;

INCLUDE_ASM("asm/nonmatchings/libultra/80094510", alSynFreeVoice);

s32 alResampleParam(s32 *arg0, s32 arg1, s32 arg2) {
    switch (arg1) {
        case 1:
            arg0[0] = arg2;
            break;
        case 6:
            arg0[5] = arg2;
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

void alLink(void **arg0, void **arg1) {
    void **next;

    arg0[0] = *arg1;
    arg0[1] = arg1;
    next = *arg1;
    if (next != NULL) {
        next[1] = arg0;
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

asm(".balign 16");
