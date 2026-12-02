#include "common.h"

#include "m2c_macros.h"
f32 func_80096140(f32);                             /* extern */
f32 func_8009B090(f32);                             /* extern */
extern f64 D_800C3DC8;

INCLUDE_ASM("asm/nonmatchings/libultra/80095B40", func_80095B40);

INCLUDE_ASM("asm/nonmatchings/libultra/80095B40", func_80095BD8);

void func_80095C80(f32 arg0[4][4]) {
    s32 i, j;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            if (i == j) {
                arg0[i][j] = 1.0f;
            } else {
                arg0[i][j] = 0.0f;
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/libultra/80095B40", func_80095CD0);

INCLUDE_ASM("asm/nonmatchings/libultra/80095B40", func_80095DC0);

INCLUDE_ASM("asm/nonmatchings/libultra/80095B40", func_80095F70);

INCLUDE_RODATA("asm/nonmatchings/libultra/80095B40", D_800C3DC8);
