#include "common.h"

#include "m2c_macros.h"

static __inline__ void guMtxIdentF_i(float mf[4][4]) {
    s32 i, j;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            if (i == j) {
                mf[i][j] = 1.0f;
            } else {
                mf[i][j] = 0.0f;
            }
        }
    }
}
static __inline__ void guMtxF2L_i(float mf[4][4], s32 *m) {
    s32 i, j;
    s32 e1, e2;
    s32 *ai, *af;
    ai = m;
    af = m + 8;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 2; j++) {
            e1 = mf[i][j * 2] * 65536.0f;
            e2 = mf[i][j * 2 + 1] * 65536.0f;
            *ai++ = (e1 & 0xFFFF0000) | ((e2 >> 16) & 0xFFFF);
            *af++ = ((e1 << 16) & 0xFFFF0000) | (e2 & 0xFFFF);
        }
    }
}




f32 sinf(f32);                             /* extern */
f32 cosf(f32);                             /* extern */
extern f64 D_800C3DC8;

void guMtxF2L(float mf[4][4], s32 *m) {
    s32 i, j;
    s32 e1, e2;
    s32 *ai, *af;
    ai = m;
    af = m + 8;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 2; j++) {
            e1 = mf[i][j * 2] * 65536.0f;
            e2 = mf[i][j * 2 + 1] * 65536.0f;
            *ai++ = (e1 & 0xFFFF0000) | ((e2 >> 16) & 0xFFFF);
            *af++ = ((e1 << 16) & 0xFFFF0000) | (e2 & 0xFFFF);
        }
    }
}

void guMtxL2F(float mf[4][4], s32 *m) {
    s32 i, j;
    u32 e1, e2;
    u32 *ai, *af;
    s32 q1, q2;
    ai = (u32 *)m;
    af = (u32 *)m + 8;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 2; j++) {
            e1 = (*ai & 0xFFFF0000) | ((*af >> 16) & 0xFFFF);
            e2 = ((*(ai++) << 16) & 0xFFFF0000) | (*(af++) & 0xFFFF);
            q1 = *((s32 *)&e1);
            q2 = *((s32 *)&e2);
            mf[i][j * 2] = (float)q1 * (1.0f / 65536.0f);
            mf[i][j * 2 + 1] = (float)q2 * (1.0f / 65536.0f);
        }
    }
}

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

void guMtxIdent(s32 *m) {
    float mf[4][4];
    guMtxIdentF_i(mf);
    guMtxF2L_i(mf, m);
}

INCLUDE_ASM("asm/nonmatchings/libultra/80095B40", guPositionF);

INCLUDE_ASM("asm/nonmatchings/libultra/80095B40", guPosition);

INCLUDE_RODATA("asm/nonmatchings/libultra/80095B40", D_800C3DC8);
