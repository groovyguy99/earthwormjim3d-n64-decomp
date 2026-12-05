#include "common.h"

#include "m2c_macros.h"

typedef struct { u8 pad[0x11C]; u16 nframes; u16 p; u8 *frames; } AnimDefB;

typedef struct { u8 pad[4]; u16 x4; u8 pad2[0x124 - 6]; } AiAnimE;
typedef struct { u8 pad[0xD8]; AiAnimE *anims; u8 pad2[0x13A - 0xDC]; u16 cur; u16 frame; u8 pad3[2]; u8 count; } AiObjA;
M2C_UNK char_anim_load();                            /* extern */
M2C_UNK char_anim_dma_load(s32);                         /* extern */
M2C_UNK char_anim_blend(s32, u16, u16, s32);          /* extern */
M2C_UNK char_anim_display(void **, void *, f32, M2C_UNK); /* extern */
s32 mtx_get_elem(void *, M2C_UNK);                 /* extern */
M2C_UNK mtx_set_elem(void *, M2C_UNK, s32);        /* extern */
void *heap_reserve(s32, u8 *);                     /* extern */
void *heap_reserve_aligned(s32, u8 *);                     /* extern */
s32 vec3_normalize(f32 *, s32, M2C_UNK *, void *);   /* extern */
M2C_UNK osPiStartDma(M2C_UNK *, M2C_UNK, M2C_UNK, void *, void *, s32, M2C_UNK *); /* extern */
M2C_UNK osInvalDCache(void *, M2C_UNK);             /* extern */
M2C_UNK guMtxF2L(f32, f32, f32 *, void *, void *, f32 *); /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK memset(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
f64 sqrt(f64, void *, s32, u16);           /* extern */
void char_anim_load_all(s32 arg0);                       /* static */
s32 char_anim_update_bones(void *arg0);                      /* static */
extern M2C_UNK D_13D50;
extern s32 D_800A6F08;
extern s32 D_800A6F0C;
extern s32 D_800A6F10;
extern void *D_800AF154;
extern f32 D_800AF164;
extern M2C_UNK D_800AF1C0;
extern M2C_UNK D_800BD2D0;
extern M2C_UNK D_800BD2D2;
extern M2C_UNK D_800BD2D4;
extern M2C_UNK D_800BD2D8;
extern M2C_UNK D_800BD2DC;
extern M2C_UNK D_800BD2DE;
extern M2C_UNK D_800BD2E0;
extern M2C_UNK D_800BD304;
extern M2C_UNK D_800BD308;
extern M2C_UNK D_800D6208;
extern s8 D_800E022C;
extern s8 D_800E022D;
extern s8 D_800E022E;
extern s8 D_800E022F;
extern s8 D_800E0230;
extern s8 D_800E0231;
extern s8 D_800E0232;
extern M2C_UNK D_800E0540;
extern M2C_UNK D_CD2F0;

INCLUDE_ASM("asm/nonmatchings/game/80024E90", char_anim_stream);

s32 char_anim_clear_a(s32 arg0) {
    if (arg0 != 0) {
        return 0;
    }
    memset(0, 0, 0x1124);
    return 1;
}

s32 char_anim_clear_b(s32 arg0) {
    if (arg0 != 0) {
        return 0;
    }
    memset(0, 0, 0x158);
    return 1;
}

void char_anim_load_all(s32 arg0) {
    char_anim_load();
    char_anim_dma_load(arg0);
}

INCLUDE_ASM("asm/nonmatchings/game/80024E90", char_draw);

INCLUDE_ASM("asm/nonmatchings/game/80024E90", char_anim_update_bones);

s32 char_anim_stub(u8 *o) {
    u16 f = *(u16 *)(o + 0x13C) + 1;
    AnimDefB *a = *(AnimDefB **)(o + 0xD8);
    a += *(u16 *)(o + 0x13A);
    *(u16 *)(o + 0x13C) = f;
    if (f >= a->nframes) {
        *(u16 *)(o + 0x13C) = 0;
        *(s8 *)(o + 0x134) = 1;
    }
    return 1;
}

s32 ai_anim_frame_reached(AiObjA *o, u16 arg1) {
    u16 lo;
    u16 hi;
    if (o->frame < o->count) {
        AiAnimE *a = o->anims;
        a += o->cur;
        lo = o->frame + a->x4;
        hi = a->x4 + arg1;
    } else {
        lo = o->frame;
        hi = arg1;
    }
    return (o->count < hi) & (lo >= hi);
}

INCLUDE_ASM("asm/nonmatchings/game/80024E90", char_anim_play);

INCLUDE_ASM("asm/nonmatchings/game/80024E90", ai_turn_toward_dir);

s32 char_anim_get_speed(f32 arg0, void *arg1) {
    M2C_FIELD(arg1, f32 *, 0xA4) = arg0;
    return 1;
}

s32 char_anim_nop(void) {
    return 1;
}

s32 char_anim_lerp(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0xB0) = (f32) (((M2C_FIELD(arg0, f32 *, 0xB0) * 5.0f) + (M2C_FIELD(arg0, f32 *, 0x80) * M2C_FIELD(arg0, f32 *, 0xA4))) / 6.0f);
    M2C_FIELD(arg0, f32 *, 0xB8) = (f32) (((M2C_FIELD(arg0, f32 *, 0xB8) * 5.0f) + (M2C_FIELD(arg0, f32 *, 0x88) * M2C_FIELD(arg0, f32 *, 0xA4))) / 6.0f);
    return 1;
}

void char_anim_get_frame(void *arg0, f32 arg1) {
    M2C_FIELD(arg0, f32 *, 0xA4) = arg1;
    M2C_FIELD(arg0, f32 *, 0xB0) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) * arg1);
    M2C_FIELD(arg0, f32 *, 0xB8) = (f32) (M2C_FIELD(arg0, f32 *, 0x88) * M2C_FIELD(arg0, f32 *, 0xA4));
}

typedef struct { f32 x, y, z; } V3C;
void vec3_rotate_toward(V3C up, V3C fwd, f32 *dst, f32 *src, s32 n);
void char_anim_align(u8 *o) {
    f32 *f = (f32 *)o;
    V3C up;
    f[0xB0 / 4] = (f[0xB0 / 4] * 5.0f + f[0x80 / 4] * f[0xA4 / 4]) / 6.0f;
    f[0xB8 / 4] = (f[0xB8 / 4] * 5.0f + f[0x88 / 4] * f[0xA4 / 4]) / 6.0f;
    f[0x70 / 4] += f[0xB0 / 4] * D_800AF164;
    f[0x74 / 4] += f[0xB4 / 4] * D_800AF164;
    f[0x78 / 4] += f[0xB8 / 4] * D_800AF164;
    up.x = 0.0f;
    up.y = 1.0f;
    up.z = 0.0f;
    vec3_rotate_toward(up, *(V3C *)(o + 0x80), (f32 *)(o + 0x98), (f32 *)(o + 0x40), 2);
}

INCLUDE_ASM("asm/nonmatchings/game/80024E90", char_anim_play_blend);

s32 char_shadow_nop(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/game/80024E90", char_shadow_alloc_a);

INCLUDE_ASM("asm/nonmatchings/game/80024E90", char_shadow_alloc_b);

INCLUDE_ASM("asm/nonmatchings/game/80024E90", char_shadow_alloc_c);

void cheat_flags_clear(void) {
    D_800E022C = 1;
    D_800E022D = 1;
    D_800E022E = 1;
    D_800E022F = 1;
    D_800E0230 = 1;
    D_800E0231 = 1;
}

void cheat_flags_init(void) {
    D_800E022C = 0;
    D_800E022D = 0;
    D_800E022E = 0;
    D_800E022F = 0;
    D_800E0230 = 0;
    D_800E0231 = 0;
    D_800E0232 = 0;
}

asm(".balign 16");
