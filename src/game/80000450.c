#include "common.h"

#include "m2c_macros.h"
M2C_UNK model_load(M2C_UNK, M2C_UNK, M2C_UNK);                         /* extern */
M2C_UNK obj_model_setup(void **, u8 *, M2C_UNK, M2C_UNK, f32, s32);    /* extern */
M2C_UNK text_draw(void **, f32, M2C_UNK, M2C_UNK, s32, M2C_UNK *);     /* extern */
M2C_UNK music_play_level(M2C_UNK);                                     /* extern */
M2C_UNK music_fade_out(M2C_UNK, M2C_UNK, M2C_UNK);                     /* extern */
M2C_UNK music_update();                                                /* extern */
s8 music_pause();                                                      /* extern */
M2C_UNK sfx_play_loop(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
void *obj_spawn(s32, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32);           /* extern */
M2C_UNK mtxf_rotate_axis(f32, s16, void *, M2C_UNK *);                 /* extern */
M2C_UNK mtxf_mul(void *, M2C_UNK *, void *);                           /* extern */
s32 strcmp(M2C_UNK *, M2C_UNK *);                                      /* extern */
extern M2C_UNK D_800A5300;
extern u16 D_800A5398;
extern u16 D_800A54D8;
extern u16 D_800A5578;
extern M2C_UNK D_800A55B0;
extern M2C_UNK D_800A55B4;
extern M2C_UNK D_800A55B6;
extern M2C_UNK D_800A55B8;
extern u8 D_800A5CA0;
extern M2C_UNK D_800A5CC4;
extern M2C_UNK D_800A5FE0;
typedef struct {
    u8 ev[130];
} CutSeq;
typedef struct {
    s32 frames;
    s32 p4;
} CutEvDef;
extern CutEvDef D_800A5CC0[];
typedef struct {
    u16 seq;
    u16 count;
} CutPos;
extern CutPos gCutPos; /* alias of D_800D9C72/D_800D9C74 */
extern CutSeq D_800A9414[];
extern u8 D_800AF140;
extern void *D_800AF148;
extern void *D_800AF154;
extern M2C_UNK D_800BEDA0;
extern f64 D_800BF558;
extern s16 D_800D2794;
extern M2C_UNK D_800D3720;
extern s32 D_800D9C64;
extern s32 D_800D9C68;
extern u16 D_800D9C72;
extern u16 D_800D9C74;
extern f32 D_800E0188;
extern f32 D_800E018C;
extern f32 D_800E0190;
extern s32 D_800E9680;
extern s32 D_800E9684;
extern u8 D_800E96CC;
extern f32 D_800E96D0;
extern s8 D_800E96D4;
extern f32 D_800E9C10;
extern f32 D_800E9C14;
extern f32 D_800E9C18;
extern f32 D_800E9C20;
extern f32 D_800E9C24;
extern f32 D_800E9C28;
extern f32 D_800E9C30;
extern f32 D_800E9C34;
extern f32 D_800E9C38;
typedef struct {
    u16 t;
    u16 pad;
    f32 v;
} Key;

f32 curve_eval_keyframes(f32 t, Key *k) {
    s32 i = 0;
    if ((t < 0.0f) | (t > 500.0f)) {
        return 0.0f;
    }
    while (k[i].t < t) {
        i++;
    }
    return k[i - 1].v + (k[i].v - k[i - 1].v) * ((t - k[i - 1].t) / (f32)(k[i].t - k[i - 1].t));
}

s32 cutscene_count_events(void) {
    s32 n = 0;
    s32 i;
    if (D_800AF140 == 0) {
        return 0;
    }
    for (i = 0; i < gCutPos.count; i++) {
        n += D_800A5CC0[D_800A9414[gCutPos.seq].ev[i] - 1].p4;
    }
    n += D_800D9C64 - D_800D9C68;
    return n * 2;
}

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEDA0);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEDA8);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEDC4);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEDD4);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEDE0);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEDEC);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEDF8);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEE08);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEE18);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEE28);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEE34);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEE40);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEE54);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEE68);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEE74);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEE80);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEE94);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEEA4);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEEB0);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEEC0);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEED0);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEEE0);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEEF0);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEEFC);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEF0C);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEF1C);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEF28);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEF34);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEF3C);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEF4C);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEF5C);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEF70);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEF84);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEF90);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEFA4);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEFB4);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEFB8);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEFC0);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEFC8);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEFD4);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEFE4);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BEFF4);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF000);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF00C);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF01C);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF02C);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF038);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF044);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF050);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF060);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF078);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF088);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF0A4);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF0B8);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF0D0);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF0E0);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF0EC);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF100);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF110);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF120);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF130);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF140);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF150);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF160);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF16C);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF178);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF188);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF198);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF1A8);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF1B8);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF1C4);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF1D4);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF1E4);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF1F0);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF210);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF220);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF230);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF240);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF258);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF264);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF27C);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF288);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF294);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF2B0);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF2C0);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF2CC);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF2DC);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF2EC);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF308);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF314);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF324);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF338);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF354);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF364);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF374);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF380);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF390);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF3A0);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF3BC);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF3C8);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF3D4);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF3F0);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF404);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF414);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF420);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF428);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF434);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF444);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF450);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF460);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF470);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF484);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF498);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF4A8);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF4BC);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF4D8);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF4E8);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF504);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF518);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF524);

INCLUDE_RODATA("asm/nonmatchings/game/80000450", D_800BF534);

INCLUDE_ASM("asm/nonmatchings/game/80000450", cutscene_camera_update);

void cutscene_apply_player_rot(u8 **o) {
    s32 t = 0;
    s32 i;
    u32 total;
    s32 f;
    f32 y;
    s32 d;

    if (D_800AF140 == 0) {
        total = 0;
    } else {
        for (i = 0; i < D_800D9C74; i++) {
            t += D_800A5CC0[D_800A9414[D_800D9C72].ev[i] - 1].p4;
        }
        t += D_800D9C64 - D_800D9C68;
        total = t * 2;
    }
    f = (f32)total / 908.0f;
    d = f - 56;
    if ((u32)(f - 282) < 38) {
        *(u16 *)(*o + 0x13A) = 1;
        if (d < 229) {
            y = (d - 225.0f) / 4.0f;
            y = 35.0f - y * 35.0f;
        } else {
            *(u16 *)(*o + 0x13C) = f - 285;
            y = 0.0f;
            if (*(u16 *)(*o + 0x13C) >= 38) {
                *(u16 *)(*o + 0x13C) = 37;
            }
        }
    } else {
        y = 90.0f;
    }
    ((void (*)(f32, s32, void *))mtxf_rotate_axis)(1.5704999f, 1, *o + 0x40);
    *(f32 *)(*o + 0x70) = D_800E0188;
    *(f32 *)(*o + 0x74) = D_800E018C + y;
    *(f32 *)(*o + 0x78) = D_800E0190;
}

inline s32 cutscene_has_event_a(void) {
    s32 t = 0;
    s32 i;
    u32 total;
    if (D_800AF140 == 0) {
        total = 0;
    } else {
        for (i = 0; i < D_800D9C74; i++) {
            t += D_800A5CC0[D_800A9414[D_800D9C72].ev[i] - 1].p4;
        }
        t += D_800D9C64 - D_800D9C68;
        total = t * 2;
    }
    return !((s32)((f32)total / 908.0f) < 57);
}

s32 cutscene_has_event_b(void) {
    s32 t = 0;
    s32 i;
    u32 total;
    if (D_800AF140 == 0) {
        total = 0;
    } else {
        for (i = 0; i < D_800D9C74; i++) {
            t += D_800A5CC0[D_800A9414[D_800D9C72].ev[i] - 1].p4;
        }
        t += D_800D9C64 - D_800D9C68;
        total = t * 2;
    }
    return !((s32)((f32)total / 908.0f) - 56 < 357);
}
// clang-format off
__asm__(".section .rodata\n.word 0x403F3F3F, 0x56455253, 0x494F4E20, 0x42203031, 0x20353120, 0x4E363400\n.section .text\n");
// clang-format on

#define CUPW(pkt, a, b) { CupG *_g = (CupG *)(pkt); _g->w0 = (a); _g->w1 = (b); }
typedef struct { u32 w0, w1; } CupG;
void cutscene_update_player(CupG **gp) {
    u8 *m;
    s32 tmp;
    s32 t = 0;
    s32 i;
    u32 total;
    f32 s;
    s32 a;
    CupG *g;

    if (D_800AF140 == 0) {
        total = 0;
    } else {
        for (i = 0; i < D_800D9C74; i++) {
            t += D_800A5CC0[D_800A9414[D_800D9C72].ev[i] - 1].p4;
        }
        t += D_800D9C64 - D_800D9C68;
        total = t * 2;
    }
    s = (f32)total / 908.0f;
    if (s > 320.0f) {
        D_800E96D0 = s * 0.1f;
    } else {
        D_800E96D0 = 0.0f;
    }
    if (s < 36.0f) {
        a = 0;
    } else if (s > 56.0f) {
        a = 0xFF;
    } else {
        tmp = (u32)((s - 36.0f) * 255.0f / 20.0f);
        a = tmp;
    }
    m = &D_800E96CC;
    if (*m != 0) {
        D_800E96D4 = 1;
        D_800E9684 = 0;
        D_800E9680 = 0;
    }
    if (s > 320.0f) {
        ((void (*)(CupG **, u8 *, s32, s32, f32, s32))obj_model_setup)(gp, m - 0xCC, 0x2874, 0, 3.33f, 0xFF);
    } else {
        ((void (*)(CupG **, u8 *, s32, s32, f32, s32))obj_model_setup)(gp, m - 0xCC, 0x2873, 0, 2.0f, a & 0xFF);
    }
    CUPW((*gp)++, 0xB7000000, 0x21005);
    if (s < 56.0f) {
        if (s > 16.0f) {
            ((void (*)(f32, s32))music_fade_out)(1.0f, 0x3C);
        }
        CUPW((*gp)++, 0xBA001301, 0);
        CUPW((*gp)++, 0xB9000201, 4);
        CUPW((*gp)++, 0xB900031D, 0x504AD8);
        CUPW((*gp)++, 0xFB000000, (~a & 0xFF) | 0xFFFF0000);
        if (D_800AF140 != 0) {
            ((void (*)(CupG **, f32, f32, s32, s32, char *))text_draw)(gp, 0.5f, 1.0f, 0x80A0, 0x23, "@???earthworm jim 3d developed by VIS-interactive plc.");
            ((void (*)(CupG **, f32, f32, s32, s32, char *))text_draw)(gp, 0.6f, 1.0f, 0x80A0, 0x41, "@???software engine [VIS interactive plc 1999.");
            ((void (*)(CupG **, f32, f32, s32, s32, char *))text_draw)(gp, 0.6f, 1.0f, 0x80A0, 0x5F, "@???product [Interplay productions ltd.");
            ((void (*)(CupG **, f32, f32, s32, s32, char *))text_draw)(gp, 0.6f, 1.0f, 0x80A0, 0x82, "@???earthworm jim and related characters [1999 shiny entertainment, inc");
            ((void (*)(CupG **, f32, f32, s32, s32, char *))text_draw)(gp, 0.5f, 1.0f, 0x80A0, 0xB4, "@???all rights reserved.");
            ((void (*)(CupG **, f32, f32, s32, s32, char *))text_draw)(gp, 0.5f, 1.0f, 0x80A0, 0xCD, "@???licensed by nintendo.");
        } else {
            ((void (*)(CupG **, f32, f32, s32, s32, char *))text_draw)(gp, 0.5f, 1.0f, 0x80A0, 0x5A, "This game is not designed for use on this system.");
            if (music_pause() != 0x10) {
                music_play_level(0x10);
                ((void (*)(f32, s32))music_fade_out)(0.0f, 0);
                ((void (*)(f32, s32))music_fade_out)(1.0f, 0x19);
            }
            music_update();
        }
    }
    if (D_800AF140 != 0) {
        CUPW((*gp)++, 0xBA001301, 0);
        CUPW((*gp)++, 0xB9000201, 0);
        CUPW((*gp)++, 0xB900031D, 0x504AD8);
        CUPW((*gp)++, 0xFB000000, 0xFF0000FF);
    }
}

static __inline__ s32 cut_count_k(void) {
    s32 n = 0;
    s32 i;
    if (D_800AF140 == 0) {
        return 0;
    }
    for (i = 0; i < D_800D9C74; i++) {
        n += D_800A5CC0[D_800A9414[D_800D9C72].ev[i] - 1].p4;
    }
    n += D_800D9C64 - D_800D9C68;
    return n * 2;
}
void cutscene_update_level21(Gfx **gp) {
    f32 f;
    u8 a;
    Gfx *g;

    if (*(u16 *)((u8 *)D_800AF154 + 0x168) == 0x15) {
        f = (u32)cut_count_k() / 908.0f;
        if (f < 56.0f) {
            a = 0;
        } else if (f < 76.0f) {
            a = (u32)((f - 76.0f) * 255.0f / 20.0f);
        } else {
            a = 255;
        }
        if (f > 392.0f) {
            if (f > 411.0f) {
                a = 0;
            } else {
                a = (u32)((412.0f - f) * 255.0f / 20.0f);
            }
        }
        g = (*gp)++;
        g->words.w0 = 0xFB000000;
        g->words.w1 = a | 0xFFFFFF00;
    }
}

static __inline__ s32 cut_count_j(void) {
    s32 n = 0;
    s32 i;
    if (D_800AF140 == 0) {
        return 0;
    }
    for (i = 0; i < D_800D9C74; i++) {
        n += D_800A5CC0[D_800A9414[D_800D9C72].ev[i] - 1].p4;
    }
    n += D_800D9C64 - D_800D9C68;
    return n * 2;
}
s32 cutscene_allows_input(void) {
    if (*(u16 *)((u8 *)D_800AF154 + 0x168) != 0x15) {
        return 1;
    }
    if ((u32)cut_count_j() / 908.0f > 392.0f) {
        return ((u8 *)D_800AF148)[0x5B0];
    }
    return 1;
}

static __inline__ s32 cut_count_i(void) {
    s32 n = 0;
    s32 i;
    if (D_800AF140 == 0) {
        return 0;
    }
    for (i = 0; i < D_800D9C74; i++) {
        n += D_800A5CC0[D_800A9414[D_800D9C72].ev[i] - 1].p4;
    }
    n += D_800D9C64 - D_800D9C68;
    return n * 2;
}
s32 cutscene_allows_camera(void) {
    if (*(u16 *)((u8 *)D_800AF154 + 0x168) != 0x15) {
        return 1;
    }
    return (u32)cut_count_i() / 908.0f > 320.0f;
}

INCLUDE_ASM("asm/nonmatchings/game/80000450", credits_layout_text);
