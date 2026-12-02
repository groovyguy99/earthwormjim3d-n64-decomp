#include "common.h"

#include "m2c_macros.h"
s32 __osRdbSend(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern s32 D_800B0AD0;
extern f32 D_800C3ED0;
extern M2C_UNK D_800CDF40;
extern M2C_UNK D_800CDF58;
extern s32 D_800DFAE8;
extern s32 D_800E97A8;

INCLUDE_RODATA("asm/nonmatchings/libultra/8009B090", D_800C3ED0);

INCLUDE_ASM("asm/nonmatchings/libultra/8009B090", func_8009B090);

void func_8009B1E0(s32 arg0, s32 arg1) {
    M2C_UNK sp10;
    s32 var_s1;

    var_s1 = 0;
    if (D_800B0AD0 == 0) {
        osCreateMesgQueue(&D_800CDF40, &D_800CDF58, 1);
        osSetEventMesg(0xF, &D_800CDF40, 0);
        D_800B0AD0 = 1;
    }
    D_800E97A8 = arg0;
    D_800DFAE8 = arg1;
    do {
        var_s1 += __osRdbSend(&sp10, 1, 5);
    } while (var_s1 == 0);
    osRecvMesg(&D_800CDF40, 0, 1);
}

asm(".balign 16");
