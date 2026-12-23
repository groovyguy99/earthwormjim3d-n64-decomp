#include "common.h"

#include "m2c_macros.h"
M2C_UNK model_load(M2C_UNK, M2C_UNK, M2C_UNK);                         /* extern */
M2C_UNK obj_model_setup(void **, u8 *, M2C_UNK, M2C_UNK, f32, s32);    /* extern */
M2C_UNK text_draw(void **, f32, M2C_UNK, M2C_UNK, s32, M2C_UNK *);     /* extern */
M2C_UNK music_play_level(M2C_UNK);                                     /* extern */
M2C_UNK music_fade_out(M2C_UNK, M2C_UNK, M2C_UNK);                     /* extern */
M2C_UNK music_update();                                                /* extern */
s8 music_get_current_track();                                                      /* extern */
M2C_UNK sfx_play_if_idle(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
void *obj_spawn(s32, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32);           /* extern */
M2C_UNK mtxf_rotate_axis(f32, s16, void *, M2C_UNK *);                 /* extern */
M2C_UNK mtxf_mul(void *, M2C_UNK *, void *);                           /* extern */
s32 strcmp(M2C_UNK *, M2C_UNK *);                                      /* extern */
extern M2C_UNK gCutsceneKeysYaw;
extern u16 gCutsceneKeysZ;
extern u16 gCutsceneKeysX;
extern u16 gCutsceneKeysY;
extern M2C_UNK D_800A55B0;
extern M2C_UNK D_800A55B4;
extern M2C_UNK D_800A55B6;
extern M2C_UNK D_800A55B8;
extern u8 D_800A5CA0;
extern M2C_UNK D_800A5CC4;
extern M2C_UNK gTextTable;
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
extern u8 gIsNtsc;
extern void *gPlayer;
extern void *gCurLevel;
extern M2C_UNK str_end;
extern f64 D_800BF558;
extern s16 gLanguage;
extern M2C_UNK gSfxPlayer;
extern s32 gCutsceneTime;
extern s32 gCutsceneStartTime;
extern u16 gCutsceneSeq;
extern u16 gCutsceneEvent;
extern f32 gCutscenePlayerX;
extern f32 gCutscenePlayerY;
extern f32 gCutscenePlayerZ;
extern s32 D_800E9680;
extern s32 D_800E9684;
extern u8 D_800E96CC;
extern f32 D_800E96D0;
extern s8 D_800E96D4;
extern f32 gCameraRightX;
extern f32 gCameraUpX;
extern f32 gCameraForwardX;
extern f32 gCameraRightY;
extern f32 gCameraUpY;
extern f32 gCameraForwardY;
extern f32 gCameraRightZ;
extern f32 gCameraUpZ;
extern f32 gCameraForwardZ;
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

s32 cutscene_get_time(void) {
    s32 n = 0;
    s32 i;
    if (gIsNtsc == 0) {
        return 0;
    }
    for (i = 0; i < gCutPos.count; i++) {
        n += gCutEventDefs[gCutSequences[gCutPos.seq].ev[i] - 1].p4;
    }
    n += gCutsceneTime - gCutsceneStartTime;
    return n * 2;
}

const char rodata_800BEDA0[] __asm__("str_end") = "**end**";

const char str_presented_in_worm_o_rama[] = "presented in worm'o'rama";

const char str_carolyn_wahl[] = "Carolyn Wahl";

const char str_aaron_rigby[] = "Aaron Rigby";

const char str_rich_lewis[] = "Rich Lewis";

const char str_layne_burd[] = "Layne Burd";

const char str_scott_d_shust[] = "Scott D. Shust";

const char str_director_of_qa[] = "Director of QA";

const char str_jennifer_kolbe[] = "Jennifer Kolbe";

const char str_jamie_king[] = "Jamie King";

const char str_kevin_gill[] = "Kevin Gill";

const char str_david_nottingham[] = "David Nottingham";

const char str_jeronimo_barrera[] = "Jeronimo Barrera";

const char str_sam_houser[] = "Sam Houser";

const char str_nana_penemo[] = "Nana Penemo";

const char str_assistant_producer[] = "Assistant Producer";

const char str_diarmid_clarke[] = "Diarmid Clarke";

const char str_rob_nesler[] = "Rob Nesler";

const char str_art_director[] = "Art Director";

const char str_matt_findley[] = "Matt Findley";

const char str_senior_producer[] = "Senior Producer";

const char str_trish_wright[] = "Trish Wright";

const char str_v_p_of_p_d[] = "V.P. of P.D";

const char str_www_vis_plc_com[] = "www.vis-plc.com";

const char str_peter_bilotta[] = "Peter Bilotta";

const char str_brian_fargo[] = "Brian Fargo";

const char str_brian_gomez[] = "Brian Gomez";

const char str_chink[] = "Chink";

const char str_louise_baillie[] = "Louise Baillie";

const char str_vikki_mccluskey[] = "Vikki McCluskey";

const char str_dunfermline_high[] = "Dunfermline High";

const char str_alasdair_macauley[] = "Alasdair MacAuley";

const char str_nick_dey[] = "Nick Dey";

const char str_pauline_boniface[] = "Pauline Boniface";

const char str_tony_bickley[] = "Tony Bickley";

const char str_tvi[] = "TVI";

const char str_bastion[] = "Bastion";

const char str_marjacq[] = "Marjacq";

const char str_roni_percy[] = "Roni Percy";

const char str_office_manager[] = "Office Manager";

const char str_head_of_audio[] = "Head of Audio";

const char str_jamie_bryan[] = "Jamie Bryan";

const char str_head_of_art[] = "Head of Art";

const char str_scott_maxwell[] = "Scott Maxwell";

const char str_vp_development[] = "VP Development";

const char str_vp_creative[] = "VP Creative";

const char str_paddy_burns[] = "Paddy Burns";

const char str_vp_software[] = "VP Software";

const char str_tony_robison[] = "Tony Robison";

const char str_chief_financial_officer[] = "Chief Financial Officer";

const char str_peter_baillie[] = "Peter Baillie";

const char str_chief_operations_officer[] = "Chief Operations Officer";

const char str_chris_van_der_kuyl[] = "Chris van der Kuyl";

const char str_chief_executive_officer[] = "Chief Executive Officer";

const char str_russell_murray[] = "Russell Murray";

const char str_dave_lee[] = "Dave Lee";

const char str_scott_s_m_maxwell[] = "Scott 'S&M' Maxwell";

const char str_neil_pollock[] = "Neil Pollock";

const char str_david_keningale[] = "David Keningale";

const char str_freek_leemhuis[] = "Freek Leemhuis";

const char str_jonathan_crilly[] = "Jonathan Crilly";

const char str_brian_cotter[] = "Brian Cotter";

const char str_philip_stephens[] = "Philip Stephens";

const char str_craig_smith[] = "Craig Smith";

const char str_chris_peck[] = "Chris Peck";

const char str_malcolm_fraser[] = "Malcolm Fraser";

const char str_martin_connor[] = "Martin Connor";

const char str_matthew_bett[] = "Matthew Bett";

const char str_roland_smalley[] = "Roland Smalley";

const char str_lead_heid[] = "Lead Heid";

const char str_norman_mccallum[] = "Norman McCallum";

const char str_ronnie_golden[] = "Ronnie Golden";

const char str_eric_meyers[] = "Eric Meyers";

const char str_dan_the_worm_castellanetta[] = "Dan (The Worm) Castellanetta";

const char str_ryan_quigley[] = "Ryan Quigley";

const char str_trumpet_solos[] = "Trumpet Solos";

const char str_gregor_philp[] = "Gregor Philp";

const char str_guitar_vocoder_vocal[] = "Guitar/Vocoder/Vocal";

const char str_chris_marra[] = "Chris Marra";

const char str_guitar_mandolin_dobro[] = "Guitar/Mandolin/Dobro";

const char str_john_huband[] = "John Huband";

const char str_accordion[] = "Accordion";

const char str_ged_grimes_jack_s_hoose[] = "Ged Grimes@@Jack's Hoose";

const char str_allan_mcglone[] = "Allan McGlone";

const char str_lee_banyard[] = "Lee Banyard";

const char str_stewart_clark[] = "Stewart Clark";

const char str_pump_meister[] = "Pump Meister";

const char str_michael_bomber_traquair[] = "Michael 'Bomber' Traquair";

const char str_dave_savage[] = "Dave Savage";

const char str_brian_roberts[] = "Brian Roberts";

const char str_eric_spod_holmes[] = "Eric 'Spod' Holmes";

const char str_stephen_kit_kat_hewitt[] = "Stephen 'Kit-Kat' Hewitt";

const char str_ralph_fulton[] = "Ralph Fulton";

const char str_hayden_duvall[] = "Hayden Duvall";

const char str_peter_shea[] = "Peter Shea";

const char str_lead_anxiety[] = "Lead Anxiety";

const char str_chris_darling[] = "Chris Darling";

const char str_chief_crustacean_wrangler[] = "Chief Crustacean Wrangler";

const char str_brian_smith[] = "Brian Smith";

const char str_jim_mcleish[] = "Jim McLeish";

const char str_steve_the_janitor_ianetta[] = "Steve 'The Janitor' Ianetta";

const char str_mark_lard_estell[] = "Mark 'Lard' Estell";

const char str_leanne_adams[] = "Leanne Adams";

const char str_dave_hill[] = "Dave Hill";

const char str_pencils[] = "Pencils";

const char str_mike_jones[] = "Mike Jones";

const char str_made_worm_move[] = "Made worm move";

const char str_paul_munro[] = "Paul Munro";

const char str_lead_northener[] = "lead Northener";

const char str_dr_gary_ushaw[] = "Dr. Gary Ushaw";

const char str_graham_templeton[] = "Graham Templeton";

const char str_dr_kenny_mitchell[] = "Dr. Kenny Mitchell";

const char str_waldo_docherty[] = "Waldo Docherty";

const char str_dr_richard_reavy[] = "Dr. Richard Reavy";

const char str_consultant_heart_specialist[] = "Consultant Heart Specialist";

const char str_chris_mullender[] = "Chris Mullender";

const char str_consultante_de_la_france[] = "Consultante de la France";

const char str_dr_jonny_dobson[] = "Dr. Jonny Dobson";

const char str_lead_beard[] = "lead beard";

const char str_robbie_graham[] = "Robbie Graham";

const char str_kirk_ewing[] = "Kirk Ewing";

extern f32 ccu_cam[16] __asm__("gCameraRightX");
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

    gCutscenePlayerX = *(f32 *)(obj + 0x30) / 8.0f;
    gCutscenePlayerY = *(f32 *)(obj + 0x34) / 8.0f - 6.0f;
    gCutscenePlayerZ = *(f32 *)(obj + 0x38) / 8.0f + 5.0f;
    if (gIsNtsc == 0) {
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
    ((void (*)(f32, s32, void *))mtxf_rotate_axis)((-curve_eval_keyframes(f, (Key *)&gCutsceneKeysYaw) + 90.0f) * 0.01745f,
                                                   1, P);
    *(f32 *)(P + 0x30) = curve_eval_keyframes(f, (Key *)&gCutsceneKeysX) + gCutscenePlayerX - 2.5f;
    *(f32 *)(P + 0x34) = curve_eval_keyframes(f, (Key *)&gCutsceneKeysY) + gCutscenePlayerY;
    ((f32 *)P)[14] = -(curve_eval_keyframes(f, (Key *)&gCutsceneKeysZ) - 22.0f) + gCutscenePlayerZ;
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
        *(f32 *)(o + 0x34) = gCutscenePlayerX;
        *(f32 *)(o + 0x38) = gCutscenePlayerY + h + 3.5f;
        *(f32 *)(o + 0x3C) = gCutscenePlayerZ;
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
        sfx_play_if_idle(&gSfxPlayer, 0xB5, 100, 100, 0, 3);
    }
    if (fr == 0xC7) {
        sfx_play_if_idle(&gSfxPlayer, 0xB9, 100, 100, 0, 3);
    }
    if (fr == 0xC8) {
        sfx_play_if_idle(&gSfxPlayer, 0xB7, 100, vol, 0, 3);
    }
    if (fr == 0xE6) {
        sfx_play_if_idle(&gSfxPlayer, 0xB8, 100, vol, 0, 3);
    }
    if (fr == 0xF5) {
        sfx_play_if_idle(&gSfxPlayer, 0xB6, 100, 100, 0, 3);
    }
}

void cutscene_apply_player_rot(u8 **o) {
    s32 t = 0;
    s32 i;
    u32 total;
    s32 f;
    f32 y;
    s32 d;

    if (gIsNtsc == 0) {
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
    *(f32 *)(*o + 0x70) = gCutscenePlayerX;
    *(f32 *)(*o + 0x74) = gCutscenePlayerY + y;
    *(f32 *)(*o + 0x78) = gCutscenePlayerZ;
}

inline s32 cutscene_past_frame_56(void) {
    s32 t = 0;
    s32 i;
    u32 total;
    if (gIsNtsc == 0) {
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

s32 cutscene_past_frame_412(void) {
    s32 t = 0;
    s32 i;
    u32 total;
    if (gIsNtsc == 0) {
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

    if (gIsNtsc == 0) {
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
        if (gIsNtsc != 0) {
            ((void (*)(CupG **, f32, f32, s32, s32, char *))text_draw)(gp, 0.5f, 1.0f, 0x80A0, 0x23, "@???earthworm jim 3d developed by VIS-interactive plc.");
            ((void (*)(CupG **, f32, f32, s32, s32, char *))text_draw)(gp, 0.6f, 1.0f, 0x80A0, 0x41, "@???software engine [VIS interactive plc 1999.");
            ((void (*)(CupG **, f32, f32, s32, s32, char *))text_draw)(gp, 0.6f, 1.0f, 0x80A0, 0x5F, "@???product [Interplay productions ltd.");
            ((void (*)(CupG **, f32, f32, s32, s32, char *))text_draw)(gp, 0.6f, 1.0f, 0x80A0, 0x82, "@???earthworm jim and related characters [1999 shiny entertainment, inc");
            ((void (*)(CupG **, f32, f32, s32, s32, char *))text_draw)(gp, 0.5f, 1.0f, 0x80A0, 0xB4, "@???all rights reserved.");
            ((void (*)(CupG **, f32, f32, s32, s32, char *))text_draw)(gp, 0.5f, 1.0f, 0x80A0, 0xCD, "@???licensed by nintendo.");
        } else {
            ((void (*)(CupG **, f32, f32, s32, s32, char *))text_draw)(gp, 0.5f, 1.0f, 0x80A0, 0x5A, "This game is not designed for use on this system.");
            if (music_get_current_track() != 0x10) {
                music_play_level(0x10);
                ((void (*)(f32, s32))music_fade_out)(0.0f, 0);
                ((void (*)(f32, s32))music_fade_out)(1.0f, 0x19);
            }
            music_update();
        }
    }
    if (gIsNtsc != 0) {
        CUPW((*gp)++, 0xBA001301, 0);
        CUPW((*gp)++, 0xB9000201, 0);
        CUPW((*gp)++, 0xB900031D, 0x504AD8);
        CUPW((*gp)++, 0xFB000000, 0xFF0000FF);
    }
}

static __inline__ s32 cut_count_k(void) {
    s32 n = 0;
    s32 i;
    if (gIsNtsc == 0) {
        return 0;
    }
    for (i = 0; i < gCutsceneEvent; i++) {
        n += gCutEventDefs[gCutSequences[gCutsceneSeq].ev[i] - 1].p4;
    }
    n += gCutsceneTime - gCutsceneStartTime;
    return n * 2;
}
void cutscene_draw_level21_fade(Gfx **gp) {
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
    if (gIsNtsc == 0) {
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
    if (gIsNtsc == 0) {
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
extern CltStr clt_strs[] __asm__("gTextTable");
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
            if (strcmp(s, &str_end) == 0) {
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
