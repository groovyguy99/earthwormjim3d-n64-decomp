#include "common.h"

#include "m2c_macros.h"

typedef struct { f32 x, y, z; } ADF8Vec;

f32 func_8008D1F8(s32 *arg0);                       /* static */

void func_8008BD8C();
void func_8008C154(s32 arg0);                       /* static */
M2C_UNK func_8000C4EC(M2C_UNK *);                   /* extern */
M2C_UNK func_8000C518(M2C_UNK *);                   /* extern */
M2C_UNK func_8000D330();                            /* extern */
M2C_UNK func_80014434(u16);                         /* extern */
M2C_UNK func_800849B0(M2C_UNK *, s32, u32, u32);    /* extern */
M2C_UNK func_8008EB30(s32, s32);                    /* extern */
s32 *func_8008EB80(s32);                            /* extern */
M2C_UNK func_8008EBB4();                            /* extern */
M2C_UNK func_8008EC08(void *, s8 *, M2C_UNK);       /* extern */
M2C_UNK func_8008EC80(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_8008EF50(s32);                         /* extern */
M2C_UNK func_8008FF58(s32);                         /* extern */
M2C_UNK func_80094DB0(M2C_UNK *, s32 *);            /* extern */
M2C_UNK func_80094E00(M2C_UNK *, void *, s16 *);    /* extern */
M2C_UNK func_80094FE0(M2C_UNK *, void *);           /* extern */
M2C_UNK func_80095060(M2C_UNK *, void *, s32);      /* extern */
M2C_UNK func_80095100(M2C_UNK *, void *, f32);      /* extern */
M2C_UNK func_80095190(M2C_UNK *, void *, s16, s32); /* extern */
M2C_UNK func_80095250(M2C_UNK *, void *, s32);      /* extern */
M2C_UNK func_800952F0(M2C_UNK *, void *, u8);       /* extern */
f32 func_80095B30(f32);                             /* extern */
f32 func_80096140(f32);                             /* extern */
M2C_UNK func_80096978(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800A1A80(void *, M2C_UNK, s32);        /* extern */
M2C_UNK osWritebackDCacheAll();                     /* extern */
void func_8008A408();                               /* static */
void func_8008B45C(s32 arg0, u16 arg1);             /* static */
void func_8008BF74(void *arg0);                     /* static */
s32 func_8008C2E8();                                /* static */
void func_8008C5F0(s32 *arg0, s32 arg1);            /* static */
void func_8008CC0C(s32 *arg0, s32 arg1);            /* static */
void func_8008CDA0(s32 *arg0, s32 arg1, f32 arg2);  /* static */
void func_8008CEC0(s32 *arg0, void *);              /* static */
void func_8008CF30(s32 *arg0);                      /* static */
void func_8008D124(s32 *arg0);                      /* static */
void func_8008D140(s32 *arg0);                      /* static */
void func_8008D2C0(s32 *arg0);                      /* static */
void func_8008D384(s32 *arg0);                      /* static */
f32 func_8008D4A0(f32 arg0, u16);                   /* static */
void func_8008D640();
void func_8008D878();
s32 func_8008DC8C(void *arg0, s16 arg1, s16 arg2, s32 arg3, s32 arg4); /* static */
s32 func_8008DE38();
void func_8008E0A8(s32 arg0, s32 arg1, s32 arg2);   /* static */
extern s32 D_80000300;
extern void *D_800AF154;
extern u32 D_800AF200;
extern s32 D_800AF204;
extern s32 D_800AF208;
extern u8 D_800AF20C;
extern u8 D_800AF20D;
extern M2C_UNK D_800AF210;
extern s32 D_800AF2EC;
extern M2C_UNK D_800B6E50;
extern M2C_UNK D_800BB340;
extern M2C_UNK D_800BBCD0;
extern M2C_UNK D_800C399C;
extern u32 D_800CB180;
extern u32 D_800CB184;
extern s32 D_800CB190;
extern s32 *D_800CB194;
extern s32 (*D_800CB198)();
extern s32 D_800CB1A4;
extern s32 *D_800CB1A8;
extern s32 *D_800CB1AC;
extern s8 *D_800CB1B0;
extern s32 D_800CB1B4;
extern s32 D_800CB1B8;
extern u16 D_800CB1BC;
extern u16 D_800CB1BE;
extern s32 D_800CB1C0;
extern s32 D_800CB1C4;
extern void *D_800CB1C8;
extern void *D_800CB1CC;
extern s32 D_800CB1D0;
extern s32 D_800CB1D4;
extern void *D_800CB1D8;
extern void *D_800CB1DC;
extern M2C_UNK (*D_800CB1E0)(s32, u8);
extern s32 D_800CB1E4;
extern s32 D_800CB1E8;
extern s32 D_800CB1EC;
extern s32 *D_800CB1F0;
extern u32 D_800D27A4;
extern u32 D_800D4180;
extern s32 D_800D4184;
extern s32 D_800D8F78;
extern u32 D_800DFB00;
extern u32 D_800DFB04;
extern u32 D_800E0528;
extern u32 D_800E052C;
extern s32 D_800E1AA4;
extern M2C_UNK D_800E83A0;
extern M2C_UNK D_80165800;

void *func_8008AA14(void) { u32 v = D_800DFB00; u32 r = v & 7; if (r != 0) { v += 8 - r; } return (u8 *)&D_80165800 + v; }

void func_8008AA40(s32 arg0) {
    D_800DFB00 = arg0 - (s32)&D_80165800;
}

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008AA58);

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008AA90);

f32 func_8008ABC0(f32 *m, f32 x, f32 y, f32 z) {
    f32 rz;
    f32 ry;
    f32 rw;

    rz = x * m[2] + y * m[6] + z * m[10] + m[14];
    ry = x * m[1] + y * m[5] + z * m[9] + m[13];
    rw = x * m[3] + y * m[7] + z * m[11] + m[15];
    if (rw != 0.0f) {
        if (rz < -1.0f) {
            ry = -ry;
        }
        return ry / rw;
    }
    return 1.0f;
}

f32 func_8008AC9C(f32 *m, f32 x, f32 y, f32 z) {
    f32 rz;
    f32 ry;
    f32 rw;

    rz = x * m[2] + y * m[6] + z * m[10] + m[14];
    ry = x * m[0] + y * m[4] + z * m[8] + m[12];
    rw = x * m[3] + y * m[7] + z * m[11] + m[15];
    if (rw != 0.0f) {
        if (rz < -1.0f) {
            ry = -ry;
        }
        return ry / rw;
    }
    return 1.0f;
}

void func_8008AD78(f32 *arg0, f32 *arg1, f32 *arg2) {
    f32 v[3];

    v[0] = arg1[1] * arg2[2] - arg1[2] * arg2[1];
    v[1] = arg1[2] * arg2[0] - arg1[0] * arg2[2];
    v[2] = arg1[0] * arg2[1] - arg1[1] * arg2[0];
    arg0[0] = v[0];
    arg0[1] = v[1];
    arg0[2] = v[2];
}

ADF8Vec *func_8008ADF8(ADF8Vec *arg0, f32 *m, ADF8Vec *v) {
    ADF8Vec r;

    r.x = v->x * m[0] + v->y * m[4] + v->z * m[8] + m[12];
    r.y = v->x * m[1] + v->y * m[5] + v->z * m[9] + m[13];
    r.z = v->x * m[2] + v->y * m[6] + v->z * m[10] + m[14];
    *arg0 = r;
    return arg0;
}

f32 *func_8008AEC8(f32 *arg0, f32 *arg1, f32 *arg2) {
    arg0[0] = arg1[1] * arg2[2] - arg1[2] * arg2[1];
    arg0[1] = arg1[2] * arg2[0] - arg1[0] * arg2[2];
    arg0[2] = arg1[0] * arg2[1] - arg1[1] * arg2[0];
    return arg0;
}

f32 func_8008AF30(f32 *v) {
    f32 x = v[0];
    f32 y = v[1];
    f32 z = v[2];
    f32 len;
    f32 inv;

    if (x == 0.0f && y == 0.0f && z == 0.0f) {
        return 0.0f;
    }
    len = __builtin_sqrtf(x * x + y * y + z * z);
    if (len < 0.001f) {
        return len;
    }
    inv = 1.0f / len;
    v[0] = x * inv;
    v[1] = y * inv;
    v[2] = z * inv;
    return len;
}

INCLUDE_ASM("asm/nonmatchings/game/800897F0", func_8008B050);

