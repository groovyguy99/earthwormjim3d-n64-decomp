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
extern CutEvDef gCutEventDefs[];
typedef struct {
    u16 seq;
    u16 count;
} CutPos;
extern CutPos gCutPos; /* alias of gCutsceneSeq/gCutsceneEvent */
extern CutSeq gCutSequences[];
extern u8 D_800AF140;
extern void *gPlayer;
extern void *gCurLevel;
extern M2C_UNK D_800BEDA0;
extern f64 D_800BF558;
extern s16 gLanguage;
extern M2C_UNK gSfxPlayer;
extern s32 gCutsceneTime;
extern s32 gCutsceneStartTime;
extern u16 gCutsceneSeq;
extern u16 gCutsceneEvent;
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
        n += gCutEventDefs[gCutSequences[gCutPos.seq].ev[i] - 1].p4;
    }
    n += gCutsceneTime - gCutsceneStartTime;
    return n * 2;
}

const char rodata_800BEDA0[] __asm__("D_800BEDA0") = "**end**";

const char D_800BEDA8[] = "presented in worm'o'rama";

const char D_800BEDC4[] = "Carolyn Wahl";

const char D_800BEDD4[] = "Aaron Rigby";

const char D_800BEDE0[] = "Rich Lewis";

const char D_800BEDEC[] = "Layne Burd";

const char D_800BEDF8[] = "Scott D. Shust";

const char D_800BEE08[] = "Director of QA";

const char D_800BEE18[] = "Jennifer Kolbe";

const char D_800BEE28[] = "Jamie King";

const char D_800BEE34[] = "Kevin Gill";

const char D_800BEE40[] = "David Nottingham";

const char D_800BEE54[] = "Jeronimo Barrera";

const char D_800BEE68[] = "Sam Houser";

const char D_800BEE74[] = "Nana Penemo";

const char D_800BEE80[] = "Assistant Producer";

const char D_800BEE94[] = "Diarmid Clarke";

const char D_800BEEA4[] = "Rob Nesler";

const char D_800BEEB0[] = "Art Director";

const char D_800BEEC0[] = "Matt Findley";

const char D_800BEED0[] = "Senior Producer";

const char D_800BEEE0[] = "Trish Wright";

const char D_800BEEF0[] = "V.P. of P.D";

const char D_800BEEFC[] = "www.vis-plc.com";

const char D_800BEF0C[] = "Peter Bilotta";

const char D_800BEF1C[] = "Brian Fargo";

const char D_800BEF28[] = "Brian Gomez";

const char D_800BEF34[] = "Chink";

const char D_800BEF3C[] = "Louise Baillie";

const char D_800BEF4C[] = "Vikki McCluskey";

const char D_800BEF5C[] = "Dunfermline High";

const char D_800BEF70[] = "Alasdair MacAuley";

const char D_800BEF84[] = "Nick Dey";

const char D_800BEF90[] = "Pauline Boniface";

const char D_800BEFA4[] = "Tony Bickley";

const char D_800BEFB4[] = "TVI";

const char D_800BEFB8[] = "Bastion";

const char D_800BEFC0[] = "Marjacq";

const char D_800BEFC8[] = "Roni Percy";

const char D_800BEFD4[] = "Office Manager";

const char D_800BEFE4[] = "Head of Audio";

const char D_800BEFF4[] = "Jamie Bryan";

const char D_800BF000[] = "Head of Art";

const char D_800BF00C[] = "Scott Maxwell";

const char D_800BF01C[] = "VP Development";

const char D_800BF02C[] = "VP Creative";

const char D_800BF038[] = "Paddy Burns";

const char D_800BF044[] = "VP Software";

const char D_800BF050[] = "Tony Robison";

const char D_800BF060[] = "Chief Financial Officer";

const char D_800BF078[] = "Peter Baillie";

const char D_800BF088[] = "Chief Operations Officer";

const char D_800BF0A4[] = "Chris van der Kuyl";

const char D_800BF0B8[] = "Chief Executive Officer";

const char D_800BF0D0[] = "Russell Murray";

const char D_800BF0E0[] = "Dave Lee";

const char D_800BF0EC[] = "Scott 'S&M' Maxwell";

const char D_800BF100[] = "Neil Pollock";

const char D_800BF110[] = "David Keningale";

const char D_800BF120[] = "Freek Leemhuis";

const char D_800BF130[] = "Jonathan Crilly";

const char D_800BF140[] = "Brian Cotter";

const char D_800BF150[] = "Philip Stephens";

const char D_800BF160[] = "Craig Smith";

const char D_800BF16C[] = "Chris Peck";

const char D_800BF178[] = "Malcolm Fraser";

const char D_800BF188[] = "Martin Connor";

const char D_800BF198[] = "Matthew Bett";

const char D_800BF1A8[] = "Roland Smalley";

const char D_800BF1B8[] = "Lead Heid";

const char D_800BF1C4[] = "Norman McCallum";

const char D_800BF1D4[] = "Ronnie Golden";

const char D_800BF1E4[] = "Eric Meyers";

const char D_800BF1F0[] = "Dan (The Worm) Castellanetta";

const char D_800BF210[] = "Ryan Quigley";

const char D_800BF220[] = "Trumpet Solos";

const char D_800BF230[] = "Gregor Philp";

const char D_800BF240[] = "Guitar/Vocoder/Vocal";

const char D_800BF258[] = "Chris Marra";

const char D_800BF264[] = "Guitar/Mandolin/Dobro";

const char D_800BF27C[] = "John Huband";

const char D_800BF288[] = "Accordion";

const char D_800BF294[] = "Ged Grimes@@Jack's Hoose";

const char D_800BF2B0[] = "Allan McGlone";

const char D_800BF2C0[] = "Lee Banyard";

const char D_800BF2CC[] = "Stewart Clark";

const char D_800BF2DC[] = "Pump Meister";

const char D_800BF2EC[] = "Michael 'Bomber' Traquair";

const char D_800BF308[] = "Dave Savage";

const char D_800BF314[] = "Brian Roberts";

const char D_800BF324[] = "Eric 'Spod' Holmes";

const char D_800BF338[] = "Stephen 'Kit-Kat' Hewitt";

const char D_800BF354[] = "Ralph Fulton";

const char D_800BF364[] = "Hayden Duvall";

const char D_800BF374[] = "Peter Shea";

const char D_800BF380[] = "Lead Anxiety";

const char D_800BF390[] = "Chris Darling";

const char D_800BF3A0[] = "Chief Crustacean Wrangler";

const char D_800BF3BC[] = "Brian Smith";

const char D_800BF3C8[] = "Jim McLeish";

const char D_800BF3D4[] = "Steve 'The Janitor' Ianetta";

const char D_800BF3F0[] = "Mark 'Lard' Estell";

const char D_800BF404[] = "Leanne Adams";

const char D_800BF414[] = "Dave Hill";

const char D_800BF420[] = "Pencils";

const char D_800BF428[] = "Mike Jones";

const char D_800BF434[] = "Made worm move";

const char D_800BF444[] = "Paul Munro";

const char D_800BF450[] = "lead Northener";

const char D_800BF460[] = "Dr. Gary Ushaw";

const char D_800BF470[] = "Graham Templeton";

const char D_800BF484[] = "Dr. Kenny Mitchell";

const char D_800BF498[] = "Waldo Docherty";

const char D_800BF4A8[] = "Dr. Richard Reavy";

const char D_800BF4BC[] = "Consultant Heart Specialist";

const char D_800BF4D8[] = "Chris Mullender";

const char D_800BF4E8[] = "Consultante de la France";

const char D_800BF504[] = "Dr. Jonny Dobson";

const char D_800BF518[] = "lead beard";

const char D_800BF524[] = "Robbie Graham";

const char D_800BF534[] = "Kirk Ewing";

extern f32 ccu_cam[16] __asm__("D_800E9C10");
typedef struct {
    f32 x, y, z;
} CcuV;
#define CCP(o, t) (*(t *)((u8 *)gPlayer + (o)))
void cutscene_camera_update(u8 *obj) {
    s32 t = 0;
    s32 i;
    u32 total;
    f32 ft;
    s32 fr;
    f32 f;
    f32 h;
    f32 a;
    f32 ang;
    f32 b;
    u8 *P;
    u8 *o;
    s32 vol;
    f32 m[16];
    f32 tmp[3];

    D_800E0188 = *(f32 *)(obj + 0x30) / 8.0f;
    D_800E018C = *(f32 *)(obj + 0x34) / 8.0f - 6.0f;
    D_800E0190 = *(f32 *)(obj + 0x38) / 8.0f + 5.0f;
    if (D_800AF140 == 0) {
        total = 0;
    } else {
        for (i = 0; i < gCutsceneEvent; i++) {
            t += gCutEventDefs[gCutSequences[gCutsceneSeq].ev[i] - 1].p4;
        }
        t += gCutsceneTime - gCutsceneStartTime;
        total = t * 2;
    }
    ft = (f32)total / 908.0f - 56.0f;
    P = gPlayer;
    fr = ft;
    if (fr < 0) {
        *(f32 *)(P + 0x34) = 200.0f;
        return;
    }
    f = fr;
    ((void (*)(f32, s32, void *))mtxf_rotate_axis)((-curve_eval_keyframes(f, (Key *)&D_800A5300) + 90.0f) * 0.01745f,
                                                   1, P);
    *(f32 *)(P + 0x30) = curve_eval_keyframes(f, (Key *)&D_800A54D8) + D_800E0188 - 2.5f;
    *(f32 *)(P + 0x34) = curve_eval_keyframes(f, (Key *)&D_800A5578) + D_800E018C;
    ((f32 *)P)[14] = -(curve_eval_keyframes(f, (Key *)&D_800A5398) - 22.0f) + D_800E0190;
    CCP(0x2F4, u8) &= 0xF7;
    CCP(0x2D0, u8) = 1;
    CCP(0x2F0, s32) = 0;
    CCP(0x290, s32) = 2;
    CCP(0x358, CcuV) = CCP(0x30, CcuV);
    if (fr < 0xC8) {
        if ((u32)(fr - 0x40) < 0x30) {
            CCP(0xC8, s16) = 0x29;
            CCP(0xCA, s16) = (fr - 0x40) % 48;
        } else {
            CCP(0xC8, s16) = 0x28;
            if (fr < 0x40) {
                CCP(0xCA, s16) = fr % 16;
            } else {
                CCP(0xCA, s16) = (fr - 0x70) % 16;
            }
        }
    }
    if ((u32)(fr - 0xC5) < 0x22) {
        if (fr < 0xC7) {
            h = ((f32)fr - 196.0f) / 3.0f;
            h = 20.0f - h * 20.0f;
        } else {
            h = 0.0f;
            if (fr == 0xC8) {
                h = 0.5f;
            }
        }
        o = ((void *(*)(s32, s32, f32 *, f32, s32, s32))obj_spawn)(0x0C000018, 1, tmp, 1.0f, 0, 0);
        if (fr < 0xC8) {
            ang = 0.0f;
        } else {
            ang = 0.0f;
            ang -= (ft - 199.0f) * 9.0f;
            ang *= 0.01745f;
        }
        ((void (*)(f32, s32, void *))mtxf_rotate_axis)(ang, 1, o + 4);
        *(f32 *)(o + 0x34) = D_800E0188;
        *(f32 *)(o + 0x38) = D_800E018C + h + 3.5f;
        *(f32 *)(o + 0x3C) = D_800E0190;
    } else if ((u32)(fr - 0xAA) < 4) {
        model_load(0x483E, 0, 0xB);
    }
    if (fr >= 0x108) {
        if (D_800A5CA0 == 0) {
            D_800A5CA0 = 1;
            D_800E96CC = 1;
        }
        CCP(0xC8, s16) = 0x2A;
        CCP(0xCA, s16) = (fr - 0x108) % 10;
        a = ft - 264.0f;
        b = a - 42.0f;
        *(f32 *)(P + 0x30) = *(f32 *)(obj + 0x30) / 8.0f + b * ccu_cam[2];
        *(f32 *)(P + 0x34) = *(f32 *)(obj + 0x34) / 8.0f + b * ccu_cam[6];
        *(f32 *)(P + 0x38) = *(f32 *)(obj + 0x38) / 8.0f + b * ccu_cam[10];
        *(f32 *)(P + 0x0) = -ccu_cam[2];
        *(f32 *)(P + 0x4) = -ccu_cam[6];
        *(f32 *)(P + 0x8) = -ccu_cam[10];
        *(f32 *)(P + 0x10) = ccu_cam[1];
        *(f32 *)(P + 0x14) = ccu_cam[5];
        *(f32 *)(P + 0x18) = ccu_cam[9];
        *(f32 *)(P + 0x20) = ccu_cam[0];
        *(f32 *)(P + 0x24) = ccu_cam[4];
        *(f32 *)(P + 0x28) = ccu_cam[8];
        ((void (*)(f32, s32, f32 *))mtxf_rotate_axis)(a * 0.02f, 0, m);
        ((void (*)(void *, f32 *, void *))mtxf_mul)(P, m, P);
    } else {
        D_800A5CA0 = 0;
    }
    vol = 100;
    if (CCP(0x5B0, u8) != 0) {
        vol = 135;
    }
    if (fr == 0xC7 || fr == 0xE5) {
        sfx_play_loop(&gSfxPlayer, 0xB5, 100, 100, 0, 3);
    }
    if (fr == 0xC7) {
        sfx_play_loop(&gSfxPlayer, 0xB9, 100, 100, 0, 3);
    }
    if (fr == 0xC8) {
        sfx_play_loop(&gSfxPlayer, 0xB7, 100, vol, 0, 3);
    }
    if (fr == 0xE6) {
        sfx_play_loop(&gSfxPlayer, 0xB8, 100, vol, 0, 3);
    }
    if (fr == 0xF5) {
        sfx_play_loop(&gSfxPlayer, 0xB6, 100, 100, 0, 3);
    }
}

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
        for (i = 0; i < gCutsceneEvent; i++) {
            t += gCutEventDefs[gCutSequences[gCutsceneSeq].ev[i] - 1].p4;
        }
        t += gCutsceneTime - gCutsceneStartTime;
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
        for (i = 0; i < gCutsceneEvent; i++) {
            t += gCutEventDefs[gCutSequences[gCutsceneSeq].ev[i] - 1].p4;
        }
        t += gCutsceneTime - gCutsceneStartTime;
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
        for (i = 0; i < gCutsceneEvent; i++) {
            t += gCutEventDefs[gCutSequences[gCutsceneSeq].ev[i] - 1].p4;
        }
        t += gCutsceneTime - gCutsceneStartTime;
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
        for (i = 0; i < gCutsceneEvent; i++) {
            t += gCutEventDefs[gCutSequences[gCutsceneSeq].ev[i] - 1].p4;
        }
        t += gCutsceneTime - gCutsceneStartTime;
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
    for (i = 0; i < gCutsceneEvent; i++) {
        n += gCutEventDefs[gCutSequences[gCutsceneSeq].ev[i] - 1].p4;
    }
    n += gCutsceneTime - gCutsceneStartTime;
    return n * 2;
}
void cutscene_update_level21(Gfx **gp) {
    f32 f;
    u8 a;
    Gfx *g;

    if (*(u16 *)((u8 *)gCurLevel + 0x168) == 0x15) {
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
    for (i = 0; i < gCutsceneEvent; i++) {
        n += gCutEventDefs[gCutSequences[gCutsceneSeq].ev[i] - 1].p4;
    }
    n += gCutsceneTime - gCutsceneStartTime;
    return n * 2;
}
s32 cutscene_allows_input(void) {
    if (*(u16 *)((u8 *)gCurLevel + 0x168) != 0x15) {
        return 1;
    }
    if ((u32)cut_count_j() / 908.0f > 392.0f) {
        return ((u8 *)gPlayer)[0x5B0];
    }
    return 1;
}

static __inline__ s32 cut_count_i(void) {
    s32 n = 0;
    s32 i;
    if (D_800AF140 == 0) {
        return 0;
    }
    for (i = 0; i < gCutsceneEvent; i++) {
        n += gCutEventDefs[gCutSequences[gCutsceneSeq].ev[i] - 1].p4;
    }
    n += gCutsceneTime - gCutsceneStartTime;
    return n * 2;
}
s32 cutscene_allows_camera(void) {
    if (*(u16 *)((u8 *)gCurLevel + 0x168) != 0x15) {
        return 1;
    }
    return (u32)cut_count_i() / 908.0f > 320.0f;
}

typedef struct { f32 x; u16 h; u16 id; char *s; } CltLine;
typedef struct { char *s[6]; } CltStr;
extern CltLine clt_lines[] __asm__("D_800A55B0");
extern CltStr clt_strs[] __asm__("D_800A5FE0");
#define CL(o) ((CltLine *)((u8 *)clt_lines + (o)))
s32 credits_layout_text(void *ctx, u16 scroll) {
    s16 y;
    s32 half; s32 h;
    u32 off;
    char *s;
    CltStr *strs;

     y = 240; asm(""::"r"(y),"r"(y));half = scroll >> 1; asm("":"=r"(half):"0"(half)); h = (u16)half; if (y < h + 240) {
        strs = clt_strs;
        off = 0;
    loop:
        if (CL(off)->x == 0.0f) {
            goto end;
        }
        if (y > h - 30) {
            if (CL(off)->s != NULL) {
                s = CL(off)->s;
            } else {
                h = CL(off)->id; if (h == 0) {
                    goto end;
                }
                { s32 l = gLanguage; s = strs[h].s[l]; }
            }
            if (strcmp(s, &D_800BEDA0) == 0) {
                return 1;
            }
            ((void (*)(void *, f32, f32, s32, s32, char *))text_draw)(ctx, CL(off)->x, 1.0f, 0x80A0, y - half, s);
        }
        y += CL(off)->h;
        off += sizeof(CltLine);
        h = (u16)half; if (y < h + 240) {
            goto loop;
        }
    }
end:
    asm("");
    return 0;
}
