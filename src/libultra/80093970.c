#include "common.h"

#include "m2c_macros.h"
M2C_UNK init_lpfilter(s32, s32, s32, u32);          /* extern */
s32 osVirtualToPhysical(u32, u32, void *, s32);     /* extern */
void *alRaw16Pull(void *arg0, void *arg1, s16 arg2, s32 arg3, void *arg4); /* static */
void *_loadBuffer(void *arg0, u32 arg1, s16 arg2, s32 arg3, void *arg4); /* static */
void *_decodeChunk(void *arg0, u32 arg1, s16 arg2, s32 arg3, void *arg4); /* static */
void *_loadOutputBuffer(void *arg0, s16 arg1, s32 arg2, void *arg3); /* static */
f32 _getRateRS(void *arg0, s32 arg1);            /* static */
extern void *D_800AF810;

INCLUDE_ASM("asm/nonmatchings/libultra/80093970", alAdpcmPull);

s32 alSaveParam(s32 *arg0, s32 arg1, s32 arg2) {
    if (arg1 == 1) {
        *arg0 = arg2;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/libultra/80093970", alFxParamHdl);

INCLUDE_ASM("asm/nonmatchings/libultra/80093970", alRaw16Pull);

INCLUDE_ASM("asm/nonmatchings/libultra/80093970", _loadBuffer);

INCLUDE_ASM("asm/nonmatchings/libultra/80093970", _decodeChunk);

INCLUDE_ASM("asm/nonmatchings/libultra/80093970", _loadOutputBuffer);

INCLUDE_ASM("asm/nonmatchings/libultra/80093970", _getRateRS);
