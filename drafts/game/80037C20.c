#include "common.h"

M2C_UNK player_add_lives(void *, M2C_UNK);             /* extern */
M2C_UNK player_advance_anim_frame(void *);                      /* extern */
M2C_UNK player_set_anim(M2C_UNK, void *);             /* extern */
M2C_UNK player_update_footstep_sfx(void *);                      /* extern */
extern s32 gDeathCause;
static s32 gDeathCameraFrame = 0;
static u8 gDeathAnimDone = 0;
static s32 gDeathCameraStart = 1;
static f32 gDeathCameraTimer = 0.0f;
static f32 D_800AF164 = 0.5f;
static M2C_UNK gPlayerAnimFrameCounts;                          /* unable to generate initializer: unknown type */

void camera_follow_target(void *arg0) {
    f32 temp_fv0;
    s32 var_v1;

    if (gDeathCause > 0) {
        switch (gDeathCause) {                       /* irregular */
        case 2:
            break;
        case 1:
            player_set_anim(0x16, arg0);
            break;
        default:
            M2C_FIELD(arg0, f32 *, 0x34) = (f32) (M2C_FIELD(arg0, f32 *, 0x34) - 2.5f);
            break;
        }
        if (M2C_FIELD(arg0, s32 *, 0xFC) != 0) {
            M2C_FIELD(arg0, s32 *, 0xFC) = 0;
        }
        if ((gDeathCameraStart != 0) && (gDeathCause != 3)) {
            gDeathCameraFrame = 0;
            M2C_FIELD(arg0, u16 *, 0xCA) = 0U;
            gDeathCameraStart = 0;
        } else {
            temp_fv0 = gDeathCameraTimer + D_800AF164;
            gDeathCameraTimer = temp_fv0;
            if (temp_fv0 > 1.0f) {
                gDeathCameraFrame += 1;
                if ((gDeathCause != 3) && (gDeathAnimDone == 0)) {
                    player_advance_anim_frame(arg0);
                }
                gDeathCameraTimer -= 1.0f;
            }
        }
        if ((s32) M2C_FIELD(arg0, u16 *, 0xCA) >= (*(&gPlayerAnimFrameCounts + (M2C_FIELD(arg0, u16 *, 0xC8) * 0x18)) - 1)) {
            gDeathAnimDone = 1;
        }
        if (M2C_FIELD(arg0, s32 *, 0x100) == 0) {
            var_v1 = *(&gPlayerAnimFrameCounts + (M2C_FIELD(arg0, u16 *, 0xC8) * 0x18)) + 0x64;
        } else {
            var_v1 = *(&gPlayerAnimFrameCounts + (M2C_FIELD(arg0, u16 *, 0xC8) * 0x18)) + 0x28;
        }
        if (var_v1 < gDeathCameraFrame) {
            M2C_FIELD(arg0, s8 *, 0x2D0) = 1;
            gDeathCause = 0;
            gDeathCameraFrame = 0;
            gDeathAnimDone = 0;
            player_add_lives(arg0, -1);
            player_set_anim(3, arg0);
            M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
            gDeathCameraStart = 1;
        }
        player_update_footstep_sfx(arg0);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
}

M2C_UNK vec3_cross(f32 *, f32 *, f32 *);         /* extern */
M2C_UNK vec3_normalize(f32 *, s32, M2C_UNK *, void *); /* extern */
extern s32 gDeathCause;
static s32 gDeathCameraFrame = 0;
static M2C_UNK D_800AF1C0;                          /* unable to generate initializer: unknown type */

void camera_follow_update(void *arg0, void *arg1) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;
    f32 sp40;                                       /* compiler-managed */
    f32 sp44;                                       /* compiler-managed */
    f32 sp48;                                       /* compiler-managed */
    M2C_UNK *var_a2;
    M2C_UNK *var_a2_2;
    M2C_UNK *var_a2_3;
    M2C_UNK *var_a2_4;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_ft1;
    s32 temp_a1;
    s32 temp_a1_2;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_6;
    u16 temp_v1_7;
    u16 temp_v1_8;
    u16 temp_v1_9;
    void *var_a3;
    void *var_a3_2;
    void *var_a3_3;
    void *var_a3_4;

    switch (gDeathCause) {                           /* irregular */
    default:
        var_a3 = arg1;
        if (gDeathCause != 1) {
            return;
        }
        var_a2 = &D_800AF1C0;
        do {
            M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
            M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
            M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
            var_a2 += 0x10;
            var_a3 += 0x10;
        } while (var_a2 != (&D_800AF1C0 + 0x40));
        var_a3_2 = arg0 + 0x108;
        var_a2_2 = &D_800AF1C0;
        M2C_FIELD(arg1, f32 *, 0x30) = 3.0f;
        do {
            temp_a1 = M2C_FIELD(var_a2_2, s32 *, 0xC);
            M2C_FIELD(var_a3_2, s32 *, 0) = (s32) M2C_FIELD(var_a2_2, s32 *, 0);
            M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
            M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
            M2C_FIELD(var_a3_2, s32 *, 0xC) = temp_a1;
            var_a2_2 += 0x10;
            var_a3_2 += 0x10;
        } while (var_a2_2 != (&D_800AF1C0 + 0x40));
        M2C_FIELD(arg0, f32 *, 0x138) = -30.0f;
        M2C_FIELD(arg0, f32 *, 0x13C) = -15.0f;
        M2C_FIELD(arg0, f32 *, 0x140) = 20.0f;
        if (gDeathCameraFrame < 0xA) {
            var_ft1 = 0.25f;
        } else if (gDeathCameraFrame < 0x10) {
            var_ft1 = (f32) (0xF - gDeathCameraFrame) / 20.0f;
        } else {
            var_ft1 = 0.0f;
        }
        temp_fv0 = M2C_FIELD(arg0, f32 *, 0x138);
        temp_fv1 = M2C_FIELD(arg0, f32 *, 0x140);
        M2C_FIELD(arg0, f32 *, 0x138) = (f32) (temp_fv0 + (var_ft1 * temp_fv0));
        M2C_FIELD(arg0, f32 *, 0x140) = (f32) (temp_fv1 + (var_ft1 * temp_fv1));
        if (M2C_FIELD(arg0, f32 *, 0x138) != 0.0f) {
            temp_v1 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0x138));
            M2C_FIELD(arg0, f32 *, 0x138) = (s16) (((temp_v1 & 0xFF80) + 0x180) | (temp_v1 & 0x7F));
        }
        if (M2C_FIELD(arg0, f32 *, 0x13C) != 0.0f) {
            temp_v1_2 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0x13C));
            M2C_FIELD(arg0, f32 *, 0x13C) = (s16) (((temp_v1_2 & 0xFF80) + 0x180) | (temp_v1_2 & 0x7F));
        }
        if (M2C_FIELD(arg0, f32 *, 0x140) != 0.0f) {
            temp_v1_3 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0x140));
            M2C_FIELD(arg0, f32 *, 0x140) = (s16) (((temp_v1_3 & 0xFF80) + 0x180) | (temp_v1_3 & 0x7F));
        }
        sp10 = M2C_FIELD(arg1, f32 *, 0x30) + M2C_FIELD(arg0, f32 *, 0x138);
        sp14 = M2C_FIELD(arg1, f32 *, 0x34) + M2C_FIELD(arg0, f32 *, 0x13C);
        sp18 = M2C_FIELD(arg1, f32 *, 0x38) + M2C_FIELD(arg0, f32 *, 0x140);
        vec3_normalize(&sp10, temp_a1, var_a2_2, var_a3_2);
        sp24 = 0.0f;
        sp20 = sp18;
        sp28 = -sp10;
        vec3_normalize(&sp20);
        vec3_cross(&sp30, &sp10, &sp20);
        vec3_normalize(&sp30);
        M2C_FIELD(arg0, f32 *, 0x150) = sp10;
        M2C_FIELD(arg0, f32 *, 0x160) = sp14;
        M2C_FIELD(arg0, f32 *, 0x170) = sp18;
        M2C_FIELD(arg0, f32 *, 0x14C) = sp30;
        M2C_FIELD(arg0, f32 *, 0x15C) = sp34;
        M2C_FIELD(arg0, f32 *, 0x16C) = sp38;
        M2C_FIELD(arg0, f32 *, 0x148) = sp20;
        M2C_FIELD(arg0, f32 *, 0x158) = sp24;
        M2C_FIELD(arg0, f32 *, 0x13C) = (f32) (M2C_FIELD(arg0, f32 *, 0x13C) - 25.0f);
        M2C_FIELD(arg0, f32 *, 0x168) = sp28;
        M2C_FIELD(arg0, f32 *, 0x140) = (f32) (M2C_FIELD(arg0, f32 *, 0x140) - -15.0f);
        return;
    case 2:
        var_a3_3 = arg1;
        var_a2_3 = &D_800AF1C0;
        do {
            M2C_FIELD(var_a3_3, s32 *, 0) = (s32) M2C_FIELD(var_a2_3, s32 *, 0);
            M2C_FIELD(var_a3_3, s32 *, 4) = (s32) M2C_FIELD(var_a2_3, s32 *, 4);
            M2C_FIELD(var_a3_3, s32 *, 8) = (s32) M2C_FIELD(var_a2_3, s32 *, 8);
            M2C_FIELD(var_a3_3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_3, s32 *, 0xC);
            var_a2_3 += 0x10;
            var_a3_3 += 0x10;
        } while (var_a2_3 != (&D_800AF1C0 + 0x40));
        var_a3_4 = arg0 + 0x108;
        var_a2_4 = &D_800AF1C0;
        do {
            temp_a1_2 = M2C_FIELD(var_a2_4, s32 *, 0xC);
            M2C_FIELD(var_a3_4, s32 *, 0) = (s32) M2C_FIELD(var_a2_4, s32 *, 0);
            M2C_FIELD(var_a3_4, s32 *, 4) = (s32) M2C_FIELD(var_a2_4, s32 *, 4);
            M2C_FIELD(var_a3_4, s32 *, 8) = (s32) M2C_FIELD(var_a2_4, s32 *, 8);
            M2C_FIELD(var_a3_4, s32 *, 0xC) = temp_a1_2;
            var_a2_4 += 0x10;
            var_a3_4 += 0x10;
        } while (var_a2_4 != (&D_800AF1C0 + 0x40));
        M2C_FIELD(arg0, f32 *, 0x138) = -20.0f;
        M2C_FIELD(arg0, f32 *, 0x13C) = -10.0f;
        M2C_FIELD(arg0, f32 *, 0x140) = -20.0f;
        if (M2C_FIELD(arg0, f32 *, 0x138) != 0.0f) {
            temp_v1_4 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0x138));
            M2C_FIELD(arg0, f32 *, 0x138) = (s16) (((temp_v1_4 & 0xFF80) + 0x180) | (temp_v1_4 & 0x7F));
        }
        if (M2C_FIELD(arg0, f32 *, 0x13C) != 0.0f) {
            temp_v1_5 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0x13C));
            M2C_FIELD(arg0, f32 *, 0x13C) = (s16) (((temp_v1_5 & 0xFF80) + 0x180) | (temp_v1_5 & 0x7F));
        }
        if (M2C_FIELD(arg0, f32 *, 0x140) != 0.0f) {
            temp_v1_6 = M2C_BITWISE(u16, M2C_FIELD(arg0, f32 *, 0x140));
            M2C_FIELD(arg0, f32 *, 0x140) = (s16) (((temp_v1_6 & 0xFF80) + 0x180) | (temp_v1_6 & 0x7F));
        }
        sp10 = M2C_FIELD(arg1, f32 *, 0x30) + M2C_FIELD(arg0, f32 *, 0x138);
        sp14 = M2C_FIELD(arg1, f32 *, 0x34) + M2C_FIELD(arg0, f32 *, 0x13C);
        sp18 = M2C_FIELD(arg1, f32 *, 0x38) + M2C_FIELD(arg0, f32 *, 0x140);
        vec3_normalize(&sp10, temp_a1_2, var_a2_4, var_a3_4);
        sp24 = 0.0f;
        sp20 = sp18;
        sp28 = -sp10;
        vec3_normalize(&sp20);
        vec3_cross(&sp30, &sp10, &sp20);
        vec3_normalize(&sp30);
        M2C_FIELD(arg0, f32 *, 0x150) = sp10;
        M2C_FIELD(arg0, f32 *, 0x160) = sp14;
        M2C_FIELD(arg0, f32 *, 0x170) = sp18;
        M2C_FIELD(arg0, f32 *, 0x14C) = sp30;
        M2C_FIELD(arg0, f32 *, 0x15C) = sp34;
        M2C_FIELD(arg0, f32 *, 0x16C) = sp38;
        M2C_FIELD(arg0, f32 *, 0x148) = sp20;
        M2C_FIELD(arg0, f32 *, 0x158) = sp24;
        M2C_FIELD(arg0, f32 *, 0x168) = sp28;
        M2C_FIELD(arg0, f32 *, 0x13C) = (f32) (M2C_FIELD(arg0, f32 *, 0x13C) - 30.0f);
        return;
    case 3:
    case 4:
        temp_fv0_2 = M2C_FIELD(arg1, f32 *, 0x30);
        sp40 = temp_fv0_2;
        temp_fv1_2 = M2C_FIELD(arg1, f32 *, 0x34);
        sp44 = temp_fv1_2;
        temp_ft0 = M2C_FIELD(arg1, f32 *, 0x38);
        sp48 = temp_ft0;
        if (temp_fv0_2 != 0.0f) {
            temp_v1_7 = M2C_BITWISE(u16, sp40);
            sp40 = ((temp_v1_7 & 0xFF80) + 0x180) | (temp_v1_7 & 0x7F);
        }
        if (temp_fv1_2 != 0.0f) {
            temp_v1_8 = M2C_BITWISE(u16, sp44);
            sp44 = ((temp_v1_8 & 0xFF80) + 0x180) | (temp_v1_8 & 0x7F);
        }
        if (temp_ft0 != 0.0f) {
            temp_v1_9 = M2C_BITWISE(u16, sp48);
            sp48 = ((temp_v1_9 & 0xFF80) + 0x180) | (temp_v1_9 & 0x7F);
        }
        sp10 = M2C_BITWISE(f32, sp40) + M2C_FIELD(arg0, f32 *, 0x138);
        sp14 = M2C_BITWISE(f32, sp44) + M2C_FIELD(arg0, f32 *, 0x13C);
        sp18 = M2C_BITWISE(f32, sp48) + M2C_FIELD(arg0, f32 *, 0x140);
        vec3_normalize(&sp10);
        sp10 = (M2C_FIELD(arg0, f32 *, 0x150) * 0.8f) + (sp10 * 0.2f);
        sp14 = (M2C_FIELD(arg0, f32 *, 0x160) * 0.8f) + (sp14 * 0.2f);
        sp18 = (M2C_FIELD(arg0, f32 *, 0x170) * 0.8f) + (sp18 * 0.2f);
        vec3_normalize(&sp10);
        sp24 = 0.0f;
        sp20 = sp18;
        sp28 = -sp10;
        vec3_normalize(&sp20);
        vec3_cross(&sp30, &sp10, &sp20);
        vec3_normalize(&sp30);
        M2C_FIELD(arg0, f32 *, 0x150) = sp10;
        M2C_FIELD(arg0, f32 *, 0x160) = sp14;
        M2C_FIELD(arg0, f32 *, 0x170) = sp18;
        M2C_FIELD(arg0, f32 *, 0x14C) = sp30;
        M2C_FIELD(arg0, f32 *, 0x15C) = sp34;
        M2C_FIELD(arg0, f32 *, 0x16C) = sp38;
        M2C_FIELD(arg0, f32 *, 0x148) = sp20;
        M2C_FIELD(arg0, f32 *, 0x158) = sp24;
        M2C_FIELD(arg0, f32 *, 0x168) = sp28;
        return;
    }
}

void *model_table_lookup(M2C_UNK);                       /* extern */
M2C_UNK model_load(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
f32 mtxf_project_x(s32, f32, s32, f32);              /* extern */
f32 mtxf_project_y(s32, f32, s32, f32);              /* extern */
s32 mtx_get_elem(s32, M2C_UNK);                    /* extern */
M2C_UNK mtx_set_elem(s32, M2C_UNK, s32);           /* extern */
M2C_UNK guMtxF2L(M2C_UNK *, s32, void *, M2C_UNK *); /* extern */
extern M2C_UNK gDrawnMtxs;
static u16 gDrawnMtxCount = 0;
static s32 D_800A6F08 = 0;
static s32 D_800A6F0C = 0;
static s32 D_800A6F10 = 0;

void obj_draw_model(void **arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, f32 arg5, f32 arg6) {
    M2C_UNK sp10;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 sp50;                                       /* compiler-managed */
    f32 sp54;                                       /* compiler-managed */
    f32 sp58;                                       /* compiler-managed */
    M2C_UNK *var_a3;
    f32 temp_fs0;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    s32 temp_v0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_t0;
    void *temp_v0_2;
    void *var_a2;

    if (M2C_FIELD(arg2, f32 *, 0x3C) != -1.0f) {
        temp_fv0 = M2C_FIELD(arg2, f32 *, 0x30);
        temp_fv1 = M2C_FIELD(arg2, f32 *, 0x34);
        temp_ft1 = M2C_FIELD(arg2, f32 *, 0x38);
        sp50 = temp_fv0;
        sp54 = temp_fv1;
        sp58 = temp_ft1;
        if (temp_fv0 != 0.0f) {
            temp_v1 = M2C_BITWISE(u16, sp50);
            sp50 = ((temp_v1 & 0xFF80) + 0x180) | (temp_v1 & 0x7F);
        }
        if (temp_fv1 != 0.0f) {
            temp_v1_2 = M2C_BITWISE(u16, sp54);
            sp54 = ((temp_v1_2 & 0xFF80) + 0x180) | (temp_v1_2 & 0x7F);
        }
        if (temp_ft1 != 0.0f) {
            temp_v1_3 = M2C_BITWISE(u16, sp58);
            sp58 = ((temp_v1_3 & 0xFF80) + 0x180) | (temp_v1_3 & 0x7F);
        }
        if (!(M2C_FIELD(arg2, f32 *, 0x34) < ((M2C_FIELD(arg1, f32 *, 0xA4) / 8.0f) - 35.0f))) {
            temp_fs0 = mtxf_project_y(arg4, M2C_BITWISE(f32, sp50) + arg5, (s32) sp54, M2C_BITWISE(f32, sp58) + arg6);
            temp_fv0_2 = mtxf_project_y(arg4, M2C_BITWISE(f32, sp50) - arg5, (s32) sp54, M2C_BITWISE(f32, sp58) - arg6);
            var_v0 = 1;
            if (!(temp_fs0 > 1.0f)) {
                var_v0 = 0;
            }
            var_v1 = 1;
            if (!(temp_fv0_2 > 1.0f)) {
                var_v1 = 0;
            }
            if (!(var_v0 & var_v1)) {
                var_v0_2 = 1;
                if (!(temp_fs0 < -1.0f)) {
                    var_v0_2 = 0;
                }
                var_v1_2 = 1;
                if (!(temp_fv0_2 < -1.0f)) {
                    var_v1_2 = 0;
                }
                if (!(var_v0_2 & var_v1_2) && !(mtxf_project_x(arg4, M2C_BITWISE(f32, sp50) + arg6, (s32) sp54, M2C_BITWISE(f32, sp58) - arg5) < -1.0f)) {
                    var_a3 = &sp10;
                    if (!(mtxf_project_x(arg4, M2C_BITWISE(f32, sp50) - arg6, (s32) sp54, M2C_BITWISE(f32, sp58) + arg5) > 1.0f)) {
                        temp_s0 = *arg0;
                        var_a2 = arg2;
                        temp_t0 = var_a2 + 0x40;
                        do {
                            M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
                            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                            M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
                            M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
                            var_a2 += 0x10;
                            var_a3 += 0x10;
                        } while (var_a2 != temp_t0);
                        sp40 = (f32) sp50;
                        sp44 = (f32) sp54;
                        sp48 = (f32) sp58;
                        guMtxF2L(&sp10, arg3, var_a2, var_a3);
                        mtx_set_elem(arg3, 0xC, mtx_get_elem(arg3, 0xC) + D_800A6F08);
                        mtx_set_elem(arg3, 0xD, mtx_get_elem(arg3, 0xD) + D_800A6F0C);
                        mtx_set_elem(arg3, 0xE, mtx_get_elem(arg3, 0xE) + D_800A6F10);
                        temp_v0 = gDrawnMtxCount * 4;
                        gDrawnMtxCount += 1;
                        *(&gDrawnMtxs + temp_v0) = arg3;
                        temp_v0_2 = model_table_lookup(0x4825);
                        if (M2C_FIELD(temp_v0_2, void **, 0xC) == NULL) {
                            model_load(0x4825, 0, 4);
                        }
                        temp_s0_2 = temp_s0 + 8;
                        M2C_FIELD(temp_s0, s32 *, 0) = 0x01020040;
                        M2C_FIELD(temp_s0, s32 *, 4) = (s32) (arg3 - 0x80000000);
                        M2C_FIELD(temp_s0, s32 *, 8) = 0x06000000;
                        M2C_FIELD(temp_s0_2, s32 *, 4) = (s32) M2C_FIELD(M2C_FIELD(temp_v0_2, void **, 0xC), s32 *, 8);
                        *arg0 = temp_s0_2 + 8;
                    }
                }
            }
        }
    }
}

s32 mtx_get_elem(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK mtx_set_elem(s32, M2C_UNK, s32);           /* extern */
extern M2C_UNK D_800E9B10;

void mtx_set_billboard(void *arg0) {
    mtx_set_elem(M2C_FIELD(arg0, s32 *, 4), 0, -mtx_get_elem(&D_800E9B10, 0));
    mtx_set_elem(M2C_FIELD(arg0, s32 *, 4), 4, mtx_get_elem(&D_800E9B10, 1));
    mtx_set_elem(M2C_FIELD(arg0, s32 *, 4), 8, -mtx_get_elem(&D_800E9B10, 2));
    mtx_set_elem(M2C_FIELD(arg0, s32 *, 4), 1, -mtx_get_elem(&D_800E9B10, 4));
    mtx_set_elem(M2C_FIELD(arg0, s32 *, 4), 5, mtx_get_elem(&D_800E9B10, 5));
    mtx_set_elem(M2C_FIELD(arg0, s32 *, 4), 9, -mtx_get_elem(&D_800E9B10, 6));
    mtx_set_elem(M2C_FIELD(arg0, s32 *, 4), 2, -mtx_get_elem(&D_800E9B10, 8));
    mtx_set_elem(M2C_FIELD(arg0, s32 *, 4), 6, mtx_get_elem(&D_800E9B10, 9));
    mtx_set_elem(M2C_FIELD(arg0, s32 *, 4), 0xA, -mtx_get_elem(&D_800E9B10, 0xA));
}

extern f32 gProjMatrix;
extern f32 gProjMatrix11;
extern f32 gCameraViewMatrix;
extern f32 gCameraViewMatrix01;
extern f32 gCameraViewMatrix02;
extern f32 gCameraViewMatrix10;
extern f32 gCameraViewMatrix11;
extern f32 gCameraViewMatrix12;
extern f32 gCameraViewMatrix20;
extern f32 gCameraViewMatrix21;
extern f32 gCameraViewMatrix22;
extern f32 D_800E9C00;
extern f32 D_800E9C04;
extern f32 D_800E9C08;

void view_unproject_point(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv1;

    temp_fv1 = arg3 + 1.0f;
    temp_ft3 = (arg1 * temp_fv1) / gProjMatrix;
    temp_ft2 = (arg2 * temp_fv1) / gProjMatrix11;
    M2C_FIELD(arg0, f32 *, 0) = (f32) (-D_800E9C00 + (gCameraViewMatrix * temp_ft3) + (gCameraViewMatrix01 * temp_ft2) + (gCameraViewMatrix02 * arg3));
    M2C_FIELD(arg0, f32 *, 4) = (f32) (-D_800E9C04 + (gCameraViewMatrix10 * temp_ft3) + (gCameraViewMatrix11 * temp_ft2) + (gCameraViewMatrix12 * arg3));
    M2C_FIELD(arg0, f32 *, 8) = (f32) (-D_800E9C08 + (gCameraViewMatrix20 * temp_ft3) + (gCameraViewMatrix21 * temp_ft2) + (gCameraViewMatrix22 * arg3));
}

f32 mtxf_project_x(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 temp_ft2;
    f32 var_fv0;

    temp_ft2 = (arg1 * M2C_FIELD(arg0, f32 *, 0xC)) + (arg2 * M2C_FIELD(arg0, f32 *, 0x1C)) + (arg3 * M2C_FIELD(arg0, f32 *, 0x2C)) + M2C_FIELD(arg0, f32 *, 0x3C);
    var_fv0 = 0.0f;
    if (temp_ft2 != 0.0f) {
        var_fv0 = (f32) ((f64) ((arg1 * M2C_FIELD(arg0, f32 *, 0)) + (arg2 * M2C_FIELD(arg0, f32 *, 0x10)) + (arg3 * M2C_FIELD(arg0, f32 *, 0x20)) + M2C_FIELD(arg0, f32 *, 0x30)) / fabs((f64) temp_ft2));
    }
    return var_fv0;
}

f32 mtxf_project_y(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 temp_ft2;
    f32 var_fv0;

    temp_ft2 = (arg1 * M2C_FIELD(arg0, f32 *, 0xC)) + (arg2 * M2C_FIELD(arg0, f32 *, 0x1C)) + (arg3 * M2C_FIELD(arg0, f32 *, 0x2C)) + M2C_FIELD(arg0, f32 *, 0x3C);
    var_fv0 = 0.0f;
    if (temp_ft2 != 0.0f) {
        var_fv0 = (f32) ((f64) ((arg1 * M2C_FIELD(arg0, f32 *, 4)) + (arg2 * M2C_FIELD(arg0, f32 *, 0x14)) + (arg3 * M2C_FIELD(arg0, f32 *, 0x24)) + M2C_FIELD(arg0, f32 *, 0x34)) / fabs((f64) temp_ft2));
    }
    return var_fv0;
}

extern M2C_UNK D_800C6810;
extern s32 D_800D417C;
static M2C_UNK *D_800AF148 = &D_800C6810;

s32 obj_is_on_screen(void *arg0, void *arg1, void *arg2, f32 arg3, f32 arg4) {
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_fa1_3;
    f32 temp_fa1_4;
    f32 temp_fa1_5;
    f32 temp_fa1_6;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft1_4;
    f32 temp_ft1_5;
    f32 temp_ft1_6;
    f32 temp_ft1_7;
    f32 temp_ft1_8;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft2_3;
    f32 temp_ft2_4;
    f32 temp_ft2_5;
    f32 temp_ft2_6;
    f32 temp_ft2_7;
    f32 temp_ft2_8;
    f32 temp_ft3;
    f32 temp_ft4;
    f32 temp_ft4_2;
    f32 temp_ft4_3;
    f32 temp_ft4_4;
    f32 temp_ft4_5;
    f32 temp_ft4_6;
    f32 temp_ft5;
    f32 temp_ft5_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fv1;
    f32 var_fv1_2;
    f32 var_fv1_3;
    f32 var_fv1_4;
    f32 var_fv1_5;
    f32 var_fv1_6;
    f32 var_fv1_7;
    f32 var_fv1_8;
    f64 var_ft1;
    s16 temp_a3;
    s32 var_v0;

    if (M2C_FIELD(D_800AF148, s32 *, 0x2F0) == 0x18) {
        temp_fv1 = M2C_FIELD(D_800AF148, f32 *, 0x4D4);
        var_v0 = 1;
        if (!(temp_fv1 < -0.61086524f)) {
            if (temp_fv1 > 1.0471976f) {
                return 1;
            }
            goto block_6;
        }
        /* Duplicate return node #51. Try simplifying control flow for better match */
        return var_v0;
    }
    temp_fv1_2 = M2C_FIELD(arg2, f32 *, 0x160);
    var_v0 = 1;
    if (!(temp_fv1_2 > 0.707f) && !(temp_fv1_2 < -0.707f)) {
block_6:
        temp_fv1_3 = M2C_FIELD(arg1, f32 *, 0x24);
        temp_fa0 = arg3 * temp_fv1_3;
        temp_a3 = M2C_FIELD(arg1, s16 *, 0xB2);
        temp_ft3 = arg4 * temp_fv1_3;
        temp_fs1 = ((f32) (M2C_FIELD(arg1, s16 *, 0xB0) + M2C_FIELD(arg1, s16 *, 0xB6)) * 0.5f) + temp_fa0;
        temp_fs2 = M2C_FIELD(arg2, f32 *, 0x138);
        temp_ft0 = (((f32) (temp_a3 + M2C_FIELD(arg1, s16 *, 0xB8)) * 0.5f) + M2C_FIELD(arg2, f32 *, 0x13C)) * M2C_FIELD(arg2, f32 *, 0x160);
        temp_fs0 = ((f32) (M2C_FIELD(arg1, s16 *, 0xB4) + M2C_FIELD(arg1, s16 *, 0xBA)) * 0.5f) + temp_ft3;
        temp_ft5 = M2C_FIELD(arg2, f32 *, 0x150);
        temp_ft4 = M2C_FIELD(arg2, f32 *, 0x140);
        temp_fa1 = M2C_FIELD(arg2, f32 *, 0x170);
        var_ft1 = (f64) D_800D417C;
        if (D_800D417C < 0) {
            var_ft1 += 4294967296.0;
        }
        var_v0 = 0;
        if (!((f32) var_ft1 < (temp_ft0 + (((temp_fs1 - temp_fa0) + temp_fs2) * temp_ft5) + (((temp_fs0 - temp_ft3) + temp_ft4) * temp_fa1))) && !((temp_ft0 + ((temp_fs1 + temp_fa0 + temp_fs2) * temp_ft5) + ((temp_fs0 + temp_ft3 + temp_ft4) * temp_fa1)) < 0.0f)) {
            temp_ft4_2 = (f32) temp_a3;
            temp_ft5_2 = temp_fs1 + temp_ft3 + temp_fa0;
            temp_ft2 = (temp_fs0 - temp_fa0) + temp_ft3;
            temp_ft1 = (temp_ft5_2 * M2C_FIELD(arg0, f32 *, 0xC)) + (temp_ft4_2 * M2C_FIELD(arg0, f32 *, 0x1C)) + (temp_ft2 * M2C_FIELD(arg0, f32 *, 0x2C)) + M2C_FIELD(arg0, f32 *, 0x3C);
            if (temp_ft1 == 0.0f) {
                var_fv1 = 0.0f;
            } else {
                var_fv1 = (f32) ((f64) ((temp_ft5_2 * M2C_FIELD(arg0, f32 *, 0)) + (temp_ft4_2 * M2C_FIELD(arg0, f32 *, 0x10)) + (temp_ft2 * M2C_FIELD(arg0, f32 *, 0x20)) + M2C_FIELD(arg0, f32 *, 0x30)) / fabs((f64) temp_ft1));
            }
            if (var_fv1 < -1.0f) {
                temp_fa1_2 = (f32) M2C_FIELD(arg1, s16 *, 0xB8);
                temp_ft4_3 = temp_fs1 + temp_ft3 + temp_fa0;
                temp_ft2_2 = (temp_fs0 - temp_fa0) + temp_ft3;
                temp_ft1_2 = (temp_ft4_3 * M2C_FIELD(arg0, f32 *, 0xC)) + (temp_fa1_2 * M2C_FIELD(arg0, f32 *, 0x1C)) + (temp_ft2_2 * M2C_FIELD(arg0, f32 *, 0x2C)) + M2C_FIELD(arg0, f32 *, 0x3C);
                if (temp_ft1_2 == 0.0f) {
                    var_fv1_2 = 0.0f;
                } else {
                    var_fv1_2 = (f32) ((f64) ((temp_ft4_3 * M2C_FIELD(arg0, f32 *, 0)) + (temp_fa1_2 * M2C_FIELD(arg0, f32 *, 0x10)) + (temp_ft2_2 * M2C_FIELD(arg0, f32 *, 0x20)) + M2C_FIELD(arg0, f32 *, 0x30)) / fabs((f64) temp_ft1_2));
                }
                var_v0 = 0;
                if (!(var_fv1_2 < -1.0f)) {
                    goto block_20;
                }
            } else {
block_20:
                temp_fa1_3 = (f32) M2C_FIELD(arg1, s16 *, 0xB2);
                temp_ft4_4 = (temp_fs1 - temp_ft3) + temp_fa0;
                temp_ft2_3 = temp_fs0 + temp_fa0 + temp_ft3;
                temp_ft1_3 = (temp_ft4_4 * M2C_FIELD(arg0, f32 *, 0xC)) + (temp_fa1_3 * M2C_FIELD(arg0, f32 *, 0x1C)) + (temp_ft2_3 * M2C_FIELD(arg0, f32 *, 0x2C)) + M2C_FIELD(arg0, f32 *, 0x3C);
                if (temp_ft1_3 == 0.0f) {
                    var_fv1_3 = 0.0f;
                } else {
                    var_fv1_3 = (f32) ((f64) ((temp_ft4_4 * M2C_FIELD(arg0, f32 *, 0)) + (temp_fa1_3 * M2C_FIELD(arg0, f32 *, 0x10)) + (temp_ft2_3 * M2C_FIELD(arg0, f32 *, 0x20)) + M2C_FIELD(arg0, f32 *, 0x30)) / fabs((f64) temp_ft1_3));
                }
                if (var_fv1_3 > 1.0f) {
                    temp_fa1_4 = (f32) M2C_FIELD(arg1, s16 *, 0xB8);
                    temp_ft4_5 = (temp_fs1 - temp_ft3) + temp_fa0;
                    temp_ft2_4 = temp_fs0 + temp_fa0 + temp_ft3;
                    temp_ft1_4 = (temp_ft4_5 * M2C_FIELD(arg0, f32 *, 0xC)) + (temp_fa1_4 * M2C_FIELD(arg0, f32 *, 0x1C)) + (temp_ft2_4 * M2C_FIELD(arg0, f32 *, 0x2C)) + M2C_FIELD(arg0, f32 *, 0x3C);
                    if (temp_ft1_4 == 0.0f) {
                        var_fv1_4 = 0.0f;
                    } else {
                        var_fv1_4 = (f32) ((f64) ((temp_ft4_5 * M2C_FIELD(arg0, f32 *, 0)) + (temp_fa1_4 * M2C_FIELD(arg0, f32 *, 0x10)) + (temp_ft2_4 * M2C_FIELD(arg0, f32 *, 0x20)) + M2C_FIELD(arg0, f32 *, 0x30)) / fabs((f64) temp_ft1_4));
                    }
                    var_v0 = 0;
                    if (!(var_fv1_4 > 1.0f)) {
                        goto block_30;
                    }
                } else {
block_30:
                    temp_fa1_5 = (f32) M2C_FIELD(arg1, s16 *, 0xB2);
                    temp_ft4_6 = (temp_fs1 - temp_fa0) - temp_fa0;
                    temp_ft2_5 = (temp_fs0 - temp_ft3) - temp_ft3;
                    temp_ft1_5 = (temp_ft4_6 * M2C_FIELD(arg0, f32 *, 0xC)) + (temp_fa1_5 * M2C_FIELD(arg0, f32 *, 0x1C)) + (temp_ft2_5 * M2C_FIELD(arg0, f32 *, 0x2C)) + M2C_FIELD(arg0, f32 *, 0x3C);
                    if (temp_ft1_5 == 0.0f) {
                        var_fv1_5 = 0.0f;
                    } else {
                        var_fv1_5 = (f32) ((f64) ((temp_ft4_6 * M2C_FIELD(arg0, f32 *, 4)) + (temp_fa1_5 * M2C_FIELD(arg0, f32 *, 0x14)) + (temp_ft2_5 * M2C_FIELD(arg0, f32 *, 0x24)) + M2C_FIELD(arg0, f32 *, 0x34)) / fabs((f64) temp_ft1_5));
                    }
                    if (var_fv1_5 > 1.0f) {
                        temp_ft1_6 = (f32) M2C_FIELD(arg1, s16 *, 0xB2);
                        temp_ft2_6 = (temp_fs1 * M2C_FIELD(arg0, f32 *, 0xC)) + (temp_ft1_6 * M2C_FIELD(arg0, f32 *, 0x1C)) + (temp_fs0 * M2C_FIELD(arg0, f32 *, 0x2C)) + M2C_FIELD(arg0, f32 *, 0x3C);
                        if (temp_ft2_6 == 0.0f) {
                            var_fv1_6 = 0.0f;
                        } else {
                            var_fv1_6 = (f32) ((f64) ((temp_fs1 * M2C_FIELD(arg0, f32 *, 4)) + (temp_ft1_6 * M2C_FIELD(arg0, f32 *, 0x14)) + (temp_fs0 * M2C_FIELD(arg0, f32 *, 0x24)) + M2C_FIELD(arg0, f32 *, 0x34)) / fabs((f64) temp_ft2_6));
                        }
                        var_v0 = 0;
                        if (!(var_fv1_6 > 1.0f)) {
                            goto block_40;
                        }
                    } else {
block_40:
                        temp_ft1_7 = (f32) M2C_FIELD(arg1, s16 *, 0xB8);
                        temp_ft2_7 = (temp_fs1 * M2C_FIELD(arg0, f32 *, 0xC)) + (temp_ft1_7 * M2C_FIELD(arg0, f32 *, 0x1C)) + (temp_fs0 * M2C_FIELD(arg0, f32 *, 0x2C)) + M2C_FIELD(arg0, f32 *, 0x3C);
                        if (temp_ft2_7 == 0.0f) {
                            var_fv1_7 = 0.0f;
                        } else {
                            var_fv1_7 = (f32) ((f64) ((temp_fs1 * M2C_FIELD(arg0, f32 *, 4)) + (temp_ft1_7 * M2C_FIELD(arg0, f32 *, 0x14)) + (temp_fs0 * M2C_FIELD(arg0, f32 *, 0x24)) + M2C_FIELD(arg0, f32 *, 0x34)) / fabs((f64) temp_ft2_7));
                        }
                        var_v0 = 1;
                        if (var_fv1_7 < -1.0f) {
                            temp_fa1_6 = (temp_fs1 - temp_fa0) - temp_fa0;
                            temp_fa0_2 = (f32) M2C_FIELD(arg1, s16 *, 0xB8);
                            temp_ft2_8 = (temp_fs0 - temp_ft3) - temp_ft3;
                            temp_ft1_8 = (temp_fa1_6 * M2C_FIELD(arg0, f32 *, 0xC)) + (temp_fa0_2 * M2C_FIELD(arg0, f32 *, 0x1C)) + (temp_ft2_8 * M2C_FIELD(arg0, f32 *, 0x2C)) + M2C_FIELD(arg0, f32 *, 0x3C);
                            if (temp_ft1_8 == 0.0f) {
                                var_fv1_8 = 0.0f;
                            } else {
                                var_fv1_8 = (f32) ((f64) ((temp_fa1_6 * M2C_FIELD(arg0, f32 *, 4)) + (temp_fa0_2 * M2C_FIELD(arg0, f32 *, 0x14)) + (temp_ft2_8 * M2C_FIELD(arg0, f32 *, 0x24)) + M2C_FIELD(arg0, f32 *, 0x34)) / fabs((f64) temp_ft1_8));
                            }
                            var_v0 = 0;
                            if (!(var_fv1_8 < -1.0f)) {
                                var_v0 = 1;
                            }
                        }
                    }
                }
            }
        }
    }
    return var_v0;
}

extern M2C_UNK D_800C6810;
extern s32 D_800D417C;
static M2C_UNK *D_800AF148 = &D_800C6810;

s32 cell_is_on_screen(void *arg0, void *arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, u16 arg6) {
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft2_3;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_ft3_3;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fv1_2;
    f32 var_fv1_3;
    f64 var_fv1;
    s32 var_v0;

    if ((M2C_FIELD(D_800AF148, s32 *, 0x2F0) != 0x18) || ((temp_fv1 = M2C_FIELD(D_800AF148, f32 *, 0x4D4), var_v0 = 1, !(temp_fv1 < -0.61086524f)) && !(temp_fv1 > 1.0471976f))) {
        temp_fv0 = (f32) arg6;
        temp_ft3 = arg4 * temp_fv0;
        temp_fa0 = arg2 + temp_ft3;
        temp_ft1 = arg5 * temp_fv0;
        temp_ft2 = arg3 + temp_ft1;
        temp_ft0 = ((temp_fa0 + M2C_FIELD(arg1, f32 *, 0x138)) * M2C_FIELD(arg1, f32 *, 0x150)) + ((temp_ft2 + M2C_FIELD(arg1, f32 *, 0x140)) * M2C_FIELD(arg1, f32 *, 0x170));
        var_v0 = 0;
        if (!(temp_ft0 < 0.0f)) {
            var_fv1 = (f64) D_800D417C;
            if (D_800D417C < 0) {
                var_fv1 += 4294967296.0;
            }
            var_v0 = 0;
            if (!((f32) var_fv1 < temp_ft0)) {
                temp_fv1_2 = M2C_FIELD(arg1, f32 *, 0x160);
                temp_fa0_2 = -M2C_FIELD(arg1, f32 *, 0x13C);
                if (!(temp_fv1_2 > 0.707f)) {
                    var_v0 = 1;
                    if (!(temp_fv1_2 < -0.707f)) {
                        temp_ft3_2 = temp_fa0 - temp_ft1;
                        temp_ft2_2 = temp_ft2 + temp_ft3;
                        temp_ft1_2 = (temp_ft3_2 * M2C_FIELD(arg0, f32 *, 0xC)) + (temp_fa0_2 * M2C_FIELD(arg0, f32 *, 0x1C)) + (temp_ft2_2 * M2C_FIELD(arg0, f32 *, 0x2C)) + M2C_FIELD(arg0, f32 *, 0x3C);
                        if (temp_ft1_2 == 0.0f) {
                            var_fv1_2 = 0.0f;
                        } else {
                            var_fv1_2 = (f32) ((f64) ((temp_ft3_2 * M2C_FIELD(arg0, f32 *, 0)) + (temp_fa0_2 * M2C_FIELD(arg0, f32 *, 0x10)) + (temp_ft2_2 * M2C_FIELD(arg0, f32 *, 0x20)) + M2C_FIELD(arg0, f32 *, 0x30)) / fabs((f64) temp_ft1_2));
                        }
                        var_v0 = 0;
                        if (var_fv1_2 <= 1.0f) {
                            temp_ft3_3 = temp_fa0 + temp_ft1;
                            temp_ft2_3 = temp_ft2 - temp_ft3;
                            temp_ft1_3 = (temp_ft3_3 * M2C_FIELD(arg0, f32 *, 0xC)) + (temp_fa0_2 * M2C_FIELD(arg0, f32 *, 0x1C)) + (temp_ft2_3 * M2C_FIELD(arg0, f32 *, 0x2C)) + M2C_FIELD(arg0, f32 *, 0x3C);
                            if (temp_ft1_3 == 0.0f) {
                                var_fv1_3 = 0.0f;
                            } else {
                                var_fv1_3 = (f32) ((f64) ((temp_ft3_3 * M2C_FIELD(arg0, f32 *, 0)) + (temp_fa0_2 * M2C_FIELD(arg0, f32 *, 0x10)) + (temp_ft2_3 * M2C_FIELD(arg0, f32 *, 0x20)) + M2C_FIELD(arg0, f32 *, 0x30)) / fabs((f64) temp_ft1_3));
                            }
                            var_v0 = 0;
                            if (var_fv1_3 >= -1.0f) {
                                goto block_19;
                            }
                        }
                    }
                } else {
block_19:
                    var_v0 = 1;
                }
            }
        }
    }
    return var_v0;
}

extern s32 D_800D417C;

s32 char_is_on_screen(void *arg0, void *arg1, void *arg2, f32 arg3, f32 arg4) {
    f32 sp0;                                        /* compiler-managed */
    f32 sp4;                                        /* compiler-managed */
    f32 sp8;                                        /* compiler-managed */
    f32 spC;                                        /* compiler-managed */
    f32 sp10;                                       /* compiler-managed */
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa0_3;
    f32 temp_fa0_4;
    f32 temp_fa1;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft1_4;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft2_3;
    f32 temp_ft2_4;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_ft3_3;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fv1_2;
    f32 var_fv1_3;
    f32 var_fv1_4;
    f32 var_fv1_5;
    f64 var_fv1;
    s32 var_v0;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;

    temp_ft0 = arg3 * M2C_FIELD(M2C_FIELD(arg1, void **, 0), f32 *, 0x124);
    temp_fv1 = arg4 * M2C_FIELD(M2C_FIELD(arg1, void **, 0), f32 *, 0x124);
    sp0 = temp_ft0;
    sp4 = temp_fv1;
    if (temp_ft0 != 0.0f) {
        temp_v1 = M2C_BITWISE(u16, sp0);
        sp0 = ((temp_v1 & 0xFF80) + 0x180) | (temp_v1 & 0x7F);
    }
    if (temp_fv1 != 0.0f) {
        temp_v1_2 = M2C_BITWISE(u16, sp4);
        sp4 = ((temp_v1_2 & 0xFF80) + 0x180) | (temp_v1_2 & 0x7F);
    }
    temp_fv0 = M2C_FIELD(M2C_FIELD(arg1, void **, 0), f32 *, 0x70);
    temp_fv1_2 = M2C_FIELD(M2C_FIELD(arg1, void **, 0), f32 *, 0x74);
    temp_ft0_2 = M2C_FIELD(M2C_FIELD(arg1, void **, 0), f32 *, 0x78);
    sp8 = temp_fv0;
    spC = temp_fv1_2;
    sp10 = temp_ft0_2;
    if (temp_fv0 != 0.0f) {
        temp_v1_3 = M2C_BITWISE(u16, sp8);
        sp8 = ((temp_v1_3 & 0xFF80) + 0x180) | (temp_v1_3 & 0x7F);
    }
    if (temp_fv1_2 != 0.0f) {
        temp_v1_4 = M2C_BITWISE(u16, spC);
        spC = ((temp_v1_4 & 0xFF80) + 0x180) | (temp_v1_4 & 0x7F);
    }
    if (temp_ft0_2 != 0.0f) {
        temp_v1_5 = M2C_BITWISE(u16, sp10);
        sp10 = ((temp_v1_5 & 0xFF80) + 0x180) | (temp_v1_5 & 0x7F);
    }
    temp_ft0_3 = ((M2C_BITWISE(f32, sp8) + M2C_BITWISE(f32, sp0) + M2C_FIELD(arg2, f32 *, 0x138)) * M2C_FIELD(arg2, f32 *, 0x150)) + ((M2C_BITWISE(f32, sp10) + M2C_BITWISE(f32, sp4) + M2C_FIELD(arg2, f32 *, 0x140)) * M2C_FIELD(arg2, f32 *, 0x170)) + ((M2C_BITWISE(f32, spC) + M2C_FIELD(arg2, f32 *, 0x13C)) * M2C_FIELD(arg2, f32 *, 0x160));
    var_v0 = 0;
    if (!(temp_ft0_3 < 0.0f)) {
        var_fv1 = (f64) D_800D417C;
        if (D_800D417C < 0) {
            var_fv1 += 4294967296.0;
        }
        var_v0 = 0;
        if (!((f32) var_fv1 < temp_ft0_3)) {
            temp_fa1 = M2C_BITWISE(f32, sp8) + M2C_BITWISE(f32, sp4) + M2C_BITWISE(f32, sp0);
            temp_fa0 = M2C_BITWISE(f32, spC) + (M2C_FIELD(arg1, f32 *, 0x50) * 8.0f);
            temp_ft2 = (M2C_BITWISE(f32, sp10) - M2C_BITWISE(f32, sp0)) + M2C_BITWISE(f32, sp4);
            temp_ft1 = (temp_fa1 * M2C_FIELD(arg0, f32 *, 0xC)) + (temp_fa0 * M2C_FIELD(arg0, f32 *, 0x1C)) + (temp_ft2 * M2C_FIELD(arg0, f32 *, 0x2C)) + M2C_FIELD(arg0, f32 *, 0x3C);
            if (temp_ft1 == 0.0f) {
                var_fv1_2 = 0.0f;
            } else {
                var_fv1_2 = (f32) ((f64) ((temp_fa1 * M2C_FIELD(arg0, f32 *, 0)) + (temp_fa0 * M2C_FIELD(arg0, f32 *, 0x10)) + (temp_ft2 * M2C_FIELD(arg0, f32 *, 0x20)) + M2C_FIELD(arg0, f32 *, 0x30)) / fabs((f64) temp_ft1));
            }
            if (var_fv1_2 < -1.0f) {
                temp_fa0_2 = M2C_BITWISE(f32, sp8) + M2C_BITWISE(f32, sp4) + M2C_BITWISE(f32, sp0);
                temp_ft3 = M2C_BITWISE(f32, spC) + (M2C_FIELD(arg1, f32 *, 0x54) * 8.0f);
                temp_ft2_2 = (M2C_BITWISE(f32, sp10) - M2C_BITWISE(f32, sp0)) + M2C_BITWISE(f32, sp4);
                temp_ft1_2 = (temp_fa0_2 * M2C_FIELD(arg0, f32 *, 0xC)) + (temp_ft3 * M2C_FIELD(arg0, f32 *, 0x1C)) + (temp_ft2_2 * M2C_FIELD(arg0, f32 *, 0x2C)) + M2C_FIELD(arg0, f32 *, 0x3C);
                if (temp_ft1_2 == 0.0f) {
                    var_fv1_3 = 0.0f;
                } else {
                    var_fv1_3 = (f32) ((f64) ((temp_fa0_2 * M2C_FIELD(arg0, f32 *, 0)) + (temp_ft3 * M2C_FIELD(arg0, f32 *, 0x10)) + (temp_ft2_2 * M2C_FIELD(arg0, f32 *, 0x20)) + M2C_FIELD(arg0, f32 *, 0x30)) / fabs((f64) temp_ft1_2));
                }
                var_v0 = 0;
                if (!(var_fv1_3 < -1.0f)) {
                    goto block_24;
                }
            } else {
block_24:
                temp_fa0_3 = (M2C_BITWISE(f32, sp8) - M2C_BITWISE(f32, sp4)) + M2C_BITWISE(f32, sp0);
                temp_ft3_2 = M2C_BITWISE(f32, spC) + (M2C_FIELD(arg1, f32 *, 0x50) * 8.0f);
                temp_ft2_3 = M2C_BITWISE(f32, sp10) + M2C_BITWISE(f32, sp0) + M2C_BITWISE(f32, sp4);
                temp_ft1_3 = (temp_fa0_3 * M2C_FIELD(arg0, f32 *, 0xC)) + (temp_ft3_2 * M2C_FIELD(arg0, f32 *, 0x1C)) + (temp_ft2_3 * M2C_FIELD(arg0, f32 *, 0x2C)) + M2C_FIELD(arg0, f32 *, 0x3C);
                if (temp_ft1_3 == 0.0f) {
                    var_fv1_4 = 0.0f;
                } else {
                    var_fv1_4 = (f32) ((f64) ((temp_fa0_3 * M2C_FIELD(arg0, f32 *, 0)) + (temp_ft3_2 * M2C_FIELD(arg0, f32 *, 0x10)) + (temp_ft2_3 * M2C_FIELD(arg0, f32 *, 0x20)) + M2C_FIELD(arg0, f32 *, 0x30)) / fabs((f64) temp_ft1_3));
                }
                var_v0 = 1;
                if (var_fv1_4 > 1.0f) {
                    temp_fa0_4 = (M2C_BITWISE(f32, sp8) - M2C_BITWISE(f32, sp4)) + M2C_BITWISE(f32, sp0);
                    temp_ft3_3 = M2C_BITWISE(f32, spC) + (M2C_FIELD(arg1, f32 *, 0x54) * 8.0f);
                    temp_ft2_4 = M2C_BITWISE(f32, sp10) + M2C_BITWISE(f32, sp0) + M2C_BITWISE(f32, sp4);
                    temp_ft1_4 = (temp_fa0_4 * M2C_FIELD(arg0, f32 *, 0xC)) + (temp_ft3_3 * M2C_FIELD(arg0, f32 *, 0x1C)) + (temp_ft2_4 * M2C_FIELD(arg0, f32 *, 0x2C)) + M2C_FIELD(arg0, f32 *, 0x3C);
                    if (temp_ft1_4 == 0.0f) {
                        var_fv1_5 = 0.0f;
                    } else {
                        var_fv1_5 = (f32) ((f64) ((temp_fa0_4 * M2C_FIELD(arg0, f32 *, 0)) + (temp_ft3_3 * M2C_FIELD(arg0, f32 *, 0x10)) + (temp_ft2_4 * M2C_FIELD(arg0, f32 *, 0x20)) + M2C_FIELD(arg0, f32 *, 0x30)) / fabs((f64) temp_ft1_4));
                    }
                    var_v0 = 0;
                    if (!(var_fv1_5 > 1.0f)) {
                        var_v0 = 1;
                    }
                }
            }
        }
    }
    return var_v0;
}

M2C_UNK enemy_handle_defeat(void *);                      /* extern */
s32 enemy_is_alive(s32);                             /* extern */

void enemy_update_grid_links(void **arg0, void *arg3) {
    f32 temp_ft0;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 temp_a0_2;
    s32 temp_a3;
    s32 temp_fv1_2;
    s32 temp_fv1_3;
    s32 temp_v0_2;
    s32 var_a2;
    s32 var_s0;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s3;
    void **temp_v1;
    void **var_a0;
    void *temp_a0;
    void *temp_v0;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *var_a1;

    temp_v0 = *arg0;
    temp_ft2 = M2C_FIELD(temp_v0, f32 *, 0x70);
    temp_ft0 = M2C_FIELD(temp_v0, f32 *, 0x124);
    temp_fv1 = (f32) ((s32) (M2C_FIELD(arg3, u16 *, 0) * M2C_FIELD(arg3, u16 *, 2)) >> 3);
    temp_fv0 = M2C_FIELD(temp_v0, f32 *, 0x78);
    var_s1 = 0;
    var_a0 = arg0;
    var_s3 = (s32) ((temp_ft2 - temp_ft0) / temp_fv1);
    temp_fv1_2 = (s32) ((temp_ft2 + temp_ft0) / temp_fv1);
    var_s0 = (s32) ((temp_fv0 - temp_ft0) / temp_fv1);
    temp_fv1_3 = (s32) ((temp_fv0 + temp_ft0) / temp_fv1);
    do {
        temp_v1 = M2C_FIELD(var_a0, void ***, 0x60);
        if (temp_v1 != NULL) {
            *temp_v1 = M2C_FIELD(var_a0, void **, 0x5C);
            temp_v1_2 = M2C_FIELD(var_a0, void **, 0x5C);
            if (temp_v1_2 != NULL) {
                M2C_FIELD(temp_v1_2, void ***, 8) = (void **) M2C_FIELD(var_a0, void ***, 0x60);
            }
            M2C_FIELD(var_a0, void ***, 0x60) = NULL;
        }
        var_s1 += 1;
        var_a0 += 0xC;
    } while (var_s1 < 4);
    temp_a0 = *arg0;
    if (fabs((f64) M2C_FIELD(temp_a0, f32 *, 0x74)) > 3000.0) {
        enemy_handle_defeat(temp_a0);
        return;
    }
    var_s1_2 = 0;
    if (((((u32) var_s3 >> 0x1F) | ((u32) var_s0 >> 0x1F)) == 0) && (temp_fv1_2 < (s32) M2C_FIELD(arg3, u16 *, 4)) && (temp_fv1_3 < (s32) M2C_FIELD(arg3, u16 *, 6))) {
        if (!(enemy_is_alive(M2C_FIELD(temp_a0, s32 *, 0x130)) & 0xFF)) {
            enemy_handle_defeat(*arg0);
            return;
        }
        temp_a3 = var_s0;
        if (temp_fv1_2 >= var_s3) {
            do {
                if (temp_fv1_3 >= var_s0) {
                    temp_v0_2 = var_s1_2 * 0xC;
                    var_a2 = temp_v0_2 + 0x58;
                    var_a1 = temp_v0_2 + arg0;
                    do {
                        temp_a0_2 = (var_s3 + (var_s0 * M2C_FIELD(arg3, u16 *, 4))) * 0x18;
                        M2C_FIELD(var_a1, void **, 0x5C) = (void *) M2C_FIELD((temp_a0_2 + M2C_FIELD(arg3, s32 *, 0xA8)), void **, 4);
                        temp_v1_3 = M2C_FIELD(var_a1, void **, 0x5C);
                        M2C_FIELD(var_a1, s32 *, 0x60) = (s32) (M2C_FIELD(arg3, s32 *, 0xA8) + temp_a0_2 + 4);
                        if (temp_v1_3 != NULL) {
                            M2C_FIELD(temp_v1_3, void **, 8) = (void *) (arg0 + var_a2 + 4);
                        }
                        temp_v1_4 = arg0 + var_a2;
                        var_a2 += 0xC;
                        var_a1 += 0xC;
                        var_s0 += 1;
                        M2C_FIELD((temp_a0_2 + M2C_FIELD(arg3, s32 *, 0xA8)), void **, 4) = temp_v1_4;
                        var_s1_2 += 1;
                    } while (temp_fv1_3 >= var_s0);
                }
                var_s3 += 1;
                var_s0 = temp_a3;
            } while (temp_fv1_2 >= var_s3);
        }
    }
}

s32 mtx_get_elem(s32, M2C_UNK);                    /* extern */
M2C_UNK mtx_set_elem(s32, M2C_UNK, s32);           /* extern */
extern s32 gDrawnMtxs;
static u16 gDrawnMtxCount = 0;
static s32 D_800A6F08 = 0;
static s32 D_800A6F0C = 0;
static s32 D_800A6F10 = 0;
static s8 gLevelDrawn = 0;

void gfx_reset_model_mtx(void) {
    s32 *var_s0;
    s32 var_s1;

    var_s1 = 0;
    if ((s32) gDrawnMtxCount > 0) {
        var_s0 = &gDrawnMtxs;
        do {
            mtx_set_elem(*var_s0, 0xC, mtx_get_elem(*var_s0, 0xC) - D_800A6F08);
            mtx_set_elem(*var_s0, 0xD, mtx_get_elem(*var_s0, 0xD) - D_800A6F0C);
            mtx_set_elem(*var_s0, 0xE, mtx_get_elem(*var_s0, 0xE) - D_800A6F10);
            var_s1 += 1;
            var_s0 += 4;
        } while (var_s1 < (s32) gDrawnMtxCount);
    }
    gLevelDrawn = 0;
    gDrawnMtxCount = 0;
}

M2C_UNK text_draw(void **, M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *); /* extern */
M2C_UNK osSendMesg(s32, void *, M2C_UNK);        /* extern */
M2C_UNK osWritebackDCache(M2C_UNK *, M2C_UNK, s16 *, s32); /* extern */
extern s32 gSchedCmdQueue;
extern s32 D_800D2968;
extern M2C_UNK gGfxBuffer;
extern M2C_UNK gSchedClientQueue;
extern u8 gNoController;
extern M2C_UNK gGfxYieldBuffer;
extern u32 gFrontendState;
extern s16 gGfxTaskMsg;
extern M2C_UNK D_800E9AC8;
extern M2C_UNK gLevelState;
extern M2C_UNK gGfxDramStack;
extern M2C_UNK gGfxOutputBuffer;
extern M2C_UNK D_800FE740;
static M2C_UNK rspbootTextStart;                          /* unable to generate initializer: unknown type */
static M2C_UNK rspbootTextEnd;                          /* unable to generate initializer: unknown type */
static s32 D_800A6F18[4] = { 0, 0, 0x64646400, 0x64646400 };
static s32 gMaxGfxUsed = 0;
static u16 D_800AF142 = 0;
static u16 D_800AF144 = 0;
static M2C_UNK *D_800AF154 = &gLevelState;
static M2C_UNK gUcodeData;                          /* unable to generate initializer: unknown type */

void pause_check_controller(void **arg0, s32 arg1, void *arg2) {
    void *sp18;
    s32 temp_a3;
    s32 temp_v1_2;
    void *temp_a2;
    void *temp_s0;
    void *temp_v0;
    void *temp_v1;

    temp_s0 = arg2 + 0x10;
    sp18 = *arg0;
    M2C_FIELD(D_800AF154, s32 *, 0x25C) = (s32) (M2C_FIELD(D_800AF154, s32 *, 0x25C) + 1);
    if (gNoController != 0) {
        if (M2C_FIELD(D_800AF154, u16 *, 0x168) == 0x15) {
            if ((u32) M2C_FIELD(D_800AF154, u32 *, 0x250) >= 0x47U) {
                if ((u32) gFrontendState >= 2U) {

                } else {
                    goto block_6;
                }
            }
        } else if (!(M2C_FIELD(D_800AF154, s32 *, 0x4B4) & 0x4000)) {
block_6:
            temp_v0 = sp18;
            sp18 = temp_v0 + 8;
            M2C_FIELD(temp_v0, s32 *, 0) = 0xBA001301;
            M2C_FIELD(temp_v0, s32 *, 4) = 0;
            sp18 = temp_v0 + 0x10;
            M2C_FIELD(temp_v0, s32 *, 8) = 0xFC12D225;
            M2C_FIELD(temp_v0, s32 *, 0xC) = 0xFFA7FFFF;
            sp18 = temp_v0 + 0x18;
            M2C_FIELD(temp_v0, s32 *, 0x10) = 0xB900031D;
            M2C_FIELD(temp_v0, s32 *, 0x14) = 0x504AD8;
            text_draw(&sp18, 0x3F4CCCCD, 0x3F800000, 0x80A0, 0xBE, "no controller");
        }
    }
    temp_v1 = sp18;
    sp18 = temp_v1 + 8;
    temp_a2 = temp_v1 + 0x10;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xE9000000;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    sp18 = temp_a2;
    M2C_FIELD(temp_v1, s32 *, 8) = 0xB8000000;
    M2C_FIELD(temp_v1, s32 *, 0xC) = 0;
    temp_v1_2 = (s32) (temp_a2 - arg1) >> 3;
    if (gMaxGfxUsed < temp_v1_2) {
        gMaxGfxUsed = temp_v1_2;
    }
    *arg0 = temp_a2;
    M2C_FIELD(arg2, s32 *, 0x10) = 1;
    M2C_FIELD(temp_s0, s32 *, 4) = 2;
    M2C_FIELD(temp_s0, s32 *, 0xC) = (s32) (&rspbootTextEnd - &rspbootTextStart);
    M2C_FIELD(temp_s0, M2C_UNK **, 0x10) = &rspbootTextEnd;
    M2C_FIELD(temp_s0, M2C_UNK **, 0x18) = &gUcodeData;
    M2C_FIELD(temp_s0, M2C_UNK **, 0x28) = &gGfxOutputBuffer;
    M2C_FIELD(temp_s0, M2C_UNK **, 0x2C) = &D_800FE740;
    M2C_FIELD(temp_s0, s32 *, 0x1C) = 0x800;
    M2C_FIELD(temp_s0, M2C_UNK **, 0x20) = &gGfxDramStack;
    M2C_FIELD(temp_s0, s32 *, 0x30) = arg1;
    M2C_FIELD(temp_s0, M2C_UNK **, 8) = &rspbootTextStart;
    M2C_FIELD(temp_s0, s32 *, 0x24) = 0x400;
    M2C_FIELD(temp_s0, s32 *, 0x38) = (s32) (((u32) &gGfxYieldBuffer >> 4) * 0x10);
    M2C_FIELD(temp_s0, s32 *, 0x3C) = 0xC00;
    M2C_FIELD(temp_s0, s32 *, 0x34) = (s32) (((s32) (sp18 - arg1) >> 3) * 8);
    M2C_FIELD(arg2, s32 *, 8) = 0x63;
    M2C_FIELD(arg2, M2C_UNK **, 0x50) = &gSchedClientQueue;
    M2C_FIELD(arg2, s32 *, 0) = 0;
    gGfxTaskMsg = 2;
    M2C_FIELD(arg2, s16 **, 0x54) = &gGfxTaskMsg;
    temp_a3 = *D_800A6F18 * (D_800AF142 * D_800AF144) * 2;
    M2C_FIELD(arg2, s32 *, 0xC) = (s32) (D_800D2968 + temp_a3);
    osWritebackDCache(&gGfxBuffer, 0x5DC0, &gGfxTaskMsg, temp_a3);
    osWritebackDCache(&D_800E9AC8, 0x288);
    osSendMesg(gSchedCmdQueue, arg2, 1);
    *D_800A6F18 ^= 1;
}

M2C_UNK gfx_set_fill_border(void **, s32, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_1000000;
extern s32 D_800D2968;
extern s32 gZBuffer;
static s32 D_800A6F18[4] = { 0, 0, 0x64646400, 0x64646400 };
static u16 D_800AF142 = 0;
static u16 D_800AF144 = 0;
static u8 gHiRes = 0;
static u8 gVideoDither = 1;
static M2C_UNK gRspInitLowRes;                          /* unable to generate initializer: unknown type */
static M2C_UNK gRspInitHiRes;                          /* unable to generate initializer: unknown type */
static M2C_UNK gRdpInitLowRes;                          /* unable to generate initializer: unknown type */
static M2C_UNK gRdpInitHiRes;                          /* unable to generate initializer: unknown type */

void gfx_draw_border(void **arg0) {
    void *sp10;
    s32 temp_a1;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a1_2;
    void *temp_a3;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;

    temp_a3 = *arg0;
    sp10 = temp_a3 + 8;
    M2C_FIELD(temp_a3, s32 *, 0) = 0xBC000006;
    M2C_FIELD(temp_a3, s32 *, 4) = 0;
    sp10 = temp_a3 + 0x10;
    M2C_FIELD(temp_a3, s32 *, 8) = 0xBC000406;
    M2C_FIELD(temp_a3, s32 *, 0xC) = (s32) ((D_800D2968 + (*D_800A6F18 * (D_800AF142 * D_800AF144) * 2)) - 0x80000000);
    if (gHiRes != 0) {
        sp10 = temp_a3 + 0x18;
        M2C_FIELD(temp_a3, s32 *, 0x10) = 0x06000000;
        M2C_FIELD(temp_a3, M2C_UNK **, 0x14) = &gRdpInitHiRes;
    } else {
        sp10 = temp_a3 + 0x18;
        M2C_FIELD(temp_a3, s32 *, 0x10) = 0x06000000;
        M2C_FIELD(temp_a3, M2C_UNK **, 0x14) = &gRdpInitLowRes;
    }
    temp_v1 = sp10;
    sp10 = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xFE000000;
    temp_a1 = gZBuffer - 0x80000000;
    M2C_FIELD(temp_v1, s32 *, 4) = temp_a1;
    sp10 = temp_v1 + 0x10;
    M2C_FIELD(temp_v1, s32 *, 0xC) = 0x300000;
    M2C_FIELD(temp_v1, s32 *, 8) = 0xBA001402;
    sp10 = temp_v1 + 0x18;
    M2C_FIELD(temp_v1, s32 *, 0x10) = 0xB900031D;
    M2C_FIELD(temp_v1, s32 *, 0x14) = 0;
    sp10 = temp_v1 + 0x20;
    M2C_FIELD(temp_v1, s32 *, 0x18) = (s32) (((D_800AF142 - 1) & 0xFFF) | 0xFF100000);
    M2C_FIELD(temp_v1, s32 *, 0x1C) = temp_a1;
    gfx_set_fill_border(&sp10, temp_a1, 0xBA001402, 0xB900031D);
    if (gHiRes != 0) {
        temp_v1_2 = sp10;
        sp10 = temp_v1_2 + 8;
        M2C_FIELD(temp_v1_2, s32 *, 0) = 0x06000000;
        M2C_FIELD(temp_v1_2, M2C_UNK **, 4) = &gRspInitHiRes;
    } else {
        temp_v1_3 = sp10;
        sp10 = temp_v1_3 + 8;
        M2C_FIELD(temp_v1_3, s32 *, 0) = 0x06000000;
        M2C_FIELD(temp_v1_3, M2C_UNK **, 4) = &gRspInitLowRes;
    }
    temp_a0 = sp10;
    sp10 = temp_a0 + 8;
    M2C_FIELD(temp_a0, s32 *, 0) = 0xB7000000;
    M2C_FIELD(temp_a0, s32 *, 4) = 0x1000;
    if (gVideoDither != 0) {
        sp10 = temp_a0 + 0x10;
        M2C_FIELD(temp_a0, s32 *, 8) = 0xBA000602;
        M2C_FIELD(temp_a0, s32 *, 0xC) = 0;
    } else {
        sp10 = temp_a0 + 0x10;
        M2C_FIELD(temp_a0, s32 *, 8) = 0xBA000602;
        M2C_FIELD(temp_a0, s32 *, 0xC) = 0xC0;
    }
    temp_a0_2 = sp10;
    temp_a1_2 = temp_a0_2 + 8;
    sp10 = temp_a1_2;
    M2C_FIELD(temp_a0_2, s32 *, 0) = (s32) (((D_800AF142 - 1) & 0xFFF) | 0xFF100000);
    M2C_FIELD(temp_a0_2, M2C_UNK **, 4) = &D_1000000;
    *arg0 = temp_a1_2;
}

M2C_UNK obj_display_animating(void **, void *, u8, void *); /* extern */
s32 mtx_get_elem(s32, M2C_UNK, void *);            /* extern */
M2C_UNK mtx_set_elem(s32, M2C_UNK, s32);           /* extern */
extern M2C_UNK gDrawnMtxs;
static u16 gDrawnMtxCount = 0;
static u16 gDebugPolyCount = 0;
static s32 D_800A6F08 = 0;
static s32 D_800A6F0C = 0;
static s32 D_800A6F10 = 0;
static M2C_UNK D_800A6F28;                          /* unable to generate initializer: unknown type */
static M2C_UNK D_800A6FD8;                          /* unable to generate initializer: unknown type */

void obj_draw_animated(void **arg0, void *arg1, s8 *arg3) {
    void *sp10;
    s32 temp_v1_2;
    s32 var_s1;
    s32 var_v0;
    u16 temp_a0;
    void *temp_a2;
    void *temp_a3;
    void *temp_t0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1;
    void *temp_v1_3;
    void *temp_v1_4;

    temp_a2 = *arg0;
    *(&gDrawnMtxs + (gDrawnMtxCount * 4)) = M2C_FIELD(arg1, s32 *, 4);
    sp10 = temp_a2;
    gDrawnMtxCount += 1;
    mtx_set_elem(M2C_FIELD(arg1, s32 *, 4), 0xC, mtx_get_elem(M2C_FIELD(arg1, s32 *, 4), 0xC, temp_a2) + D_800A6F08);
    mtx_set_elem(M2C_FIELD(arg1, s32 *, 4), 0xD, mtx_get_elem(M2C_FIELD(arg1, s32 *, 4), 0xD) + D_800A6F0C);
    mtx_set_elem(M2C_FIELD(arg1, s32 *, 4), 0xE, mtx_get_elem(M2C_FIELD(arg1, s32 *, 4), 0xE) + D_800A6F10);
    temp_v0 = M2C_FIELD(arg1, void **, 0xC);
    if (((temp_v0 != NULL) && (M2C_FIELD(temp_v0, u16 *, 4) & 0xC800)) || ((temp_v1 = M2C_FIELD(arg1, void **, 0x1C), (temp_v1 != NULL)) && ((temp_a0 = M2C_FIELD(temp_v1, u16 *, 0), (temp_a0 == 0x32)) || (temp_a0 == 0x5A) || (temp_v1_2 = (s32) M2C_FIELD(temp_v1, u16 *, 0), (temp_v1_2 == 0xB0021)) || (temp_v1_2 == 0xB001A) || (temp_v1_2 == 0xB0002))) || (M2C_FIELD(M2C_FIELD(arg1, void **, 8), u16 *, 0) & 0x2000)) {
        M2C_FIELD(arg1, u8 *, 0xCC) = (u8) (M2C_FIELD(arg1, u8 *, 0xCC) & 0xFD);
        *arg3 = 1;
        return;
    }
    temp_a3 = sp10;
    M2C_FIELD(temp_a3, s32 *, 0) = 0x01020040;
    M2C_FIELD(temp_a3, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) - 0x80000000);
    temp_v1_3 = M2C_FIELD(arg1, void **, 0xC);
    sp10 = temp_a3 + 8;
    temp_t0 = M2C_FIELD(arg1, void **, 8);
    var_s1 = 0;
    if (temp_v1_3 != NULL) {
        var_s1 = (M2C_FIELD(temp_v1_3, u16 *, 4) & 0x202) != 0;
    }
    if (var_s1 & 0xFF) {
        sp10 = temp_a3 + 0x10;
        M2C_FIELD(temp_a3, s32 *, 0xC) = 0x80000040;
        M2C_FIELD(temp_a3, s32 *, 8) = 0xBC000002;
        sp10 = temp_a3 + 0x18;
        M2C_FIELD(temp_a3, M2C_UNK **, 0x14) = &D_800A6FD8;
        M2C_FIELD(temp_a3, s32 *, 0x10) = 0x03860010;
        sp10 = temp_a3 + 0x20;
        M2C_FIELD(temp_a3, s32 *, 0x18) = 0x03880010;
        M2C_FIELD(temp_a3, void **, 0x1C) = (void *) (&D_800A6FD8 - 8);
    }
    var_v0 = var_s1 & 0xFF;
    if (temp_t0 != NULL) {
        if ((M2C_FIELD(temp_t0, s32 *, 0x10) != 0) && (temp_v0_2 = M2C_FIELD(arg1, void **, 0x1C), (temp_v0_2 != NULL))) {
            obj_display_animating(&sp10, arg1, M2C_FIELD(temp_v0_2, u8 *, 9), temp_a3);
            var_v0 = var_s1 & 0xFF;
        } else {
            var_v0 = var_s1 & 0xFF;
            if (temp_t0 != NULL) {
                if (M2C_FIELD(temp_t0, s32 *, 8) != 0) {
                    temp_v1_4 = sp10;
                    M2C_FIELD(temp_v1_4, s32 *, 0) = 0xBC000C06;
                    M2C_FIELD(temp_v1_4, s32 *, 8) = 0x06000000;
                    M2C_FIELD(temp_v1_4, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 0x18);
                    gDebugPolyCount += M2C_FIELD(temp_t0, u16 *, 2) & 0x7FFF;
                    sp10 = temp_v1_4 + 8;
                    sp10 = temp_v1_4 + 0x10;
                    M2C_FIELD(temp_v1_4, s32 *, 0xC) = (s32) M2C_FIELD(temp_t0, s32 *, 8);
                }
                var_v0 = var_s1 & 0xFF;
            }
        }
    }
    if (var_v0 != 0) {
        temp_v0_3 = sp10;
        sp10 = temp_v0_3 + 8;
        M2C_FIELD(temp_v0_3, s32 *, 4) = 0x80000080;
        M2C_FIELD(temp_v0_3, s32 *, 0) = 0xBC000002;
        sp10 = temp_v0_3 + 0x10;
        M2C_FIELD(temp_v0_3, s32 *, 8) = 0x03860010;
        M2C_FIELD(temp_v0_3, M2C_UNK **, 0xC) = &D_800A6F28;
        sp10 = temp_v0_3 + 0x18;
        M2C_FIELD(temp_v0_3, void **, 0x14) = (void *) (&D_800A6F28 + 0x10);
        M2C_FIELD(temp_v0_3, s32 *, 0x10) = 0x03880010;
        sp10 = temp_v0_3 + 0x20;
        M2C_FIELD(temp_v0_3, void **, 0x1C) = (void *) (&D_800A6F28 + 0x20);
        M2C_FIELD(temp_v0_3, s32 *, 0x18) = 0x038A0010;
        sp10 = temp_v0_3 + 0x28;
        M2C_FIELD(temp_v0_3, s32 *, 0x20) = 0x038C0010;
        M2C_FIELD(temp_v0_3, void **, 0x24) = (void *) (&D_800A6F28 - 8);
    }
    M2C_FIELD(arg1, u8 *, 0xCC) = (u8) (M2C_FIELD(arg1, u8 *, 0xCC) & 0xFD);
    *arg0 = sp10;
}

/* m2c failed on game_draw:  */

s32 screen_wipe_get_state();                                /* extern */
M2C_UNK timer_update();                            /* extern */
s32 dialog_is_open();                                /* extern */
M2C_UNK dialog_close_prompt();                            /* extern */
M2C_UNK camera_update_orbit(s32 *, M2C_UNK, s32, s32, f32); /* extern */
M2C_UNK camera_compute_lookat(s32 *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK camera_update(s32 *, M2C_UNK, s32, s32, f32, f32, f32); /* extern */
M2C_UNK camera_update_mtx(M2C_UNK *);                   /* extern */
M2C_UNK enemy_ai_dispatch(void *, s16, M2C_UNK *, void *); /* extern */
s32 enemy_can_act(void *);                          /* extern */
M2C_UNK enemy_update_death(void *);                      /* extern */
M2C_UNK enemy_respawn_update(M2C_UNK *);                   /* extern */
M2C_UNK bossfight_update_reward();                            /* extern */
M2C_UNK bossfight_update(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK camera_follow_target(M2C_UNK *);                   /* extern */
M2C_UNK camera_follow_update(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK enemy_update_grid_links(void *, f32, f32, void *, void *); /* extern */
M2C_UNK level_play_intro_sfx(u16);                         /* extern */
M2C_UNK hud_banner_update(M2C_UNK *);                   /* extern */
M2C_UNK player_update_idle_timer();                            /* extern */
M2C_UNK player_regen_ammo(M2C_UNK *);                   /* extern */
M2C_UNK player_set_move_speed(f32, M2C_UNK *);              /* extern */
M2C_UNK player_tick(M2C_UNK *);                   /* extern */
M2C_UNK player_build_matrix(void *, M2C_UNK *, M2C_UNK);  /* extern */
M2C_UNK music_update();                            /* extern */
M2C_UNK levobj_update_all(void *, M2C_UNK *);           /* extern */
M2C_UNK triggers_update(void *);                      /* extern */
M2C_UNK levobj_run(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK sfx_update_3d(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK sfx_scripts_update(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK sfx_queue_update(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK sfx_update_low_health_voice(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK obj_update_all(void *);                      /* extern */
M2C_UNK frame_timer_mark(s32);                         /* extern */
M2C_UNK cont_check_demo_exit(M2C_UNK);                     /* extern */
M2C_UNK input_update(M2C_UNK);                     /* extern */
M2C_UNK mtxf_mul(f32 *, M2C_UNK *, f32 *, M2C_UNK *); /* extern */
extern M2C_UNK D_800C6810;
extern f32 D_800D2790;
extern f32 gPulseOffsetX;
extern M2C_UNK D_800D3720;
extern M2C_UNK D_800D40D8;
extern f32 gPulseOffsetZ;
extern s32 gMenuMode;
extern s8 gTimedJetTouching;
extern u16 D_800E03E0;
extern M2C_UNK gHudBanner;
extern f32 gPulseOffsetY;
extern M2C_UNK D_800E9AC8;
extern M2C_UNK D_800E9BD0;
extern M2C_UNK gCameraRightX;
extern u8 gRealCam;
extern s32 gCameraScripted;
extern M2C_UNK gLevelState;
static u8 gIsNtsc = 1;
static M2C_UNK *D_800AF148 = &D_800C6810;
static M2C_UNK *D_800AF154 = &gLevelState;

void game_update(M2C_UNK *arg0, void *arg1, M2C_UNK arg2) {
    f32 sp20;
    f32 sp28;
    f32 sp30;
    f32 sp38;
    f32 sp40;
    f32 sp48;
    M2C_UNK sp60;
    f32 sp90;
    f32 sp94;
    f32 sp98;
    M2C_UNK *var_a2;
    M2C_UNK *var_a2_2;
    M2C_UNK *var_a3_2;
    f32 *var_a3;
    f32 temp_fs0;
    f32 temp_fs1;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_s0;
    s32 var_s2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_s0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *var_s1;
    void *var_s1_2;

    if (gIsNtsc != 0) {
        if (!(dialog_is_open() & 0xFF)) {
            triggers_update(arg1);
        }
        M2C_FIELD(D_800AF148, s8 *, 0x2A2) = 0;
        if (M2C_FIELD(arg0, s32 *, 0xF4) != 4) {
            levobj_update_all(arg1, arg0);
        }
        frame_timer_mark(0x014040FF);
        camera_update_mtx(&D_800E9AC8);
        music_update();
        if (M2C_FIELD(arg0, s32 *, 0xF4) == 4) {
            camera_follow_target(D_800AF148);
            camera_follow_update(&D_800E9AC8, D_800AF148);
            mtxf_mul(&D_800E9AC8 + 0xC8, &D_800E9AC8 + 0x108, &D_800E9AC8 + 0x148);
            M2C_FIELD(D_800AF148, u8 *, 0x2F4) = (u8) (M2C_FIELD(D_800AF148, u8 *, 0x2F4) & 0xC7);
            return;
        }
        player_regen_ammo(arg0);
        player_build_matrix(arg0 + 0x80, arg0, 1);
        if (M2C_FIELD(D_800AF154, s32 *, 0x250) == 2) {
            level_play_intro_sfx(M2C_FIELD(D_800AF154, u16 *, 0x168));
        }
        if ((M2C_FIELD(D_800AF148, s32 *, 0x290) != 0) && (M2C_FIELD(D_800AF148, u8 *, 0x32A) == 2)) {
            cont_check_demo_exit(arg2);
        } else {
            input_update(arg2);
        }
        if (gCameraScripted != 0) {
            gCameraScripted -= 1;
        } else {
            temp_v1 = M2C_FIELD(arg0, s32 *, 0xF4);
            if ((temp_v1 == 0) || (temp_v1 == 2)) {
                if (gRealCam != 1) {
                    camera_update_orbit(&gCameraScripted - 0x274, arg2, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, f32 *, 0x38));
                } else if (M2C_FIELD(D_800AF148, s32 *, 0x2F0) != 0x18) {
                    camera_update(&gCameraScripted - 0x274, arg2, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, f32 *, 0x38), M2C_FIELD(arg0, f32 *, 0x2D4), M2C_FIELD(arg0, f32 *, 0x2DC));
                } else {
                    camera_compute_lookat(&gCameraScripted - 0x274, &D_800D40D8, D_800AF148);
                }
            }
        }
        frame_timer_mark(0x02FFFF00);
        var_a3 = &sp20;
        var_a2 = &gCameraRightX;
        do {
            M2C_FIELD(var_a3, f32 *, 0) = M2C_FIELD(var_a2, f32 *, 0);
            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
            M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
            M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
            var_a2 += 0x10;
            var_a3 += 0x10;
        } while (var_a2 != (&gCameraRightX + 0x40));
        var_a3_2 = &sp60;
        var_a2_2 = &D_800E9BD0;
        sp20 = -sp20;
        sp30 = -sp30;
        sp40 = -sp40;
        sp28 = -sp28;
        sp38 = -sp38;
        sp48 = -sp48;
        do {
            M2C_FIELD(var_a3_2, s32 *, 0) = (s32) M2C_FIELD(var_a2_2, s32 *, 0);
            M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
            M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
            M2C_FIELD(var_a3_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, s32 *, 0xC);
            var_a2_2 += 0x10;
            var_a3_2 += 0x10;
        } while (var_a2_2 != (&D_800E9BD0 + 0x40));
        sp90 -= gPulseOffsetX;
        sp94 -= gPulseOffsetY;
        sp98 -= gPulseOffsetZ;
        mtxf_mul(&sp20, &sp60, &sp20, var_a3_2);
        player_update_idle_timer();
        if (M2C_FIELD(D_800AF148, s32 *, 0x290) == 0) {
            temp_v1_2 = M2C_FIELD(arg0, s32 *, 0xF4);
            switch (temp_v1_2) {                    /* irregular */
            case 0:
                if ((screen_wipe_get_state() & 0xFFFF) != 3) {
                    player_set_move_speed(D_800D2790 * 1.5f, D_800AF148);
                    player_tick(arg0);
                }
                break;
            case 2:
                bossfight_update(arg0, arg2, &D_800E9AC8);
                break;
            }
            M2C_FIELD(D_800AF148, s8 *, 0x2A4) = (s8) (M2C_FIELD(D_800AF148, u8 *, 0x2A3) == 1);
            M2C_FIELD(D_800AF148, u8 *, 0x2A3) = 0U;
        } else {
            M2C_FIELD(D_800AF148, s8 *, 0x2A4) = (s8) (M2C_FIELD(D_800AF148, u8 *, 0x2A3) == 0);
            M2C_FIELD(D_800AF148, u8 *, 0x2A3) = 1U;
            M2C_FIELD(D_800AF148, s32 *, 0x290) = (s32) (M2C_FIELD(D_800AF148, s32 *, 0x290) - 1);
            player_tick(D_800AF148);
        }
        frame_timer_mark(0x01FF0000);
        enemy_respawn_update(D_800AF154);
        temp_v0 = M2C_FIELD(arg1, s32 *, 0x15C);
        if (temp_v0 != 0) {
            var_s2 = temp_v0 - 1;
            if (var_s2 >= 0) {
                var_s1 = (var_s2 * 4) + arg1;
                do {
                    temp_s0 = M2C_FIELD(arg1, s32 *, 0x108) + (M2C_FIELD(var_s1, s32 *, 0x10C) * 0xC0);
                    if (!(enemy_can_act(temp_s0) & 0xFF)) {
                        var_s2 -= 1;
                    } else {
                        temp_v0_2 = M2C_FIELD(temp_s0, void **, 0x90);
                        if (temp_v0_2 != NULL) {
                            if (M2C_FIELD(temp_v0_2, u16 *, 0xC8) & 0x1000) {
                                var_s2 -= 1;
                            } else {
                                goto block_52;
                            }
                        } else {
block_52:
                            temp_v0_3 = M2C_FIELD(temp_s0, void **, 0);
                            temp_fs0 = M2C_FIELD(temp_v0_3, f32 *, 0x70);
                            temp_fs1 = M2C_FIELD(temp_v0_3, f32 *, 0x78);
                            enemy_update_death(temp_s0);
                            temp_a0 = M2C_FIELD(temp_s0, void **, 0);
                            if (M2C_FIELD(temp_a0, u8 *, 0x12A) == 0) {
                                enemy_ai_dispatch(temp_a0, M2C_FIELD(var_s1, s16 *, 0x10E), arg0, arg1);
                                enemy_update_grid_links(temp_s0, temp_fs0, temp_fs1, arg1 + 0x14, arg1);
                                var_s2 -= 1;
                            } else {
                                var_s2 -= 1;
                                if (M2C_FIELD(temp_s0, u8 *, 0x8C) == 1) {
                                    temp_v0_4 = M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x90), void **, 0x10);
                                    M2C_FIELD(temp_v0_4, f32 *, 0x90) = (f32) (M2C_FIELD(temp_v0_4, f32 *, 0x90) + M2C_FIELD(arg1, f32 *, 0x240));
                                }
                            }
                        }
                    }
                    var_s1 -= 4;
                } while (var_s2 >= 0);
            }
        }
        frame_timer_mark(0x0200FF00);
        var_s0 = 0;
        dialog_close_prompt();
        gTimedJetTouching = 0;
        if ((s32) M2C_FIELD(arg1, u16 *, 0x4B4) > 0) {
            var_s1_2 = arg1;
            do {
                temp_a0_2 = (M2C_FIELD(var_s1_2, u16 *, 0x324) * 0xD0) + M2C_FIELD(arg1, s32 *, 0xC);
                if (M2C_FIELD(temp_a0_2, s32 *, 0x1C) != 0) {
                    levobj_run(temp_a0_2, 0, 0);
                }
                var_s0 += 1;
                var_s1_2 += 2;
            } while (var_s0 < (s32) M2C_FIELD(arg1, u16 *, 0x4B4));
        }
        if (M2C_FIELD(D_800AF148, s32 *, 0xF4) == 2) {
            bossfight_update_reward();
        }
        frame_timer_mark(0x01FF00FF);
        obj_update_all(arg1);
        frame_timer_mark(0x0200FFFF);
        timer_update();
        hud_banner_update(&gHudBanner);
        sfx_scripts_update(&D_800D3720, &D_800E9BD0);
        sfx_update_3d(&D_800D3720, &D_800E9BD0);
        sfx_queue_update(&D_800D3720, &D_800E9BD0);
        sfx_update_low_health_voice(&D_800D3720, D_800AF148);
        if ((D_800E03E0 != 0) && (gMenuMode != 5)) {
            D_800E03E0 -= 1;
        }
    }
}

s32 screen_wipe_get_state();                                /* extern */
M2C_UNK player_return_to_spawn(u8 *);                        /* extern */
extern u16 D_800E03E0;
extern u8 D_800E03E2;
extern f32 gCameraBlend;

void game_check_restart(void) {
    if ((D_800E03E2 != 0) && (D_800E03E0 == 0) && !(screen_wipe_get_state() & 0xFFFF)) {
        player_return_to_spawn(&D_800E03E2 - 0x16);
        gCameraBlend = 1.0f;
    }
}

M2C_UNK debug_printf(M2C_UNK *, s32);              /* extern */
extern s32 D_800D4178;
extern s32 D_803B4FAC;

void obj_display_animating(void **arg0, void *arg1, s32 arg2) {
    s32 *var_a1;
    s32 *var_t0;
    s32 temp_a0;
    s32 temp_t2;
    s32 temp_t4;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_a2;
    s32 var_a2_2;
    u16 *var_a3;
    void *temp_t1;
    void *temp_t1_2;
    void *temp_t3;
    void *var_a0;
    void *var_a0_2;
    void *var_a1_2;
    void *var_v1;
    void *var_v1_2;

    temp_t3 = M2C_FIELD(arg1, void **, 8);
    temp_a0 = M2C_FIELD(temp_t3, u16 *, 0) & 0x3FF;
    temp_t2 = temp_a0 & 0xFFFF;
    temp_t4 = D_800D4178 + (temp_t2 * 0x10);
    if (temp_t4 <= 0xEA5F) {
        temp_t1 = *arg0;
        var_a1 = M2C_FIELD(arg1, s32 **, 0x18);
        temp_v1 = arg2 & -((u32) (arg2 & 0xFF) < (u32) M2C_FIELD(temp_t3, u32 *, 4)) & 0xFF;
        var_t0 = D_803B4FAC + D_800D4178;
        if (temp_v1 == 0) {
            var_a2 = temp_a0;
            var_a0 = var_a1 + 8;
            if (var_a2 != 0) {
                var_v1 = var_t0 + 8;
                do {
                    *var_t0 = *var_a1;
                    M2C_FIELD(var_v1, u16 *, -4) = (u16) M2C_FIELD(var_a0, u16 *, -4);
                    var_a1 += 0x10;
                    var_a2 -= 1;
                    M2C_FIELD(var_v1, s32 *, 4) = (s32) M2C_FIELD(var_a0, s32 *, 4);
                    temp_v0 = M2C_FIELD(var_a0, s32 *, 0);
                    var_t0 += 0x10;
                    var_a0 += 0x10;
                    M2C_FIELD(var_v1, s32 *, 0) = temp_v0;
                    var_v1 += 0x10;
                } while (var_a2 & 0xFFFF);
            }
        } else {
            var_a2_2 = temp_a0;
            var_a3 = *M2C_FIELD(temp_t3, s32 **, 0x10) + (temp_t2 * (temp_v1 - 1) * 6);
            if (var_a2_2 != 0) {
                var_a0_2 = var_a3 + 4;
                var_a1_2 = var_a1 + 8;
                var_v1_2 = var_t0 + 8;
                do {
                    *var_t0 = (u16) *var_a3;
                    M2C_FIELD(var_v1_2, u16 *, -6) = (u16) M2C_FIELD(var_a0_2, u16 *, -2);
                    var_a3 += 6;
                    M2C_FIELD(var_v1_2, u16 *, -4) = (u16) M2C_FIELD(var_a0_2, u16 *, 0);
                    var_a2_2 -= 1;
                    var_t0 += 0x10;
                    M2C_FIELD(var_v1_2, s32 *, 4) = (s32) M2C_FIELD(var_a1_2, s32 *, 4);
                    temp_v0_2 = M2C_FIELD(var_a1_2, s32 *, 0);
                    var_a0_2 += 6;
                    var_a1_2 += 0x10;
                    M2C_FIELD(var_v1_2, s32 *, 0) = temp_v0_2;
                    var_v1_2 += 0x10;
                } while (var_a2_2 & 0xFFFF);
            }
        }
        temp_t1_2 = temp_t1 + 8;
        M2C_FIELD(temp_t1, s32 *, 0) = 0xBC000C06;
        M2C_FIELD(temp_t1, s32 *, 4) = (s32) (D_803B4FAC + D_800D4178);
        M2C_FIELD(temp_t1, s32 *, 8) = 0x06000000;
        D_800D4178 = temp_t4;
        M2C_FIELD(temp_t1_2, s32 *, 4) = (s32) M2C_FIELD(temp_t3, s32 *, 8);
        *arg0 = temp_t1_2 + 8;
        return;
    }
    debug_printf("DISP_DisplayAnimatingObject:  Out of animated object scratch memory.", D_800D4178);
}

M2C_UNK mtxf_mul(f32 *, M2C_UNK *, f32 *, M2C_UNK *); /* extern */
M2C_UNK guMtxF2L(f32 *, M2C_UNK *);            /* extern */
extern f32 gPulseOffsetX;
extern f32 gPulseOffsetZ;
extern f32 gPulseOffsetY;
extern M2C_UNK D_800E9B10;
extern M2C_UNK D_800E9BD0;
extern M2C_UNK gCameraRightX;
static s32 D_800A6F08 = 0;
static s32 D_800A6F0C = 0;
static s32 D_800A6F10 = 0;

void view_update_matrices(void *arg0, void *arg1) {
    f32 sp10;
    f32 sp18;
    f32 sp20;
    f32 sp28;
    f32 sp30;
    f32 sp38;
    M2C_UNK sp50;
    f32 sp80;
    f32 sp84;
    f32 sp88;
    M2C_UNK *var_a2;
    M2C_UNK *var_a2_2;
    M2C_UNK *var_a3_2;
    f32 *var_a3;
    f32 temp_ft0;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s2;
    s32 var_s0;
    s32 var_s0_2;
    u16 *temp_v0;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_6;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_v1_4;
    void *temp_v1_5;

    temp_ft0 = -M2C_FIELD(arg0, f32 *, 0x30);
    gPulseOffsetX = temp_ft0;
    gPulseOffsetY = -M2C_FIELD(arg0, f32 *, 0x34);
    gPulseOffsetZ = -M2C_FIELD(arg0, f32 *, 0x38);
    temp_s2 = ((u32) M2C_FIELD(arg1, u32 *, 0x4B4) >> 0xE) & 1;
    if (temp_ft0 != 0.0f) {
        temp_v1 = M2C_BITWISE(u16, gPulseOffsetX);
        gPulseOffsetX = (s16) (((temp_v1 & 0xFF80) + 0x180) | (temp_v1 & 0x7F));
    }
    if (gPulseOffsetY != 0.0f) {
        temp_v1_2 = M2C_BITWISE(u16, gPulseOffsetY);
        gPulseOffsetY = (s16) (((temp_v1_2 & 0xFF80) + 0x180) | (temp_v1_2 & 0x7F));
    }
    if (gPulseOffsetZ != 0.0f) {
        temp_v1_3 = M2C_BITWISE(u16, gPulseOffsetZ);
        gPulseOffsetZ = (s16) (((temp_v1_3 & 0xFF80) + 0x180) | (temp_v1_3 & 0x7F));
    }
    var_a3 = &sp10;
    var_a2 = &gCameraRightX;
    D_800A6F08 = (s32) (gPulseOffsetX * 65536.0f);
    D_800A6F0C = (s32) (gPulseOffsetY * 65536.0f);
    D_800A6F10 = (s32) (gPulseOffsetZ * 65536.0f);
    do {
        M2C_FIELD(var_a3, f32 *, 0) = M2C_FIELD(var_a2, f32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
        var_a2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2 != (&gCameraRightX + 0x40));
    var_a3_2 = &sp50;
    var_a2_2 = &D_800E9BD0;
    sp10 = -sp10;
    sp20 = -sp20;
    sp30 = -sp30;
    sp18 = -sp18;
    sp28 = -sp28;
    sp38 = -sp38;
    do {
        M2C_FIELD(var_a3_2, s32 *, 0) = (s32) M2C_FIELD(var_a2_2, s32 *, 0);
        M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
        M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
        M2C_FIELD(var_a3_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, s32 *, 0xC);
        var_a2_2 += 0x10;
        var_a3_2 += 0x10;
    } while (var_a2_2 != (&D_800E9BD0 + 0x40));
    sp80 -= gPulseOffsetX;
    sp84 -= gPulseOffsetY;
    sp88 -= gPulseOffsetZ;
    mtxf_mul(&sp10, &sp50, &sp10, var_a3_2);
    guMtxF2L(&sp10, &D_800E9B10);
    mtxf_mul(&D_800E9B10 + 0x80, &D_800E9B10 + 0xC0, &D_800E9B10 + 0x100);
    temp_s0 = M2C_FIELD(arg1, s32 *, 0x16C) - 1;
    var_s0 = temp_s0 * 4;
    if (temp_s0 >= 0) {
        do {
            temp_v1_4 = *(var_s0 + M2C_FIELD(arg1, s32 *, 0x170));
            if ((M2C_FIELD(M2C_FIELD(temp_v1_4, void **, 0x10), u8 *, 0xCC) & 1) || (temp_s2 & 0xFF)) {
                temp_v0 = M2C_FIELD(temp_v1_4, u16 **, 0x1C);
                if ((temp_v0 != NULL) && (*temp_v0 == 0x34)) {
                    M2C_FIELD(temp_v1_4, f32 *, 0xAC) = 1.0f;
                }
                temp_v1_5 = M2C_FIELD(*(var_s0 + M2C_FIELD(arg1, s32 *, 0x170)), void **, 0x10);
                M2C_FIELD(temp_v1_5, u8 *, 0xCC) = (u8) (M2C_FIELD(temp_v1_5, u8 *, 0xCC) & 0xFE);
                temp_a0 = *(var_s0 + M2C_FIELD(arg1, s32 *, 0x170));
                guMtxF2L(temp_a0 + 0x70, M2C_FIELD(temp_a0, M2C_UNK **, 4));
            }
            var_s0 -= 4;
        } while (var_s0 >= 0);
    }
    var_s0_2 = M2C_FIELD(arg1, u16 *, 0x622) - 1;
    if (var_s0_2 >= 0) {
        do {
            temp_a1 = var_s0_2 * 4;
            temp_a0_2 = *(temp_a1 + M2C_FIELD(arg1, s32 *, 0x624));
            temp_v1_6 = M2C_FIELD(temp_a0_2, u16 *, 0xC8);
            if (temp_v1_6 & 0x4000) {
                M2C_FIELD(temp_a0_2, u16 *, 0xC8) = (u16) (temp_v1_6 & 0xBFFF);
                M2C_FIELD(*(temp_a1 + M2C_FIELD(arg1, s32 *, 0x624)), f32 *, 0xAC) = 1.0f;
                temp_a0_3 = *(temp_a1 + M2C_FIELD(arg1, s32 *, 0x624));
                guMtxF2L(temp_a0_3 + 0x70, M2C_FIELD(temp_a0_3, M2C_UNK **, 4));
            }
            var_s0_2 -= 1;
        } while (var_s0_2 >= 0);
    }
}
