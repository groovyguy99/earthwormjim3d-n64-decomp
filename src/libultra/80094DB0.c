#include "common.h"

#include "m2c_macros.h"
s32 osSetIntMask(s32);                             /* extern */
M2C_UNK alLink(void *, void *);              /* extern */
M2C_UNK alUnlink(void *);                      /* extern */
void *__allocParam(void *);                        /* extern */
s32 _allocatePVoice(void **arg0, s16 arg1, s16 arg2); /* static */

void alEvtqNextEvent(void *arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = osSetIntMask(1);
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg1, void **, 0) = (void *) M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(arg0, void **, 0) = arg1;
    osSetIntMask(temp_v0);
}

INCLUDE_ASM("asm/nonmatchings/libultra/80094DB0", alSynAllocVoice);

INCLUDE_ASM("asm/nonmatchings/libultra/80094DB0", _allocatePVoice);

INCLUDE_ASM("asm/nonmatchings/libultra/80094DB0", alSynStartVoice);
