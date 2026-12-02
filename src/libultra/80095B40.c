#include "common.h"

#include "m2c_macros.h"
f32 sinf(f32);                             /* extern */
f32 cosf(f32);                             /* extern */
extern f64 D_800C3DC8;

INCLUDE_ASM("asm/nonmatchings/libultra/80095B40", guMtxF2L);

INCLUDE_ASM("asm/nonmatchings/libultra/80095B40", guMtxL2F);

void guMtxIdentF(f32 arg0[4][4]) {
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

INCLUDE_ASM("asm/nonmatchings/libultra/80095B40", guMtxIdent);

INCLUDE_ASM("asm/nonmatchings/libultra/80095B40", guPositionF);

INCLUDE_ASM("asm/nonmatchings/libultra/80095B40", guPosition);

INCLUDE_RODATA("asm/nonmatchings/libultra/80095B40", D_800C3DC8);
