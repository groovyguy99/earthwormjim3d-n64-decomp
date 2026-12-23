#include "common.h"

#include "m2c_macros.h"

typedef struct {
    s32 x, y, z;
} V3i;
typedef struct {
    V3i pos;
    s8 a, b, c;
    u8 d;
    f32 e;
} AmmoInfo;
extern u16 gDynLightCount;
extern AmmoInfo gDynLights[];

void music_switch_track(); /* static */

f32 sqrtf(f32); /* extern */

extern s8 gCurTrack;
extern u8 gStreamPlaying;
typedef struct {
    u8 pad[8];
    s16 type;
    u8 pad2[0x18 - 0xA];
    s8 x18;
} MusDefR;
typedef struct {
    u8 pad[0xC];
    MusDefR *def;
} MusObjR;
typedef struct LTNode {
    struct LTNode *next;
    s32 x4;
    struct LTNode *prev;
} LTNode;
typedef struct {
    LTNode *a;
    LTNode *b;
    s32 c;
} LTSlot;
typedef struct {
    u8 pad[0x2C];
    LTSlot slot[6];
} LTEnt;

void gamma_correct_rgb8_alt();

void color_rgb_to_hsv(f32, f32, f32, f32 *, f32 *, f32 *);
M2C_UNK music_stream_init(M2C_UNK *); /* extern */
M2C_UNK music_stream_play();
s32 dialog_is_open(u8 *);                                    /* extern */
void *model_table_lookup(u16);                               /* extern */
M2C_UNK asset_load(u16, M2C_UNK, u8 *);                      /* extern */
M2C_UNK model_load(u16, M2C_UNK, M2C_UNK);                   /* extern */
M2C_UNK obj_frame_reset(s32);                                /* extern */
M2C_UNK char_anim_stream(M2C_UNK *, u16);                    /* extern */
M2C_UNK char_anim_update_bones(void *);                      /* extern */
void *char_create_at(f32, f32, void *, s32, M2C_UNK *); /* extern */
M2C_UNK shadow_volume_build(void *, u16);                    /* extern */
M2C_UNK save_write();                                     /* extern */
s32 save_get(M2C_UNK, s32);                              /* extern */
M2C_UNK save_set(M2C_UNK, s32, s32);                      /* extern */
M2C_UNK save_restore_level_flags(void *);                          /* extern */
s32 level_get_start_weapon();                                      /* extern */
s32 texanim_set_a(s32, M2C_UNK);                             /* extern */
s32 texanim_set_b(s32, s32);                                 /* extern */
void *texanim_build(void *, s32);                            /* extern */
M2C_UNK texanim_alloc(void *, s32);                          /* extern */
M2C_UNK trigger_fire(void *, s16, u8, void *);               /* extern */
s32 rle_read_byte(M2C_UNK *);                                /* extern */
M2C_UNK rle_init(M2C_UNK *, s32, M2C_UNK, M2C_UNK);          /* extern */
s32 sfx_obj_is_playing_id(M2C_UNK *, void *, u16);                    /* extern */
M2C_UNK sfx_play(u8 *, u16, M2C_UNK, u8, void *, s32);       /* extern */
M2C_UNK sfx_stop_obj_id(u8 *, u16, void *, M2C_UNK);            /* extern */
M2C_UNK sfx_set_volume(M2C_UNK *, M2C_UNK);                  /* extern */
M2C_UNK shadow_find_ground(M2C_UNK *, f32, f32, f32, s32);    /* extern */
s32 rand_range(M2C_UNK);                                     /* extern */
M2C_UNK mtxf_orthogonalize(void *);                         /* extern */
M2C_UNK debug_printf(M2C_UNK *, u16, u32, s16);              /* extern */
f32 mtx_get_elem_f(void *, M2C_UNK);                         /* extern */
M2C_UNK mtx_mul_vec3s(s16 *, s32, s32);                      /* extern */
void *heap_reserve();
s32 heap_reserve_aligned(s32);                                                               /* extern */
M2C_UNK mtx_mul_vec3(f32 *, void *, s32);                                                    /* extern */
f32 vec3_normalize(f32 *);
M2C_UNK MusInitialize(s32 *, M2C_UNK, M2C_UNK *, M2C_UNK *);                                      /* extern */
M2C_UNK MusStop(M2C_UNK, M2C_UNK);                                                  /* extern */
M2C_UNK MusHandleStop(s32, M2C_UNK);                                                          /* extern */
M2C_UNK MusHandleSetVolume(s32, s32);                                                            /* extern */
M2C_UNK osPiStartDma(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, f32, M2C_UNK *);     /* extern */
M2C_UNK osInvalDCache(M2C_UNK *, f32);                                                       /* extern */
M2C_UNK guMtxF2L(f32 *, s32, f32 *, M2C_UNK *);                                              /* extern */
M2C_UNK guMtxL2F(void *, s32, void *, M2C_UNK *);                                            /* extern */
s32 strlen(s32);                                                                             /* extern */
M2C_UNK memcpy(s32, s32, s32);                                                               /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK, M2C_UNK);                                             /* extern */
f64 floor(f64);                                                                              /* extern */
M2C_UNK memset(M2C_UNK *, M2C_UNK, M2C_UNK);                                                 /* extern */
f64 sqrt(f64, u8, s32);                                                                      /* extern */
M2C_UNK strcpy(s32, s32);                                                                    /* extern */
s32 lights_update();
s32 level_set_light(s32, u8, u8, u8, f32 *, f32 *);
void music_fade_out(f32 arg0, u8 arg1);
void music_set_track_volume(f32 arg0); /* static */
void music_reset();             /* static */
void music_update_ambient();    /* static */
extern M2C_UNK D_5154B0;
extern M2C_UNK D_6440B0;
extern M2C_UNK D_7850D0;
extern s32 osTvType;
extern M2C_UNK D_800A6F98;
extern M2C_UNK D_800A6FC0;
extern u8 D_800A87E0;
extern f32 gDynLightScale;
extern u16 gLitVtxCount;
extern s16 D_800A87EC;
extern M2C_UNK gGammaTable;
extern M2C_UNK gGammaTableAlt;
extern f32 gDynLightTimer;
extern M2C_UNK D_800A8A00;
extern M2C_UNK D_800A8A04;
extern M2C_UNK D_800A8A0C;
extern M2C_UNK D_800A8A10;
extern M2C_UNK D_800A8A14;
extern M2C_UNK D_800A8A18;
extern M2C_UNK D_800A8A1C;
extern M2C_UNK D_800A8A20;
extern M2C_UNK D_800A8A24;
extern M2C_UNK D_800A8A28;
extern M2C_UNK D_800A8A2C;
extern M2C_UNK D_800A8A30;
extern M2C_UNK D_800A8A34;
typedef struct {
    u8 *lights;
    u8 p4[0x64];
} LllLvl;
extern LllLvl gLevelTable[];
extern M2C_UNK D_800A8A3C;
extern M2C_UNK D_800A8A3D;
extern M2C_UNK D_800A8A3E;
extern M2C_UNK D_800A8A40;
extern M2C_UNK D_800A8A48;
extern M2C_UNK D_800A8A4C;
extern M2C_UNK D_800A8A50;
extern M2C_UNK D_800A8A54;
extern M2C_UNK D_800A8A58;
extern M2C_UNK D_800A8A5C;
extern M2C_UNK D_800A8A60;
extern M2C_UNK D_800A8A64;
extern s32 D_800A93C0;
extern s32 D_800A93C4;
extern f32 gLevelTracks;
extern f32 D_800A93D8;
extern f32 D_800A93DC;
extern f32 D_800A93E0;
extern f32 D_800A93E8;
extern f32 D_800A940C;
extern f32 D_800A9410;
extern s32 gStreamHandle;
extern s16 gMusicLevel;
extern M2C_UNK gSfxTable;
extern void *gPlayer;
extern void *gCurLevel;
extern u8 gVideoGamma;
extern f32 gTimeScale;
extern f32 gIdentityMatrix;
extern M2C_UNK gHeapEnd;
extern M2C_UNK D_800D2970;
extern M2C_UNK D_800D2974;
extern M2C_UNK D_800D2976;
extern M2C_UNK D_800D2977;
extern M2C_UNK D_800D2978;
extern M2C_UNK D_800D2979;
extern M2C_UNK gSfxPlayer;
extern s8 D_800D3BE5;
extern s8 gHurtVoiceMuted;
extern f32 gMusicMix;
extern f32 gMusicMixTarget;
extern f32 gMusicTrackVolume;
extern f32 gMusicVolume;
extern f32 gMusicFadeIn;
extern f32 gMusicFade;
extern f32 gMusicFadeInTarget;
extern f32 gMusicFadeTarget;
extern f32 gMusicOutVolume;
extern u8 gMusicFadeFrames;
extern s8 gNextTrack;
extern f32 gMusicVolumeOverride;
extern s8 gSfxEnabled;
extern u8 gMusicEnabled;
extern s32 gAmbientIndex;
extern u16 gAmbientSfxId;
extern u8 D_800D3C26;
extern u8 gAmbientDelay;
extern u8 D_800D3C28;
extern u8 D_800D3C29;
extern u8 D_800D3C2A;
extern M2C_UNK gPiDmaIoMesg;
extern M2C_UNK gScheduler;
extern M2C_UNK D_800DFDE8;
extern M2C_UNK D_800DFDEC;
extern M2C_UNK D_800DFDF0;
extern M2C_UNK D_800DFDF1;
extern M2C_UNK D_800DFDF2;
extern M2C_UNK D_800DFDF3;
extern M2C_UNK D_800DFDF4;
extern u8 gFlashLightTimer;
extern s32 gFlashLightState;
extern u8 gRailTimer;
extern void *gSpawnPoint;
extern s16 gNextLevelEntry;
extern s32 gDeathCause;
extern M2C_UNK gPiDmaQueue;
extern M2C_UNK *D_800E1A9C;
extern M2C_UNK D_800E1E68;
extern s32 gCollisionObjs;
extern M2C_UNK gCollisionCellSize;
extern u16 gCollisionCellScale;
extern u16 gCollisionGridWidth;
extern u16 gCollisionGridDepth;
extern M2C_UNK *D_800EADF0;
extern M2C_UNK D_80100770;
extern M2C_UNK D_801241C0;
extern M2C_UNK D_C95DD0;
extern M2C_UNK D_CA8770;
extern M2C_UNK D_CACD00;

void color_rgb_to_hsv(f32 r, f32 g, f32 b, f32 *h, f32 *s, f32 *v) {
    f32 max = 0.0f;
    f32 min = max;
    f32 d;

    if ((r >= g) & (r >= b)) {
        max = r;
    } else if ((g >= r) & (g >= b)) {
        max = g;
    } else if ((b >= r) & (b >= g)) {
        max = b;
    }
    if ((r <= g) & (r <= b)) {
        min = r;
    } else if ((g <= r) & (g <= b)) {
        min = g;
    } else if ((b <= r) & (b <= g)) {
        min = b;
    }
    *v = max;
    *s = (max != 0.0f) ? (max - min) / max : 0.0f;
    if (*s == 0.0f) {
        *h = 0.0f;
        return;
    }
    d = max - min;
    if (r == max) {
        *h = (g - b) / d;
    } else if (g == max) {
        *h = (b - r) / d + 2.0f;
    } else {
        *h = (r - g) / d + 4.0f;
    }
    *h *= 60.0f;
    if (*h < 0.0f) {
        *h += 360.0f;
    }
}

f64 floor(f64);
inline void color_hsv_to_rgb(f32 h, f32 s, f32 v, f32 *r, f32 *g, f32 *b) {
    f32 f;
    f32 fr;
    f32 p, q, t;
    s32 i;

    if (s == 0.0f) {
        *b = v;
        *g = v;
        *r = v;
        return;
    }
    if (h >= 360.0f) {
        h = 0.0f;
    }
    h /= 60.0f;
    f = floor(h);
    fr = h - f;
    p = v * (1.0f - s);
    q = v * (1.0f - s * fr);
    t = v * (1.0f - s * (1.0f - fr));
    i = f;
    switch (i) {
        case 0:
            *r = v;
            *g = t;
            *b = p;
            break;
        case 1:
            *r = q;
            *g = v;
            *b = p;
            break;
        case 2:
            *r = p;
            *g = v;
            *b = t;
            break;
        case 3:
            *r = p;
            *g = q;
            *b = v;
            break;
        case 4:
            *r = t;
            *g = p;
            *b = v;
            break;
        case 5:
            *r = v;
            *g = p;
            *b = q;
            break;
    }
}

inline void color_to_hsv(f32 *arg0) {
    ((void (*)(f32, f32, f32, void *, void *, void *))color_rgb_to_hsv)(arg0[0], arg0[1], arg0[2], arg0 + 3, arg0 + 4,
                                                                   arg0 + 5);
}

void color_from_hsv(f32 *c) {
    color_hsv_to_rgb(c[3], c[4], c[5], c, c + 1, c + 2);
}

inline void color_clamp_rgb(s32 *r, s32 *g, s32 *b) {
    f32 fr = *r;
    f32 fg = *g;
    f32 fb = *b;
    f32 mx;
    f32 s;
    if (fr < 0.0f) {
        fr = 0.0f;
    }
    if (fg < 0.0f) {
        fg = 0.0f;
    }
    if (fb < 0.0f) {
        fb = 0.0f;
    }
    if ((fg <= fr) & (fb <= fr)) {
        mx = fr;
    } else if ((fr <= fg) & (fb <= fg)) {
        mx = fg;
    } else {
        mx = fb;
    }
    if (mx > 255.0f) {
        s = 255.0f / mx;
        fr = s * (fr + 0.5f);
        fg = s * (fg + 0.5f);
        fb = s * (fb + 0.5f);
        *r = fr;
        *g = fg;
        *b = fb;
    }
}

inline void vec3_normalize_s8(s8 *out, f32 x, f32 y, f32 z) {
    f32 v[3];
    v[0] = x;
    v[1] = y;
    v[2] = z;
    ((f32 (*)(f32 *))vec3_normalize)(v);
    v[0] *= 127.0f;
    v[1] *= 127.0f;
    v[2] *= 127.0f;
    out[0] = v[0];
    out[1] = v[1];
    out[2] = v[2];
}

inline f32 vec3_dot_s8(void *arg0, void *arg1) {
    f32 var_fv0;
    f32 var_fv1;

    var_fv0 = (f32)(s16)(((s8)M2C_FIELD(arg0, u8 *, 0) * (s8)M2C_FIELD(arg1, u8 *, 0)) +
                         ((s8)M2C_FIELD(arg0, u8 *, 1) * (s8)M2C_FIELD(arg1, u8 *, 1)) +
                         ((s8)M2C_FIELD(arg0, u8 *, 2) * (s8)M2C_FIELD(arg1, u8 *, 2))) /
              16384.0f;
    var_fv1 = 1.0f;
    if ((var_fv0 > 1.0f) || (var_fv1 = -1.0f, (var_fv0 < -1.0f))) {
        var_fv0 = var_fv1;
    }
    return var_fv0;
}

typedef struct {
    s16 x, y, z;
    s16 f;
    s16 s, t;
    u8 n[3];
    u8 a;
} ScpVtx;
typedef struct {
    s8 r, g, b, a;
} ScpC;
void vtx_transform(ScpVtx *v, f32 m[4][4]) {
    ScpVtx t;
    ScpC c;
    f32 n[3];
    f32 nx, ny, nz;

    t = *v;
    v->x = t.x * m[0][0] + t.y * m[1][0] + t.z * m[2][0] + m[3][0];
    v->y = t.x * m[0][1] + t.y * m[1][1] + t.z * m[2][1] + m[3][1];
    v->z = t.x * m[0][2] + t.y * m[1][2] + t.z * m[2][2] + m[3][2];
    nx = (s8)t.n[0] * m[0][0] + (s8)t.n[1] * m[1][0] + (s8)t.n[2] * m[2][0];
    ny = (s8)t.n[0] * m[0][1] + (s8)t.n[1] * m[1][1] + (s8)t.n[2] * m[2][1];
    nz = (s8)t.n[0] * m[0][2] + (s8)t.n[1] * m[1][2] + (s8)t.n[2] * m[2][2];
    n[0] = nx;
    n[1] = ny;
    n[2] = nz;
    ((void (*)(f32 *))vec3_normalize)(n);
    n[0] *= 127.0f;
    n[1] *= 127.0f;
    n[2] *= 127.0f;
    c.r = n[0];
    c.g = n[1];
    c.b = n[2];
    v->n[0] = c.r;
    v->n[1] = c.g;
    v->n[2] = c.b;
}

typedef struct {
    s16 x, y, z;
    u8 p6[6];
    s8 n[3];
} PfuVtx;
typedef struct {
    u8 c[4];
    u8 p4[4];
    s8 dir[3];
    u8 pB[5];
} PfuDl;
typedef struct {
    s16 a;
    u8 r, g, b;
    u8 rad;
    u8 p6[2];
    f32 k0, k1, k2;
    f32 x, y, z;
    u8 p20[4];
} PfuPl;
typedef struct {
    u8 p0[0x4BC];
    u8 n;
    u8 p4BD[3];
    PfuDl dl[8];
} PfuW;
#define PFU_DIV8(x)                                                                                                    \
    if ((x) != 0.0f) {                                                                                                 \
        u16 t_ = *(u16 *)&(x);                                                                                         \
        *(u16 *)&(x) = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);                                                          \
    }
void vtx_apply_lights(PfuVtx *v, f32 *m, u8 *w)
{
  f32 pos[3];
  s8 nrm[3];
  s8 ln[3];
  f32 lp[3];
  f32 d[3];
  s32 c[3];
  s32 i;
  s32 n;
  PfuDl *dl;
  f32 dot;
  s32 sx;
  s32 sy;
  s32 sz;
  f32 fx;
  f32 fy;
  f32 fz;
  register f32 nx asm("$f24");
  register f32 ny asm("$f22");
  register f32 nz asm("$f20");
  f32 dx;
  f32 dy;
  f32 dz;
  register f32 rad asm("$f30");
  f32 t;
  f32 t2;
  f32 k;
  register f32 r asm("$f8");
  register f32 g asm("$f6");
  register f32 b asm("$f10");
  register f32 mx asm("$f0");
  f32 k127;
  pos[0] = (((v->x * m[0]) + (v->y * m[4])) + (v->z * m[8])) + m[12];
  pos[1] = (((v->x * m[1]) + (v->y * m[5])) + (v->z * m[9])) + m[13];
  pos[2] = (((v->x * m[2]) + (v->y * m[6])) + (v->z * m[10])) + m[14];
  c[0] = 0;
  c[1] = 0;
  c[2] = 0;
  {
    register f32 ax asm("$f2"); register f32 xx asm("$f14"); register f32 xy asm("$f4"); register f32 ay asm("$f16"); register f32 yx asm("$f18"); register f32 yy asm("$f6"); register f32 az asm("$f10"); register f32 zx asm("$f12"); register f32 zy asm("$f8");
    ax = v->n[0]; xx = m[0]; xx = ax * xx; xy = m[1]; xy = ax * xy; ax = ax * m[2];
    ay = v->n[1]; yx = m[4]; yx = ay * yx; yy = m[5]; yy = ay * yy; ay = ay * m[6];
    az = v->n[2]; zx = m[8]; zx = az * zx; xx = xx + yx; zy = m[9]; xy = xy + yy; zy = az * zy; ax = ax + ay;
    nx = xx + zx; az = az * m[10]; ny = xy + zy; nz = ax + az;
    d[0] = nx; d[1] = ny; d[2] = nz;
  }
  ((void (*)(f32 *)) vec3_normalize)(d);
  d[0] *= 127.0f;
  d[1] *= 127.0f;
  d[2] *= 127.0f;
  nrm[0] = d[0];
  nrm[1] = d[1];
  nrm[2] = d[2];
  if (gVideoGamma != 0)
  {
    c[0] = 0x28;
    c[1] = 0x28;
    c[2] = 0x28;
  }
  else
  {
    c[0] = 0;
    c[1] = 0;
    c[2] = 0;
  }
  c[0] += w[0x4C0];
  c[1] += w[0x4C1];
  c[2] += w[0x4C2];
  n = w[0x4BC];
  for (i = 1; i < n; i++)
  {
    sx = ((PfuW *) w)->dl[i].dir[0];
    sy = ((PfuW *) w)->dl[i].dir[1];
    sz = ((PfuW *) w)->dl[i].dir[2];
    d[0] = sx;
    d[1] = sy;
    d[2] = sz;
    ((void (*)(f32 *)) vec3_normalize)(d);
    d[0] *= 127.0f;
    d[1] *= 127.0f;
    d[2] *= 127.0f;
    ln[0] = d[0];
    ln[1] = d[1];
    ln[2] = d[2];
    { register f32 dt asm("$f2");
    { register f32 vv asm("$f0"); vv = ((s16) (((ln[0] * nrm[0]) + (ln[1] * nrm[1])) + (ln[2] * nrm[2]))); dt = 16384.0f; dt = vv / dt; }
    if (dt > 1.0f)
    {
      dt = 1.0f;
    }
    else
      if (dt < (-1.0f))
    {
      dt = -1.0f;
    }
    { register f32 dk asm("$f4"); dk = dt;
    if (dk > 0.0f)
    {
      c[0] = c[0] + (((PfuW *) w)->dl[i].c[0] * dk);
      c[1] = c[1] + (((PfuW *) w)->dl[i].c[1] * dk);
      c[2] = c[2] + (((PfuW *) w)->dl[i].c[2] * dk);
    } } }
  }

  n = w[0x5C8];
  i = 0;
  if (i < n) { k127 = 127.0f; asm("":"=r"(k127):"0"(k127)); do
  {
    { PfuPl *bp = *(PfuPl *volatile *)(w + 0x5DC); f32 a0_ = pos[0]; f32 a1_ = pos[1]; f32 a2_ = pos[2]; rad = bp[i].rad; lp[0] = a0_; lp[1] = a1_; lp[2] = a2_; }
    if (lp[0] != 0.0f)
    {
      u16 t_ = *((u16 *) (&lp[0]));
      *((u16 *) (&lp[0])) = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);
    }
    ;
    if (lp[1] != 0.0f)
    {
      u16 t_ = *((u16 *) (&lp[1]));
      *((u16 *) (&lp[1])) = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);
    }
    ;
    if (lp[2] != 0.0f)
    {
      u16 t_ = *((u16 *) (&lp[2]));
      *((u16 *) (&lp[2])) = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);
    }
    ;
    dx = (*((PfuPl **) (w + 0x5DC)))[i].x - lp[0];
    dy = (*((PfuPl **) (w + 0x5DC)))[i].y - lp[1];
    dz = (*((PfuPl **) (w + 0x5DC)))[i].z - lp[2];
    t2 = ((dx * dx) + (dy * dy)) + (dz * dz);
    t = __builtin_sqrtf(t2);
    t2 = 0.0f;
    if (t < rad)
    {
      t = (rad - t) / rad;
      if ((*((PfuPl **) (w + 0x5DC)))[i].k2 > 0.0f)
      {
        t2 = t * t;
      }
      d[0] = dx;
      d[1] = dy;
      d[2] = dz;
      ((void (*)(f32 *)) vec3_normalize)(d);
      { register f32 e asm("$f18"); e = k127;  d[0] *= e; d[1] *= e; d[2] *= e; }
      ln[0] = d[0];
      ln[1] = d[1];
      ln[2] = d[2];
      dot = ((s16) (((ln[0] * nrm[0]) + (ln[1] * nrm[1])) + (ln[2] * nrm[2]))) / 16384.0f;
      { register f32 o asm("$f0"); o = 1.0f; if (o < dot) dot = o; else { o = -1.0f; asm("":"=f"(o):"0"(o)); if (dot < o) dot = o; } }
      { register f32 kk asm("$f4"); register PfuPl *p0 asm("$3"); { register f32 x4 asm("$f4"); register f32 x2 asm("$f2"); register f32 x0 asm("$f0"); { register s32 bb asm("$2"); bb = *(s32 *)(w + 0x5DC); p0 = (PfuPl *)(i * 36 + bb); asm("":"=r"(p0):"0"(p0)); } x4 = p0->k1; x4 = x4 * t; x2 = p0->k2; x0 = p0->k0; x2 = x2 * t2; x0 = x0 + x4; x0 = x0 + x2; kk = x0 * dot; }
      if (kk > 0.0f)
      {
        kk *= p0->a / 255.0f;
        { register f32 q asm("$f0"); register PfuPl *p asm("$4"); register s32 cc asm("$3"); q = p0->r * kk;
        p = *(PfuPl *volatile *)(w + 0x5DC); cc = c[0]; p = (PfuPl *)(i * 36 + (s32)p); cc = cc + (s32)q; c[0] = cc; q = p->g * kk;
        p = *(PfuPl **)(w + 0x5DC); cc = c[1]; p = (PfuPl *)(i * 36 + (s32)p); cc = cc + (s32)q; c[1] = cc; q = p->b * kk;
        c[2] = c[2] + (s32) q; }
      } }
    }
  } while (++i < n); }

  r = c[0];
  g = c[1];
  b = c[2];
  if (r < 0.0f)
  {
    r = 0.0f;
  }
  if (g < 0.0f)
  {
    g = 0.0f;
  }
  if (b < 0.0f)
  {
    b = 0.0f;
  }
  if ((g <= r) & (b <= r))
  {
    mx = r;
  }
  else
    if ((r <= g) & (b <= g))
  {
    mx = g;
  }
  else
  {
    mx = b;
  }
  {
    { register f32 kq asm("$f4"); register f32 h asm("$f0"); register f32 u asm("$f2");
    kq = 255.0f; if (kq < mx) { kq = kq / mx; h = 0.5f; u = r + h; r = kq * u; u = g + h; g = kq * u; h = b + h; b = kq * h;
    c[0] = r; c[1] = g; c[2] = b; } }
  }
  v->n[0] = c[0];
  v->n[1] = c[1];
  v->n[2] = c[2];
}

typedef struct {
    s16 a;
    u8 r, g, b, rad;
    f32 x8, xC, x10;
    f32 p[3];
    u16 idx;
    u16 pad;
} PppL;
void light_point_color(u8 *ro, u8 *bo, u8 *go, f32 *pos, u8 *lv) {
    f32 v[3];
    s32 c[3];
    s32 i;
    register s32 n asm("$19");
    f32 dx, dy, dz;
    register f32 d asm("$f2");
    f32 rad;
    register f32 t asm("$f2");
    register f32 q asm("$f12");
    f32 s;
    register f32 k asm("$f4");
    register f32 r asm("$f8");
    register f32 g asm("$f6");
    register f32 b asm("$f10");
    register f32 m asm("$f0");
    PppL *l;
    f32 z;

    c[0] = 0;
    c[1] = 0;
    c[2] = 0;
    if (gVideoGamma != 0) {
        c[0] = 0x28;
        c[1] = 0x28;
        c[2] = 0x28;
    } else {
        c[0] = 0;
        c[1] = 0;
        c[2] = 0;
    }
    c[0] += lv[0x4C0];
    c[1] += lv[0x4C1];
    c[2] += lv[0x4C2];
    n = lv[0x4BC];
    for (i = 1; i < n; i++) {
        c[0] = c[0] + lv[0x4C0 + i * 16] * 0.1f;
        c[1] = c[1] + lv[0x4C1 + i * 16] * 0.1f;
        c[2] = c[2] + lv[0x4C2 + i * 16] * 0.1f;
    }
    n = lv[0x5C8];
    i = 0;
    if (i < n) {
    z = 0.0f;
    do {
        rad = (*(PppL **)(lv + 0x5DC))[i].rad;
        v[0] = pos[0];
        v[1] = pos[1];
        v[2] = pos[2];
        dx = (*(PppL **)(lv + 0x5DC))[i].p[0] - v[0];
        dy = (*(PppL **)(lv + 0x5DC))[i].p[1] - v[1];
        dz = (*(PppL **)(lv + 0x5DC))[i].p[2] - v[2];
        d = sqrtf(dx * dx + dy * dy + dz * dz);
        if (d < rad) {
            q = z;
            l = (PppL *)(i * 36 + (s32)*(PppL **)(lv + 0x5DC));
            { register f32 y asm("$f0"); y = rad - d; t = y / rad; }
            if (l->x10 > z) {
                q = t * t;
            }
            { register f32 y asm("$f4"); register f32 a asm("$f0"); y = l->x10 * q; a = l->xC * t; t = l->x8; t += a; s = t + y; }
            if (s > z) {
                s *= l->a / 255.0f;
                {
                    register PppL *e asm("$4");
                    register s32 w asm("$3");
                    register f32 k asm("$f0");
                    asm("":::"memory");
                    k = l->r * s;
                    e = (PppL *)(i * 36 + (s32)*(PppL **)(lv + 0x5DC));
                    w = c[0]; w += (s32)k; c[0] = w;
                    k = e->g * s;
                    e = (PppL *)(i * 36 + (s32)*(PppL **)(lv + 0x5DC));
                    w = c[1]; w += (s32)k; c[1] = w;
                    c[2] += (s32)(e->b * s);
                }
            }
        }
        i++;
    } while (i < n);
    }
    r = c[0];
    g = c[1];
    b = c[2];
    if (r < 0.0f) {
        r = 0.0f;
    }
    if (g < 0.0f) {
        g = 0.0f;
    }
    if (b < 0.0f) {
        b = 0.0f;
    }
    if (g <= r && b <= r) {
        m = r;
    } else if (r <= g && b <= g) {
        m = g;
    } else {
        m = b;
    }
    k = 255.0f;
    if (m > k) {
        register f32 h asm("$f0");
        register f32 u asm("$f2");
        k = k / m;
        h = 0.5f;
        u = r + h; r = k * u;
        u = g + h; g = k * u;
        h = b + h; b = k * h;
        c[0] = r;
        c[1] = g;
        c[2] = b;
    }
    *ro = c[0];
    *go = c[1];
    *bo = c[2];
}

typedef struct {
    u8 p0[0xA];
    s16 xA;
    u8 pC[3];
    u8 xF;
} PathEnt;
typedef struct {
    u8 p0[4];
    u16 flags;
} PathInfo;
typedef struct {
    u8 p0[8];
    u16 *hdr;
    PathInfo *info;
    u8 p10[8];
    PathEnt *ents;
} PathObj;
inline void obj_init_vtx_shade(PathObj *p) {
    u32 i;
    u8 new_var;
    s32 pad[2];
    if ((((p->hdr != 0) && (p->info != 0)) && (p->info->flags & 0x8000)) && ((i = 0, (*p->hdr) & 0x3FF))) {
        do {
            new_var = (u8)((p->ents[i].xA >> 5) * 15);
            new_var = new_var >> 1;
            p->ents[i].xF = new_var;
            i++;
        } while (i < ((*p->hdr) & 0x3FF));
    }
}

typedef struct {
    u8 p0[0xA];
    s16 c;
    u8 r, g, b;
    u8 shade;
} PfVtx;
typedef struct {
    u16 n;
} PfHdr;
typedef struct {
    u8 p0[3];
    u8 kind;
    u16 flags;
} PfMat;
typedef struct {
    u8 p0[8];
    PfHdr *hdr;
    PfMat *mat;
    u8 p10[8];
    PfVtx *vtx;
    u8 p1C[0x54];
    u8 x70[1];
} PfEnt;
inline void obj_reset_vtx_colors(PfEnt *e, s32 arg) {
    u32 i;
    u8 nv;

    if (e->hdr == NULL) {
        return;
    }
    if (e->mat != NULL) {
        if ((e->mat->flags & 0x202) || e->mat->kind == 2) {
            for (i = 0; i < (e->hdr->n & 0x3FF); i++) {
                e->vtx[i].r = 0xFF;
                e->vtx[i].g = 0xFF;
                e->vtx[i].b = 0xFF;
            }
            return;
        }
        if (e->mat->flags & 0x8000) {
            for (i = 0; i < (e->hdr->n & 0x3FF); i++) {
                e->vtx[i].r = 0xFF;
                e->vtx[i].g = 0xFF;
                e->vtx[i].b = 0xFF;
                nv = (u8)(15 * (e->vtx[i].c >> 5));
                nv = nv >> 1;
                e->vtx[i].shade = nv;
            }
            return;
        }
    }
    for (i = 0; i < (e->hdr->n & 0x3FF); i++) {
        vtx_apply_lights(&e->vtx[i], e->x70, arg);
    }
}

typedef struct {
    u8 p0[0xA];
    s16 c;
    u8 pC[3];
    u8 shade;
} PiaVtx;
typedef struct {
    u16 n;
} PiaHdr;
typedef struct {
    u8 p0[4];
    u16 flags;
} PiaMat;
typedef struct {
    u8 p0[8];
    PiaHdr *hdr;
    PiaMat *mat;
    u8 p10[8];
    PiaVtx *vtx;
    u8 p1C[0xD0 - 0x1C];
} PiaEnt;
typedef struct {
    u8 p0[8];
    u16 n;
    u8 pA[2];
    PiaEnt *e;
} PiaLvl;
void level_init_vtx_shade(PiaLvl *l) {
    u32 i;
    u32 j;
    PiaEnt *e;
    u8 new_var;
    s32 pad[1];
    for (i = 0; i < l->n; i++) {
        e = &l->e[i];
        if ((((e->vtx != 0) && (e->hdr != 0)) && (e->mat != 0)) && (e->mat->flags & 0x8000)) {
            for (j = 0; j < (e->hdr->n & 0x3FF); j++) {
                new_var = (u8)(15 * (e->vtx[j].c >> 5));
                new_var = new_var >> 1;
                e->vtx[j].shade = new_var;
            }
        }
    }
}

typedef struct {
    u8 c[4];
    u8 d[4];
    s32 p8[2];
} PibL;
typedef struct {
    u8 p0[0x4BC];
    u8 n;
    u8 p4BD[3];
    PibL src[8];
    u8 n2;
    u8 p541[7];
    PibL dst[8];
} PibW;
void vtx_copy_brightened(PibW *w) {
    s32 i;
    s32 c[3];
    s32 pad[2];
    s32 *p;
    f32 r, g, b, m, s;

    i = 0;
    if ((w->n2 = w->n) != 0) {
        p = c;
        do {
            w->dst[i] = w->src[i];
            c[0] = w->dst[i].c[0] + 20;
            c[1] = w->dst[i].c[1] + 20;
            c[2] = w->dst[i].c[2] + 20;
            r = c[0];
            g = c[1];
            b = c[2];
            if (r < 0.0f) {
                r = 0.0f;
            }
            if (g < 0.0f) {
                g = 0.0f;
            }
            if (b < 0.0f) {
                b = 0.0f;
            }
            if ((g <= r) & (b <= r)) {
                m = r;
            } else if ((r <= g) & (b <= g)) {
                m = g;
            } else {
                m = b;
            }
            if (255.0f < m) {
                s = 255.0f / m;
                r = s * (r + 0.5f);
                g = s * (g + 0.5f);
                b = s * (b + 0.5f);
                *p = r;
                c[1] = g;
                c[2] = b;
            }
            w->dst[i].c[0] = c[0];
            w->dst[i].c[1] = c[1];
            w->dst[i].c[2] = c[2];
            w->dst[i].d[0] = c[0];
            w->dst[i].d[1] = c[1];
            w->dst[i].d[2] = c[2];
        } while (++i < w->n2);
    }
}

typedef struct {
    u8 x, y, z;
} PgdDir;

void light_transform_dir(PgdDir *out, PgdDir *in, f32 *m) {
    s8 d[3];
    f32 x, y, z;

    if (in == NULL || out == NULL) {
        return;
    }
    if (m != NULL) {
        x = (s8)in->x;
        y = (s8)in->y;
        z = (s8)in->z;
        vec3_normalize_s8(d, x * m[0] + y * m[4] + z * m[8], x * m[1] + y * m[5] + z * m[9],
                            x * m[2] + y * m[6] + z * m[10]);
        out->x = d[0];
        out->y = d[1];
        out->z = d[2];
    } else {
        out->x = in->x;
        out->y = in->y;
        out->z = in->z;
    }
}

void color_from_hsv(f32 *);
void light_transform_dir();
inline void light_tint(u8 *out, u8 *in, f32 *mod, s32 arg3) {
    f32 c[6];

    c[0] = in[0] / 255.0f;
    c[1] = in[1] / 255.0f;
    c[2] = in[2] / 255.0f;
    ((void (*)(f32, f32, f32, void *, void *, void *))color_rgb_to_hsv)(c[0], c[1], c[2], c + 3, c + 4, c + 5);
    c[5] *= mod[5];
    c[3] = mod[3];
    c[4] = mod[4];
    color_from_hsv(c);
    out[0] = (u32)(c[0] * 255.0f);
    out[1] = (u32)(c[1] * 255.0f);
    out[2] = (u32)(c[2] * 255.0f);
    out[4] = out[0];
    out[5] = out[1];
    out[6] = out[2];
    light_transform_dir(out + 8, in + 8, arg3);
}

inline void light_tint_color(u8 *out, u8 *in, f32 *mod, u8 flag) {
    f32 c[6];
    f32 *p = c;

    c[0] = in[0] / 255.0f;
    c[1] = in[1] / 255.0f;
    c[2] = in[2] / 255.0f;
    ((void (*)(f32, f32, f32, void *, void *, void *))color_rgb_to_hsv)(c[0], c[1], c[2], c + 3, c + 4, c + 5);
    c[5] *= mod[5];
    if (flag) {
        c[4] *= mod[4];
    }
    color_from_hsv(p);
    out[0] = (u32)(c[0] * 255.0f);
    out[1] = (u32)(c[1] * 255.0f);
    out[2] = (u32)(c[2] * 255.0f);
    out[4] = out[0];
    out[5] = out[1];
    out[6] = out[2];
}

void light_point_color();
typedef struct { f32 c[3]; f32 h[3]; } PdS;
#define PD_W(G, A, B) { Gfx *_g = G++; _g->words.w0 = (A); _g->words.w1 = (u32)(B); }
#define PD_LIGHTS2(G) \
    PD_W(G, 0xBC000002, 0x80000060); \
    PD_W(G, 0x3860010, (u8 *)&D_800A6F98); \
    PD_W(G, 0x3880010, (u8 *)&D_800A6F98 + 0x10); \
    PD_W(G, 0x38A0010, (u8 *)&D_800A6F98 - 8); \
    PD_W(G, 0xBC000002, 0x80000060);
void gfx_set_lights(Gfx **gp, u8 *lv)
{
  Gfx *g = *gp;
  u8 *pl = gPlayer;
  s32 n;
  s32 i;
  PdS s;
  f32 pos[3];
  u8 c[3];
  if (((*((s32 *) (pl + 0xF4))) == 4) && (gDeathCause < 3))
  {
    goto def;
  }
  if (D_800A87E0 == 0)
  {
    def:
    {
      Gfx *_g = g++;
      _g->words.w0 = 0xBC000002;
      _g->words.w1 = (u32) 0x80000060;
    }

    ;
    {
      Gfx *_g = g++;
      _g->words.w0 = 0x3860010;
      _g->words.w1 = (u32) ((u8 *) (&D_800A6F98));
    }
    ;
    {
      Gfx *_g = g++;
      _g->words.w0 = 0x3880010;
      _g->words.w1 = (u32) (((u8 *) (&D_800A6F98)) + 0x10);
    }
    ;
    {
      Gfx *_g = g++;
      _g->words.w0 = 0x38A0010;
      _g->words.w1 = (u32) (((u8 *) (&D_800A6F98)) - 8);
    }
    ;
    { Gfx *_g; asm("":"=r"(_g):"0"(g)); _g->words.w0 = 0xBC000002;
      _g->words.w1 = (u32) 0x80000060;
asm("":"=r"(g):"0"(g)); goto last; }
    ;
    ;
  }
  else
    if (lv[0x5C8] == 0)
  {
    if (lv[0x610])
    {
      {
        Gfx *_g = g++;
        _g->words.w0 = 0xBC000002;
        _g->words.w1 = (u32) 0x80000040;
      }
      ;
      {
        Gfx *_g = g++;
        _g->words.w0 = 0x3860010;
        _g->words.w1 = (u32) ((u8 *) (&D_800A6FC0));
      }
      ;
      {
        Gfx *_g = g++;
        _g->words.w0 = 0x3880010;
        _g->words.w1 = (u32) (((u8 *) (&D_800A6FC0)) - 8);
      }
      ;
      {
        Gfx *_g = g++;
        _g->words.w0 = 0x3860010;
        _g->words.w1 = (u32) (lv + 0x5E0);
      }
      ;
      {
        Gfx *_g = g++;
        _g->words.w0 = 0xBC000002;
        _g->words.w1 = (u32) 0x80000040;
      }
      ;
    }
    else
    {
      {
        Gfx *_g = g++;
        _g->words.w0 = 0xBC000002;
        _g->words.w1 = (u32) 0x80000060;
      }
      ;
      {
        Gfx *_g = g++;
        _g->words.w0 = 0x3860010;
        _g->words.w1 = (u32) ((u8 *) (&D_800A6F98));
      }
      ;
      {
        Gfx *_g = g++;
        _g->words.w0 = 0x3880010;
        _g->words.w1 = (u32) (((u8 *) (&D_800A6F98)) + 0x10);
      }
      ;
      {
        Gfx *_g = g++;
        _g->words.w0 = 0x38A0010;
        _g->words.w1 = (u32) (((u8 *) (&D_800A6F98)) - 8);
      }
      ;
      {
        Gfx *_g = g++;
        _g->words.w0 = 0xBC000002;
        _g->words.w1 = (u32) 0x80000060;
      }
      ;
      ;
    }
    *gp = g; asm("");
    return;
  }
  else
  {
    pos[0] = *((f32 *) (pl + 0x30));
    pos[1] = (*((f32 *) (pl + 0x34))) + 5.0f;
    pos[2] = *((f32 *) (pl + 0x38));
    ((void (*)(u8 *, u8 *, u8 *, f32 *, u8 *)) light_point_color)(&c[0], &c[1], &c[2], pos, lv);
    s.c[0] = c[0] / 255.0f;
    s.c[1] = c[2] / 255.0f;
    s.c[2] = c[1] / 255.0f;
    color_rgb_to_hsv(s.c[0], s.c[1], s.c[2], &s.h[0], &s.h[1], &s.h[2]);
    n = ((s32 (*)(PdS, void *, u8 *)) lights_update)(s, gPlayer, lv);
    D_800A87EC = n;
    gamma_correct_rgb8_alt(lv + 0x548);
    gamma_correct_rgb8_alt(lv + 0x54C);
    {
      Gfx *_g = g++;
      _g->words.w0 = ((((n * 2) + 0x84) & 0xFF) << 16) | 0x3000010;
      _g->words.w1 = (u32) (lv + 0x548);
    }
    ;
    for (i = 1; i < n; i++)
    {
      gamma_correct_rgb8_alt((lv + 0x548) + (i * 16));
      gamma_correct_rgb8_alt(((lv + 0x548) + (i * 16)) + 4);
      {
        Gfx *_g = g++;
        _g->words.w0 = ((((i * 2) + 0x84) & 0xFF) << 16) | 0x3000010;
        _g->words.w1 = (u32) ((lv + 0x548) + (i * 16));
      }
      ;
    }

    { Gfx *_g; asm("":"=r"(_g):"0"(g));  asm(""::"r"(_g));_g->words.w0 = 0xBC000002;
      _g->words.w1 = (u32) ((n * 32) + 0x80000000);
 }
 last: g++;
    ;
  }
  *gp = g;
}

typedef struct SdlN {
    u16 id;
    u16 pad;
    struct SdlN *next;
} SdlN;
typedef struct {
    SdlN *head;
    u8 p[20];
} SdlC;
typedef struct {
    u8 *o;
    u16 idx;
    u8 r, g, b, a;
    u8 pad[2];
} SdlL;
extern SdlL sdl_list[] __asm__("D_800D2970");
extern u16 sdl_g[] __asm__("gCollisionCellSize");
extern SdlC *sdl_grid __asm__("gCollisionCells");
#define SDL_MUL8(x)                                                                                                    \
    if ((x) != 0.0f) {                                                                                                 \
        u16 t_ = *(u16 *)&(x);                                                                                         \
        *(u16 *)&(x) = ((t_ & 0xFF80) + 0x180) | (t_ & 0x7F);                                                          \
    }
#define SDL_DIV8(x)                                                                                                    \
    if ((x) != 0.0f) {                                                                                                 \
        u16 t_ = *(u16 *)&(x);                                                                                         \
        *(u16 *)&(x) = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);                                                          \
    }
typedef struct { f32 x, y, z; } SdlV;
typedef struct { u8 b[0xD0]; } SdlO;
typedef struct { s16 ob[6]; u8 cn[4]; } SdlVtx;
#define SDL_V(i) ((*(SdlVtx **)(e + 0x18))[i])
#define SDL_ADD(c, v) if (SDL_V(k).cn[c] + v >= 0x100) { SDL_V(k).cn[c] = 0xFF; } else { SDL_V(k).cn[c] += v; }
#define SDL_GRID (*(SdlC **)((u8 *)sdl_g + 0xA8))
#define SDL_OBJS (*(u8 **)((u8 *)sdl_g - 8))
void dyn_light_apply(f32 *p, u8 r, u8 g, u8 b, u8 a4, f32 rad) {
    s32 ids[50];
    SdlV w;
    SdlV t;
    s32 n, i, j, k;
    s32 x, z, x0, z0, x1, z1;
    f32 inv;
    SdlN *l;
    u8 *e;
    s32 cnt;
    u8 dup;

    if (gLitVtxCount >= 0x78) {
        return;
    }
    SDL_MUL8(p[0]);
    SDL_MUL8(p[1]);
    SDL_MUL8(p[2]);
    SDL_MUL8(rad);
    inv = 1.0f / (f32)(sdl_g[0] * sdl_g[1]);
    x0 = (s32)(p[0] - rad);
    x0 = (s32)((f32)x0 * inv);
    z0 = (s32)(p[2] - rad);
    z0 = (s32)((f32)z0 * inv);
    x1 = (s32)(p[0] + rad);
    x1 = (s32)((f32)x1 * inv) + 1;
    z1 = (s32)(p[2] + rad);
    z1 = (s32)((f32)z1 * inv) + 1;
    if (x1 > sdl_g[2]) goto out;
    if ((z1 > sdl_g[3]) | (x0 < 0)) goto out;
    if (z0 < 0) goto out;
    n = 0;
    for (j = x0; j < x1; j++) {
        for (z = z0; z < z1; z++) {
            { register SdlC *g asm("$4"); g = SDL_GRID; g = &g[j + z * sdl_g[2]]; l = g->head; } for (; l != NULL; l = l->next) {
                e = (u8 *)&((SdlO *)SDL_OBJS)[l->id]; asm("":"=m"(l->id));
                if (*(u8 **)(e + 0xC) != NULL && (*(u16 *)(*(u8 **)(e + 0xC) + 4) & 0x800)) {
                    continue;
                }
                if (*(s16 *)(e + 0xB0) <= p[0] + rad && *(s16 *)(e + 0xB4) <= p[2] + rad &&
                    *(s16 *)(e + 0xB2) <= p[1] + rad && p[0] - rad <= *(s16 *)(e + 0xB6) &&
                    p[2] - rad <= *(s16 *)(e + 0xBA) && p[1] - rad <= *(s16 *)(e + 0xB8) &&
                    (*(u16 **)(e + 0x1C) == NULL ||
                     ((**(u16 **)(e + 0x1C) != 0x31) & (**(u16 **)(e + 0x1C) != 0x4E)))) {
                    for (i = 0; i < n; i++) {
                        if (ids[i] == l->id) {
                            i = n + 1;
                        }
                    }
                    if (i <= n) {
                        if (n < 0x32) {
                            ids[n] = l->id;
                            n++;
                        }
                    }
                }
            }
        }
    }
    cnt = gLitVtxCount;
    rad *= rad;
    for (i = 0; i < n; i++) {
        e = (u8 *)&((SdlO *)SDL_OBJS)[ids[i]];
        if ((*(u16 *)(e + 0xC8) & 1) && *(u8 **)(e + 0x18) != NULL) {
            for (k = 0; k < (**(u16 **)(e + 8) & 0x3FF); k++) {
                dup = 0;
                for (j = 0; j < cnt; j++) {
                    if (e == sdl_list[j].o && k == sdl_list[j].idx) {
                        dup = 1;
                        j = cnt;
                    }
                }
                if (!dup) {
                    w.x = SDL_V(k).ob[0];
                    w.y = SDL_V(k).ob[1];
                    w.z = SDL_V(k).ob[2];
                    t = w;
                    w.x = t.x * *(f32 *)(e + 0x70) + t.y * *(f32 *)(e + 0x80) + t.z * *(f32 *)(e + 0x90) + *(f32 *)(e + 0xA0);
                    w.y = t.x * *(f32 *)(e + 0x74) + t.y * *(f32 *)(e + 0x84) + t.z * *(f32 *)(e + 0x94) + *(f32 *)(e + 0xA4);
                    w.z = t.x * *(f32 *)(e + 0x78) + t.y * *(f32 *)(e + 0x88) + t.z * *(f32 *)(e + 0x98) + *(f32 *)(e + 0xA8);
                    if ((w.x - p[0]) * (w.x - p[0]) + (w.y - p[1]) * (w.y - p[1]) + (w.z - p[2]) * (w.z - p[2]) <= rad) {
                        sdl_list[gLitVtxCount].o = e;
                        sdl_list[gLitVtxCount].idx = k;
                        sdl_list[gLitVtxCount].r = SDL_V(k).cn[0];
                        sdl_list[gLitVtxCount].g = SDL_V(k).cn[1];
                        sdl_list[gLitVtxCount].b = SDL_V(k).cn[2];
                        sdl_list[gLitVtxCount++].a = a4;
                        SDL_ADD(0, r)
                        SDL_ADD(1, g)
                        SDL_ADD(2, b)
                        if (gLitVtxCount >= 0x78) {
                            SDL_DIV8(p[0]);
                            SDL_DIV8(p[1]);
                            SDL_DIV8(p[2]);
                            return;
                        }
                    }
                }
            }
        }
    }
out:
    SDL_DIV8(p[0]);
    SDL_DIV8(p[1]);
    SDL_DIV8(p[2]);
}

typedef struct { f32 v[3]; } SdcV;
typedef struct SdcN { u16 id; u16 pad; struct SdcN *next; } SdcN;
typedef struct { SdcN *head; u8 p[20]; } SdcC;
typedef struct { u8 *objs; u8 p4[4]; u16 cs, cs2, w, h; u8 p10[0xA0]; SdcC *cells; } SdcG;
extern SdcG sdc_g __asm__("gCollisionObjs");
#define SDC_MUL8(x) if ((x) != 0.0f) { u16 t_ = *(u16 *)&(x); *(u16 *)&(x) = ((t_ & 0xFF80) + 0x180) | (t_ & 0x7F); }
#define SDC_DIV8(x) if ((x) != 0.0f) { u16 t_ = *(u16 *)&(x); *(u16 *)&(x) = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F); }
void vtx_paint_sphere(f32 *p, s8 r, s8 g, s8 b, f32 rad) {
    s32 ids[50];
    f32 v[3];
    f32 w[3];
    f32 inv;
    s32 x0, z0, x1, z1, gx, gz;
    s32 n, i, k;
    SdcN *l;
    SdcC **cp;
    u8 *e;
    u8 *t;

    SDC_MUL8(p[0]);
    SDC_MUL8(p[1]);
    SDC_MUL8(p[2]);
    SDC_MUL8(rad);
    inv = 1.0f / (f32)(sdc_g.cs * sdc_g.cs2);
    x0 = p[0] - rad;
    x0 = x0 * inv;
    z0 = p[2] - rad;
    z0 = z0 * inv;
    x1 = p[0] + rad;
    x1 = (s32)(x1 * inv) + 1;
    z1 = p[2] + rad;
    z1 = (s32)(z1 * inv) + 1;
    if (x1 > sdc_g.w || z1 > sdc_g.h || x0 < 0 || z0 < 0) {
    } else {
        n = 0;
        for (gx = x0; gx < x1; gx++) {
            for (gz = z0, cp = &sdc_g.cells; gz < z1; gz++) {
                { register SdcC *cell asm("a0") = &(*cp)[gx + gz * ((u16 *)cp)[-82]]; l = cell->head; }
                while (l != NULL) {
                    { s32 id = l->id; asm("":"=m"(l->id)); e = sdc_g.objs + id * 0xD0; }
                    t = *(u8 **)(e + 0xC);
                    if ((t == NULL || !(*(u16 *)(t + 4) & 0x800)) && *(s16 *)(e + 0xB0) <= p[0] + rad && *(s16 *)(e + 0xB4) <= p[2] + rad &&
                        *(s16 *)(e + 0xB2) <= p[1] + rad && p[0] - rad <= *(s16 *)(e + 0xB6) && p[2] - rad <= *(s16 *)(e + 0xBA) &&
                        p[1] - rad <= *(s16 *)(e + 0xB8) &&
                        (*(u16 **)(e + 0x1C) == NULL || (**(u16 **)(e + 0x1C) != 0x31 & **(u16 **)(e + 0x1C) != 0x4E))) {
                        for (i = 0; i < n; i++) {
                            if (ids[i] == l->id) {
                                i = n + 1;
                            }
                        }
                        if (i <= n) {
                            if (n < 50) {
                                ids[n++] = l->id;
                            }
                        }
                    }
                    l = l->next;
                }
            }
        }
        rad *= rad;
        for (i = 0; i < n; i++) {
            e = sdc_g.objs + ids[i] * 0xD0;
            if ((*(u16 *)(e + 0xC8) & 1) && *(s32 *)(e + 0x18) != 0) {
                for (k = 0; k < (**(u16 **)(e + 8) & 0x3FF); k++) {
                    v[0] = *(s16 *)(*(u8 **)(e + 0x18) + k * 16);
                    v[1] = *(s16 *)(*(u8 **)(e + 0x18) + k * 16 + 2);
                    v[2] = *(s16 *)(*(u8 **)(e + 0x18) + k * 16 + 4);
                    *(SdcV *)w = *(SdcV *)v;
                    v[0] = w[0] * *(f32 *)(e + 0x70) + w[1] * *(f32 *)(e + 0x80) + w[2] * *(f32 *)(e + 0x90) + *(f32 *)(e + 0xA0);
                    v[1] = w[0] * *(f32 *)(e + 0x74) + w[1] * *(f32 *)(e + 0x84) + w[2] * *(f32 *)(e + 0x94) + *(f32 *)(e + 0xA4);
                    v[2] = w[0] * *(f32 *)(e + 0x78) + w[1] * *(f32 *)(e + 0x88) + w[2] * *(f32 *)(e + 0x98) + *(f32 *)(e + 0xA8);
                    if ((v[0] - p[0]) * (v[0] - p[0]) + (v[1] - p[1]) * (v[1] - p[1]) + (v[2] - p[2]) * (v[2] - p[2]) <= rad) {
                        *(s8 *)(*(u8 **)(e + 0x18) + k * 16 + 0xC) = r;
                        *(s8 *)(*(u8 **)(e + 0x18) + k * 16 + 0xD) = g;
                        *(s8 *)(*(u8 **)(e + 0x18) + k * 16 + 0xE) = b;
                    }
                }
            }
        }
    }
    SDC_DIV8(p[0]);
    SDC_DIV8(p[1]);
    SDC_DIV8(p[2]);
}

void dyn_light_add(V3i *pos, s8 a, s8 b, s8 c, u8 d, f32 e) {
    if (gDynLightCount < 5) {
        gDynLights[gDynLightCount].pos = *pos;
        gDynLights[gDynLightCount].a = a;
        gDynLights[gDynLightCount].b = b;
        gDynLights[gDynLightCount].c = c;
        gDynLights[gDynLightCount].d = d;
        gDynLights[gDynLightCount++].e = e;
    }
}

typedef struct {
    u8 *obj;
    u16 idx;
    u8 c[3];
    u8 step;
} SkdE;
extern SkdE skd_tbl[] __asm__("D_800D2970");
#define SKD_CH(k)                                                                                                      \
    if (col[k] < skd_tbl[i].c[k]) {                                                                                    \
        col[k] += step;                                                                                                \
        if (skd_tbl[i].c[k] < col[k])                                                                                  \
            col[k] = skd_tbl[i].c[k];                                                                                  \
    } else if (skd_tbl[i].c[k] < col[k]) {                                                                             \
        if (col[k] - step < skd_tbl[i].c[k])                                                                           \
            col[k] = skd_tbl[i].c[k];                                                                                  \
        else                                                                                                           \
            col[k] -= step;                                                                                            \
    } else {                                                                                                           \
        done++;                                                                                                        \
    }
void dyn_lights_update(void) {
    s32 i;
    s32 done;
    u8 *col;
    s32 k;

    gDynLightTimer += gTimeScale;
    if (gDynLightTimer < 1.0f) {
        return;
    }
    gDynLightTimer -= 1.0f;
    if (gLitVtxCount > 96.0) {
        gDynLightScale -= 0.01f;
    } else if (gDynLightScale < 1.0f) {
        gDynLightScale += 0.01f;
    }
    for (i = 0; i < gLitVtxCount; i++) {
        u8 step = skd_tbl[i].step;
        col = *(u8 **)(skd_tbl[i].obj + 0x18) + skd_tbl[i].idx * 16 + 0xC;
        if (step == 0) {
            col[0] = skd_tbl[i].c[0];
            col[1] = skd_tbl[i].c[1];
            col[2] = skd_tbl[i].c[2];
            done = 3;
        } else {
            done = 0;
            SKD_CH(0);
            SKD_CH(1);
            SKD_CH(2);
        }
        if (done == 3) {
            gLitVtxCount--;
            skd_tbl[i] = skd_tbl[gLitVtxCount];
            i--;
        }
    }
    for (i = 0; i < gDynLightCount; i++) {
        dyn_light_apply(&gDynLights[i], gDynLights[i].a, gDynLights[i].b, gDynLights[i].c, gDynLights[i].d,
                       gDynLights[i].e * gDynLightScale);
    }
    gDynLightCount = 0;
}

void flash_light_reset(void) {
    gFlashLightTimer = 0;
}

void flash_light_set(s32 s) {
    u8 *ac = &gFlashLightTimer;
    if (*ac != 0 && s == gFlashLightState) {
        return;
    }
    switch ((u32)s) {
        case 0:
            *ac = 1;
            gFlashLightState = 0;
            gRailTimer = 2;
            break;
        case 2:
            *ac = 1;
            gFlashLightState = s;
            gRailTimer = 2;
            break;
        case 1:
            *ac = 1;
            gFlashLightState = s;
            gRailTimer = 1;
            break;
        default:
            gFlashLightState = 1;
            gFlashLightTimer = 0;
            gRailTimer = 1;
            break;
    }
}

typedef struct { s32 w[6]; } RuArg;
typedef struct { u8 p0[4]; f32 dur; u8 p8[0x14]; } RuDummy;
typedef struct { u8 x, y, z; } RuDir;
typedef struct { f32 v[3]; } RuV;
#define RU_DIV8(f)                                                                                                     \
    if ((f) != 0.0f) {                                                                                                 \
        *(u16 *)&(f) = ((*(u16 *)&(f) & 0xFF80) - 0x180) | (*(u16 *)&(f) & 0x7F);                                      \
    }
s32 rail_check_end_(s32, u8, u8, u8, f32 *);
s32 lights_update(RuArg arg, u8 *pl, u8 *lv) {
    RuDir in;
    RuDir out;
    f32 c[6];
    f32 dir[3];
    f32 pos[3];
    f32 v[3];
    s32 n;
    s32 i;
    s32 cnt;
    u8 t;
    u8 *ac;
    u8 *e;
    u8 *o;
    f32 r;
    f32 d2;
    f32 dist;
    f32 k;
    f32 q;
    f32 s;

    n = 1;
    ac = &gFlashLightTimer;
    if (*ac != 0) {
        in.x = 0x7F;
        in.y = 0;
        in.z = 0;
        light_transform_dir(&out, &in, pl);
        t = --gRailTimer;
        if (t == 0) {
            *ac = 0;
        }
        switch ((u32)gFlashLightState) {
        case 2:
            if (t != 1) {
                lv[0x560] = out.x;
                lv[0x561] = out.y;
                lv[0x562] = out.z;
                n = 2;
                lv[0x558] = 0;
                lv[0x559] = 0;
                lv[0x55A] = 0xFF;
                lv[0x55C] = 0;
                lv[0x55D] = 0;
                lv[0x55E] = 0xFF;
            }
            break;
        case 0:
            if (t != 1) {
                lv[0x560] = out.x;
                lv[0x561] = out.y;
                lv[0x562] = out.z;
                n = 2;
                lv[0x558] = 0xFF;
                lv[0x559] = 0xFF;
                lv[0x55A] = 0;
                lv[0x55C] = 0xFF;
                lv[0x55D] = 0xFF;
                lv[0x55E] = 0;
            }
            break;
        case 1:
            c[4] = 0.75f;
            c[5] = 0.75f;
            c[3] = (u32)rand_range(0x3C) + 20.0f;
            color_from_hsv(c);
            lv[0x560] = out.x;
            lv[0x561] = out.y;
            lv[0x562] = out.z;
            lv[0x558] = c[0] * 255.0f;
            lv[0x559] = c[1] * 255.0f;
            lv[0x55A] = c[2] * 255.0f;
            n++;
            lv[0x55C] = lv[0x558];
            lv[0x55D] = lv[0x559];
            lv[0x55E] = lv[0x55A];
            break;
        }
    }
    *(RuV *)pos = *(RuV *)(pl + 0x30);
    pos[1] += 5.0f;
    ((s32 (*)(s32, u8, u8, u8, f32 *))level_set_light)(0, lv[0x4C0], lv[0x4C1], lv[0x4C2], NULL);
    i = 1;
    if (i < lv[0x4BC]) {
        do {
            u8 a, b, c2;
            dir[0] = -(s8)lv[i * 16 + 0x4C8];
            dir[1] = -(s8)lv[i * 16 + 0x4C9];
            dir[2] = -(s8)lv[i * 16 + 0x4CA];
            a = lv[i * 16 + 0x4C0];
            b = lv[i * 16 + 0x4C1];
            c2 = lv[i * 16 + 0x4C2];
            { u32 rr = (u8)((s32 (*)(s32, u8, u8, u8, f32 *))level_set_light)((u8)n, a, b, c2, dir); n += (rr != 0); }
            i++;
        } while (i < lv[0x4BC]);
    }
    cnt = lv[0x5C8];
    for (i = 0; i < cnt; i++) {
        e = (u8 *)(i * 0x24 + (u32)*(u8 **)(lv + 0x5DC));
        { register u8 *g asm("a0") = gCurLevel; r = e[5]; *(RuV *)v = *(RuV *)(*(u8 **)(g + 0xC) + *(u16 *)(e + 0x20) * 0xD0 + 0xA0); }
        RU_DIV8(v[0]);
        RU_DIV8(v[1]);
        RU_DIV8(v[2]);
        dir[0] = v[0] - pos[0];
        dir[1] = v[1] - pos[1];
        dir[2] = v[2] - pos[2];
        if (r < __builtin_fabs(dir[0]) || r < __builtin_fabs(dir[1]) || r < __builtin_fabs(dir[2])) {
            continue;
        }
        d2 = dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2];
        if (d2 < r * r) {
            dist = sqrtf(d2);
            e = (u8 *)(i * 0x24 + (u32)*(u8 **)(lv + 0x5DC));
            d2 = 0.0f;
            k = (r - dist) / r;
            if (*(f32 *)(e + 0x10) > 0.0f) {
                d2 = k * k;
            }
            s = *(f32 *)(e + 8) + *(f32 *)(e + 0xC) * k + *(f32 *)(e + 0x10) * d2;
            s = (s > 1.0f) ? 1.0f : s;
            if (s > 0.0f) {
                { u32 rr = (u8)((s32 (*)(s32, u8, u8, u8, f32 *))level_set_light)((u8)n, (u8)(u32)(e[2] * s), (u8)(u32)((*(u8 **)(lv + 0x5DC) + i * 0x24)[3] * s),
                                        (u8)(u32)((*(u8 **)(lv + 0x5DC) + i * 0x24)[4] * s), dir); n += (rr != 0); }
            }
        }
    }
    return n;
}

typedef struct {
    s8 x, y, z;
} RceV;
typedef struct {
    f32 v[3];
} RceF;
typedef struct {
    u8 p0[0x548];
    struct {
        u8 c[4];
        u8 c2[4];
        s8 d[4];
        u8 p[4];
    } l[8];
} RceW;
s32 level_set_light(s32 idx, u8 r, u8 g, u8 b, f32 *dir, f32 *unused) {
    RceV t;
    f32 v[3];

    if ((u8)idx >= 8) {
        return 0;
    }
    idx = (u8)idx;
    ((RceW *)gCurLevel)->l[idx].c[0] = r;
    ((RceW *)gCurLevel)->l[idx].c[1] = g;
    ((RceW *)gCurLevel)->l[idx].c[2] = b;
    if (idx != 0) {
        f32 x, y, z;
        x = dir[0];
        y = dir[1];
        z = dir[2];
        v[0] = x;
        v[1] = y;
        v[2] = z;
        ((void (*)(f32 *))vec3_normalize)(v);
        v[0] *= 127.0f;
        v[1] *= 127.0f;
        v[2] *= 127.0f;
        t.x = v[0];
        t.y = v[1];
        t.z = v[2];
        ((RceW *)gCurLevel)->l[idx].d[0] = t.x;
        ((RceW *)gCurLevel)->l[idx].d[1] = t.y;
        ((RceW *)gCurLevel)->l[idx].d[2] = t.z;
    }
    ((RceW *)gCurLevel)->l[idx].c2[0] = r;
    ((RceW *)gCurLevel)->l[idx].c2[1] = g;
    ((RceW *)gCurLevel)->l[idx].c2[2] = b;
    return 1;
}

void gamma_correct_rgba5551(u16 *c) {
    u16 v;
    s32 r;
    s32 g;
    s32 b;
    if (osTvType == 1) {
        v = *c;
        if (v & 1) {
            g = ((u8 *)(&gGammaTable))[(v & 0xF800) >> 8] >> 3;
            r = g;
            g = ((u8 *)(&gGammaTable))[(v & 0x7C0) >> 3] >> 3;
            b = ((u8 *)(&gGammaTable))[(v & 0x3E) << 2] >> 3;
            *c = (((r << 11) | (g << 6)) | (b << 1)) | 1;
        }
    }
}

void gamma_correct_rgb8(u8 *arg0) {
    if (osTvType == 1) {
        arg0[0] = ((u8 *)&gGammaTable)[arg0[0]];
        arg0[1] = ((u8 *)&gGammaTable)[arg0[1]];
        arg0[2] = ((u8 *)&gGammaTable)[arg0[2]];
    }
}

void gamma_correct_rgb16(u16 *arg0, u16 *arg1, u16 *arg2) {
    if (osTvType == 1) {
        *arg0 = ((u8 *)&gGammaTable)[*arg0];
        *arg1 = ((u8 *)&gGammaTable)[*arg1];
        *arg2 = ((u8 *)&gGammaTable)[*arg2];
    }
}

void gamma_correct_rgb8_alt(u8 *arg0) {
    if (osTvType == 1) {
        arg0[0] = ((u8 *)&gGammaTableAlt)[arg0[0]];
        arg0[1] = ((u8 *)&gGammaTableAlt)[arg0[1]];
        arg0[2] = ((u8 *)&gGammaTableAlt)[arg0[2]];
    }
}

typedef struct LtfL {
    u16 id;
    struct LtfL *next;
    void *prev;
} LtfL;
typedef struct {
    LtfL *head;
    u8 p4[0x14];
} LtfP;
typedef struct {
    u8 p0[0x14];
    u16 cw;
    u16 ch;
    u16 nx;
    u16 nz;
    u8 p1C[0xA0];
    LtfP *patches;
} LtfG;
typedef struct {
    u8 p0[0x28];
    LtfL link[6];
    u8 p70[0x40];
    s16 xB0;
    s16 xB2;
    s16 xB4;
    s16 xB6;
    s16 xB8;
    s16 xBA;
    u8 pBC[0xC];
    u16 flags;
    u16 id;
} LtfO;
void level_grid_insert_obj(LtfG *g, LtfO *o) {
    s32 cell;
    s32 x0, x1, z, z0, z1, zs;
    u16 n;
    LtfP *p;
    if (o->flags & 0x200) {
        return;
    }
    cell = (u16)(g->cw * g->ch);
    x0 = o->xB0 / cell;
    z0 = o->xB4 / cell;
    x1 = (o->xB6 - 1) / cell;
    z1 = (o->xBA - 1) / cell;
    n = 0;
    if ((x1 - x0 + 1) * (z1 - z0 + 1) >= 7) {
        x0 = (o->xB0 + 1) / cell;
        z0 = (o->xB4 + 1) / cell;
    }
    if (x1 < x0) {
        x0--;
        x1++;
        o->xB0 = o->xB0;
    }
    if (z1 < z0) {
        z0--;
        z1++;
        o->xB4 = o->xB4;
    }
    x0 = (x0 < 0) ? 0 : ((x0 > g->nx - 1) ? g->nx - 1 : x0);
    z0 = (z0 < 0) ? 0 : ((z0 > g->nz - 1) ? g->nz - 1 : z0);
    x1 = (x1 < 0) ? 0 : ((x1 > g->nx - 1) ? g->nx - 1 : x1);
    z1 = (z1 < 0) ? 0 : ((z1 > g->nz - 1) ? g->nz - 1 : z1);
    zs = z0;
    for (; x0 <= x1; x0++) {
        for (z0 = zs; z0 <= z1; z0++) {
            if (n >= 6) {
                ((void (*)(const char *, s32, s32))debug_printf)("Line 98: Object %d covers > %d patches.\n", o->id, 6);
                return;
            }
            p = &g->patches[x0 + z0 * g->nx];
            o->link[n].id = o->id;
            o->link[n].next = p->head;
            o->link[n].prev = p;
            if (p->head != NULL) {
                p->head->prev = &o->link[n].next;
            }
            p->head = &o->link[n];
            n++;
        }
    }
}

void level_grid_remove_obj(s32 arg0, LTEnt *e) {
    s32 i;
    for (i = 0; i < 6; i++) {
        if (e->slot[i].a != NULL) {
            e->slot[i].a->prev = e->slot[i].b;
        }
        if (e->slot[i].b != NULL) {
            e->slot[i].b->next = e->slot[i].a;
        }
        e->slot[i].a = NULL;
        e->slot[i].b = NULL;
    }
}

void level_grid_insert_all(u8 *arg0) {
    s32 i;
    for (i = 0; i < *(u16 *)(arg0 + 8); i++) {
        level_grid_insert_obj(arg0, *(s32 *)(arg0 + 0xC) + i * 0xD0);
    }
}

typedef struct {
    s16 x, y, z;
} LmbV;
#define fabs __builtin_fabs
#define LMB_MAX(a, b) ((a) < (b) ? (b) : (a))
#define LMBS(o) (*(s16 *)(obj + (o)))
void obj_update_bounds(void *obj_, s32 a1, s32 a2, void *mtx_) {
    u8 *obj = obj_;
    s32 mtx = (s32)mtx_;
    s16 v[3];
    f32 p[3];
    u8 *m;
    u8 *g;
    u8 *par;
    u32 w;
    s32 i;
    register s32 n asm("$4");
    s32 k;
    u32 hm;
    u8 any;
    register f32 len asm("$f8");
    f32 dx;
    f32 dz;
    f32 dy;
    f32 r;
    f32 t;
    s32 pad[2];

#define LMM (*(u8 **)(obj + 4))
    { u32 z; z = (*(u32 *)(LMM + 0x38) >> 16) > 0xFFF3;  hm = 0xFFFF0000; if (z) {
        *(u32 *)(LMM + 0x38) &= 0xFFFF;
        *(s32 *)(LMM + 0x18) += 0x10000;
    } }
    asm(""::"r"(hm),"r"(hm),"r"(hm),"r"(hm));
    if ((*(u32 *)(LMM + 0x38) & 0xFFFF) > 0xFFF3) {
        *(u32 *)(LMM + 0x38) &= hm;
        *(s32 *)(LMM + 0x18) += 1;
    }
    if (((*(u32 *)(LMM + 0x3C) & hm) >> 16) > 0xFFF3) {
        *(u32 *)(LMM + 0x3C) &= 0xFFFF;
        *(s32 *)(LMM + 0x1C) += 0x10000;
    }
    g = *(u8 **)(obj + 8);
    for (i = 0; i < (*(u16 *)g & 0x3FF); i++) {
        mtx_mul_vec3s(v, mtx, *(s32 *)(g + 0xC) + i * 0x10);
        if (i == 0) {
            *(LmbV *)(obj + 0xB0) = *(LmbV *)v;
            *(LmbV *)(obj + 0xB6) = *(LmbV *)v;
        } else {
            if (v[0] < LMBS(0xB0)) {
                LMBS(0xB0) = v[0];
            }
            if (v[1] < LMBS(0xB2)) {
                LMBS(0xB2) = v[1];
            }
            if (v[2] < LMBS(0xB4)) {
                LMBS(0xB4) = v[2];
            }
            if (LMBS(0xB6) < v[0]) {
                LMBS(0xB6) = v[0];
            }
            if (LMBS(0xB8) < v[1]) {
                LMBS(0xB8) = v[1];
            }
            if (LMBS(0xBA) < v[2]) {
                LMBS(0xBA) = v[2];
            }
        }
    }
    p[0] = mtx_get_elem_f(*(u8 **)(obj + 4), 0);
    p[1] = mtx_get_elem_f(*(u8 **)(obj + 4), 1);
    p[2] = mtx_get_elem_f(*(u8 **)(obj + 4), 2);
    { f32 l2 = sqrtf(p[0] * p[0] + p[1] * p[1] + p[2] * p[2]); asm("":"=f"(l2):"0"(l2)); len = l2; }
    if (len == 0.0f) {
        len = 1.0f;
    }
    *(f32 *)(obj + 0x20) = len;
    if (*(u8 **)(obj + 0x10) != NULL) {
        mtx_mul_vec3(p, obj + 0x70, *(u8 **)(obj + 0x10) + 0xBC);
    } else {
        p[0] = *(f32 *)(obj + 0xA0);
        p[1] = *(f32 *)(obj + 0xA4);
        p[2] = *(f32 *)(obj + 0xA8);
    }
    { f32 d1; d1 = fabs(LMBS(0xB0) - p[0]);
    if (d1 < fabs(LMBS(0xB6) - p[0])) {
        d1 = fabs(LMBS(0xB6) - p[0]);
    }
    dz = fabs(LMBS(0xB4) - p[2]);
    if (dz < fabs(LMBS(0xBA) - p[2])) {
        dz = fabs(LMBS(0xBA) - p[2]);
    }
    *(f32 *)(obj + 0x24) = __builtin_fsqrt(d1 * d1 + dz * dz); }
    if (*(u8 **)(obj + 0x10) != NULL) {
        { u8 *q = *(u8 **)(obj + 0x10); n = q[0xCD]; asm("":"=r"(n):"0"(n)); any = 0; for (i = 0; i < n; i++) { asm("":"=r"(par):"0"(q)); 
            if (*(f32 *)(*(u8 **)(par + 0x98) + i * 0x38 + 0x14) != 0.0f) {
                any = 1;
                i = par[0xCD];
            }
        } }
        if (*(u8 **)(obj + 0x10) != NULL) if (any) {
            dx = LMB_MAX(fabs(p[0] - LMBS(0xB0)), fabs(p[0] - LMBS(0xB6)));
            dy = LMB_MAX(fabs(p[1] - LMBS(0xB2)), fabs(p[1] - LMBS(0xB8)));
            dz = LMB_MAX(fabs(p[2] - LMBS(0xB4)), fabs(p[2] - LMBS(0xBA)));
            asm(""::"f"(dx),"f"(dx));
            r = __builtin_fsqrt(dx * dx + dy * dy + dz * dz);
            t = p[0] - r;
            k = t < 0.0f ? 0 : t;
            LMBS(0xB0) = k;
            t = p[2] - r;
            k = t < 0.0f ? 0 : t;
            LMBS(0xB4) = k;
            LMBS(0xB6) = p[0] + r;
            LMBS(0xBA) = p[2] + r;
            LMBS(0xB2) = p[1] - r;
            LMBS(0xB8) = p[1] + r;
        }
    }
    LMBS(0xBC) = LMBS(0xB0) - p[0];
    LMBS(0xBE) = LMBS(0xB2) - p[1];
    LMBS(0xC0) = LMBS(0xB4) - p[2];
    LMBS(0xC2) = LMBS(0xB6) - p[0];
    LMBS(0xC4) = LMBS(0xB8) - p[1];
    LMBS(0xC6) = LMBS(0xBA) - p[2];
}

typedef struct { f32 m[4][4]; } LgiM;
typedef struct { LgiM *m0; void *m4; s32 f8; u8 fC; } LgiX;
typedef struct { u16 type; u16 sub; u16 p4; u16 f6; u8 p8[0xC]; LgiX *x; } LgiD;
typedef struct { u8 p0[4]; s32 f4; u8 p8[8]; u8 f10; u8 p11[3]; LgiM m; u8 pad[4]; } LgiC;
typedef struct { u8 p0[8]; u16 cnt; u8 pA[2]; u8 *objs; } LgiL;
#define D (*(LgiD **)(o + 0x1C))
typedef struct { u16 e:9; u16 m:7; } LgiB;
#define LGI_EXP(f) if ((f) != 0.0f) { u16 *h = (u16 *)&(f); u16 v = *h; u16 e = (v & 0xFF80) + (3 << 7); *h = e | (v & 0x7F); }
void level_geo_init(void)
{
  float new_var;
  LgiC c;
  s32 i;
  u8 *o;
  for (i = 0; i < ((LgiL *) gCurLevel)->cnt; i++)
  {
    o = ((LgiL *) gCurLevel)->objs + (i * 0xD0);
    if ((*((LgiD **) (o + 0x1C))) == 0)
    {
      continue;
    }
    switch ((*((LgiD **) (o + 0x1C)))->type)
    {
      case 11:
        if ((*((LgiD **) (o + 0x1C)))->sub == 0x21)
      {
        break;
      }

      case 44:

      case 50:
        new_var = 8.0f;
        memset(&c, 0, 0x58);
        c.m.m[0][0] = (c.m.m[1][1] = (c.m.m[2][2] = (c.m.m[3][3] = 1.0f)));
        ((void (*)(LgiC *, f32, f32, f32, s32)) shadow_find_ground)(&c, (*((f32 *) (o + 0xA0))) / 8.0f, ((*((f32 *) (o + 0xA4))) / 8.0f) - 1.5f, (*((f32 *) (o + 0xA8))) / new_var, 0);
        if (c.f10)
      {
        c.m.m[0][0] *= 0.8f;
        c.m.m[0][1] *= 0.8f;
        c.m.m[0][2] *= 0.8f;
        c.m.m[1][0] *= 0.8f;
        c.m.m[1][1] *= 0.8f;
        c.m.m[1][2] *= 0.8f;
        c.m.m[2][0] *= 0.8f;
        c.m.m[2][1] *= 0.8f;
        c.m.m[2][2] *= 0.8f;
        (*((LgiD **) (o + 0x1C)))->x = ((void *(*)(s32)) heap_reserve)(0x10);
        (*((LgiD **) (o + 0x1C)))->x->fC = (*((LgiD **) (o + 0x1C)))->sub == 0x25;
        (*((LgiD **) (o + 0x1C)))->x->m0 = ((void *(*)(s32)) heap_reserve)(0x40);
        (*((LgiD **) (o + 0x1C)))->x->m4 = ((void *(*)(s32)) heap_reserve_aligned)(0x40);
        *(*((LgiD **) (o + 0x1C)))->x->m0 = c.m;
        (*((LgiD **) (o + 0x1C)))->x->f8 = c.f4;
      }
      else
      {
        if ((*((s32 *) (o + 0x10))) == 0)
        {
          goto skip;
        }
        (*((LgiD **) (o + 0x1C)))->x = ((void *(*)(s32)) heap_reserve)(0x10);
        (*((LgiD **) (o + 0x1C)))->x->fC = (*((LgiD **) (o + 0x1C)))->sub == 0x25;
        (*((LgiD **) (o + 0x1C)))->x->m0 = ((void *(*)(s32)) heap_reserve)(0x40);
        (*((LgiD **) (o + 0x1C)))->x->m4 = ((void *(*)(s32)) heap_reserve_aligned)(0x40);
        c.m = *((LgiM *) (&gIdentityMatrix));
        *(*((LgiD **) (o + 0x1C)))->x->m0 = *((LgiM *) (&gIdentityMatrix));
      }
        if (c.m.m[3][0] != 0.0f)
      {
        u16 *h = (u16 *) (&c.m.m[3][0]);
        u16 v = *h;
        u16 e = (v & 0xFF80) + (3 << 7);
        *h = e | (v & 0x7F);
      }
        ;
        if (c.m.m[3][1] != 0.0f)
      {
        u16 *h = (u16 *) (&c.m.m[3][1]);
        u16 v = *h;
        u16 e = (v & 0xFF80) + (3 << 7);
        *h = e | (v & 0x7F);
      }
        ;
        if (c.m.m[3][2] != 0.0f)
      {
        u16 *h = (u16 *) (&c.m.m[3][2]);
        u16 v = *h;
        u16 e = (v & 0xFF80) + (3 << 7);
        *h = e | (v & 0x7F);
      }
        ;
        ((void (*)(LgiM *, void *)) guMtxF2L)(&c.m, (*((LgiD **) (o + 0x1C)))->x->m4);
        skip:
      if ((*((LgiD **) (o + 0x1C)))->sub == 0x25)
      {
        (*((LgiD **) (o + 0x1C)))->sub = 0x1A;
      }

        break;

      case 55:
        if ((*((LgiD **) (o + 0x1C)))->sub != 2)
      {
        *((u16 *) (o + 0xC8)) |= 0x100;
      }
        break;

      case 1:

      case 40:

      case 51:

      case 53:

      case 54:

      case 79:
        *((u16 *) (o + 0xC8)) |= 0x100;
        break;

      case 94:
        if ((*((LgiD **) (o + 0x1C)))->f6)
      {
        *((u16 *) (o + 0xC8)) |= 0x100;
      }
        break;

      case 71:
        *((u16 *) (o + 0xC8)) |= 0x400;
        break;

    }

  }

}

typedef struct {
    u16 p0;
    u16 t[6];
    u16 rot;
    u16 p10;
} LmfNode;
typedef struct {
    u16 m[18];
} LmfRot;
typedef struct {
    LmfNode *nodes;
    u8 p4[0x50];
    LmfRot *rots;
} LmfLvl;
void obj_build_matrix(s32 *mtx, LmfLvl *l, u16 i) {
    LmfRot *r = &l->rots[(&l->nodes[i])->rot >> 7];
    LmfNode *n = &l->nodes[i];
    mtx[0] = (r->m[0] << 16) | r->m[1];
    mtx[1] = r->m[2] << 16;
    mtx[2] = (r->m[3] << 16) | r->m[4];
    mtx[3] = r->m[5] << 16;
    mtx[4] = (r->m[6] << 16) | r->m[7];
    mtx[5] = r->m[8] << 16;
    mtx[6] = (n->t[0] << 16) | n->t[1];
    mtx[7] = (n->t[2] << 16) | 1;
    mtx[8] = (r->m[9] << 16) | r->m[10];
    mtx[9] = r->m[11] << 16;
    mtx[10] = (r->m[12] << 16) | r->m[13];
    mtx[11] = r->m[14] << 16;
    mtx[12] = (r->m[15] << 16) | r->m[16];
    mtx[13] = r->m[17] << 16;
    mtx[14] = (n->t[3] << 16) | n->t[4];
    mtx[15] = n->t[5] << 16;
}

void level_load_lights(u8 *lv, s32 level) {
    s8 n = 0;
    s32 i;
    s32 k = 0;

    for (i = 0; i < 8; i++) {
        u8 *e = (u8 *)(i * 7 + (s32)gLevelTable[level].lights);
        if (e[0] != 0 || i == 0) {
            if (e[0] != 0) {
                (lv + k * 16)[0x4C0] = gLevelTable[level].lights[i * 7 + 1];
                (lv + k * 16)[0x4C1] = gLevelTable[level].lights[i * 7 + 2];
                (lv + k * 16)[0x4C2] = gLevelTable[level].lights[i * 7 + 3];
                (lv + k * 16)[0x4C4] = gLevelTable[level].lights[i * 7 + 1];
                (lv + k * 16)[0x4C5] = gLevelTable[level].lights[i * 7 + 2];
                (lv + k * 16)[0x4C6] = gLevelTable[level].lights[i * 7 + 3];
            } else {
                (lv + k * 16)[0x4C0] = 0;
                (lv + k * 16)[0x4C1] = 0;
                (lv + k * 16)[0x4C2] = 0;
                (lv + k * 16)[0x4C4] = 0;
                (lv + k * 16)[0x4C5] = 0;
                (lv + k * 16)[0x4C6] = 0;
            }
            (lv + k * 16)[0x4C8] = -gLevelTable[level].lights[i * 7 + 4];
            (lv + k * 16)[0x4C9] = -gLevelTable[level].lights[i * 7 + 5];
            n++;
            (lv + k * 16)[0x4CA] = -gLevelTable[level].lights[i * 7 + 6];
            k++;
        }
    }
    lv[0x4BC] = n;
}

typedef struct { u8 *objs; u8 p4[0x54]; u8 *aidx; s32 abase; u8 p60[8]; } LlmLv;
extern LlmLv llm_lv[] __asm__("D_800A8A00");
typedef struct {
    u16 id;
    u8 pad2[0xC];
    u16 flags;
    u8 pad10[2];
} LlmObj;

s32 level_load_models(u8 *lv_, s32 level) {
    register u8 *lv asm("s4") = lv_;
    s32 n;
    register s32 j asm("s6");
    s32 skip;
    s32 anim;
    LlmObj *o;
    u16 id;


    *(s32 *)(lv + 0x104) = 0;
    *(s32 *)(lv + 0x16C) = 0;
    *(s16 *)(lv + 0x622) = 0;
    n = 0;
    j = 0;
    if (*(u16 *)llm_lv[level].objs != 0xFFFF) {
        do {
            o = &((LlmObj *)llm_lv[level].objs)[n];
            skip = 0;
            if (o->flags & 0x10) {
                if ((llm_lv[level].aidx)[j] == 0xFF) {
                    skip = 1;
                } else {
                    anim = llm_lv[level].abase + (llm_lv[level].aidx)[j] * 8;
                }
                j++;
            } else {
                anim = 0;
            }
            if (!(u8)skip) {
                if ((u8)texanim_set_b(anim, skip)) {
                    model_load(o->id, 0, 7);
                } else if (((u8 (*)(s32))texanim_set_a)(anim) ||
                           (id = o->id, id == 0x200F || id == 0x202A || id == 0x301F || id == 0x3030 ||
                            id == 0x209D || id == 0x209A || id == 0x20A2 || id == 0x20A0 || id == 0x209F ||
                            id == 0x20A1 || id == 0x209B || id == 0x209E || id == 0x209C || id == 0x21F6)) {
                    model_load(o->id, 0, 6);
                } else {
                    model_load(o->id, 0, 0);
                }
            } else {
                (*(s32 *)(lv + 0x104))++;
            }
            asm(""::"r"(n)); n++;
        } while (((LlmObj *)llm_lv[level].objs)[n].id != 0xFFFF);
    }
    *(s16 *)(lv + 8) = n;
    return n;
}

typedef struct {
    u8 a;
    u8 p;
    u16 id;
} LltS;
typedef struct {
    u16 id;
    u8 n;
    u8 f;
    LltS *s;
} LltE;
typedef struct {
    LltE *e;
    u8 pad[0x64];
} LltL;
extern LltL llt_tab[] __asm__("D_800A8A28");
typedef struct {
    u16 id;
    u16 pad;
    s32 a;
} LltT;
typedef struct {
    s32 id;
    s32 n;
    s32 x8;
    s32 xC;
    LltT *t;
    u8 f;
    u8 pad[3];
} LltO;
typedef struct {
    s32 n;
    LltO *o;
} LltR;

void level_load_textures(LltR *r, s32 lvl) {
    s32 i, j, n;
    r->n = 0;
    while (llt_tab[lvl].e[r->n].s != NULL) {
        r->n++;
    }
    r->o = ((void *(*)(s32))heap_reserve)(r->n * 24);
    for (i = 0; llt_tab[lvl].e[i].s != NULL; i++) {
        r->o[i].id = llt_tab[lvl].e[i].id;
        if (llt_tab[lvl].e[i].id == 0xFFFF) {
            r->o[i].id = -1;
        }
        r->o[i].n = llt_tab[lvl].e[i].n;
        r->o[i].f = llt_tab[lvl].e[i].f;
        r->o[i].x8 = 0;
        r->o[i].xC = 0;
        n = r->o[i].n;
        r->o[i].t = ((void *(*)(s32))heap_reserve)(n * 8);
        for (j = 0; j < n; j++) {
            r->o[i].t[j].id = llt_tab[lvl].e[i].s[j].id;
            r->o[i].t[j].a = llt_tab[lvl].e[i].s[j].a;
            ((void (*)(s32, s32))asset_load)(r->o[i].t[j].id, 0);
        }
    }
}

typedef struct {
    s16 a;
    s16 b;
    s16 c;
    s16 d;
} LmaIn;
typedef struct {
    u16 c;
    u16 d;
    u16 a;
    u16 b;
} LmaOut;
typedef struct {
    s32 n0;
    s32 n1;
    u8 p8[8];
    LmaOut *e;
} LmaMesh;
typedef struct {
    u8 p0[0x1C];
    LmaMesh *mesh;
} LmaLvl;
typedef struct {
    u8 p0[8];
    LmaLvl *lvl;
} LmaCtx;
u16 level_mesh_alloc(LmaCtx *ctx, LmaIn *in) {
    u16 n = 0;
    u16 i;

    if (ctx->lvl->mesh != NULL) {
        return 0;
    }
    ctx->lvl->mesh = heap_reserve(0x14);
    while (in[n].a != 0 || in[n].b != 0) {
        n++;
    }
    {
        LmaMesh *m = ctx->lvl->mesh;
        m->n1 = n;
        m->n0 = n;
    }
    ctx->lvl->mesh->e = heap_reserve(n * 8);
    for (i = 0; i < n; i++) {
        ctx->lvl->mesh->e[i].a = in[i].a;
        ctx->lvl->mesh->e[i].b = in[i].b;
        ctx->lvl->mesh->e[i].c = in[i].c;
        ctx->lvl->mesh->e[i].d = in[i].d;
    }
    return n + 1;
}

typedef struct {
    u16 id;
    u8 p2[0xC];
    u16 flags;
    u8 p10[2];
} LbmObj;
typedef struct {
    s32 w[16];
} LbmM40;
typedef struct {
    u16 w[32];
} LbmH40;
typedef struct {
    u16 a;
    u16 b;
    u16 c;
    u16 d;
    LbmH40 m;
} LbmB8;
typedef struct {
    LbmObj *objs;
    u8 p4[8];
    u8 *ta;
    u8 p10[0x48];
    u8 *t58;
    u8 *t5C;
    LbmB8 *t60;
    u8 *t64;
} LbmLvl;
extern LbmLvl lbm_lvl[] __asm__("D_800A8A00");
void obj_update_bounds(void *, s32, s32, void *);

#define LBM_FIX(fp)                                                                                                    \
    if (*(f32 *)(fp) != 0.0f) {                                                                                        \
        u16 h_ = *(u16 *)(fp);                                                                                         \
        *(u16 *)(fp) = ((h_ & 0xFF80) - 0x180) | (h_ & 0x7F);                                                          \
    }
void level_build_meshes(u8 *lv, s32 id) {
    s32 mtx[16];
    s32 ntex;
    s32 nb8;
    u16 nanim;
    u16 nalloc;
    s32 k;
    s32 i;
    s32 n;
    u8 *e;
    u8 *d;
    u8 *x;
    u8 *r;
    u16 t;
    s32 ty;
    s32 tt;
    u8 b;

    ntex = 0;
    k = 0;
    lv[0x5C8] = 0;
    i = 0;
    nb8 = 0;
    nanim = 0;
    nalloc = 0;
    while (lbm_lvl[id].objs[i].id != 0xFFFF) {
        {
            e = *(u8 **)(lv + 0xC) + i * 0xD0;
            *(u16 *)(e + 0xC8) = 7;
            *(u16 *)(e + 0xCA) = i;
            if (((&lbm_lvl[id].objs[i]))->flags & 0x10) {
                b = lbm_lvl[id].t58[nanim];
                if (b == 0xFF) {
                    *(u16 *)(e + 0xC8) = 0x207;
                } else {
                    texanim_alloc(e, (s32)(lbm_lvl[id].t5C + b * 8));
                }
                nanim++;
            }
            obj_build_matrix(mtx, (LmfLvl *)&lbm_lvl[id], i);
            *(LbmM40 *)(*(u8 **)(lv + 0x10) + i * 0x40) = *(LbmM40 *)mtx;
            ((void (*)(void *, void *))guMtxL2F)(e + 0x70, *(void **)(e + 4) = *(u8 **)(lv + 0x10) + i * 0x40);
            mtxf_orthogonalize(e + 0x70);
            e[0xCC] = ((&lbm_lvl[id].objs[i]))->flags % 128;
            if (((&lbm_lvl[id].objs[i]))->flags & 4) {
                *(void **)(e + 0x10) = texanim_build((&lbm_lvl[id].objs[i]), (s32)(lbm_lvl[id].ta + ntex * 0x1C));
                ntex++;
                (*(s32 *)(lv + 0x16C))++;
            }
            if (*(u8 **)(e + 0x10) != NULL) {
                *(LbmM40 *)(*(u8 **)(e + 0x10) + 0x40) = *(LbmM40 *)(e + 0x70);
            }
            tt = lbm_lvl[id].objs[i].id;
            if ((u32)(tt - 0x3017) < 2 || ((tt & 0xFFFF) == 0x3019 | (tt & 0xFFFF) == 0x3009)) {
                *(u16 *)(e + 0xC8) &= 0xFFFE;
            }
            ((s8 *)e)[0xCE] = -1;
            ((s8 *)e)[0xCF] = -1;
            d = *(u8 **)(e + 0xC);
            if (d != NULL) {
                ty = *(u16 *)(d + 8);
                if ((u32)(ty - 6) < 2 || (u32)(ty - 0xB) < 2 || ((s16)ty == 0x11 | (s16)ty == 8) || (s16)ty == 9) {
                    *(u16 *)(e + 0xC8) &= 0xFFFA;
                }
                if (*(s16 *)(*(u8 **)(e + 0xC) + 8) == 0xD) {
                    *(u16 *)(e + 0xC8) |= 0x800;
                }
                if (*(s16 *)(*(u8 **)(e + 0xC) + 8) == 0x15) {
                    *(u16 *)(e + 0xC8) |= 0x2000;
                }
                if (*(s16 *)(*(u8 **)(e + 0xC) + 8) == 0x17) {
                    *(u16 *)(e + 0xC8) |= 0x8000;
                }
                if (*(s16 *)(*(u8 **)(e + 0xC) + 8) == 0x13) {
                    *(u16 *)(e + 0xC8) = 2;
                }
                if (*(u16 *)(*(u8 **)(e + 0xC) + 4) & 0xC000) {
                    *(u16 *)(e + 0xC8) &= 0xFFF9;
                }
                d = *(u8 **)(e + 0xC);
                if (d[3] == 0 && *(s16 *)(d + 8) == 3) {
                    *(s32 *)(lv + 0x4B4) |= 0x8000;
                }
                if (*(u16 *)(*(u8 **)(e + 0xC) + 4) & 4) {
                    *(u16 *)(e + 0xC8) &= 0xFFFB;
                }
                if (*(u16 *)(*(u8 **)(e + 0xC) + 4) & 0x80) {
                    *(u16 *)(e + 0xC8) &= 0xFFFB;
                }
                if ((*(u8 **)(e + 0xC))[3] == 5) {
                    *(u16 *)(e + 0xC8) &= 0xFFFA;
                }
                if ((*(u8 **)(e + 0xC))[3] == 2) {
                    *(u16 *)(e + 0xC8) |= 3;
                    if (*(u8 **)(e + 0x1C) == NULL) {
                        *(void **)(e + 0x1C) = heap_reserve(0x18);
                    }
                    *(u16 *)(*(u8 **)(e + 0x1C) + 0) = 0xB;
                    *(u16 *)(*(u8 **)(e + 0x1C) + 2) = *(u16 *)(*(u8 **)(e + 0xC) + 8);
                    *(u16 *)(*(u8 **)(e + 0x1C) + 4) = *(u16 *)(*(u8 **)(e + 0xC) + 0xA);
                    *(u16 *)(*(u8 **)(e + 0x1C) + 6) = *(u16 *)(*(u8 **)(e + 0xC) + 0xC);
                    { u8 *y = *(u8 **)(e + 0x1C);
                    *(s16 *)(y + 0x10) = -1;
                    *(s16 *)(y + 0xE) = -1; }
                    *(u16 *)(e + 0xC8) &= 0xFFFB;
                    t = *(u16 *)(*(u8 **)(e + 0x1C) + 2);
                    if ((t == 0x1A | t == 0x1E) || t == 0x25) {
                        (*(s32 *)(lv + 0x264))++;
                    } else if (t == 0x17) {
                        *(s32 *)(lv + 0x4B4) |= 0x8000;
                    } else if (t == 0x21) {
                        (*(s32 *)(lv + 0x26C))++;
                    }
                }
                if ((*(u8 **)(e + 0xC))[3] == 4) {
                    if (((&lbm_lvl[id].objs[i]))->id != 0x3004) {
                        *(u16 *)(e + 0xC8) &= 0xFFFA;
                    } else {
                        *(u16 *)(e + 0xC8) &= 0xFFFB;
                    }
                    if (gNextLevelEntry != -2 ? ((*(u8 **)(e + 0xC))[2] & 2) : (*(s16 *)(*(u8 **)(e + 0xC) + 8) == 0x16)) {
                        *(f32 *)(lv + 0x2EC) = *(f32 *)(e + 0xA0) / 8.0f;
                        *(f32 *)(lv + 0x2F0) = *(f32 *)(e + 0xA4) / 8.0f;
                        *(f32 *)(lv + 0x2F4) = *(f32 *)(e + 0xA8) / 8.0f;
                        gSpawnPoint = e;
                        *(f32 *)(lv + 0x2F8) = -*(f32 *)(e + 0x90);
                        *(f32 *)(lv + 0x2FC) = -*(f32 *)(e + 0x94);
                        *(f32 *)(lv + 0x300) = -*(f32 *)(e + 0x98);
                    }
                }
                if ((*(u8 **)(e + 0xC))[3] == 6) {
                    *(u16 *)(e + 0xC8) &= 0xFFF8;
                    lv[0x5C8]++;
                }
            }
            if (!(*(u16 *)(e + 0xC8) & 0x200)) {
                *(void **)(e + 8) =
                    *(void **)((u8 *)model_table_lookup(((&lbm_lvl[id].objs[i]))->id) + 0xC);
                obj_update_bounds(e, id, i, *(u8 **)(lv + 0x10) + i * 0x40);
                x = *(u8 **)(e + 0x1C);
                if (x != NULL) {
                    t = *(u16 *)x;
                    if ((t == 0x32 | t == 0x38) || (t == 0x4A | t == 0x60) ||
                        (t == 0xB && *(u16 *)(x + 2) == 0x1F) || (t == 0xB && *(u16 *)(x + 2) == 0xE)) {
                        (*(u8 **)(e + 8))[0x2C] |= 1;
                    }
                    if (*(u16 *)x == 0x41) {
                        d = *(u8 **)(e + 0xC);
                        if (d != NULL) {
                            if (*(u16 *)(x + 4) == 0) {
                                *(u16 *)(d + 4) |= 0x3000;
                            } else if (*(u16 *)(x + 4) == 2) {
                                *(u16 *)(x + 4) = 0;
                            }
                        }
                    }
                    if (*(u16 *)x == 0x3F) {
                        d = *(u8 **)(e + 0xC);
                        if (d != NULL) {
                            *(u16 *)(d + 4) |= 0x2000;
                        }
                    }
                    if (*(u16 *)x == 0x32 && *(s16 *)(x + 0xE) != -1) {
                        (*(s32 *)(lv + 0x61C))++;
                    }
                }
                if (e[0xCC] & 1) {
                    nalloc += level_mesh_alloc((void *)e, (void *)lbm_lvl[id].t64 + nalloc * 8);
                } else {
                    shadow_volume_build(e, ((&lbm_lvl[id].objs[i]))->id);
                }
                if (!(*(u16 *)(e + 0xC8) & 0x200)) {
                    goto sw;
                }
            }
            {
                LbmB8 *s;
                *(void **)((*(u8 **)(lv + 0x108) + k * 0xC0) + 0xB8) = heap_reserve(0x40);
                s = &lbm_lvl[id].t60[nb8++];
                **(LbmH40 **)((*(u8 **)(lv + 0x108) + k * 0xC0) + 0xB8) = s->m;
                *(u16 *)((*(u8 **)(lv + 0x108) + k * 0xC0) + 0x46) = s->a;
                *(u16 *)((*(u8 **)(lv + 0x108) + k * 0xC0) + 0x4A) = s->b;
                *(u16 *)((*(u8 **)(lv + 0x108) + k * 0xC0) + 0x48) = s->c;
                *(u16 *)((*(u8 **)(lv + 0x108) + k * 0xC0) + 0x4C) = s->d;
                *(LbmM40 *)((*(u8 **)(lv + 0x108) + k * 0xC0) + 4) = *(LbmM40 *)(e + 0x70);
                LBM_FIX((*(u8 **)(lv + 0x108) + k * 0xC0) + 0x34);
                LBM_FIX((*(u8 **)(lv + 0x108) + k * 0xC0) + 0x38);
                LBM_FIX((*(u8 **)(lv + 0x108) + k * 0xC0) + 0x3C);
                *(u16 *)((*(u8 **)(lv + 0x108) + k * 0xC0) + 0x44) = ((&lbm_lvl[id].objs[i]))->id;
                *(f32 *)(e + 0x20) = 1.0f;
                if (*(u8 **)(e + 0x10) != NULL) {
                    *(s8 *)((*(u8 **)(lv + 0x108) + k * 0xC0) + 0x8C) = 1;
                    *(u8 **)((*(u8 **)(lv + 0x108) + k * 0xC0) + 0x90) = e;
                    *(u8 **)(*(u8 **)(e + 0x10) + 0xA0) = (*(u8 **)(lv + 0x108) + k * 0xC0);
                    *(u16 *)(e + 0xC8) &= 0xFFF8;
                }
                if (*(u16 *)(k * 0xC0 + *(u8 **)(lv + 0x108) + 0x44) == 0x1E & id != 0x14) {
                    *(s32 *)(lv + 0x61C) += 4;
                }
                k++;
            }
        sw:
            if (*(u8 **)(e + 0x1C) != NULL && **(u16 **)(e + 0x1C) == 0xB) {
                switch (*(u16 *)(*(u8 **)(e + 0x1C) + 2)) {
                case 4:
                    t = 0x3028;
                    goto load;
                case 5:
                    t = 0x3008;
                    goto load;
                case 6:
                    t = 0x3000;
                    goto load;
                case 7:
                    t = 0x3010;
                    goto load;
                case 8:
                    t = 0x301B;
                    goto load;
                case 9:
                    t = 0x3025;
                    goto load;
                case 10:
                    t = 0x300E;
                    goto load;
                case 12:
                    t = 0x3029;
                    goto load;
                case 13:
                    t = 0x3011;
                    goto load;
                case 14:
                    t = 0x300C;
                    goto load;
                case 15:
                    t = 0x3013;
                load:
                    model_load(t, 0, 0);
                    break;
                case 18:
                    break;
                }
            }
            if (*(u8 **)(e + 0x1C) != NULL && **(u16 **)(e + 0x1C) == 0x5A) {
                (*(u16 *)(lv + 0x622))++;
            }
            i++;
        }
    }
    n = 0;
    *(void **)(lv + 0x624) = heap_reserve(*(u16 *)(lv + 0x622) * 4);
    for (i = 0; i < *(u16 *)(lv + 8); i++) {
        e = *(u8 **)(lv + 0xC) + i * 0xD0;
        if (*(u8 **)(e + 0x1C) != NULL && **(u16 **)(e + 0x1C) == 0x5A) {
            (*(u8 ***)(lv + 0x624))[n++] = e;
        }
    }
    e = (u8 *)gPlayer;
    e += level_get_start_weapon() * 0x18;
    model_load(*(u16 *)(e + 0x10E), 0, 0);
}

typedef struct {
    u16 model;
    u8 p[0xE];
    u8 col;
    u8 p11;
} LodDef;
typedef struct {
    LodDef *objs;
    u8 p4[0x44];
    u8 *rle;
    u8 *pal;
    u8 p50[0x18];
} LodLvl;
extern LodLvl D_800A8A00_lod[] __asm__("D_800A8A00");
typedef struct {
    u8 p[0xC];
    u8 r, g, b, a;
} LodVtx;
typedef struct {
    u8 p0[8];
    u16 *cnt;
    u8 pC[0xC];
    LodVtx *verts;
    u8 p1C[0xAC];
    u16 flags;
    u8 pCA[6];
} LodObj;
typedef struct {
    u8 p[0xC];
    u8 *data;
    u8 p10[0x1C];
    u8 flags;
} LodMdlI;
typedef struct {
    u8 p[0xC];
    LodMdlI *info;
} LodMdl;
void level_load_objects_data(u8 *lv, s32 id) {
    s32 rle[6];
    s32 i;
    s32 j;
    LodObj *o;
    LodMdl *m;
    s32 n;
    u16 cnt;

    rle_init(rle, (s32)D_800A8A00_lod[id].rle, 0x7530, 0xFF);
    for (i = 0; i < *(u16 *)(lv + 8); i++) {
        o = &(*(LodObj **)(lv + 0xC))[i];
        if (o->flags & 0x200) {
            continue;
        }
        m = model_table_lookup(D_800A8A00_lod[id].objs[i].model);
        cnt = *o->cnt & 0x3FF;
        if (m->info->flags & 1) {
            n = cnt * 16;
            o->verts = (LodVtx *)heap_reserve_aligned(n);
            memcpy((s32)o->verts, (s32)m->info->data, n);
        } else {
            o->verts = (LodVtx *)m->info->data;
            m->info->flags |= 1;
        }
        if (D_800A8A00_lod[id].objs[i].col != 0xFF) {
            for (j = 0; j < (*o->cnt & 0x3FF); j++) {
                u8 col = D_800A8A00_lod[id].objs[i].col;
                o->verts[j].r = D_800A8A00_lod[id].pal[col * 3];
                o->verts[j].g = D_800A8A00_lod[id].pal[col * 3 + 1];
                o->verts[j].b = D_800A8A00_lod[id].pal[col * 3 + 2];
                gamma_correct_rgb8(&o->verts[j].r);
            }
        } else {
            for (j = 0; j < (*o->cnt & 0x3FF); j++) {
                u8 col = rle_read_byte(rle);
                o->verts[j].r = D_800A8A00_lod[id].pal[col * 3];
                o->verts[j].g = D_800A8A00_lod[id].pal[col * 3 + 1];
                o->verts[j].b = D_800A8A00_lod[id].pal[col * 3 + 2];
                gamma_correct_rgb8(&o->verts[j].r);
            }
        }
    }
}

typedef struct {
    u16 a;
    u8 b2, b3, b4, b5;
    f32 x8, xC, x10;
    f32 p[3];
    u16 idx;
    u16 pad;
} LlpE;
typedef struct {
    u8 p0[0xC];
    u8 *def;
    u8 p10[0x90];
    f32 x, y, z;
    u8 pAC[0x24];
} LlpO;
#define LLP_DIV8(x)                                                                                                    \
    if ((x) != 0.0f) {                                                                                                 \
        u16 t_ = *(u16 *)&(x);                                                                                         \
        *(u16 *)&(x) = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);                                                          \
    }
#define LLP_O (((LlpO *)*(u8 **)(l + 0xC))[i])
#define LLP_P ((*(LlpE **)(l + 0x5DC))[k])
void level_load_paths(l) u8 *l;
{
    s32 i;
    s32 k;

    *(LlpE **)(l + 0x5DC) = ((void *(*)(s32))heap_reserve)(*(u8 *)(l + 0x5C8) * 0x24);
    k = 0;
    for (i = 0; i < *(u16 *)(l + 8); i++) {
        if (LLP_O.def != NULL && LLP_O.def[3] == 6) {
            LLP_P.idx = i;
            LLP_P.a = LLP_O.def[0x1E];
            LLP_P.b2 = LLP_O.def[0x1B];
            LLP_P.b3 = LLP_O.def[0x1C];
            LLP_P.b4 = LLP_O.def[0x1D];
            LLP_P.b5 = LLP_O.def[0x1F];
            switch (LLP_O.def[0x20]) {
                case 2:
                    LLP_P.x8 = 1.0f;
                    LLP_P.xC = 0.0f;
                    LLP_P.x10 = 0.0f;
                    break;
                case 1:
                    LLP_P.x8 = 0.0f;
                    LLP_P.xC = 4.0f;
                    LLP_P.x10 = 0.0f;
                    break;
                case 0:
                    LLP_P.x8 = 0.0f;
                    LLP_P.xC = 0.0f;
                    LLP_P.x10 = 5.0f;
                    break;
            }
            LLP_P.p[0] = LLP_O.x;
            LLP_P.p[1] = LLP_O.y;
            LLP_P.p[2] = LLP_O.z;
            LLP_DIV8(LLP_P.p[0]);
            LLP_DIV8(LLP_P.p[1]);
            LLP_DIV8(LLP_P.p[2]);
            k++;
        }
    }
}

typedef struct {
    u8 b[8];
} LlcB8;

typedef struct {
    s32 idx;
    void *next;
    void *prev;
} LlcLink;

typedef struct {
    /* 0x00 */ u8 *chr;
    /* 0x04 */ u8 pad4[0x20];
    /* 0x24 */ f32 dir[3];
    /* 0x30 */ u8 pad30[4];
    /* 0x34 */ f32 pos[3];
    /* 0x40 */ u8 pad40[4];
    /* 0x44 */ u16 id;
    /* 0x46 */ LlcB8 b46;
    /* 0x4E */ u8 pad4E[0xA];
    /* 0x58 */ LlcLink link[4];
    /* 0x88 */ u8 pad88[0x10];
    /* 0x98 */ u8 x98;
    /* 0x99 */ u8 pad99;
    /* 0x9A */ u16 x9A;
    /* 0x9C */ u8 pad9C[0xE];
    /* 0xAA */ u16 xAA;
    /* 0xAC */ u8 padAC[0x10];
    /* 0xBC */ u16 xBC;
    /* 0xBE */ u8 padBE[2];
} LlcObj;

#define LLC_O (*(LlcObj **)(lv + 0x108))
#define LLC_G(x, z) (*(u8 **)(lv + 0xBC) + ((x) + (z) * *(u16 *)(lv + 0x18)) * 0x18)
void level_load_chars(lv)
    u8 *lv;
{
    u32 i;
    u32 j;
    u8 *anim;
    u8 *c;
    LlcObj *o;
    s32 k;
    s32 x, z;
    s32 cell;
    s32 l;
    s32 off;

    *(void **)(lv + 0x164) = NULL;
    for (i = 0; i < *(u32 *)(lv + 0x104); i++) {
        if (LLC_O[i].chr == NULL) {
            anim = ((void *(*)(s32))heap_reserve)(0x1124);
            char_anim_stream(anim, LLC_O[i].id);
            *(void **)(anim + 0x10FC) = *(void **)(lv + 0x164);
            *(void **)(lv + 0x164) = anim;
            for (j = 0; j < *(u32 *)(lv + 0x104); j++) {
                if (LLC_O[i].id == LLC_O[j].id) {
                    c = ((void *(*)(f32, f32, f32, void *))char_create_at)(LLC_O[j].pos[0], LLC_O[j].pos[1], LLC_O[j].pos[2], anim);
                    *(LlcObj **)(c + 0x130) = &LLC_O[j];
                    LLC_O[j].chr = c;
                    c[0x138] = 0xFF;
                    *(f32 *)(c + 0xAC) = *(f32 *)(*(u8 **)(c + 0xD8) + 0x1104);
                    *(LlcB8 *)(c + 0xDC) = LLC_O[j].b46;
                    *(s32 *)(c + 0x124) = 0;
                    *(f32 *)(c + 0xBC) = LLC_O[j].pos[0];
                    *(f32 *)(c + 0xC0) = LLC_O[j].pos[1] + 5.0f;
                    *(f32 *)(c + 0xC4) = LLC_O[j].pos[2];
                    *(f32 *)(LLC_O[j].chr + 0x80) = -LLC_O[j].dir[0];
                    *(f32 *)(LLC_O[j].chr + 0x84) = -LLC_O[j].dir[1];
                    *(f32 *)(LLC_O[j].chr + 0x88) = -LLC_O[j].dir[2];
                    LLC_O[j].x98 = 0;
                    ((s8 *)c)[0x142] = -1;
                    ((s8 *)c)[0x141] = -1;
                }
            }
        }
        LLC_O[i].x9A = *(u16 *)(*(u8 **)(LLC_O[i].chr + 0xD8) + 0x110E);
        obj_frame_reset((s32)&LLC_O[i]);
        LLC_O[i].xBC = i;
        LLC_O[i].xAA = 11;
    }
    for (j = 0; j < *(u32 *)(lv + 0x104); j++) {
        o = &LLC_O[j];
        char_anim_update_bones(o->chr);
        for (l = 3; l >= 0; l--) {
            o->link[l].idx = j;
        }
        cell = *(u16 *)(lv + 0x14) * *(u16 *)(lv + 0x16);
        cell >>= 3;
        l = 0;
        for (x = (o->pos[0] - *(f32 *)(o->chr + 0x124)) / (f32)cell;
             x <= (s32)((o->pos[0] + *(f32 *)(o->chr + 0x124)) / (f32)cell); x++) {
            for (z = (o->pos[2] - *(f32 *)(o->chr + 0x124)) / (f32)cell;
                 z <= (s32)((o->pos[2] + *(f32 *)(o->chr + 0x124)) / (f32)cell); z++) {
                if (x < 0 || z < 0 || *(u16 *)(lv + 0x18) < x || *(u16 *)(lv + 0x1A) < z) {
                    ((void (*)(const char *, ...))debug_printf)("Enemy %d outside terrain", j);
                }
                off = x + z * *(u16 *)(lv + 0x18);
                o->link[l].next = *(void **)(*(u8 **)(lv + 0xBC) + off * 0x18 + 4);
                o->link[l].prev = *(u8 **)(lv + 0xBC) + off * 0x18 + 4;
                if (o->link[l].next != NULL) {
                    *(void **)((u8 *)o->link[l].next + 8) = &o->link[l].next;
                }
                *(void **)(*(u8 **)(lv + 0xBC) + off * 0x18 + 4) = &o->link[l];
                l++;
            }
        }
    }
}

typedef struct { u8 p0[0x34]; u32 *trg; u8 p38[0x30]; } LltRow;
extern LltRow D_800A8A00_llt[] __asm__("D_800A8A00");
typedef struct { u16 type; u16 a; u16 b; u16 c; u16 x8; u16 xA; u8 pC[2]; s16 d; s16 e; u8 p12[2]; s32 x14; } LlgT;
typedef struct { u8 p0[8]; u8 *def; u8 *gfx; u8 p10[0xC]; LlgT *trg; u8 p20[0xB0]; } LlgO;
void level_load_triggers(u8 *lvl, s32 idx) {
    u32 *tbl = D_800A8A00_llt[idx].trg;
    u16 i;
    u32 *e;
    u16 n;
    LlgT *t;
    LlgO *o;

    for (i = 0; (tbl[i * 2] & 0xFFF00000) != 0xFFF00000; i++) {
        e = (u32 *)(i * 2 * sizeof(u32) + (u32)tbl);
        n = e[0] >> 20;
        if (((e[0] >> 12) & 0xFF) - 1 == 0x5D) {
            o = &(*(LlgO **)(lvl + 0xC))[n];
            o->gfx = ((void *(*)(s32))heap_reserve)(0x22);
            o->gfx[3] = 4;
            o->gfx[0x18] = e[0] >> 4;
            { u8 *g = o->gfx; u32 h = (e[0] & 0xF) << 4; g[0x19] = (e[1] >> 28) | h; }
            o->gfx[0x1A] = e[1] >> 20;
            o->gfx[2] = 8;
            continue;
        }
        t = NULL;
        if ((*(LlgO **)(lvl + 0xC))[n].trg == NULL) {
            t = ((void *(*)(s32))heap_reserve)(0x18);
            (*(LlgO **)(lvl + 0xC))[n].trg = t;
            t->type = ((e[0] >> 12) & 0xFF) - 1;
            t->a = (e[0] >> 4) & 0xFF;
            { u32 h = (e[0] & 0xF) << 4; t->b = (e[1] >> 28) | h; }
            t->c = (e[1] >> 20) & 0xFF;
            t->d = (e[1] >> 11) & 0x1FF;
            if (t->d == 0x1FF) t->d = -1;
            t->e = (e[1] >> 2) & 0x1FF;
            if (t->e == 0x1FF) t->e = -1;
            t->x8 = 0;
            t->xA = 0;
            t->x14 = 0;
        }
        if ((*(LlgO **)(lvl + 0xC))[n].def != NULL && *(void **)((*(LlgO **)(lvl + 0xC))[n].def + 0x10) != NULL
            && (*(LlgO **)(lvl + 0xC))[n].trg == NULL) {
            (*(LlgO **)(lvl + 0xC))[n].trg = ((void *(*)(s32))heap_reserve)(0x18);
            (*(LlgO **)(lvl + 0xC))[n].trg->type = 2;
            (*(LlgO **)(lvl + 0xC))[n].trg->a = 1;
            (*(LlgO **)(lvl + 0xC))[n].trg->b = 0;
            (*(LlgO **)(lvl + 0xC))[n].trg->c = 0;
            (*(LlgO **)(lvl + 0xC))[n].trg->d = -1;
            (*(LlgO **)(lvl + 0xC))[n].trg->e = -1;
        }
        if (t != NULL && t->type == 0x2C) {
            if ((*(LlgO **)(lvl + 0xC))[n].gfx == NULL) {
                (*(LlgO **)(lvl + 0xC))[n].gfx = ((void *(*)(s32))heap_reserve)(0x22);
            }
            *(u16 *)((*(LlgO **)(lvl + 0xC))[n].gfx + 4) |= 0x200;
        }
    }
}

typedef struct {
    u16 b15 : 1;
    u16 b14 : 1;
    u16 v : 8;
    u16 cnt : 4;
    u16 b1 : 1;
    u16 b0 : 1;
    u16 c15 : 1;
    u16 c : 7;
    u16 r : 8;
} LlsE;
typedef struct {
    u8 p0[0x1C];
    LlsE *scr;
    u16 *ids;
    u8 *str;
    u8 p28[4];
    u32 *anim;
    u8 *box;
    u8 p34[0x34];
} LlsLvl;
extern LlsLvl D_800A8A00_lls[] __asm__("D_800A8A00");
typedef struct {
    u8 b0;
    u8 b1;
    u8 p2[2];
    f32 f4;
} LlsTrg;
typedef struct {
    s16 idx;
    s16 kind;
    s16 n;
    u8 p6[2];
    u16 *ids;
} LlsGrp;
typedef struct {
    char *name;
    s16 a;
    u8 p6[2];
    f32 f;
    u8 b;
    u8 pD[3];
} LlsStr;
typedef struct {
    s32 a;
    s32 n;
    s32 *b;
    s32 *c;
} LlsAnm;
void level_load_script(u8 *lv, s32 id) {
    s32 i;
    s32 n;
    s32 na;
    s32 ng;
    s32 nstr;
    u16 k;
    s32 j;
    s32 go;
    s32 so;
    LlsE *e;
    u16 f;
    u16 m;
    LlsAnm *an;
    u16 r;
    u16 c;
    s32 cs;
    s32 nb;
    u8 *b;
    u8 *cell;

    {
    register s32 n0 asm("$16"); register s32 n2 asm("$18");
    n0 = 0;
    n2 = 0;
    nstr = 0;
    asm(""::"m"(*(u16 *)D_800A8A00_lls[id].scr));
    for (i = 0; D_800A8A00_lls[id].scr[i].v != 0xFF; i++) {
        if (D_800A8A00_lls[id].scr[i].b14) {
            n0++;
        }
        n2 += D_800A8A00_lls[id].scr[i].cnt != 0;
    }
    *(s16 *)(lv + 0x174) = i;
    *(LlsTrg **)(lv + 0x178) = heap_reserve(i * 8);
    *(s16 *)(lv + 0x17C) = 0;
    *(void **)(lv + 0x180) = heap_reserve(n0 * 8);
    *(s16 *)(lv + 0x184) = n2;
    *(LlsGrp **)(lv + 0x188) = heap_reserve(n2 * 0xC);
    *(LlsStr ***)(lv + 0x230) = heap_reserve(i * 4);
    }
    ng = 0;
    k = 0;
    for (i = 0; D_800A8A00_lls[id].scr[i].v != 0xFF; i++) {
        e = &D_800A8A00_lls[id].scr[i];
        (*(LlsTrg **)(lv + 0x178))[i].b1 = e->b15;
        if (e->b14) {
            (*(LlsTrg **)(lv + 0x178))[i].f4 = (f32)(e->v) / 100.0f;
        }
        if (e->cnt) {
            (*(LlsGrp **)(lv + 0x188))[ng].idx = i;
            (*(LlsGrp **)(lv + 0x188))[ng].kind = e->b1 ? 1 : 2;
            (*(LlsGrp **)(lv + 0x188))[ng].ids = heap_reserve(e->cnt * 2);
            (*(LlsGrp **)(lv + 0x188))[ng].n = e->cnt;
            {
            s32 j;
            for (j = 0; j < e->cnt; j++) {
                (*(LlsGrp **)(lv + 0x188))[ng].ids[j] = D_800A8A00_lls[id].ids[k++];
            }
            }
            ng++;
        }
        if (e->b0) {
            (*(LlsStr ***)(lv + 0x230))[i] = heap_reserve(0x10);
            (*(LlsStr ***)(lv + 0x230))[i]->a = *(u16 *)(D_800A8A00_lls[id].str + nstr * 0x44 + 2) >> 9;
            (*(LlsStr ***)(lv + 0x230))[i]->f = (f32) * (s16 *)(D_800A8A00_lls[id].str + nstr * 0x44) / 100.0f;
            (*(LlsStr ***)(lv + 0x230))[i]->b = (*(u16 *)(D_800A8A00_lls[id].str + nstr * 0x44 + 2) >> 8) & 1;
            (*(LlsStr ***)(lv + 0x230))[i]->name = heap_reserve(strlen((s32)(D_800A8A00_lls[id].str + nstr * 0x44 + 3)) + 1);
            strcpy((s32)(*(LlsStr ***)(lv + 0x230))[i]->name, (s32)(D_800A8A00_lls[id].str + nstr * 0x44 + 3));
            nstr++;
        } else {
            (*(LlsStr ***)(lv + 0x230))[i] = NULL;
        }
        {
        register u32 w asm("$4"); register u32 q asm("$2"); register u8 *g asm("$3");
        w = *(u16 *)((u8 *)e + 2);
        if (w & 0x8000) {
            q = w >> 6; asm volatile(""::"r"(q)); g = (u8 *)gCurLevel; q &= 0x1FC; q = q + (u32)g; *(s32 *)(q + 0x30C) = i;
        }
        }
        asm volatile("");
    }
    *(void **)(lv + 0x238) = heap_reserve(nstr * 2);
    for (i = 0; D_800A8A00_lls[id].scr[i].v != 0xFF; i++) {
        trigger_fire(lv + 0x174, i, (*(LlsTrg **)(lv + 0x178))[i].b1, lv);
    }
    save_restore_level_flags(lv);
    {
    register s32 j asm("$18");
    i = 0;
    while ((D_800A8A00_lls[id].anim[i] & 0xFFF00000) != 0xFFF00000) {
        m = D_800A8A00_lls[id].anim[i] >> 20;
        *(LlsAnm **)(*(u8 **)(lv + 0xC) + m * 0xD0 + 0x14) = heap_reserve(0x10);
        (*(LlsAnm **)(*(u8 **)(lv + 0xC) + m * 0xD0 + 0x14))->a = (D_800A8A00_lls[id].anim[i] >> 9) & 3;
        j = 0;
        while ((D_800A8A00_lls[id].anim[i + j] >> 20) == m) {
            j++;
        }
        (*(LlsAnm **)(*(u8 **)(lv + 0xC) + m * 0xD0 + 0x14))->n = j;
        (*(LlsAnm **)(*(u8 **)(lv + 0xC) + m * 0xD0 + 0x14))->b = heap_reserve(j * 4);
        (*(LlsAnm **)(*(u8 **)(lv + 0xC) + m * 0xD0 + 0x14))->c = heap_reserve(j * 4);
        j = 0;
        while ((D_800A8A00_lls[id].anim[i] >> 20) == m) {
            (*(LlsAnm **)(*(u8 **)(lv + 0xC) + m * 0xD0 + 0x14))->b[j] = (D_800A8A00_lls[id].anim[i] >> 6) & 7;
            (*(LlsAnm **)(*(u8 **)(lv + 0xC) + m * 0xD0 + 0x14))->c[j] = (D_800A8A00_lls[id].anim[i] >> 11) & 0x1FF;
            j++;
            i++;
        }
    }
    }
    if (D_800A8A00_lls[id].box != NULL) {
        cs = *(u16 *)(lv + 0x16);
        for (r = 0; r < *(u16 *)(lv + 0x1A); r++) {
            for (c = 0; c < *(u16 *)(lv + 0x18); c++) {
                nb = 0;
                for (j = 0; D_800A8A00_lls[id].box[j * 6 + 4] != 0; j++) {
                    b = &D_800A8A00_lls[id].box[j * 6];
                    if (b[2] < (c + 1) * cs && c * cs < b[4] && b[3] < (r + 1) * cs) {
                        nb += r * cs < b[5];
                    }
                }
                cell = *(u8 **)(lv + 0xBC) + (c + r * *(u16 *)(lv + 0x18)) * 0x18;
                if (nb != 0) {
                    *(u8 ***)(cell + 0xC) = heap_reserve(nb * 4);
                }
                *(s16 *)(cell + 0x10) = nb;
                nb = 0;
                for (j = 0; D_800A8A00_lls[id].box[j * 6 + 4] != 0; j++) {
                    b = &D_800A8A00_lls[id].box[j * 6];
                    if (b[2] < (c + 1) * cs && c * cs < b[4] && b[3] < (r + 1) * cs && r * cs < b[5]) {
                        (*(u8 ***)(cell + 0xC))[nb++] = b;
                    }
                }
            }
        }
    }
}

s32 level_load_models();
void level_load_lights(), level_load_textures(), level_load_triggers(), level_build_meshes();
void level_load_objects_data(), level_load_paths(), level_load_chars(), level_load_script();
void level_load_all(s32 id, u8 *lv) {
    s32 n, i, cnt;
    u8 upd;
    u16 r[3];

    upd = 0;
    *(s32 *)(lv + 0x108) = 0;
    *(s32 *)(lv + 0x164) = 0;
    *(s32 *)(lv + 0x4B4) |= 0x4000;
    level_load_lights(lv, id);
    n = level_load_models(lv, id);
    *(void **)(lv + 0xC) = heap_reserve(n * 0xD0);
    *(s32 *)(lv + 0x10) = heap_reserve_aligned(n << 6);
    *(void **)(lv + 0x108) = heap_reserve(*(s32 *)(lv + 0x104) * 0xC0);
    level_load_textures(lv, id);
    level_load_triggers(lv, id);
    level_build_meshes(lv, id);
    level_load_objects_data(lv, id);
    level_load_paths(lv, id);
    *(void **)(lv + 0x170) = heap_reserve(*(s32 *)(lv + 0x16C) * 4);
    *(s32 *)(lv + 0x16C) = 0;
    for (i = 0; i < n; i++) {
        if (*(s32 *)(*(u8 **)(lv + 0xC) + i * 0xD0 + 0x10) != 0) {
            (*(u8 ***)(lv + 0x170))[(*(s32 *)(lv + 0x16C))++] = *(u8 **)(lv + 0xC) + i * 0xD0;
        }
    }
    level_load_chars(lv, id);
    level_load_script(lv, id);
    r[0] = ((u8 *)&D_800A8A3C)[id * 0x68];
    r[1] = ((u8 *)&D_800A8A3D)[id * 0x68];
    r[2] = ((u8 *)&D_800A8A3E)[id * 0x68];
    gamma_correct_rgb16(&r[0], &r[1], &r[2]);
    lv[0x304] = r[0];
    lv[0x305] = r[1];
    lv[0x306] = r[2];
    level_init_vtx_shade(lv);
    vtx_copy_brightened(lv);
    if (save_get(1, (u16)id) == 0 && *(s32 *)(lv + 0x61C) != 0) {
        save_set(1, (u16)id, *(s32 *)(lv + 0x61C));
        upd = 1;
    }
    if (save_get(10, (u16)id) == 0) {
        save_set(10, (u16)id, 1);
        upd = 1;
    }
    if (upd) {
        save_write();
    }
}

typedef struct {
    u8 p0[0x14];
    u16 cw;
    u16 ch;
    u16 nx;
    u16 nz;
    u8 p1C[0xBC - 0x1C];
    u8 *cells;
} LsLvl;
inline void *level_grid_get_cell(LsLvl *l, s32 xa, s32 za) {
    s16 x = xa;
    s16 z = za;
    s32 cs;
    s32 cx;
    s32 cz;

    if (x < 0 || z < 0) {
        return NULL;
    }
    cs = (u16)(l->cw * l->ch);
    x = x / cs;
    z = z / cs;
    if (x < l->nx && z < l->nz) {
        return l->cells + (x + z * l->nx) * 24;
    }
}

typedef struct {
    s32 objs, x04, x08, x0C, x10, x14, x18, x1C, x20, x24, x28, x2C, x30, x34, x38, x3C, x40, x44, x48, x4C, x50, x54, x58, x5C, x60, x64;
} LdlLv;
extern LdlLv ldl_lv[] __asm__("D_800A8A00");
extern s32 ldl_base __asm__("D_800A93C0");
extern s32 ldl_cur __asm__("D_800A93C4");

void level_dma_load(s32 lv_) {
    register s32 lv asm("$18") = lv_;
    s32 rom;
    s32 pad[4];
    register s32 ix asm("$24");
    s32 size;
    s32 buf;
    s32 d;
    s32 i;
    s32 k;
    register s32 t asm("$6");

    if (ldl_cur != -1) {
        ldl_lv[ldl_cur].objs -= ldl_base;
        ldl_lv[ldl_cur].x04 -= ldl_base;
        ldl_lv[ldl_cur].x0C -= ldl_base;
        if (ldl_lv[ldl_cur].x10 != 0) {
            ldl_lv[ldl_cur].x10 -= ldl_base;
        }
        if (ldl_lv[ldl_cur].x14 != 0) {
            ldl_lv[ldl_cur].x14 -= ldl_base;
        }
        if (ldl_lv[ldl_cur].x18 != 0) {
            ldl_lv[ldl_cur].x18 -= ldl_base;
        }
        ldl_lv[ldl_cur].x1C -= ldl_base;
        ldl_lv[ldl_cur].x20 -= ldl_base;
        ldl_lv[ldl_cur].x24 -= ldl_base;
        ldl_lv[ldl_cur].x28 -= ldl_base;
        ldl_lv[ldl_cur].x2C -= ldl_base;
        ldl_lv[ldl_cur].x30 -= ldl_base;
        ldl_lv[ldl_cur].x34 -= ldl_base;
        ldl_lv[ldl_cur].x48 -= ldl_base;
        ldl_lv[ldl_cur].x4C -= ldl_base;
        ldl_lv[ldl_cur].x50 -= ldl_base;
        ldl_lv[ldl_cur].x38 -= ldl_base;
        ldl_lv[ldl_cur].x54 -= ldl_base;
        ldl_lv[ldl_cur].x58 -= ldl_base;
        ldl_lv[ldl_cur].x5C -= ldl_base;
        ldl_lv[ldl_cur].x60 -= ldl_base;
        ldl_lv[ldl_cur].x64 -= ldl_base;
        if (ldl_lv[ldl_cur].x40 != 0) {
            ldl_lv[ldl_cur].x40 -= ldl_base;
        }
    }
    rom = ldl_lv[lv].objs + (s32)&D_5154B0;
    size = ldl_lv[lv + 1].objs;
    if (size == 0) {
        size = (s32)&D_6440B0;
        size = size - rom;
    } else {
        size = size + (s32)&D_5154B0;
        size = size - rom;
    }
    buf = ((s32 (*)(s32))heap_reserve)(size);
    ((void (*)(void *, s32))osInvalDCache)((void *)buf, size);
    { register s32 a3 asm("$7"); register s32 a0 asm("$4"); register s32 a1 asm("$5"); register s32 a2 asm("$6"); register s32 *sp asm("$29"); register s32 *q asm("$16"); a0 = (s32)&gPiDmaIoMesg; asm(""::"r"(a0)); a1 = 0; a2 = 0; asm(""::"r"(a1),"r"(a2)); sp[5] = size; asm(""::"m"(sp[5])); q = (s32 *)&gPiDmaQueue; asm("":"=r"(a3):"0"(rom),"r"(q)); sp[4] = buf; asm(""::"m"(sp[4])); sp[6] = (s32)q; ((s32 (*)(s32, s32, s32, s32))osPiStartDma)(a0, a1, a2, a3); }
    ((s32 (*)(void *, void *, s32))osRecvMesg)(&gPiDmaQueue, 0, 1);
    { register s32 z asm("$2"); z = lv << 1; z = z + lv; z = z << 2; z = z + lv; ix = z << 3; }
    d = ((LdlLv *)((s32)ldl_lv + ix))->objs; asm("":"=r"(d):"0"(d)); d = buf - d;
    ((LdlLv *)((s32)ldl_lv + ix))->objs += d;
    ((LdlLv *)((s32)ldl_lv + ix))->x04 += d;
    ((LdlLv *)((s32)ldl_lv + ix))->x0C += d;
    if (((LdlLv *)((s32)ldl_lv + ix))->x10 != 0) {
        ((LdlLv *)((s32)ldl_lv + ix))->x10 += d;
    }
    if (((LdlLv *)((s32)ldl_lv + ix))->x14 != 0) {
        ((LdlLv *)((s32)ldl_lv + ix))->x14 += d;
    }
    if (((LdlLv *)((s32)ldl_lv + ix))->x18 != 0) {
        ((LdlLv *)((s32)ldl_lv + ix))->x18 += d;
    }
    ((LdlLv *)((s32)ldl_lv + ix))->x1C += d;
    ((LdlLv *)((s32)ldl_lv + ix))->x20 += d;
    ((LdlLv *)((s32)ldl_lv + ix))->x24 += d;
    ((LdlLv *)((s32)ldl_lv + ix))->x28 += d;
    ((LdlLv *)((s32)ldl_lv + ix))->x2C += d;
    ((LdlLv *)((s32)ldl_lv + ix))->x30 += d;
    ((LdlLv *)((s32)ldl_lv + ix))->x34 += d;
    ((LdlLv *)((s32)ldl_lv + ix))->x38 += d;
    ((LdlLv *)((s32)ldl_lv + ix))->x48 += d;
    ((LdlLv *)((s32)ldl_lv + ix))->x4C += d;
    ((LdlLv *)((s32)ldl_lv + ix))->x50 += d;
    ((LdlLv *)((s32)ldl_lv + ix))->x54 += d;
    ((LdlLv *)((s32)ldl_lv + ix))->x58 += d;
    ((LdlLv *)((s32)ldl_lv + ix))->x5C += d;
    ((LdlLv *)((s32)ldl_lv + ix))->x60 += d;
    ((LdlLv *)((s32)ldl_lv + ix))->x64 += d;
    if (((LdlLv *)((s32)ldl_lv + ix))->x40 != 0) {
        ((LdlLv *)((s32)ldl_lv + ix))->x40 += d;
    }
    if (*(u16 *)((LdlLv *)((s32)ldl_lv + ix))->objs != 0xFFFF) {
        register s32 q asm("$6"); register s32 i asm("$5"); register s32 k asm("$4"); register s32 m asm("$7");
        q = ix; asm("":"=r"(q):"0"(q)); asm("":"=r"(q):"0"(q));
        m = 0xFFFF; asm("":"=r"(m):"0"(m));
        i = 0;
        k = 0;
        do {
            if (*(u16 *)(i + ((LdlLv *)((s32)ldl_lv + q))->objs + 0xE) & 4) {
                s32 *e;
                { register s32 z asm("$3"); z = ((LdlLv *)((s32)ldl_lv + q))->x0C; z = k + z; ((s32 *)z)[5] += d; }
                { register s32 z asm("$3"); z = ((LdlLv *)((s32)ldl_lv + q))->x0C; z = k + z; ((s32 *)z)[6] += d; }
                k += 0x1C;
            }
            i += 0x12;
        } while (*(u16 *)(i + ((LdlLv *)((s32)ldl_lv + q))->objs) != m);
    }
    t = lv << 1;
    k = 0;
    if ((*(s32 *)((s32)&ldl_lv[0].x40 + ((((t + lv) << 2) + lv) << 3))) != 0) {
        i = 0;
    l2:
        {
            s32 *e = (s32 *)(i + (*(s32 *)((s32)&ldl_lv[0].x40 + ((((t + lv) << 2) + lv) << 3))));
            if (*e != 0) {
                *e += d;
            }
        }
        i += 4;
        k++;
        { register s32 z asm("$3"); z = *(s32 *)(i + (*(s32 *)((s32)&ldl_lv[0].x40 + ((((t + lv) << 2) + lv) << 3)))); z = z != 0; z = z | (k == 0); if (z) goto l2; }
        asm(""); t = lv << 1;
    }
    if (*(s32 *)((*(s32 *)((s32)&ldl_lv[0].x28 + ((((t + lv) << 2) + lv) << 3))) + 4) != 0) {
        i = 0;
    l3:
        {
            s32 *e = (s32 *)(i + (*(s32 *)((s32)&ldl_lv[0].x28 + ((((t + lv) << 2) + lv) << 3))));
            e[1] += d;
        }
        i += 8;
        if (*(s32 *)(i + (*(s32 *)((s32)&ldl_lv[0].x28 + ((((t + lv) << 2) + lv) << 3))) + 4) != 0) goto l3;
    }
    ldl_cur = lv;
    ldl_base = d;
}

extern M2C_UNK audio_tbl_rom_start;
typedef struct {
    s32 a0; s32 a4; void *a8; s32 aC; void *a10; s32 a14; void *a18; void *a1C; void *a20;
    s32 a24; s32 a28; s32 a2C; s32 a30; s32 a34; s32 a38; s32 a3C; s32 a40;
} AbCfg;
void audio_boot(void)
{
  int new_var;
  AbCfg c; s32 n; s32 m; void *x, *y;
  u32 dst;
  u32 r;
  u8 *rs;
  u8 *re;
  rs = (u8 *) (&D_C95DD0);
  re = (u8 *) (&D_CA8770);
  dst = (u32) (&D_801241C0);
  r = dst & 0x1F;
  if (r != 0)
  {
    dst = dst + (0x20 - r);
  }
  D_800EADF0 = (void *) dst;
  ((void (*)(void *, u32)) osInvalDCache)((void *) dst, re - rs);
  ((void (*)(void *, s32, s32, void *, void *, u32, void *)) osPiStartDma)(&gPiDmaIoMesg, 0, 0, rs, (void *) dst, re - rs, &gPiDmaQueue);
  osRecvMesg(&gPiDmaQueue, 0, 1);
  rs = (u8 *) (&audio_tbl_rom_start);
  re = (u8 *) (&D_CACD00);
  new_var = 0x10;
  dst = (u32) (&D_800E1E68);
  dst = (dst + new_var) - (dst & 0xF);
  D_800E1A9C = (void *) dst;
  ((void (*)(void *, u32)) osInvalDCache)((void *) dst, re - rs);
  ((void (*)(void *, s32, s32, void *, void *, u32, void *)) osPiStartDma)(&gPiDmaIoMesg, 0, 0, rs, (void *) dst, re - rs, &gPiDmaQueue);
  osRecvMesg(&gPiDmaQueue, 0, 1);
  n = 0x20000; asm("":"=r"(n):"0"(n)); x = D_800EADF0; y = D_800E1A9C; asm("":"=r"(n):"0"(n),"r"(x),"r"(y)); n |= 0x3A50;
  c.a0 = 0;
  c.a4 = 0xC;
  c.a8 = &gScheduler;
  c.aC = 0xC;
  c.a10 = &D_80100770;
  c.a14 = n; m = n;
  c.a18 = x;
  c.a1C = &D_7850D0;
  c.a20 = y;
  c.a24 = 0x40;
  c.a28 = 0x100;
  c.a2C = 0xAC44;
  c.a30 = 0x1000;
  c.a34 = 1;
  c.a38 = 0x20;
  c.a3C = 0x600;
  c.a40 = 0;
  ((void (*)(void *, s32, void *, void *)) MusInitialize)(&c, m, x, y);
  music_reset();
  ((void (*)(void *, f32)) sfx_set_volume)(&gSfxPlayer, 1.0f);
  D_800D3BE5 = 1;
  gHurtVoiceMuted = 0;
  gMusicEnabled = 1;
  gSfxEnabled = 1;
  music_stream_init(D_800EADF0);
}

void music_play_level(s32 arg0) {
    if (gMusicEnabled != 0) {
        gMusicLevel = arg0;
        music_stream_play();
        music_set_track_volume((&gLevelTracks)[arg0]);
    }
}

void music_stop_sfx(void) {
    MusHandleStop(gStreamHandle, 0);
    MusStop(3, 0x19);
    gStreamPlaying = 0;
}

void music_stop(void) {
    gStreamPlaying = 0;
    MusHandleStop(gStreamHandle, 0);
}

#define MSL_PLAY(n)                                                                                                    \
    {                                                                                                                  \
        s32 t_ = n;                                                                                                    \
        if (gMusicEnabled != 0) {                                                                                         \
            gMusicLevel = t_;                                                                                           \
            music_stream_play(t_);                                                                                     \
            music_set_track_volume((&gLevelTracks)[t_]);                                                                        \
        }                                                                                                              \
    }
void music_start_level(u32 lvl) {
    if (gMusicEnabled == 0) {
        return;
    }
    gStreamPlaying = 0;
    MusHandleStop(gStreamHandle, 0);
    switch (lvl) {
        case 0:
            break;
        case 6:
            MSL_PLAY(0x10);
            break;
        case 7:
            MSL_PLAY(0);
            break;
        case 21:
            MSL_PLAY(0xF);
            music_reset();
            music_fade_out(0.0f, 0);
            break;
        case 10:
        case 11:
        case 12:
        case 13:
            MSL_PLAY(2);
            break;
        case 14:
            MSL_PLAY(3);
            break;
        case 2:
        case 3:
            MSL_PLAY(4);
            break;
        case 17:
        case 18:
            MSL_PLAY(6);
            break;
    }
}

inline s32 music_nop_a(void) {
    return 0;
}

inline void music_nop_b(void) {
}

inline void music_set_volume(f32 arg0) {
    gMusicVolume = arg0;
}

inline f32 music_get_volume(void) {
    return gMusicVolume;
}

void music_fade_in(f32 arg0, s32 arg1) {
    u32 temp_a1;
    u8 new_var;
    temp_a1 = arg1 & 0xFF;
    new_var = (u8)(temp_a1 >> 1);
    if (temp_a1 == 0) {
        gMusicFadeIn = arg0;
        gMusicFadeInTarget = arg0;
        return;
    }
    gMusicFadeInTarget = arg0;
    gMusicFadeFrames = new_var;
}

inline f32 music_get_fade_in(void) {
    return gMusicFadeIn;
}

void music_fade_out(f32 v, u8 a) {
    u8 half = a >> 1;

    if (a == 0) {
        gMusicFade = v;
        gMusicFadeTarget = v;
    } else {
        gMusicFadeTarget = v;
        gMusicFadeFrames = half;
    }
}

inline void music_set_mix(f32 v, u8 a) {
    f32 *cur = &gMusicMix;
    u8 new_var;
    new_var = a;
    if ((!(((*cur) * 0.99f) < v)) || (!(v < ((*cur) * 1.11f)))) {
        if (a == 0) {
            *cur = v;
            gMusicMixTarget = v;
        } else {
            new_var = new_var >> 1;
            gMusicMixTarget = v;
            gMusicFadeFrames = new_var;
        }
    }
}

inline f32 music_get_fade_in_b(void) {
    return gMusicFadeIn;
}

void music_set_track_volume(f32 arg0) {
    gMusicTrackVolume = arg0;
}

inline f32 music_get_out_volume(void) {
    return gMusicOutVolume;
}

void music_update(void) {
    f32 n;
    register f32 f asm("$f0");
    u8 *cnt;
    f32 *vol;

    music_update_ambient();
    music_switch_track();
    cnt = &gMusicFadeFrames;
    if (*cnt != 0) {
        n = *cnt;
        (*cnt)--;
        gMusicFade += (gMusicFadeTarget - gMusicFade) / n;
        gMusicFadeIn += (gMusicFadeInTarget - gMusicFadeIn) / n;
        gMusicMix += (gMusicMixTarget - gMusicMix) / n;
    } else {
        gMusicFadeTarget = gMusicFade;
        gMusicFadeInTarget = gMusicFadeIn;
        gMusicMixTarget = gMusicMix;
    }
{ f32 *q; f32 one; f = gMusicTrackVolume * gMusicVolume * gMusicFadeIn * gMusicFade; one = 1.0f; { register f32 *w asm("$2") = &gMusicOutVolume; *w = f; q = w; } if (!(f < one) || f > 0.0f) { if (!(f < one)) f = one; } else f = 0.0f; *q = f; }
    if ((*((u8 *)gPlayer + 0x2A3) != 0 && *(u16 *)((u8 *)gCurLevel + 0x168) != 0x15) || dialog_is_open(cnt) != 0) {
        music_set_mix(0.0f, 20);
    } else {
        music_set_mix(1.0f, 20);
    }
    if (gMusicVolumeOverride != 0.0f) {
        gMusicOutVolume = gMusicVolumeOverride;
    }
    if (gMusicMix != 1.0f && gMusicOutVolume > 0.4f) {
        gMusicOutVolume = (gMusicOutVolume - 0.4f) * gMusicMix + 0.4f;
    }
    if (gStreamPlaying != 0) {
        MusHandleSetVolume(gStreamHandle, (s32)(gMusicOutVolume * 127.0f));
    }
}

void music_reset(void) {
    gMusicFadeFrames = 0;
    gMusicVolumeOverride = 0.0f;
    gNextTrack = -1;
    gMusicTrackVolume = 1.0f;
    gMusicVolume = 1.0f;
    gMusicFadeIn = 1.0f;
    gMusicFade = 1.0f;
    gMusicMix = 1.0f;
    gMusicMixTarget = 1.0f;
    gMusicFadeInTarget = 1.0f;
    gMusicFadeTarget = 1.0f;
    gMusicOutVolume = 1.0f;
}

s32 music_get_current_track(void) {
    if (gStreamPlaying != 0) {
        return gCurTrack;
    }
    return -1;
}

inline u8 music_resume(MusObjR *a, MusObjR *b) {
    u8 r = 0;
    if (a->def->type == 1) {
        r = 0x1E;
    } else if (a->def->type != 4) {
        r = 0xF;
    }
    if (b != NULL) {
        s32 t;
        MusDefR *d;
        d = b->def;
        t = gStreamPlaying ? (u8)gCurTrack : -1;
        if (d->x18 == (s8)t && b->def->type != 4) {
            if (b->def->type == 0x10) {
                r += 0x1E;
            } else {
                r += 0xF;
            }
        }
    }
    return r;
}

void music_restore(s8 id, u8 a) {
    s8 cur;
    if (!(gStreamPlaying != 0)) {
        cur = -1;
    } else {
        cur = gCurTrack;
    }
    if (id != cur) {
        gNextTrack = (long long)id;
        if (a == 0) {
            gMusicFade = 0.0f;
            gMusicFadeTarget = 0.0f;
        } else {
            gMusicFadeTarget = 0.0f;
            cur = a >> 1;
            if (1) {
                gMusicFadeFrames = cur;
            }
        }
    }
}

void music_switch_track(void) {
    s8 *next = &gNextTrack;
    s32 t;
    if (*next != -1 && gMusicFade == 0.0f) {
        gStreamPlaying = 0;
        MusHandleStop(gStreamHandle, 0);
        t = *next;
        if (gMusicEnabled != 0) {
            gMusicLevel = t;
            ((void (*)(s32))music_stream_play)(t);
            music_set_track_volume((&gLevelTracks)[t]);
        }
        *next = -1;
        gMusicFade = 1.0f;
    }
}

void music_set_ambient(u8 k, s32 id) {
    u8 t;

    switch (k) {
        default:
        case 0:
            gAmbientSfxId = 0xD5;
            D_800D3C26 = 0x9B;
            D_800D3C2A = 0;
            gAmbientDelay = 10;
            break;
        case 1:
            gAmbientSfxId = 0xD6;
            D_800D3C26 = 0x9B;
            D_800D3C2A = 0;
            gAmbientDelay = 20;
            break;
        case 2:
            gAmbientSfxId = 0xA1;
            D_800D3C26 = 0x64;
            D_800D3C2A = 1;
            gAmbientDelay = 0;
            break;
        case 4:
            gAmbientSfxId = 0xEC;
            D_800D3C26 = 0x9B;
            D_800D3C2A = 0;
            gAmbientDelay = 20;
            break;
        case 3:
        case 5:
            gAmbientSfxId = 0x175;
            D_800D3C26 = 0x64;
            D_800D3C2A = 0;
            gAmbientDelay = 20;
            break;
    }
    if (((u8 *)&gSfxTable)[gAmbientSfxId * 24] != 0) {
        if (id == -1) {
            return;
        }
    }
    {
        t = gAmbientDelay;
        if (t == 0) {
            gMusicFade = 0.0f;
            gMusicFadeTarget = 0.0f;
        } else {
            gMusicFadeTarget = 0.0f;
            gMusicFadeFrames = t >> 1;
        }
        D_800D3C28 = 1;
        D_800D3C29 = 0;
        gAmbientIndex = id;
    }
}

typedef struct { u8 on; u8 p1[0x17]; } MuaAmb;
void music_update_ambient(void) {
    s32 x;
    f32 one;
    s32 t;

    if (((u8 *)&gSfxPlayer)[0x508] == 0) {
        return;
    }
    if (D_800D3C29 == 0) {
        if (gMusicFade == 0.0f) {
            sfx_play((u8 *)&gSfxPlayer, gAmbientSfxId, 0x7F, D_800D3C26, gPlayer, 1);
            D_800D3C29 = 1;
        }
        return;
    }
    if (((MuaAmb *)&gSfxTable)[gAmbientSfxId].on != 0 && (*(u8 **)((u8 *)gCurLevel + 0x178))[gAmbientIndex * 8] == 0) {
        sfx_stop_obj_id((u8 *)&gSfxPlayer, gAmbientSfxId, gPlayer, 1);
    }
    if (sfx_obj_is_playing_id(&gSfxPlayer, gPlayer, gAmbientSfxId) & 0xFF) {
        return;
    }
    if (D_800D3C2A != 0) {
        x = gStreamPlaying ? *(u8 *)&gCurTrack : -1;
        t = (s8)x;
        if (gMusicEnabled != 0) {
            gMusicLevel = t;
            music_stream_play(t);
            music_set_track_volume((&gLevelTracks)[t]);
        }
    }
    one = 1.0f;
    if (gAmbientDelay == 0) {
        gMusicFade = one;
        gMusicFadeTarget = one;
    } else {
        gMusicFadeTarget = one;
        gMusicFadeFrames = gAmbientDelay >> 1;
    }
    D_800D3C28 = 0;
    D_800D3C29 = 0;
}
