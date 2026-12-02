#include "common.h"

M2C_UNK vec3_cross(f32 *, f32 *, s32 *);         /* extern */
M2C_UNK vec3_normalize(f32 *);                       /* extern */

void vec3_rotate_toward(s32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 *arg6, void *arg7, s32 arg8) {
    f32 sp10;

    if (arg1 > 0.9f) {
        arg0 = 0;
        arg2 = 0.0f;
        arg1 = 1.0f;
    }
    if (fabs((f64) arg0) > 0.05000000074505806) {
        M2C_FIELD(arg6, f32 *, 0) += M2C_BITWISE(f32, arg0) * 0.25f;
    }
    if (fabs((f64) arg1) > 0.05000000074505806) {
        M2C_FIELD(arg6, f32 *, 4) = (f32) (M2C_FIELD(arg6, f32 *, 4) + (arg1 * 0.25f));
    }
    if (fabs((f64) arg2) > 0.05000000074505806) {
        M2C_FIELD(arg6, f32 *, 8) = (f32) (M2C_FIELD(arg6, f32 *, 8) + (arg2 * 0.25f));
    }
    vec3_normalize(arg6);
    arg0 = M2C_BITWISE(s32, M2C_FIELD(arg6, f32 *, 0));
    arg1 = M2C_FIELD(arg6, f32 *, 4);
    arg2 = M2C_FIELD(arg6, f32 *, 8);
    M2C_FIELD(arg7, s32 *, 0x10) = arg0;
    M2C_FIELD(arg7, f32 *, 0x14) = arg1;
    M2C_FIELD(arg7, f32 *, 0x18) = arg2;
    arg4 = ((0.0f - (M2C_BITWISE(f32, arg0) * arg3)) - (arg2 * arg5)) / arg1;
    vec3_normalize(&arg3);
    if (arg8 == 0) {
        vec3_cross(&sp10, &arg3, &arg0);
        M2C_FIELD(arg7, f32 *, 0) = arg3;
        M2C_FIELD(arg7, f32 *, 4) = arg4;
        M2C_FIELD(arg7, f32 *, 8) = arg5;
        M2C_FIELD(arg7, f32 *, 0x20) = sp10;
        M2C_FIELD(arg7, f32 *, 0x24) = sp14;
        M2C_FIELD(arg7, f32 *, 0x28) = sp18;
    } else {
        vec3_cross(&sp10, (f32 *) &arg0, (s32 *) &arg3);
        M2C_FIELD(arg7, f32 *, 0x20) = (f32) -arg3;
        M2C_FIELD(arg7, f32 *, 0x24) = (f32) -arg4;
        M2C_FIELD(arg7, f32 *, 0x28) = (f32) -arg5;
        M2C_FIELD(arg7, f32 *, 0) = (f32) -sp10;
        M2C_FIELD(arg7, f32 *, 4) = (f32) -sp14;
        M2C_FIELD(arg7, f32 *, 8) = (f32) -sp18;
    }
    M2C_FIELD(arg7, s32 *, 0xC) = 0;
    M2C_FIELD(arg7, s32 *, 0x1C) = 0;
    M2C_FIELD(arg7, s32 *, 0x2C) = 0;
    M2C_FIELD(arg7, f32 *, 0x3C) = 1.0f;
}
