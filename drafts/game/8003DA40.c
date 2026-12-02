#include "common.h"

void *model_table_lookup(s32);                           /* extern */
s32 mtx_get_elem(s32, M2C_UNK);                    /* extern */
M2C_UNK mtx_set_elem(s32, M2C_UNK, s32);           /* extern */
M2C_UNK guMtxF2L(M2C_UNK, s32);                /* extern */
static s32 D_800A6F08 = 0;
static s32 D_800A6F0C = 0;
static s32 D_800A6F10 = 0;

void obj_draw_model_simple(void **arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    void *temp_a0;
    void *temp_s2;
    void *temp_v0;
    void *var_s2;

    guMtxF2L(arg1, arg2);
    mtx_set_elem(arg2, 0xC, mtx_get_elem(arg2, 0xC) + D_800A6F08);
    mtx_set_elem(arg2, 0xD, mtx_get_elem(arg2, 0xD) + D_800A6F0C);
    mtx_set_elem(arg2, 0xE, mtx_get_elem(arg2, 0xE) + D_800A6F10);
    temp_s2 = *arg0;
    M2C_FIELD(temp_s2, s32 *, 0) = 0x01020040;
    M2C_FIELD(temp_s2, s32 *, 4) = (s32) (arg2 - 0x80000000);
    temp_a0 = M2C_FIELD(model_table_lookup(arg3 & 0xFFFF), void **, 0xC);
    var_s2 = temp_s2 + 8;
    if (temp_a0 != NULL) {
        temp_v0 = var_s2;
        if (M2C_FIELD(temp_a0, s32 *, 8) != 0) {
            M2C_FIELD(temp_s2, s32 *, 8) = 0x06000000;
            var_s2 += 8;
            M2C_FIELD(temp_v0, s32 *, 4) = (s32) M2C_FIELD(temp_a0, s32 *, 8);
        }
    }
    *arg0 = var_s2;
}

s32 cutscene_allows_camera(u8, u16, M2C_UNK *);              /* extern */
M2C_UNK trigger_eval_volume(s32, M2C_UNK, M2C_UNK *, s32); /* extern */
extern M2C_UNK D_800C6810;
extern M2C_UNK D_800DFB18;
static M2C_UNK *D_800AF148 = &D_800C6810;
static M2C_UNK D_800BCD40;                          /* unable to generate initializer: unknown type */
static M2C_UNK D_800BCDF0;                          /* unable to generate initializer: unknown type */

void trigger_check_camera(s32 arg0, M2C_UNK arg1) {
    u16 temp_a1;
    u8 temp_a0;
    void *temp_s0;

    temp_a1 = M2C_FIELD(D_800AF148, u16 *, 0xC8);
    temp_a0 = M2C_FIELD(D_800AF148, u8 *, 0x5CD);
    temp_s0 = (*(&D_800BCDF0 + (temp_a1 * 0x18)) * 0x1C) + &D_800BCD40;
    if (temp_a0 != 0) {

    } else if (cutscene_allows_camera(temp_a0, temp_a1, D_800AF148) != 0) {
        if (M2C_FIELD(D_800AF148, u8 *, 0x5CC) == 0) {

        }
    }
    trigger_eval_volume(arg0, arg1, &D_800DFB18, M2C_FIELD(temp_s0, s32 *, 0x18));
}

M2C_UNK trigger_eval_volume(s32, void *, s32);            /* extern */
extern M2C_UNK D_800C6810;
static M2C_UNK *D_800AF148 = &D_800C6810;
static M2C_UNK D_800BCD40;                          /* unable to generate initializer: unknown type */
static M2C_UNK D_800BCDF0;                          /* unable to generate initializer: unknown type */
static u8 D_800BCF89[0x48] = {
    8,
    0,
    0x8A,
    0,
    0x16,
    0,
    0x67,
    0x3D,
    0x6C,
    0x94,
    0xB4,
    0,
    2,
    0x3B,
    0x80,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    5,
    0x20,
    0,
    0x8A,
    0,
    0x16,
    0,
    0x67,
    0x3D,
    0x6C,
    0x94,
    0xB4,
    0,
    2,
    0x47,
    0x78,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0xE,
    0,
    0x46,
    0,
    0x3D,
    0,
    0x92,
    0x3D,
    0xA9,
    0x98,
    0x4A,
    0,
    2,
    0x77,
    0x58,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
};
static u8 D_800BD181[0x8F] = {
    0x13,
    0,
    0x8A,
    0,
    0x16,
    0,
    0x67,
    0x3D,
    0x6C,
    0x94,
    0xB4,
    0,
    5,
    0x13,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    2,
    0x5B,
    0,
    0x71,
    0,
    7,
    0,
    0x6F,
    0x3D,
    0x20,
    0x48,
    0xE0,
    0,
    5,
    0x2F,
    0x6D,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    4,
    0x10,
    0,
    0x75,
    0,
    0xD,
    0,
    0x6E,
    0x3D,
    0x26,
    0xA7,
    0x69,
    0,
    5,
    0xDE,
    0x51,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    4,
    0x30,
    0,
    0x75,
    0,
    0xD,
    0,
    0x6E,
    0x3D,
    0x26,
    0xA7,
    0x69,
    0,
    5,
    0xF9,
    0xC1,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0xA,
    0,
    0x46,
    0,
    0x3D,
    0,
    0x92,
    0x3D,
    0xA9,
    0x98,
    0x4A,
    0,
    6,
    0x4C,
    0x11,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0xC,
    0,
    0x46,
    0,
    0x3D,
    0,
    0x92,
    0x3D,
    0xA9,
    0x98,
    0x4A,
    0,
    6,
    0x5A,
    0xF3,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
};

void trigger_check_zone(s32 arg0) {
    s32 var_a3;
    u16 temp_a2;
    u16 temp_v1;
    void *temp_t0;
    void *var_a2;

    temp_a2 = M2C_FIELD(D_800AF148, u16 *, 0x56C);
    var_a3 = M2C_FIELD(D_800AF148, s32 *, 0x560);
    temp_t0 = (*(&D_800BCDF0 + (temp_a2 * 0x18)) * 0x1C) + &D_800BCD40;
    if (temp_a2 != 0x11) {
        temp_v1 = M2C_FIELD(temp_t0, u16 *, 0xC);
        var_a3 += temp_v1 * *D_800BCF89 * 0x10;
        if (temp_a2 != 0x26) {
            var_a3 += temp_v1 * *D_800BD181 * 0x10;
        }
    }
    if (M2C_FIELD(D_800AF148, u8 *, 0x5CD) != 0) {
        if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) != 0) {
            goto block_8;
        }
        goto block_7;
    }
    if (M2C_FIELD(D_800AF148, u8 *, 0x5B0) == 1) {
block_7:
        var_a2 = D_800AF148 + 0x520;
    } else {
block_8:
        var_a2 = D_800AF148 + 0x520;
    }
    trigger_eval_volume(arg0, var_a2, var_a3 + (M2C_FIELD(D_800AF148, u16 *, 0x56E) * M2C_FIELD(temp_t0, u16 *, 0xC) * 0x10));
}

void *model_table_lookup(f32, f32, s32, s16, void *, s16 *); /* extern */
s32 mtx_get_elem(f32 *, M2C_UNK);                  /* extern */
M2C_UNK mtx_set_elem(f32 *, M2C_UNK, s32);         /* extern */
M2C_UNK mtx_mul_vec3(f32 *, M2C_UNK, f32 *);       /* extern */
M2C_UNK vec3_cross(f32 *, f32 *, f32 *, f32 *, f32 *); /* extern */
M2C_UNK vec3_normalize(f32, f32, f32 *, f32 *);      /* extern */
M2C_UNK guMtxF2L(f32 *, f32 *, f32 *, f32 *);  /* extern */
extern f32 D_800C6810;
static s32 D_800A6F08 = 0;
static s32 D_800A6F0C = 0;
static s32 D_800A6F10 = 0;
static s16 D_800A7500[0x840] = {
    1,
    0,
    0,
    1,
    0,
    2,
    0,
    3,
    0,
    4,
    0,
    5,
    0,
    6,
    0,
    7,
    0,
    8,
    0,
    9,
    0,
    0xA,
    0,
    0xB,
    0,
    0xC,
    0,
    0xD,
    0,
    0xE,
    0,
    0xF,
    0,
    0x10,
    0,
    0x11,
    0,
    0x12,
    0,
    0x13,
    0,
    0x14,
    0,
    0x15,
    0,
    0x16,
    0,
    0x17,
    0,
    0x18,
    1,
    0x19,
    2,
    0x1A,
    1,
    -1,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    3,
    0,
    0,
    1,
    0,
    2,
    0,
    3,
    0,
    4,
    0,
    5,
    0,
    6,
    1,
    7,
    2,
    8,
    2,
    9,
    1,
    0xA,
    0,
    0xB,
    0,
    0xC,
    0,
    0xD,
    0,
    0xE,
    0,
    0xF,
    0,
    0x10,
    1,
    0x11,
    2,
    0x12,
    2,
    0x13,
    1,
    0x14,
    0,
    0x15,
    0,
    0x16,
    0,
    0x17,
    0,
    0x18,
    0,
    0x19,
    0,
    0x1A,
    0,
    0x1B,
    0,
    0x1C,
    0,
    0x1D,
    0,
    0x1E,
    0,
    0x1F,
    0,
    0x20,
    0,
    0x21,
    0,
    0x22,
    0,
    0x23,
    0,
    0x24,
    1,
    0x25,
    2,
    0x26,
    1,
    0x27,
    0,
    0x28,
    0,
    0x29,
    0,
    0x2A,
    0,
    0x2B,
    0,
    0x2C,
    0,
    0x2D,
    0,
    0x2E,
    0,
    0x2F,
    0,
    0x30,
    0,
    0x31,
    0,
    0x32,
    0,
    0x33,
    1,
    0x34,
    2,
    0x35,
    1,
    0x36,
    0,
    0x37,
    0,
    0x38,
    0,
    0x39,
    0,
    0x3A,
    0,
    0x3B,
    0,
    0x3C,
    0,
    0x3D,
    0,
    0x3E,
    0,
    0x3F,
    0,
    0x40,
    0,
    0x41,
    0,
    0x42,
    0,
    0x43,
    0,
    0x44,
    0,
    0x45,
    0,
    0x46,
    0,
    0x47,
    0,
    0x48,
    0,
    0x49,
    0,
    0x4A,
    0,
    0x4B,
    0,
    0x4C,
    1,
    0x4D,
    2,
    0x4E,
    1,
    0x4F,
    0,
    0x50,
    0,
    0x51,
    0,
    0x52,
    0,
    0x53,
    0,
    0x54,
    0,
    0x55,
    0,
    0x56,
    0,
    0x57,
    0,
    0x58,
    0,
    0x59,
    0,
    0x5A,
    0,
    0x5B,
    0,
    0x5C,
    0,
    0x5D,
    0,
    0x5E,
    0,
    0x5F,
    0,
    0x60,
    1,
    0x61,
    2,
    0x62,
    1,
    0x63,
    0,
    0x64,
    0,
    0x65,
    0,
    0x66,
    0,
    0x67,
    0,
    0x68,
    0,
    0x69,
    0,
    0x6A,
    0,
    0x6B,
    0,
    0x6C,
    0,
    0x6D,
    0,
    0x6E,
    0,
    0x6F,
    0,
    0x70,
    0,
    0x71,
    0,
    0x72,
    0,
    0x73,
    0,
    0x74,
    0,
    0x75,
    0,
    0x76,
    0,
    0x77,
    0,
    0x78,
    0,
    0x79,
    0,
    0x7A,
    0,
    0x7B,
    0,
    0x7C,
    0,
    0x7D,
    0,
    0x7E,
    0,
    0x7F,
    0,
    0x80,
    0,
    0x81,
    0,
    0x82,
    0,
    0x83,
    0,
    0x84,
    0,
    0x85,
    0,
    0x86,
    0,
    0x87,
    0,
    0x88,
    0,
    0x89,
    0,
    0x8A,
    0,
    0x8B,
    0,
    -1,
    6,
    0,
    0,
    1,
    0,
    2,
    0,
    3,
    0,
    4,
    0,
    5,
    0,
    6,
    0,
    7,
    0,
    8,
    0,
    9,
    0,
    0xA,
    0,
    0xB,
    0,
    0xC,
    0,
    0xD,
    0,
    0xE,
    0,
    0xF,
    0,
    0x10,
    0,
    0x11,
    0,
    0x12,
    0,
    0x13,
    0,
    0x14,
    0,
    0x15,
    2,
    0x16,
    2,
    0x17,
    2,
    0x18,
    2,
    0x19,
    1,
    0x1A,
    0,
    0x1B,
    0,
    0x1C,
    0,
    -1,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0x14,
    0,
    2,
    1,
    2,
    2,
    2,
    3,
    2,
    4,
    0,
    5,
    3,
    6,
    4,
    7,
    3,
    8,
    0,
    9,
    0,
    0xA,
    2,
    0xB,
    2,
    0xC,
    2,
    -1,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0x16,
    0,
    2,
    1,
    2,
    2,
    2,
    3,
    2,
    4,
    0,
    5,
    3,
    6,
    4,
    7,
    3,
    8,
    0,
    9,
    0,
    0xA,
    2,
    0xB,
    2,
    0xC,
    2,
    0xD,
    2,
    0xE,
    2,
    0xF,
    6,
    0x10,
    6,
    0x11,
    6,
    0x12,
    6,
    0x13,
    6,
    0x14,
    6,
    0x15,
    2,
    0x16,
    2,
    0x17,
    2,
    0x18,
    2,
    0x19,
    2,
    0x1A,
    2,
    0x1B,
    2,
    0x1C,
    2,
    0x1D,
    2,
    0x1E,
    2,
    0x1F,
    2,
    0x20,
    7,
    0x21,
    7,
    0x22,
    7,
    0x23,
    7,
    0x24,
    7,
    0x25,
    7,
    0x26,
    7,
    0x27,
    7,
    0x28,
    7,
    0x29,
    7,
    0x2A,
    7,
    0x2B,
    7,
    0x2C,
    7,
    0x2D,
    7,
    0x2E,
    7,
    0x2F,
    7,
    0x30,
    7,
    0x31,
    7,
    0x32,
    7,
    0x33,
    7,
    0x34,
    7,
    0x35,
    7,
    0x36,
    7,
    0x37,
    7,
    0x38,
    7,
    0x39,
    7,
    0x3A,
    7,
    0x3B,
    7,
    0x3C,
    7,
    0x3D,
    7,
    0x3E,
    7,
    -1,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0x1A,
    0,
    0,
    1,
    0,
    2,
    0,
    3,
    0,
    4,
    0,
    5,
    1,
    6,
    2,
    7,
    2,
    8,
    2,
    9,
    5,
    0xA,
    5,
    0xB,
    5,
    0xC,
    5,
    0xD,
    5,
    0xE,
    5,
    0xF,
    2,
    0x10,
    2,
    0x11,
    2,
    0x12,
    2,
    0x13,
    0,
    0x14,
    0,
    -1,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    -1,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    -0x5EA,
    0xBB11,
    0xADAE,
    0x2488,
    0x79FE,
    0x52DB,
    0x2543,
    -0x1AC4,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
};
static f32 *D_800AF148 = &D_800C6810;

void trigger_eval_volume(void **arg0, M2C_UNK arg1, f32 *arg2, void *arg3, u16 arg4, u16 arg5, u8 arg6, u8 arg7) {
    f32 sp10;
    f32 sp34;
    f32 sp40;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    f32 sp60;
    f32 sp64;
    f32 sp68;
    f32 sp70;
    f32 sp74;
    f32 sp78;
    f32 sp80;
    f32 sp84;
    f32 sp88;
    f32 sp90;
    f32 sp94;
    f32 sp98;
    f32 sp9C;
    f32 spA0;
    f32 spA4;
    f32 spA8;
    f32 spAC;
    f32 spB0;
    f32 spB4;
    f32 spB8;
    f32 spBC;
    f32 spC0;
    f32 spC4;
    f32 spC8;
    f32 spCC;
    f32 spD0;
    f32 spD4;
    f32 spD8;
    f32 spE0;
    f32 spE4;
    f32 spE8;
    f32 spF0;
    u16 sp106;
    u8 sp10F;
    u8 sp117;
    f32 *temp_a0;
    f32 *temp_t0;
    f32 *var_a2_2;
    f32 *var_a3_2;
    f32 *var_s1;
    f32 temp_a1;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa0_3;
    f32 temp_fa0_4;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_fa1_3;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_fs4;
    f32 temp_fs5;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_a1;
    f32 var_a2;
    f32 var_a3;
    f32 var_t0;
    s16 *var_a0;
    s16 temp_v0;
    s16 var_s1_2;
    s32 temp_v0_2;
    s32 var_s2;
    s32 var_s6;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *var_s0;
    void *var_s0_2;
    void *var_s0_3;
    void *var_s0_4;

    sp106 = arg5;
    sp10F = arg6;
    var_s6 = 0;
    var_s2 = 0;
    var_s1 = &sp10;
    var_s0 = arg3;
    sp117 = arg7;
    do {
        temp_a0 = var_s1;
        sp70 = (f32) M2C_FIELD(var_s0, s16 *, 0);
        var_s1 += 0xC;
        sp74 = (f32) M2C_FIELD(var_s0, s16 *, 2);
        temp_v0 = M2C_FIELD(var_s0, s16 *, 4);
        var_s2 += 1;
        var_s0 += 0x10;
        sp78 = (f32) temp_v0;
        mtx_mul_vec3(temp_a0, arg1, &sp70);
    } while (var_s2 < 3);
    sp70 = (f32) M2C_FIELD(arg3, s16 *, 0xAC0);
    sp74 = (f32) M2C_FIELD(arg3, s16 *, 0xAC2);
    sp78 = (f32) M2C_FIELD(arg3, s16 *, 0xAC4);
    mtx_mul_vec3(&sp34, arg1, &sp70);
    temp_fa0 = sp1C - sp10;
    sp60 = temp_fa0;
    sp64 = sp20 - sp14;
    sp50 = (((sp10 - sp1C) * 0.5f) + sp1C) - sp28;
    sp54 = (((sp14 - sp20) * 0.5f) + sp20) - sp2C;
    sp68 = sp24 - sp18;
    sp58 = (((sp18 - sp24) * 0.5f) + sp24) - sp30;
    vec3_normalize(temp_fa0, sp18, &sp60);
    vec3_normalize(M2C_BITWISE(f32, &sp50));
    vec3_cross(&sp40, &sp50, &sp60);
    vec3_normalize(M2C_BITWISE(f32, &sp40));
    vec3_cross(&sp60, &sp40, &sp50);
    vec3_normalize(M2C_BITWISE(f32, &sp60));
    temp_ft3 = ((sp1C - sp10) * 0.5f) + sp10;
    temp_ft2 = ((sp20 - sp14) * 0.5f) + sp14;
    var_a3 = sp2C;
    var_a2 = sp30;
    temp_ft1 = ((sp24 - sp18) * 0.5f) + sp18;
    temp_fs3 = ((temp_ft3 - sp28) * 0.5f) + sp28;
    temp_fs2 = ((temp_ft2 - var_a3) * 0.5f) + var_a3;
    temp_fs1 = ((temp_ft1 - var_a2) * 0.5f) + var_a2;
    temp_fs4 = temp_fs2 + (sp54 * 1.5f);
    sp84 = temp_ft2;
    sp80 = temp_ft3;
    sp90 = sp40 * 0.25f;
    temp_fs5 = temp_fs3 + (sp50 * 1.5f);
    sp88 = temp_ft1;
    spA4 = sp54 * 0.25f;
    spA0 = sp50 * 0.25f;
    spA8 = sp58 * 0.25f;
    sp94 = sp44 * 0.25f;
    var_a1 = temp_fs5 + (sp40 * 4.0f);
    temp_fv1 = temp_fs1 + (sp58 * 1.5f);
    sp98 = sp48 * 0.25f;
    sp80 = temp_fs3;
    sp84 = temp_fs2;
    temp_fa1 = temp_fs4 + (sp44 * 4.0f);
    sp88 = temp_fs1;
    sp80 = temp_fs5;
    sp84 = temp_fs4;
    temp_fa0_2 = temp_fv1 + (sp48 * 4.0f);
    sp88 = temp_fv1;
    sp80 = var_a1;
    sp84 = temp_fa1;
    sp88 = temp_fa0_2;
    spB0 = sp60 * 0.25f;
    var_s1_2 = 0;
    spCC = 1.0f;
    spC0 = var_a1;
    spC4 = temp_fa1;
    spC8 = temp_fa0_2;
    spBC = 0.0f;
    spAC = 0.0f;
    sp9C = 0.0f;
    spB4 = sp64 * 0.25f;
    spB8 = sp68 * 0.25f;
    if ((~*D_800A7500 != 0) & (0 ^ 1)) {
        var_a3 = M2C_BITWISE(f32, D_800A7500);
        var_t0 = M2C_BITWISE(f32, D_800A7500);
        do {
            if (*var_a3 == (arg4 & 0xFFFF)) {
                var_a1 = M2C_BITWISE(f32, M2C_FIELD(var_t0, s16 *, 2));
                var_a0 = M2C_BITWISE(s32, var_t0) + 2;
loop_9:
                var_a2 = M2C_BITWISE(f32, var_a0);
                if ((~var_a1 != 0) & (var_s6 ^ 1)) {
                    var_a0 += 4;
                    if (M2C_BITWISE(s32, var_a1) == sp106) {
                        var_s1_2 = M2C_FIELD(var_a2, s16 *, 2);
                        var_s6 = 1;
                    }
                    var_a1 = M2C_BITWISE(f32, *var_a0);
                    goto loop_9;
                }
            }
            var_a3 = M2C_BITWISE(f32, (M2C_BITWISE(s32, var_a3) + 0x234));
            var_t0 = M2C_BITWISE(f32, (M2C_BITWISE(s32, var_t0) + 0x234));
        } while ((~*var_a3 != 0) & (var_s6 ^ 1));
    }
    temp_v0_2 = (u32) var_s1_2 < 8U;
    if (sp10F == 0) {
        if (temp_v0_2 != 0) {
            switch (var_s1_2) {                     /* switch 1 */
            case 0:                                 /* switch 1 */
                var_s1_2 = 0x4826;
                break;
            case 1:                                 /* switch 1 */
                var_s1_2 = 0x4827;
                break;
            case 2:                                 /* switch 1 */
                var_s1_2 = 0x4828;
                break;
            case 3:                                 /* switch 1 */
                var_s1_2 = 0x4829;
                break;
            case 4:                                 /* switch 1 */
                var_s1_2 = 0x482A;
                break;
            case 5:                                 /* switch 1 */
                var_s1_2 = 0x482B;
                break;
            case 6:                                 /* switch 1 */
                var_s1_2 = 0x482C;
                break;
            case 7:                                 /* switch 1 */
                var_s1_2 = 0x482D;
                break;
            }
        }
    } else if (temp_v0_2 != 0) {
        switch (var_s1_2) {                         /* switch 2 */
        case 0:                                     /* switch 2 */
        case 4:                                     /* switch 2 */
            var_s1_2 = 0x4831;
            break;
        case 1:                                     /* switch 2 */
        case 2:                                     /* switch 2 */
        case 5:                                     /* switch 2 */
        case 6:                                     /* switch 2 */
            var_s1_2 = 0x4832;
            break;
        case 3:                                     /* switch 2 */
        case 7:                                     /* switch 2 */
            var_s1_2 = 0x4833;
            break;
        }
    }
    model_table_lookup(temp_fa0_2, temp_fa1, var_s1_2 & 0xFFFF, M2C_BITWISE(s16, var_a1), M2C_BITWISE(void *, var_a2), M2C_BITWISE(s16 *, var_a3));
    guMtxF2L(&sp90, arg2);
    mtx_set_elem(arg2, 0xC, mtx_get_elem(arg2, 0xC) + D_800A6F08);
    mtx_set_elem(arg2, 0xD, mtx_get_elem(arg2, 0xD) + D_800A6F0C);
    mtx_set_elem(arg2, 0xE, mtx_get_elem(arg2, 0xE) + D_800A6F10);
    temp_s0 = *arg0;
    M2C_FIELD(temp_s0, s32 *, 0) = 0x01020040;
    M2C_FIELD(temp_s0, f32 **, 4) = (f32 *) (arg2 - 0x80000000);
    temp_a0_2 = M2C_FIELD(model_table_lookup(M2C_BITWISE(f32, (var_s1_2 & 0xFFFF))), void **, 0xC);
    var_s0_2 = temp_s0 + 8;
    if (temp_a0_2 != NULL) {
        temp_v0_3 = var_s0_2;
        if (M2C_FIELD(temp_a0_2, s32 *, 8) != 0) {
            M2C_FIELD(temp_s0, s32 *, 8) = 0x06000000;
            var_s0_2 += 8;
            M2C_FIELD(temp_v0_3, s32 *, 4) = (s32) M2C_FIELD(temp_a0_2, s32 *, 8);
        }
    }
    *arg0 = var_s0_2;
    if (sp10F != 0) {
        guMtxF2L(&sp90, arg2);
        mtx_set_elem(arg2, 0xC, mtx_get_elem(arg2, 0xC) + D_800A6F08);
        mtx_set_elem(arg2, 0xD, mtx_get_elem(arg2, 0xD) + D_800A6F0C);
        mtx_set_elem(arg2, 0xE, mtx_get_elem(arg2, 0xE) + D_800A6F10);
        temp_s0_2 = *arg0;
        M2C_FIELD(temp_s0_2, s32 *, 0) = 0x01020040;
        M2C_FIELD(temp_s0_2, f32 **, 4) = (f32 *) (arg2 - 0x80000000);
        temp_a0_3 = M2C_FIELD(model_table_lookup(2.5902e-41f), void **, 0xC);
        var_s0_3 = temp_s0_2 + 8;
        if (temp_a0_3 != NULL) {
            temp_v0_4 = var_s0_3;
            if (M2C_FIELD(temp_a0_3, s32 *, 8) != 0) {
                M2C_FIELD(temp_s0_2, s32 *, 8) = 0x06000000;
                var_s0_3 += 8;
                M2C_FIELD(temp_v0_4, s32 *, 4) = (s32) M2C_FIELD(temp_a0_3, s32 *, 8);
            }
        }
        *arg0 = var_s0_3;
    }
    var_a3_2 = &sp90;
    if (sp117 != 0) {
        var_a2_2 = D_800AF148;
        temp_t0 = var_a2_2 + 0x40;
        do {
            temp_a1 = M2C_FIELD(var_a2_2, f32 *, 0xC);
            M2C_FIELD(var_a3_2, f32 *, 0) = M2C_FIELD(var_a2_2, f32 *, 0);
            M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
            M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
            M2C_FIELD(var_a3_2, f32 *, 0xC) = temp_a1;
            var_a2_2 += 0x10;
            var_a3_2 += 0x10;
        } while (var_a2_2 != temp_t0);
        spC0 = sp34;
        spC4 = sp38;
        spC8 = sp3C;
        M2C_FIELD(D_800AF148, f32 *, 0x5B4) = (f32) (M2C_FIELD(D_800AF148, f32 *, 0x5B4) + M2C_FIELD(D_800AF148, f32 *, 0x5C0));
        M2C_FIELD(D_800AF148, f32 *, 0x5B8) = (f32) (M2C_FIELD(D_800AF148, f32 *, 0x5B8) + M2C_FIELD(D_800AF148, f32 *, 0x5C4));
        M2C_FIELD(D_800AF148, f32 *, 0x5BC) = (f32) (M2C_FIELD(D_800AF148, f32 *, 0x5BC) + M2C_FIELD(D_800AF148, f32 *, 0x5C8));
        spD0 = M2C_FIELD(D_800AF148, f32 *, 0x5B4) - sp34;
        spD4 = M2C_FIELD(D_800AF148, f32 *, 0x5B8) - sp38;
        spD8 = M2C_FIELD(D_800AF148, f32 *, 0x5BC) - sp3C;
        vec3_normalize(M2C_BITWISE(f32, &spD0), temp_a1, var_a2_2, var_a3_2);
        temp_fv1_2 = sp34 + (spD0 * 5.0f);
        spE0 = temp_fv1_2;
        spE4 = sp38 + (spD4 * 5.0f);
        spE8 = sp3C + (spD8 * 5.0f);
        M2C_FIELD(D_800AF148, f32 *, 0x5C0) = (f32) (M2C_FIELD(D_800AF148, f32 *, 0x5C0) + ((temp_fv1_2 - M2C_FIELD(D_800AF148, f32 *, 0x5B4)) * 0.1f));
        M2C_FIELD(D_800AF148, f32 *, 0x5C4) = (f32) (M2C_FIELD(D_800AF148, f32 *, 0x5C4) + (((spE4 - M2C_FIELD(D_800AF148, f32 *, 0x5B8)) * 0.1f) - 0.5f));
        M2C_FIELD(D_800AF148, f32 *, 0x5C8) = (f32) (M2C_FIELD(D_800AF148, f32 *, 0x5C8) + ((spE8 - M2C_FIELD(D_800AF148, f32 *, 0x5BC)) * 0.1f));
        M2C_FIELD(D_800AF148, f32 *, 0x5B4) = spE0;
        M2C_FIELD(D_800AF148, f32 *, 0x5B8) = spE4;
        M2C_FIELD(D_800AF148, f32 *, 0x5BC) = spE8;
        temp_fa0_3 = sp90;
        temp_fa1_2 = -spD8 * 0.25f;
        temp_fv0 = (spD0 * temp_fa0_3) + (spD4 * sp94) + (spD8 * sp98);
        temp_ft1_2 = temp_fa0_3 - (temp_fv0 * spD0);
        temp_ft0 = sp94 - (temp_fv0 * spD4);
        spE0 = temp_fa0_3;
        temp_fv0_2 = sp98 - (temp_fv0 * spD8);
        spE4 = sp94;
        spA0 = -spD0 * 0.25f;
        spA4 = -spD4 * 0.25f;
        spA8 = temp_fa1_2;
        spE8 = sp98;
        spE0 = temp_ft1_2;
        spE4 = temp_ft0;
        spE8 = temp_fv0_2;
        sp90 = -temp_ft1_2 * 0.25f;
        sp94 = -temp_ft0 * 0.25f;
        sp98 = -temp_fv0_2 * 0.25f;
        vec3_cross(M2C_BITWISE(f32 *, temp_fa0_3), M2C_BITWISE(f32 *, temp_fa1_2), &spF0, &spE0, &spD0);
        temp_fa1_3 = spF4 * 0.25f;
        temp_fa0_4 = spD8 * 8.0f;
        spB0 = spF0 * 0.25f;
        spB4 = temp_fa1_3;
        spB8 = spF8 * 0.25f;
        spC0 -= spD0 * 8.0f;
        spC4 -= spD4 * 8.0f;
        spC8 -= temp_fa0_4;
        guMtxF2L(M2C_BITWISE(f32 *, temp_fa0_4), M2C_BITWISE(f32 *, temp_fa1_3), &sp90, D_800AF148 + 0x520);
        mtx_set_elem(D_800AF148 + 0x520, 0xC, mtx_get_elem(D_800AF148 + 0x520, 0xC) + D_800A6F08);
        mtx_set_elem(D_800AF148 + 0x520, 0xD, mtx_get_elem(D_800AF148 + 0x520, 0xD) + D_800A6F0C);
        mtx_set_elem(D_800AF148 + 0x520, 0xE, mtx_get_elem(D_800AF148 + 0x520, 0xE) + D_800A6F10);
        temp_s0_3 = *arg0;
        M2C_FIELD(temp_s0_3, s32 *, 0) = 0x01020040;
        M2C_FIELD(temp_s0_3, f32 **, 4) = (f32 *) (D_800AF148 + 0x80000520);
        temp_a0_4 = M2C_FIELD(model_table_lookup(2.5903e-41f, -1.839e-42f, 0x01020040), void **, 0xC);
        var_s0_4 = temp_s0_3 + 8;
        if (temp_a0_4 != NULL) {
            temp_v0_5 = var_s0_4;
            if (M2C_FIELD(temp_a0_4, s32 *, 8) != 0) {
                M2C_FIELD(temp_s0_3, s32 *, 8) = 0x06000000;
                var_s0_4 += 8;
                M2C_FIELD(temp_v0_5, s32 *, 4) = (s32) M2C_FIELD(temp_a0_4, s32 *, 8);
            }
        }
        *arg0 = var_s0_4;
    }
}

void *model_table_lookup(s32);                           /* extern */

void model_lookup_player(s32 arg0) {
    s32 temp_a0;
    s32 var_a1;
    u16 *temp_v1;
    void *temp_a0_2;
    void *temp_a2;
    void *temp_v1_2;

    temp_a2 = M2C_FIELD(model_table_lookup(arg0 & 0xFFFF), void **, 0xC);
    var_a1 = M2C_FIELD(temp_a2, u16 *, 0) - 1;
    if (var_a1 >= 0) {
        do {
            temp_a0 = var_a1 * 0x10;
            temp_v1 = temp_a0 + M2C_FIELD(temp_a2, s32 *, 0xC);
            *temp_v1 -= 0xD;
            temp_v1_2 = temp_a0 + M2C_FIELD(temp_a2, s32 *, 0xC);
            M2C_FIELD(temp_v1_2, u16 *, 2) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 2) - 0x1E);
            temp_a0_2 = temp_a0 + M2C_FIELD(temp_a2, s32 *, 0xC);
            var_a1 -= 1;
            M2C_FIELD(temp_a0_2, u16 *, 4) = (u16) (M2C_FIELD(temp_a0_2, u16 *, 4) - 1);
        } while (var_a1 >= 0);
    }
}

s32 heap_reserve(s32);                             /* extern */
M2C_UNK strcpy(void *, s32);                 /* extern */
extern s32 D_800D9C88;

s32 debug_menu_build_tree(void *arg0, void *arg1, s32 arg2, u32 arg3, s32 arg4) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_s3;
    s32 var_s4;
    s32 var_v0;
    u32 temp_s0_4;
    u32 var_s6;
    void *temp_a0;

    var_s4 = arg4;
    M2C_FIELD(arg1, void **, 0x24) = arg0;
    M2C_FIELD(arg1, u32 *, 0) = arg3;
    strcpy(arg1 + 4, arg2);
    var_s6 = 0;
    M2C_FIELD(arg1, s32 *, 0x20) = heap_reserve(arg3 * 0x34);
    if (M2C_FIELD(arg1, u32 *, 0) != 0) {
        var_s3 = 0;
        do {
            temp_s0 = (var_s4 + 3) & ~3;
            strcpy(M2C_FIELD(arg1, s32 *, 0x20) + var_s3, *temp_s0);
            temp_s0_2 = (temp_s0 + 7) & ~3;
            temp_s0_3 = (temp_s0_2 + 7) & ~3;
            M2C_FIELD((var_s3 + M2C_FIELD(arg1, s32 *, 0x20)), s8 *, 0x19) = (s8) *temp_s0_2;
            M2C_FIELD((var_s3 + M2C_FIELD(arg1, s32 *, 0x20)), s32 *, 0x1C) = (s32) *temp_s0_3;
            temp_a0 = var_s3 + M2C_FIELD(arg1, s32 *, 0x20);
            temp_v1 = M2C_FIELD(temp_a0, s32 *, 0x1C);
            var_s4 = temp_s0_3 + 4;
            switch (temp_v1) {                      /* irregular */
            case 0:
                temp_v0 = (temp_s0_3 + 7) & ~3;
                temp_v0_2 = (temp_v0 + 7) & ~3;
                M2C_FIELD(temp_a0, s32 *, 0x20) = (s32) *temp_v0;
                var_v0 = (temp_v0_2 + 7) & ~3;
                M2C_FIELD((var_s3 + M2C_FIELD(arg1, s32 *, 0x20)), s32 *, 0x24) = (s32) *temp_v0_2;
block_10:
                temp_v0_3 = (var_v0 + 7) & ~3;
                M2C_FIELD((var_s3 + M2C_FIELD(arg1, s32 *, 0x20)), s32 *, 0x28) = (s32) *var_v0;
                temp_v0_4 = (temp_v0_3 + 7) & ~3;
                M2C_FIELD((var_s3 + M2C_FIELD(arg1, s32 *, 0x20)), s32 *, 0x2C) = (s32) *temp_v0_3;
                var_s4 = temp_v0_4 + 4;
                M2C_FIELD((var_s3 + M2C_FIELD(arg1, s32 *, 0x20)), s32 *, 0x30) = (s32) *temp_v0_4;
                break;
            case 1:
                temp_v0_5 = (temp_s0_3 + 7) & ~3;
                temp_v0_6 = (temp_v0_5 + 7) & ~3;
                M2C_FIELD(temp_a0, s32 *, 0x20) = (s32) *temp_v0_5;
                var_v0 = (temp_v0_6 + 7) & ~3;
                M2C_FIELD((var_s3 + M2C_FIELD(arg1, s32 *, 0x20)), s32 *, 0x24) = (s32) *temp_v0_6;
                goto block_10;
            case 2:
                temp_v0_7 = (temp_s0_3 + 7) & ~3;
                var_v0 = (temp_v0_7 + 7) & ~3;
                M2C_FIELD(temp_a0, s32 *, 0x24) = (s32) *temp_v0_7;
                goto block_10;
            case 3:
                temp_v1_2 = (temp_s0_3 + 7) & ~3;
                temp_v0_8 = (temp_v1_2 + 7) & ~3;
                temp_s1 = *temp_v1_2;
                temp_s0_4 = *temp_v0_8;
                M2C_FIELD((var_s3 + M2C_FIELD(arg1, s32 *, 0x20)), s32 *, 0x20) = heap_reserve(0x28);
                var_s4 = debug_menu_build_tree(arg1, M2C_FIELD((var_s3 + M2C_FIELD(arg1, s32 *, 0x20)), void **, 0x20), temp_s1, temp_s0_4, temp_v0_8 + 4);
                D_800D9C88 = 0;
                break;
            }
            var_s6 += 1;
            var_s3 += 0x34;
        } while (var_s6 < (u32) M2C_FIELD(arg1, u32 *, 0));
    }
    return var_s4;
}

M2C_UNK debug_menu_build_tree(M2C_UNK, s32, M2C_UNK, s32, s32 *); /* extern */
s32 heap_reserve(M2C_UNK);                         /* extern */

s32 debug_menu_create(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 8) = heap_reserve(0x28);
    debug_menu_build_tree(0, M2C_FIELD(arg0, s32 *, 8), arg1, arg2, &arg3);
    return 1;
}

s32 strlen();                                /* extern */

s32 text_measure_width(s32 arg1) {
    f64 var_fv1;
    s32 temp_v0;

    temp_v0 = strlen();
    var_fv1 = (f64) temp_v0;
    if (temp_v0 < 0) {
        var_fv1 += 4294967296.0;
    }
    return (s32) ((f32) arg1 - (((f32) var_fv1 / 2.0f) * 24.0f));
}

M2C_UNK text_draw(void **, f32, f32, M2C_UNK, s32, M2C_UNK *); /* extern */
s32 strlen(s32);                             /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK strcat(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK D_80000080;
extern M2C_UNK D_800BFF24;
extern M2C_UNK D_800BFF28;
extern M2C_UNK D_800BFFA4;
extern M2C_UNK D_800BFFB4;
extern M2C_UNK D_800C0020;
extern M2C_UNK D_800C0028;
extern M2C_UNK D_800C0030;
extern M2C_UNK D_800C0038;
extern s16 D_800D2794;
extern u16 D_800D9C8E;
static M2C_UNK *D_800A6100[6] = {
    &D_800BFF28,
    &D_800C0038,
    &D_800C0030,
    &D_800C0028,
    &D_800C0020,
    &D_800BFFA4,
};
static M2C_UNK *D_800A6118[6] = {
    &D_800BFF24,
    &D_800C0038,
    &D_800C0030,
    &D_800C0028,
    &D_800C0020,
    &D_800BFFB4,
};

s32 menu_draw_item(void **arg0, void *arg1) {
    s16 sp18;
    u16 sp1A;
    M2C_UNK sp20;
    M2C_UNK *var_a1;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fs0;
    f64 var_ft0;
    f64 var_ft1;
    f64 var_fv1;
    s32 temp_v0_2;
    s32 var_a0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s2_2;
    s32 var_s4;
    s32 var_v1;
    s32 var_v1_2;
    u32 temp_v0;
    u32 temp_v1;
    u32 var_s2;
    void *temp_a0;
    void *temp_a1;
    void *temp_v0_3;
    void *var_s0;
    void *var_s1_2;

    if (M2C_FIELD(arg1, u8 *, 0) == 0) {
        return 0;
    }
    var_s2 = 0;
    var_s4 = strlen(M2C_FIELD(arg1, void **, 8) + 4);
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 8), u32 *, 0) != 0) {
        var_s1 = 0;
        var_s0 = arg1;
        do {
            temp_fv0 = M2C_FIELD(var_s0, f32 *, 0x7C);
            if (!(temp_fv0 > 0.1f)) {
                M2C_FIELD(var_s0, f32 *, 0x7C) = 0.0f;
            } else {
                M2C_FIELD(var_s0, f32 *, 0x7C) = (f32) (temp_fv0 - 0.1f);
            }
            temp_a1 = M2C_FIELD(arg1, void **, 8);
            var_a0 = strlen(M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0x20) + var_s1);
            if (M2C_FIELD((var_s1 + M2C_FIELD(temp_a1, s32 *, 0x20)), s32 *, 0x1C) == 1) {
                var_a0 += 5;
            }
            if (var_s4 < var_a0) {
                var_s4 = var_a0;
            }
            var_s1 += 0x34;
            var_s2 += 1;
            var_s0 += 4;
        } while (var_s2 < (u32) M2C_FIELD(temp_a1, u32 *, 0));
    }
    var_fs0 = 12.0f / (f32) var_s4;
    M2C_FIELD(((M2C_FIELD(arg1, s32 *, 0xC) * 4) + arg1), f32 *, 0x7C) = 1.0f;
    if (var_fs0 > 0.8f) {
        var_fs0 = 0.8f;
    }
    temp_v1 = M2C_FIELD(M2C_FIELD(arg1, void **, 8), u32 *, 0);
    if (temp_v1 >= 6U) {
        var_ft0 = (f64) temp_v1;
        if ((s32) temp_v1 < 0) {
            var_ft0 += 4294967296.0;
        }
        temp_fv1 = 5.0f / (f32) var_ft0;
        if (temp_fv1 < var_fs0) {
            var_fs0 = temp_fv1;
        }
    }
    text_draw(arg0, var_fs0 * 1.3f, 0.0f, 0x80A0, ((u16) D_800D9C8E >> 2) - 0x28, M2C_FIELD(arg1, void **, 8) + 4);
    temp_v0 = M2C_FIELD(M2C_FIELD(arg1, void **, 8), u32 *, 0);
    var_fv1 = (f64) temp_v0;
    if ((s32) temp_v0 < 0) {
        var_fv1 += 4294967296.0;
    }
    temp_fv1_2 = 120.0f - (var_fs0 * 13.0f * (f32) var_fv1);
    if (temp_fv1_2 >= 2.1474836e9f) {
        var_v1 = (s32) (temp_fv1_2 - 2.1474836e9f) | 0x80000000;
    } else {
        var_v1 = (s32) temp_fv1_2;
    }
    sp1A = (u16) var_v1;
    sp18 = 0x28;
    var_s2_2 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 8), u32 *, 0) != 0) {
        var_s1_2 = arg1;
        var_s0_2 = 0;
        do {
            sprintf(&sp20, "@???%s", M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0x20) + var_s0_2);
            if (M2C_FIELD((var_s0_2 + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0x20)), u8 *, 0x19) == 1) {
                temp_fv1_3 = M2C_FIELD(var_s1_2, f32 *, 0x7C) * 127.0f;
                if (temp_fv1_3 >= 2.1474836e9f) {
                    var_v1_2 = (s32) (temp_fv1_3 - 2.1474836e9f) | (s32) &D_80000080;
                } else {
                    var_v1_2 = (s32) temp_fv1_3;
                }
                temp_a0 = *arg0;
                *arg0 = temp_a0 + 8;
                temp_v0_2 = var_v1_2 & 0xFF;
                M2C_FIELD(temp_a0, s32 *, 0) = 0xFB000000;
                M2C_FIELD(temp_a0, s32 *, 4) = (s32) ((temp_v0_2 << 0x18) | (temp_v0_2 << 0x10) | 0xFF);
            } else {
                temp_v0_3 = *arg0;
                *arg0 = temp_v0_3 + 8;
                M2C_FIELD(temp_v0_3, s32 *, 0) = 0xFB000000;
                M2C_FIELD(temp_v0_3, s32 *, 4) = 0x7F7F00FF;
            }
            if (M2C_FIELD((var_s0_2 + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0x20)), s32 *, 0x1C) == 1) {
                strcat(&sp20, "   ");
                if (*M2C_FIELD((var_s0_2 + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0x20)), u8 **, 0x20) != 0) {
                    var_a1 = D_800A6100[D_800D2794];
                } else {
                    var_a1 = D_800A6118[D_800D2794];
                }
                strcat(&sp20, var_a1);
            }
            var_ft1 = (f64) var_s2_2;
            if (var_s2_2 < 0) {
                var_ft1 += 4294967296.0;
            }
            text_draw(arg0, (var_fs0 * 0.9f) + (M2C_FIELD(var_s1_2, f32 *, 0x7C) * 0.1f), M2C_FIELD(var_s1_2, f32 *, 0x7C), 0x80A0, (s32) ((f32) sp1A + (var_fs0 * 26.0f * (f32) var_ft1)), &sp20);
            var_s0_2 += 0x34;
            var_s2_2 += 1;
            var_s1_2 += 4;
        } while ((u32) var_s2_2 < (u32) M2C_FIELD(M2C_FIELD(arg1, void **, 8), u32 *, 0));
    }
    return 1;
}

M2C_UNK text_draw(M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */

void menu_draw_text(s32 arg1) {
    text_draw(0x3F333333, 0x3F800000, 0x80A0, 0x46, arg1 + 0x14);
}

extern s8 D_800D9C7C;
extern s32 D_800D9C80;
extern s16 D_800D9CF4;

void level_get_hazard(void) {
    D_800D9C7C = 1;
    D_800D9C80 = 5;
    D_800D9CF4 = 0;
}

s32 menu_stub(s32 arg0) {
    s32 var_v0;

    var_v0 = 1;
    if (((arg0 == 4) | (arg0 == 8)) == 0) {
        var_v0 = 1;
        if (((arg0 == 0xF) | (arg0 == 0x13)) == 0) {
            var_v0 = 0;
            if (arg0 == 0x14) {
                var_v0 = 1;
            }
        }
    }
    return var_v0;
}

extern s8 D_800D9C7C;
extern s32 D_800D9C80;
extern s16 D_800E03E0;
extern s8 D_800E03E2;
extern s32 D_800E03E4;
extern s16 D_800E03E8;

void level_reset_flags(void) {
    D_800E03E0 = 2;
    D_800E03E8 = -1;
    D_800E03E2 = 1;
    D_800E03E4 = 0;
    D_800D9C7C = 1;
    D_800D9C80 = 1;
}

M2C_UNK menu_draw_item(s32, void *);                 /* extern */
M2C_UNK menu_handle_input(s32, void *);                 /* extern */
M2C_UNK func_8007289C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK D_800D3720;
extern s8 D_800D9C7C;
static u8 D_800A8580[0x10] = { 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };

void menu_draw(s32 arg0, void *arg1, void *arg2) {
    M2C_UNK (*temp_v0_5)(s32, s32, s32);
    M2C_UNK (*temp_v1_4)(s32, s32, s32);
    M2C_UNK (*temp_v1_8)(s32, s32, s32);
    M2C_UNK var_a1;
    f32 *temp_v0_2;
    f32 *var_v0;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fv1;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_5;
    s32 var_condition_bit;
    u32 var_v1;
    u32 var_v1_2;
    u8 *temp_v1_7;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_6;
    void *var_a0;
    void *var_a0_2;

    if (M2C_FIELD(arg1, s32 *, 4) == 0) {
        temp_fv1 = M2C_FIELD(arg2, f32 *, 0xC);
        if ((temp_fv1 > 0.3f) && (*D_800A8580 == 0)) {
            *D_800A8580 = 1;
            temp_v0 = M2C_FIELD(arg1, s32 *, 0xC) - 1;
            M2C_FIELD(arg1, s32 *, 0xC) = temp_v0;
            if (temp_v0 >= 0) {
                var_a1 = 0xBF;
                goto block_37;
            }
            goto block_51;
        }
        if ((temp_fv1 < -0.3f) && (*D_800A8580 == 0)) {
            temp_v1 = M2C_FIELD(arg1, s32 *, 0xC) + 1;
            M2C_FIELD(arg1, s32 *, 0xC) = temp_v1;
            *D_800A8580 = 1;
            temp_a0 = M2C_FIELD(M2C_FIELD(arg1, void **, 8), u32 *, 0) - 1;
            if (temp_a0 < temp_v1) {
                M2C_FIELD(arg1, s32 *, 0xC) = temp_a0;
            } else {
                var_a1 = 0xBF;
                goto block_37;
            }
        } else {
            if (fabs((f64) M2C_FIELD(arg2, f32 *, 0xC)) < 0.20000000298023224) {
                *D_800A8580 = 0;
            }
            temp_fv1_2 = M2C_FIELD(arg2, f32 *, 8);
            if (temp_fv1_2 < -0.5f) {
                temp_v1_2 = (M2C_FIELD(arg1, s32 *, 0xC) * 0x34) + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0x20);
                if (M2C_FIELD(temp_v1_2, s32 *, 0x1C) == 0) {
                    temp_v0_2 = M2C_FIELD(temp_v1_2, f32 **, 0x20);
                    *temp_v0_2 -= 0.1f;
                    var_v0 = M2C_FIELD(((M2C_FIELD(arg1, s32 *, 0xC) * 0x34) + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0x20)), f32 **, 0x20);
                    var_fv1 = 0.0f;
                    var_condition_bit = *var_v0 <= 0.0f;
                    goto block_18;
                }
            }
            if ((temp_fv1_2 > 0.5f) && (temp_v1_3 = (M2C_FIELD(arg1, s32 *, 0xC) * 0x34) + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0x20), (M2C_FIELD(temp_v1_3, s32 *, 0x1C) == 0))) {
                var_v0 = M2C_FIELD(temp_v1_3, f32 **, 0x20);
                temp_fv0 = *var_v0 + 0.1f;
                var_fv1 = 1.0f;
                var_condition_bit = temp_fv0 >= 1.0f;
                *var_v0 = temp_fv0;
block_18:
                if (var_condition_bit) {
                    *var_v0 = var_fv1;
                }
                temp_v0_3 = (M2C_FIELD(arg1, s32 *, 0xC) * 0x34) + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0x20);
                temp_v1_4 = M2C_FIELD(temp_v0_3, M2C_UNK (**)(s32, s32, s32), 0x24);
                if (temp_v1_4 != NULL) {
                    temp_v1_4(M2C_FIELD(temp_v0_3, s32 *, 0x28), M2C_FIELD(temp_v0_3, s32 *, 0x2C), M2C_FIELD(temp_v0_3, s32 *, 0x20));
                }
            } else {
                temp_v1_5 = M2C_FIELD(arg2, s32 *, 0x14);
                if (temp_v1_5 & 0x8000) {
                    M2C_FIELD(arg2, s32 *, 0x14) = (s32) (temp_v1_5 & 0xFFFF7FFF);
                    temp_v1_6 = (M2C_FIELD(arg1, s32 *, 0xC) * 0x34) + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0x20);
                    if (M2C_FIELD(temp_v1_6, u8 *, 0x19) == 0) {
                        var_a1 = 0xC6;
                        goto block_37;
                    }
                    temp_a0_2 = M2C_FIELD(temp_v1_6, s32 *, 0x1C);
                    switch (temp_a0_2) {            /* irregular */
                    case 1:
                        temp_v1_7 = M2C_FIELD(temp_v1_6, u8 **, 0x20);
                        if (*temp_v1_7 != 0) {
                            *temp_v1_7 = 0;
                        } else {
                            *temp_v1_7 = 1;
                        }
                        temp_v0_4 = (M2C_FIELD(arg1, s32 *, 0xC) * 0x34) + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0x20);
                        temp_v1_8 = M2C_FIELD(temp_v0_4, M2C_UNK (**)(s32, s32, s32), 0x24);
                        if (temp_v1_8 != NULL) {
                            temp_v1_8(M2C_FIELD(temp_v0_4, s32 *, 0x28), M2C_FIELD(temp_v0_4, s32 *, 0x2C), M2C_FIELD(temp_v0_4, s32 *, 0x30));
                        }
                        var_a1 = 0xC0;
block_37:
                        func_8007289C(&D_800D3720, var_a1, 0x7F, 0x64, 0, 0);
                        break;
                    case 2:
                        temp_v0_5 = M2C_FIELD(temp_v1_6, M2C_UNK (**)(s32, s32, s32), 0x24);
                        if (temp_v0_5 != NULL) {
                            temp_v0_5(M2C_FIELD(temp_v1_6, s32 *, 0x28), M2C_FIELD(temp_v1_6, s32 *, 0x2C), M2C_FIELD(temp_v1_6, s32 *, 0x30));
                        }
                        break;
                    case 3:
                        func_8007289C(&D_800D3720, 0xBD, 0x7F, 0x64, 0, 0);
                        var_v1 = 0;
                        if (M2C_FIELD(M2C_FIELD(arg1, void **, 8), u32 *, 0) != 0) {
                            var_a0 = arg1;
                            do {
                                M2C_FIELD(var_a0, s32 *, 0x7C) = 0;
                                var_v1 += 1;
                                var_a0 += 4;
                            } while (var_v1 < (u32) M2C_FIELD(M2C_FIELD(arg1, void **, 8), u32 *, 0));
                        }
                        temp_v0_6 = M2C_FIELD(((M2C_FIELD(arg1, s32 *, 0xC) * 0x34) + M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0x20)), void **, 0x20);
                        M2C_FIELD(arg1, s32 *, 0xC) = 0;
                        M2C_FIELD(arg1, void **, 8) = temp_v0_6;
                        break;
                    }
                } else {
                    if (temp_v1_5 & 0x5000) {
                        func_8007289C(&D_800D3720, 0xBE, 0x7F, 0x64, 0, 0);
                        var_v1_2 = 0;
                        if (M2C_FIELD(M2C_FIELD(arg1, void **, 8), u32 *, 0) != 0) {
                            var_a0_2 = arg1;
                            do {
                                M2C_FIELD(var_a0_2, s32 *, 0x7C) = 0;
                                var_v1_2 += 1;
                                var_a0_2 += 4;
                            } while (var_v1_2 < (u32) M2C_FIELD(M2C_FIELD(arg1, void **, 8), u32 *, 0));
                        }
                        temp_v0_7 = M2C_FIELD(M2C_FIELD(arg1, void **, 8), void **, 0x24);
                        if (temp_v0_7 != NULL) {
                            M2C_FIELD(arg1, void **, 8) = temp_v0_7;
                        } else {
                            D_800D9C7C = 0;
                        }
block_51:
                        M2C_FIELD(arg1, s32 *, 0xC) = 0;
                    }
                case 0:
                }
            }
        }
        menu_draw_item(arg0, arg1);
        return;
    }
    menu_handle_input(arg0, arg1);
}

/* m2c failed on menu_handle_input:  */

extern s8 D_800D9C7C;

s32 debug_get_flag(s32 arg0) {
    D_800D9C7C = 0;
    return arg0;
}

M2C_UNK music_update();                            /* extern */
M2C_UNK snd_set_volume(s32, s32);                    /* extern */
extern f32 D_800D3BEC;
extern f32 D_800D3BF0;
extern f32 D_800D3BF4;
extern f32 D_800D3BF8;
extern f32 D_800D3BFC;
extern f32 D_800D3C00;
extern f32 D_800D3C0C;
extern s8 D_800D3C10;
static s32 D_800A9CB8 = 0;

s32 debug_toggle_music(s32 arg0, f32 *arg2) {
    f32 temp_fv0;

    *arg2 *= 0.01f;
    D_800D3C00 = 1.0f;
    D_800D3BF0 = 1.0f;
    D_800D3BEC = 1.0f;
    D_800D3BFC = 1.0f;
    D_800D3BF4 = 1.0f;
    temp_fv0 = *arg2;
    D_800D3C10 = 0;
    D_800D3BF8 = temp_fv0;
    D_800D3C0C = temp_fv0;
    music_update();
    snd_set_volume(D_800A9CB8, (s32) (D_800D3C0C * 127.0f));
    return arg0;
}

M2C_UNK func_8007289C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_80074BD8(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_800D3720;

s32 debug_toggle_hud(s32 arg0, s32 *arg2) {
    func_80074BD8(&D_800D3720, *arg2);
    func_8007289C(&D_800D3720, 0x66, 0x7F, 0x64, 0, 0);
    return arg0;
}

extern f32 D_800D3C14;

void debug_set_speed(s32 arg0) {
    D_800D3C14 = (f32) arg0 * 0.01f;
}

M2C_UNK level_start();                            /* extern */

s32 debug_restart_level(s32 arg0) {
    level_start();
    return arg0;
}

M2C_UNK snd_stop_channel(M2C_UNK, M2C_UNK);            /* extern */
extern s16 D_800E03FC;
extern s8 D_800E03FE;

s32 debug_stop_sound(s32 arg0) {
    snd_stop_channel(3, 0xA);
    D_800E03FC = 0x14;
    D_800E03FE = 1;
    return arg0;
}

M2C_UNK player_reset_lives(M2C_UNK *);                   /* extern */
M2C_UNK level_start();                            /* extern */
extern M2C_UNK D_800C6810;
extern s8 D_800D9C7C;
extern s16 D_800E03E0;
extern s8 D_800E03E2;
extern s32 D_800E03E4;
extern s16 D_800E03E8;
extern f32 D_800E03EC;
extern f32 D_800E03F0;
extern f32 D_800E03F4;
extern M2C_UNK D_800E9D90;
static M2C_UNK *D_800AF148 = &D_800C6810;
static M2C_UNK *D_800AF154 = &D_800E9D90;

s32 debug_next_level(s32 arg0) {
    s16 var_v0;

    D_800E03E2 = 1;
    var_v0 = -1;
    if (arg0 == 0) {
        var_v0 = -2;
    }
    D_800E03E8 = var_v0;
    D_800E03E4 = arg0;
    D_800E03F4 = 25.0f;
    D_800E03F0 = 25.0f;
    D_800E03EC = 25.0f;
    if (arg0 == M2C_FIELD(D_800AF154, u16 *, 0x168)) {
        level_start();
    }
    D_800E03E0 = 0;
    D_800D9C7C = 0;
    M2C_FIELD(D_800AF148, s32 *, 0xFC) = 0x64;
    player_reset_lives(D_800AF148);
    M2C_FIELD(D_800AF148, s32 *, 0x320) = 0;
    return arg0;
}

M2C_UNK func_80074D4C();                            /* extern */
extern s8 D_800D9C7C;

s32 debug_toggle_fps(s32 arg0) {
    func_80074D4C();
    D_800D9C7C = 0;
    return arg0;
}

M2C_UNK player_reset_lives(M2C_UNK *);                   /* extern */
M2C_UNK level_start();                            /* extern */
extern M2C_UNK D_800C6810;
extern s8 D_800D9C7C;
extern s16 D_800E03E0;
extern s8 D_800E03E2;
extern s32 D_800E03E4;
extern s16 D_800E03E8;
extern f32 D_800E03EC;
extern f32 D_800E03F0;
extern f32 D_800E03F4;
extern M2C_UNK D_800E9D90;
static M2C_UNK *D_800AF148 = &D_800C6810;
static M2C_UNK *D_800AF154 = &D_800E9D90;

s32 debug_prev_level(void) {
    D_800D9C7C = 0;
    if (M2C_FIELD(D_800AF154, u16 *, 0x168) == 0) {
        return 0;
    }
    D_800E03E2 = 1;
    D_800E03E8 = -2;
    D_800E03E4 = 0;
    D_800E03F4 = 25.0f;
    D_800E03F0 = 25.0f;
    D_800E03EC = 25.0f;
    if (M2C_FIELD(D_800AF154, u16 *, 0x168) == 0) {
        level_start();
    }
    D_800E03E0 = 0;
    D_800D9C7C = 0;
    M2C_FIELD(D_800AF148, s32 *, 0xFC) = 0x64;
    player_reset_lives(D_800AF148);
    M2C_FIELD(D_800AF148, s32 *, 0x320) = 0;
    return 0;
}

extern s8 D_800D9C7C;

s32 debug_flag_clear(s32 arg0) {
    D_800D9C7C = 0;
    return arg0;
}

extern s8 D_800D9C7C;

void debug_flag_set(void) {
    D_800D9C7C = 0;
}

M2C_UNK rumble_update();                            /* extern */
s32 rumble_start(M2C_UNK, u16);                    /* extern */
M2C_UNK rumble_stop(M2C_UNK, u16, s32);           /* extern */
M2C_UNK rumble_stop_all(M2C_UNK *);                   /* extern */
M2C_UNK trigger_fire(void *, s16, M2C_UNK, M2C_UNK *); /* extern */
s32 trigger_get_flag(s16);                             /* extern */
extern s8 D_800D9C7C;
extern M2C_UNK D_800E9D90;
static M2C_UNK *D_800AF154 = &D_800E9D90;

s32 debug_toggle_rumble(void) {
    M2C_UNK *temp_v1;
    s16 temp_a0_2;
    s32 var_s0;
    s32 var_s2;
    void *temp_a0;
    void *temp_s1;

    temp_v1 = D_800AF154;
    var_s0 = 0;
    if ((s32) M2C_FIELD(temp_v1, u16 *, 8) > 0) {
        var_s2 = 0;
loop_2:
        temp_s1 = M2C_FIELD(temp_v1, s32 *, 0xC) + var_s2;
        temp_a0 = M2C_FIELD(temp_s1, void **, 0x1C);
        if ((temp_a0 != NULL) && (M2C_FIELD(temp_a0, u16 *, 0) == 0x32)) {
            temp_a0_2 = M2C_FIELD(temp_a0, s16 *, 0xE);
            if ((temp_a0_2 > 0) && !(trigger_get_flag(temp_a0_2) & 0xFF)) {
                trigger_fire(D_800AF154 + 0x174, M2C_FIELD(M2C_FIELD(temp_s1, void **, 0x1C), s16 *, 0xE), 1, D_800AF154);
                rumble_stop(0, M2C_FIELD(D_800AF154, u16 *, 0x168), rumble_start(0, M2C_FIELD(D_800AF154, u16 *, 0x168)) + 1);
                rumble_stop_all(D_800AF154);
                rumble_update();
                return 0;
            }
        }
        var_s0 += 1;
        var_s2 += 0xD0;
        if (var_s0 >= (s32) M2C_FIELD(D_800AF154, u16 *, 8)) {
            goto block_8;
        }
        goto loop_2;
    }
block_8:
    D_800D9C7C = 0;
    return 0;
}

M2C_UNK player_fire_weapon();                            /* extern */

void debug_fire_weapon(void) {
    player_fire_weapon();
}

u32 rumble_start(M2C_UNK, u16);                    /* extern */
M2C_UNK rumble_stop(M2C_UNK, u16, s32);           /* extern */
s8 *rumble_play();                                /* extern */
s32 rumble_play_short();                                /* extern */
M2C_UNK hud_show_message(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK checkpoint_set(M2C_UNK *, s8 *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK strcat(s8 *, s8 *);                  /* extern */
extern s8 D_800BFD04;
extern s8 D_800BFD20;
extern s8 D_800BFD34;
extern s8 D_800BFD48;
extern s8 D_800BFD58;
extern s8 D_800BFD68;
extern s8 D_800BFD74;
extern s8 D_800BFD8C;
extern s8 D_800BFDA0;
extern s8 D_800BFDB4;
extern s8 D_800BFDBC;
extern s8 D_800BFDCC;
extern s8 D_800BFDE0;
extern s8 D_800BFDEC;
extern s8 D_800BFDFC;
extern s8 D_800BFE08;
extern s8 D_800BFE1C;
extern s8 D_800BFE20;
extern s8 D_800BFE2C;
extern s8 D_800BFE38;
extern s8 D_800BFE40;
extern s8 D_800C0020;
extern s8 D_800C0028;
extern s8 D_800C0030;
extern s8 D_800C0038;
extern s16 D_800D2794;
extern M2C_UNK D_800E8430;
extern M2C_UNK D_800E9D90;
static s8 *D_800A6238[0x60] = {
    &D_800BFE40,
    &D_800C0038,
    &D_800C0030,
    &D_800C0028,
    &D_800C0020,
    &D_800BFE38,
    &D_800BFE2C,
    &D_800C0038,
    &D_800C0030,
    &D_800C0028,
    &D_800C0020,
    &D_800BFE2C,
    &D_800BFE20,
    &D_800C0038,
    &D_800C0030,
    &D_800C0028,
    &D_800C0020,
    &D_800BFE1C,
    &D_800BFE08,
    &D_800C0038,
    &D_800C0030,
    &D_800C0028,
    &D_800C0020,
    &D_800BFE1C,
    &D_800BFDFC,
    &D_800C0038,
    &D_800C0030,
    &D_800C0028,
    &D_800C0020,
    &D_800BFDEC,
    &D_800BFDE0,
    &D_800C0038,
    &D_800C0030,
    &D_800C0028,
    &D_800C0020,
    &D_800BFE1C,
    &D_800BFDCC,
    &D_800C0038,
    &D_800C0030,
    &D_800C0028,
    &D_800C0020,
    &D_800BFE1C,
    &D_800BFDBC,
    &D_800C0038,
    &D_800C0030,
    &D_800C0028,
    &D_800C0020,
    &D_800BFE1C,
    &D_800BFDB4,
    &D_800C0038,
    &D_800C0030,
    &D_800C0028,
    &D_800C0020,
    &D_800BFE1C,
    &D_800BFDA0,
    &D_800C0038,
    &D_800C0030,
    &D_800C0028,
    &D_800C0020,
    &D_800BFE1C,
    &D_800BFD8C,
    &D_800C0038,
    &D_800C0030,
    &D_800C0028,
    &D_800C0020,
    &D_800BFE1C,
    &D_800BFD74,
    &D_800C0038,
    &D_800C0030,
    &D_800C0028,
    &D_800C0020,
    &D_800BFE1C,
    &D_800BFD68,
    &D_800C0038,
    &D_800C0030,
    &D_800C0028,
    &D_800C0020,
    &D_800BFE1C,
    &D_800BFD58,
    &D_800C0038,
    &D_800C0030,
    &D_800C0028,
    &D_800C0020,
    &D_800BFE1C,
    &D_800BFD48,
    &D_800C0038,
    &D_800C0030,
    &D_800C0028,
    &D_800C0020,
    &D_800BFE1C,
    &D_800BFD34,
    &D_800C0038,
    &D_800C0030,
    &D_800C0028,
    &D_800C0020,
    &D_800BFE1C,
};
static s8 *D_800A63B8[6] = {
    &D_800BFD20,
    &D_800C0038,
    &D_800C0030,
    &D_800C0028,
    &D_800C0020,
    &D_800BFD04,
};
static M2C_UNK *D_800AF154 = &D_800E9D90;

void debug_set_checkpoint(void) {
    s8 sp18;
    M2C_UNK *temp_s0;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(D_800AF154, s32 *, 0x260) + 0x14;
    M2C_FIELD(D_800AF154, s32 *, 0x260) = temp_v0;
    if (temp_v0 >= 0x65) {
        M2C_FIELD(D_800AF154, s32 *, 0x260) = 0x64;
    }
    temp_s0 = D_800AF154;
    if (rumble_start(2, M2C_FIELD(temp_s0, u16 *, 0x168)) < (u32) M2C_FIELD(temp_s0, u32 *, 0x260)) {
        rumble_stop(2, M2C_FIELD(D_800AF154, u16 *, 0x168), M2C_FIELD(D_800AF154, s32 *, 0x260));
        if (M2C_FIELD(D_800AF154, u8 *, 0x620) == 0) {
            if (M2C_FIELD(D_800AF154, s32 *, 0x260) != 1) {
                checkpoint_set(&D_800E8430, D_800A6238[D_800D2794], 0x28, 0xA0, 0x64);
            }
            M2C_FIELD(D_800AF154, u8 *, 0x620) = 1U;
        }
    }
    if (rumble_play_short() & 0xFF) {
        sp18 = 0;
        strcat(&sp18, D_800A63B8[D_800D2794]);
        strcat(&sp18, rumble_play());
        checkpoint_set(&D_800E8430, &sp18, 0x3C, 0x140, 0x96);
    }
    hud_show_message(0, 1, 0);
}

M2C_UNK debug_menu_update();                            /* extern */
extern s8 D_800D9C7C;
static s8 D_800AF161 = 0;

void debug_menu_back(void) {
    D_800AF161 = 0;
    D_800D9C7C = 0;
    debug_menu_update();
}

M2C_UNK func_80074D14(M2C_UNK *, u16);              /* extern */
extern M2C_UNK D_800D3720;
extern M2C_UNK D_800E9D90;
static M2C_UNK *D_800AF154 = &D_800E9D90;

void debug_give_ammo(void) {
    func_80074D14(&D_800D3720, M2C_FIELD(D_800AF154, u16 *, 0x168));
}

M2C_UNK func_80074C78(M2C_UNK *);                   /* extern */
extern M2C_UNK D_800D3720;

void debug_give_health(void) {
    func_80074C78(&D_800D3720);
}

M2C_UNK checkpoint_set(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK D_800C6810;
extern s8 D_800D9C7C;
extern f32 D_800E0234;
extern f32 D_800E0238;
extern f32 D_800E023C;
extern M2C_UNK D_800E8430;
static M2C_UNK *D_800AF148 = &D_800C6810;
static s8 D_800AF15D = 0;

void debug_goto_checkpoint(void) {
    D_800E0234 = M2C_FIELD(D_800AF148, f32 *, 0x30);
    D_800E0238 = M2C_FIELD(D_800AF148, f32 *, 0x34) + 0.3f;
    D_800AF15D = 1;
    D_800D9C7C = 0;
    D_800E023C = M2C_FIELD(D_800AF148, f32 *, 0x38);
    checkpoint_set(&D_800E8430, "checkpoint", 0x3C, 0x140, 0x96);
}

s32 rumble_start(M2C_UNK, u16);                    /* extern */
extern s8 D_800D9C7C;
extern s32 D_800D9C80;
extern u16 D_800D9CF4;
extern u16 D_800E9EF8;

void debug_menu_close(void) {
    D_800D9C7C = 1;
    D_800D9C80 = 3;
    D_800D9CF4 = D_800E9EF8;
    if (rumble_start(1, D_800E9EF8) == 0) {
        D_800D9CF4 = -1U;
    }
}

/* m2c failed on game_init:  */
