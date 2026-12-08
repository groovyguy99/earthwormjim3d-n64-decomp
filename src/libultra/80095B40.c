#include "common.h"

#include "m2c_macros.h"

extern const f64 D_800C3D90, D_800C3D98, D_800C3DA0, D_800C3DB0, D_800C3DB8, D_800C3DC0;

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

f32 sinf(f32); /* extern */
f32 cosf(f32); /* extern */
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

// clang-format off
__asm__(
    ".section .rodata\n"
    ".align 3\n"
    ".globl D_800C3D90\n"
    "D_800C3D90:\n"
    ".double 0.017453292222222222\n"
    ".align 3\n"
    ".globl D_800C3D98\n"
    "D_800C3D98:\n"
    ".double 2\n"
    ".align 3\n"
    ".globl D_800C3DA0\n"
    "D_800C3DA0:\n"
    ".double 131072\n"
    ".section .text\n"
);
// clang-format on

void guPerspectiveF(float mf[4][4], u16 *perspNorm, float fovy, float aspect, float near, float far, float scale) {
    float cot;
    s32 i, j;
    guMtxIdentF(mf);
    fovy *= D_800C3D90;
    cot = cosf(fovy / 2) / sinf(fovy / 2);
    mf[0][0] = cot / aspect;
    mf[1][1] = cot;
    mf[2][2] = (near + far) / (near - far);
    mf[2][3] = -1;
    mf[3][2] = (2 * near * far) / (near - far);
    mf[3][3] = 0;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            mf[i][j] *= scale;
        }
    }
    if (perspNorm != (u16 *)NULL) {
        if (near + far <= D_800C3D98) {
            *perspNorm = (u16)0xFFFF;
        } else {
            *perspNorm = (u16)(D_800C3DA0 / (near + far));
            if (*perspNorm <= 0) {
                *perspNorm = (u16)0x0001;
            }
        }
    }
}

// clang-format off
__asm__(
    ".section .rodata
"
    ".align 3
"
    ".globl D_800C3DB0
"
    "D_800C3DB0:
"
    ".double 0.017453292222222222
"
    ".align 3
"
    ".globl D_800C3DB8
"
    "D_800C3DB8:
"
    ".double 2
"
    ".align 3
"
    ".globl D_800C3DC0
"
    "D_800C3DC0:
"
    ".double 131072
"
    ".section .text
"
);
// clang-format on

static __inline__ void guPerspectiveF_i(float mf[4][4], u16 *perspNorm, float fovy, float aspect, float near, float far,
                                        float scale) {
    float cot;
    s32 i, j;
    guMtxIdentF(mf);
    fovy *= D_800C3DB0;
    cot = cosf(fovy / 2) / sinf(fovy / 2);
    mf[0][0] = cot / aspect;
    mf[1][1] = cot;
    mf[2][2] = (near + far) / (near - far);
    mf[2][3] = -1;
    mf[3][2] = (2 * near * far) / (near - far);
    mf[3][3] = 0;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            mf[i][j] *= scale;
        }
    }
    if (perspNorm != (u16 *)NULL) {
        if (near + far <= D_800C3DB8) {
            *perspNorm = (u16)0xFFFF;
        } else {
            *perspNorm = (u16)(D_800C3DC0 / (near + far));
            if (*perspNorm <= 0) {
                *perspNorm = (u16)0x0001;
            }
        }
    }
}
void guPerspective(s32 *m, u16 *perspNorm, float fovy, float aspect, float near, float far, float scale) {
    float mf[4][4];
    guPerspectiveF_i(mf, perspNorm, fovy, aspect, near, far, scale);
    guMtxF2L(mf, m);
}

/* sinf's P[0], which the original places in this unit's rodata */
// clang-format off
__asm__(".section .rodata
.align 3
.double 1
.section .text
");
// clang-format on
