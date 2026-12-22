#include "common.h"

#include "m2c_macros.h"
M2C_UNK char_draw(void **, s32);                               /* extern */
M2C_UNK obj_display_animating(void **, s32, u8);               /* extern */
void mtxf_mul(void *, void *, void *);
void qsort(void *, u16, s32, s32 (*)(f32 *, f32 *)); /* extern */
extern M2C_UNK D_800A6F58;
extern M2C_UNK D_800A6F60;
extern M2C_UNK D_800AED24;
extern M2C_UNK D_800AED26;
extern M2C_UNK D_800BB340;
extern void *D_800C43E0;
extern M2C_UNK D_800C43EC;
extern M2C_UNK D_800C43F0;
extern M2C_UNK D_800C43F4;
extern M2C_UNK D_800C4400;
extern u16 D_800C51F0;
extern M2C_UNK D_800E9B50;
extern M2C_UNK D_800E9B90;

void particles_reset(void) {
    D_800C51F0 = 0;
}

void particle_add(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4, s32 arg5) {
    s32 temp_v0;
    u32 temp_v1;
    u8 *temp_v0_2;

    temp_v1 = D_800C51F0 & 0xFFFF;
    if (temp_v1 < 0x64U) {
        temp_v0 = temp_v1 * 0x24;
        *(s32 *)((u8 *)&D_800C4400 + temp_v0) = 3;
        D_800C51F0 += 1;
        temp_v0_2 = temp_v0 + (u8 *)&D_800C43E0;
        M2C_FIELD(temp_v0_2, s32 *, 4) = arg0;
        M2C_FIELD(temp_v0_2, s32 *, 8) = arg1;
        M2C_FIELD(temp_v0_2, s32 *, 0xC) = arg2;
        M2C_FIELD(temp_v0_2, s32 *, 0) = arg3;
        M2C_FIELD(temp_v0_2, s8 *, 0x10) = (s8)arg4;
        M2C_FIELD(temp_v0_2, s32 *, 0x14) = arg5;
    }
}

void particle_add_simple(s32 arg0) {
    s32 temp_v0;
    u32 temp_a1;

    temp_a1 = D_800C51F0 & 0xFFFF;
    if (temp_a1 < 0x64U) {
        temp_v0 = temp_a1 * 9;
        *(&D_800C4400 + temp_v0) = 0;
        D_800C51F0 += 1;
        *(&D_800C43E0 + temp_v0) = arg0;
    }
}

void particle_add_sprite(s16 arg0, s16 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 arg6, f32 arg7, u8 arg8) {
    s32 temp_v0;
    u32 temp_v1;
    void *temp_v0_2;

    temp_v1 = D_800C51F0 & 0xFFFF;
    if (temp_v1 < 0x64U) {
        temp_v0 = temp_v1 * 0x24;
        *(s32 *)((u8 *)&D_800C4400 + temp_v0) = 2;
        D_800C51F0 += 1;
        temp_v0_2 = temp_v0 + (u8 *)&D_800C43E0;
        M2C_FIELD(temp_v0_2, s32 *, 0) = arg2;
        M2C_FIELD(temp_v0_2, s32 *, 4) = arg3;
        M2C_FIELD(temp_v0_2, s32 *, 8) = arg4;
        M2C_FIELD(temp_v0_2, s32 *, 0xC) = arg5;
        M2C_FIELD(temp_v0_2, s16 *, 0x10) = arg0;
        M2C_FIELD(temp_v0_2, s16 *, 0x12) = arg1;
        M2C_FIELD(temp_v0_2, f32 *, 0x18) = arg6;
        M2C_FIELD(temp_v0_2, f32 *, 0x14) = arg7;
        M2C_FIELD(temp_v0_2, u8 *, 0x1C) = arg8;
    }
}

void particle_add_colored(s32 arg0, s8 arg1, s8 arg2) {
    s32 temp_v0;
    u32 temp_v1;
    u8 *temp_v0_2;

    temp_v1 = D_800C51F0 & 0xFFFF;
    if (temp_v1 < 0x64U) {
        temp_v0 = temp_v1 * 0x24;
        *(s32 *)((u8 *)&D_800C4400 + temp_v0) = 4;
        D_800C51F0 += 1;
        temp_v0_2 = temp_v0 + (u8 *)&D_800C43E0;
        M2C_FIELD(temp_v0_2, s32 *, 0) = arg0;
        M2C_FIELD(temp_v0_2, s8 *, 4) = arg1;
        M2C_FIELD(temp_v0_2, s8 *, 5) = arg2;
    }
}

void particle_add_billboard(s32 arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, u16 arg5) {
    s32 temp_v0;
    u32 temp_v1;
    void *temp_v0_2;

    temp_v1 = D_800C51F0 & 0xFFFF;
    if (temp_v1 < 0x64U) {
        temp_v0 = temp_v1 * 0x24;
        *(s32 *)((u8 *)&D_800C4400 + temp_v0) = 1;
        D_800C51F0 += 1;
        temp_v0_2 = temp_v0 + (u8 *)&D_800C43E0;
        M2C_FIELD(temp_v0_2, f32 *, 0xC) = arg2;
        M2C_FIELD(temp_v0_2, f32 *, 0x10) = arg3;
        M2C_FIELD(temp_v0_2, f32 *, 0x14) = arg4;
        M2C_FIELD(temp_v0_2, s32 *, 4) = arg0;
        M2C_FIELD(temp_v0_2, s32 *, 8) = arg1;
        M2C_FIELD(temp_v0_2, s8 *, 0x18) = (s8)arg5;
    }
}

inline f32 particle_view_depth(f32 m[4][4], f32 x, f32 y, f32 z) {
    f32 w = x * m[0][3] + y * m[1][3] + z * m[2][3] + m[3][3];
    if ((w > 0.1f) | (w < -0.1f)) {
        return (x * m[0][2] + y * m[1][2] + z * m[2][2] + m[3][2]) / w;
    }
    return 0.0f;
}

s32 particle_depth_cmp(f32 *arg0, f32 *arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (!(*arg0 < *arg1)) {
        var_v0 = 0;
    }
    return var_v0;
}

typedef struct { f32 m[4][4]; } Mtx44;
typedef struct {
    f32 z;
    u16 idx;
} PdSort;
typedef struct { u8 *obj; s32 pad[7]; s32 type; } PdT0;
typedef struct { s32 pad0; s32 mtx; s32 dl; f32 x, y, z; u8 a; u8 pad19[7]; s32 type; } PdT1;
typedef struct { s32 x0, x1, y0, y1; u16 spr; u16 s; f32 z; f32 scale; u8 a; u8 pad1D[3]; s32 type; } PdT2;
typedef struct { u8 *obj; s32 mtx; s32 seg; s32 dl; s8 a; u8 pad11[3]; s32 mode; s32 pad18[2]; s32 type; } PdT3;
typedef struct { u8 *obj; s8 b4; u8 a; u8 pad6[2]; s32 pad8[6]; s32 type; } PdT4;
extern PdT0 P0[] asm("D_800C43E0");
extern PdT1 P1[] asm("D_800C43E0");
extern PdT2 P2[] asm("D_800C43E0");
extern PdT3 P3[] asm("D_800C43E0");
extern PdT4 P4[] asm("D_800C43E0");

typedef struct {
    s32 w[8];
    s32 type;
} PdItem;
#define PD_RESET(g)                        \
    gDPWord(g++, 0xBA001301, 0x80000);     \
    gDPWord(g++, 0xBA001402, 0);           \
    gDPWord(g++, 0xB9000201, 0)
#define PK(a, b) { Gfx *_g = (Gfx *) (g++); _g->words.w0 = (u32) (a); _g->words.w1 = (u32) (b); }
void particles_draw(Gfx **gp)
{
  f32 m[4][4];
  PdSort s[100];
  u8 **new_var;
  Gfx *g;
  u8 xlu;
  u8 lit;
  s32 i;
  u8 *p;
  u8 *o;
  u8 *t;
  s32 ltg, qg;
  lit = 0;
  ltg = (s32)&D_800A6F60; qg = (s32)&D_800A6F58; 
  xlu = 0;
  if (D_800C51F0 == 0)
  {
    return;
  }
  *((Mtx44 *) m) = *((Mtx44 *) (&D_800E9B50));
  m[3][2] = -m[3][2];
  mtxf_mul(m, &D_800E9B90, m);
  g = *gp;
  PK(0xBA001301, 0x80000);
  PK(0xBA001402, 0);
  PK(0xB6000000, 0x20000);
  PK(0xB9000201, 0);
  p = (u8 *) (&D_800C43E0);
  for (i = 0; i < D_800C51F0; i++)
  {
    s[i].idx = i;
    switch (P0[i].type)
    {
      case 0:
        o = P0[i].obj;
        s[i].z = particle_view_depth(m, (*((f32 *) (o + 0x70))) * 8.0f, (*((f32 *) (o + 0x74))) * 8.0f, (*((f32 *) (o + 0x78))) * 8.0f);
        break;

      case 1:
        s[i].z = particle_view_depth(m, P1[i].x, P1[i].y, P1[i].z);
        break;

      case 2:
        s[i].z = P2[i].z;
        break;

      case 3:
        o = P0[i].obj;
        s[i].z = particle_view_depth(m, *((f32 *) (o + 0x30)), *((f32 *) (o + 0x34)), *((f32 *) (o + 0x38)));
        break;

      case 4:
        o = P0[i].obj;
        s[i].z = particle_view_depth(m, *((f32 *) (o + 0xA0)), *((f32 *) (o + 0xA4)), *((f32 *) (o + 0xA8)));
        break;

    }

  }

  qsort(s, D_800C51F0, 8, particle_depth_cmp);
  for (i = 0; i < D_800C51F0; i++)
  {
    p = ((u8 *) (&D_800C43E0)) + (s[i].idx * 0x24);
    switch (*((s32 *) (p + 0x20)))
    {
      case 0:
        if (xlu)
      {
        PK(0xBA001301, 0x80000);
        PK(0xBA001402, 0);
        PK(0xB9000201, 0);
        xlu = 0;
      }
        if (!lit)
      {
        PK(0xB7000000, 0x20000);
        PK(0xBC000002, 0x80000080);
        PK(0x03860010, ((s32) (ltg)));
        PK(0x03880010, (((s32) (ltg)) + 0x10));
        PK(0x038A0010, (((s32) (ltg)) + 0x20));
        PK(0x038C0010, ((s32) (qg)));
        lit = 1;
      }
        char_draw((void **) (&g), *((s32 *) p));
        break;

      case 1:
        if (xlu)
      {
        PK(0xBA001301, 0x80000);
        PK(0xBA001402, 0);
        PK(0xB9000201, 0);
        PK(0xB900031D, 0x553038);
        PK(0xFC127E24, 0xFFFFF3F9);
        xlu = 0;
      }
        if (lit)
      {
        lit = 0;
        PK(0xB6000000, 0x20000);
      }
      { register u32 *b asm("$4"); register u32 v asm("$2"); register u32 w asm("$3"); b = (u32 *)g; v = (u32)(b + 2); *(Gfx *volatile *)&g = (Gfx *)v; v = 0xFB000000; b[0] = v; w = p[0x18]; v = 0x01020040; b[2] = v; v = -256; w |= v; b[1] = w; w = *(u32 *)(p + 4); v = 0x06000000; b[4] = v; w -= 0x80000000; b[3] = w; w = *(u32 *)(p + 8); v = (u32)(b + 4); *(Gfx *volatile *)&g = (Gfx *)v; v = (u32)(b + 6); *(Gfx *volatile *)&g = (Gfx *)v; b[5] = w; }
        break;

      case 2:
      {
        u8 *t2;
        PdT2 *q;
        if (!xlu)
        {
          PK(0xBA001301, 0);
          PK(0xB9000201, 4);
          PK(0xBA001402, 0x100000);
          PK(0xFC12ABFF, 0xFFFFFE38);
          PK(0xB900031D, 0x5049D8);
          xlu = 1;
        }
        PK(0xFB000000, (((PdT2 *) p)->a | (~0xFF)));
        t = ((u8 *) (&D_800BB340)) + ((((u16 *) (&D_800AED24))[((PdT2 *) p)->spr * 2] & 0x3FF) * 0xC);
        PK(0xEE000000, (((u32) (((PdT2 *) p)->z * 32736.0f)) << 16));
        {
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = ((((u32) ((((u32) 0xFD) & ((0x01 << 8) - 1)) << 24)) | ((u32) ((((u32) 0) & ((0x01 << 3) - 1)) << 21))) | ((u32) ((((u32) 2) & ((0x01 << 2) - 1)) << 19))) | ((u32) ((((u32) ((t[8] << 1) - 1)) & ((0x01 << 12) - 1)) << 0));
            _g->words.w1 = (unsigned int) ((*((s32 *) (t + 4))) - 0x80000000);
          }
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = (((((u32) ((((u32) 0xF5) & ((0x01 << 8) - 1)) << 24)) | ((u32) ((((u32) 0) & ((0x01 << 3) - 1)) << 21))) | ((u32) ((((u32) 2) & ((0x01 << 2) - 1)) << 19))) | ((u32) ((((u32) (((((((((PdT2 *) p)->s + (t[9] << 1)) - 1) - ((PdT2 *) p)->s) + 1) * 2) + 7) >> 3)) & ((0x01 << 9) - 1)) << 9))) | ((u32) ((((u32) 0) & ((0x01 << 9) - 1)) << 0));
            _g->words.w1 = ((((((((u32) ((((u32) 7) & ((0x01 << 3) - 1)) << 24)) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 20))) | ((u32) ((((u32) 0x2) & ((0x01 << 2) - 1)) << 18))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 14))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 10))) | ((u32) ((((u32) 0x2) & ((0x01 << 2) - 1)) << 8))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 4))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 0));
          }
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = (u32) ((((u32) 0xE6) & ((0x01 << 8) - 1)) << 24);
            _g->words.w1 = 0;
          }
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = (((u32) ((((u32) 0xF4) & ((0x01 << 8) - 1)) << 24)) | ((u32) ((((u32) (((PdT2 *) p)->s << 2)) & ((0x01 << 12) - 1)) << 12))) | ((u32) ((((u32) (0 << 2)) & ((0x01 << 12) - 1)) << 0));
            _g->words.w1 = (((u32) ((((u32) 7) & ((0x01 << 3) - 1)) << 24)) | ((u32) ((((u32) (((((PdT2 *) p)->s + (t[9] << 1)) - 1) << 2)) & ((0x01 << 12) - 1)) << 12))) | ((u32) ((((u32) (((t[9] << 1) - 1) << 2)) & ((0x01 << 12) - 1)) << 0));
          }
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = (u32) ((((u32) 0xE7) & ((0x01 << 8) - 1)) << 24);
            _g->words.w1 = 0;
          }
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = (((((u32) ((((u32) 0xF5) & ((0x01 << 8) - 1)) << 24)) | ((u32) ((((u32) 0) & ((0x01 << 3) - 1)) << 21))) | ((u32) ((((u32) 2) & ((0x01 << 2) - 1)) << 19))) | ((u32) ((((u32) (((((((((PdT2 *) p)->s + (t[9] << 1)) - 1) - ((PdT2 *) p)->s) + 1) * 2) + 7) >> 3)) & ((0x01 << 9) - 1)) << 9))) | ((u32) ((((u32) 0) & ((0x01 << 9) - 1)) << 0));
            _g->words.w1 = ((((((((u32) ((((u32) 0) & ((0x01 << 3) - 1)) << 24)) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 20))) | ((u32) ((((u32) 0x2) & ((0x01 << 2) - 1)) << 18))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 14))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 10))) | ((u32) ((((u32) 0x2) & ((0x01 << 2) - 1)) << 8))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 4))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 0));
          }
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = (((u32) ((((u32) 0xF2) & ((0x01 << 8) - 1)) << 24)) | ((u32) ((((u32) (((PdT2 *) p)->s << 2)) & ((0x01 << 12) - 1)) << 12))) | ((u32) ((((u32) (0 << 2)) & ((0x01 << 12) - 1)) << 0));
            _g->words.w1 = (((u32) ((((u32) 0) & ((0x01 << 3) - 1)) << 24)) | ((u32) ((((u32) (((((PdT2 *) p)->s + (t[9] << 1)) - 1) << 2)) & ((0x01 << 12) - 1)) << 12))) | ((u32) ((((u32) (((t[9] << 1) - 1) << 2)) & ((0x01 << 12) - 1)) << 0));
          }
        }
        t2 = ((u8 *) (&D_800BB340)) + ((((u16 *) (&D_800AED26))[((PdT2 *) p)->spr * 2] & 0x3FF) * 0xC);
        {
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = ((((u32) ((((u32) 0xFD) & ((0x01 << 8) - 1)) << 24)) | ((u32) ((((u32) 4) & ((0x01 << 3) - 1)) << 21))) | ((u32) ((((u32) 1) & ((0x01 << 2) - 1)) << 19))) | ((u32) ((((u32) (((t2[8] << 1) >> 1) - 1)) & ((0x01 << 12) - 1)) << 0));
            _g->words.w1 = (unsigned int) ((*((s32 *) (t2 + 4))) - 0x80000000);
          }
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = (((((u32) ((((u32) 0xF5) & ((0x01 << 8) - 1)) << 24)) | ((u32) ((((u32) 4) & ((0x01 << 3) - 1)) << 21))) | ((u32) ((((u32) 1) & ((0x01 << 2) - 1)) << 19))) | ((u32) ((((u32) (((((((((PdT2 *) p)->s + (t2[9] << 1)) - 1) - ((PdT2 *) p)->s) + 1) >> 1) + 7) >> 3)) & ((0x01 << 9) - 1)) << 9))) | ((u32) ((((u32) 0x190) & ((0x01 << 9) - 1)) << 0));
            _g->words.w1 = ((((((((u32) ((((u32) 7) & ((0x01 << 3) - 1)) << 24)) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 20))) | ((u32) ((((u32) 0x2) & ((0x01 << 2) - 1)) << 18))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 14))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 10))) | ((u32) ((((u32) 0x2) & ((0x01 << 2) - 1)) << 8))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 4))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 0));
          }
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = (u32) ((((u32) 0xE6) & ((0x01 << 8) - 1)) << 24);
            _g->words.w1 = 0;
          }
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = (((u32) ((((u32) 0xF4) & ((0x01 << 8) - 1)) << 24)) | ((u32) ((((u32) (((PdT2 *) p)->s << (2 - 1))) & ((0x01 << 12) - 1)) << 12))) | ((u32) ((((u32) (0 << 2)) & ((0x01 << 12) - 1)) << 0));
            _g->words.w1 = (((u32) ((((u32) 7) & ((0x01 << 3) - 1)) << 24)) | ((u32) ((((u32) (((((PdT2 *) p)->s + (t2[9] << 1)) - 1) << (2 - 1))) & ((0x01 << 12) - 1)) << 12))) | ((u32) ((((u32) (((t2[9] << 1) - 1) << 2)) & ((0x01 << 12) - 1)) << 0));
          }
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = (u32) ((((u32) 0xE7) & ((0x01 << 8) - 1)) << 24);
            _g->words.w1 = 0;
          }
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = (((((u32) ((((u32) 0xF5) & ((0x01 << 8) - 1)) << 24)) | ((u32) ((((u32) 4) & ((0x01 << 3) - 1)) << 21))) | ((u32) ((((u32) 0) & ((0x01 << 2) - 1)) << 19))) | ((u32) ((((u32) (((((((((PdT2 *) p)->s + (t2[9] << 1)) - 1) - ((PdT2 *) p)->s) + 1) >> 1) + 7) >> 3)) & ((0x01 << 9) - 1)) << 9))) | ((u32) ((((u32) 0x190) & ((0x01 << 9) - 1)) << 0));
            _g->words.w1 = ((((((((u32) ((((u32) 1) & ((0x01 << 3) - 1)) << 24)) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 20))) | ((u32) ((((u32) 0x2) & ((0x01 << 2) - 1)) << 18))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 14))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 10))) | ((u32) ((((u32) 0x2) & ((0x01 << 2) - 1)) << 8))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 4))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 0));
          }
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = (((u32) ((((u32) 0xF2) & ((0x01 << 8) - 1)) << 24)) | ((u32) ((((u32) (((PdT2 *) p)->s << 2)) & ((0x01 << 12) - 1)) << 12))) | ((u32) ((((u32) (0 << 2)) & ((0x01 << 12) - 1)) << 0));
            _g->words.w1 = (((u32) ((((u32) 1) & ((0x01 << 3) - 1)) << 24)) | ((u32) ((((u32) (((((PdT2 *) p)->s + (t2[9] << 1)) - 1) << 2)) & ((0x01 << 12) - 1)) << 12))) | ((u32) ((((u32) (((t2[9] << 1) - 1) << 2)) & ((0x01 << 12) - 1)) << 0));
          }
        }
        {
          Gfx *_g = (Gfx *) (g++);
          _g->words.w0 = (((u32) ((((u32) 0xE4) & ((0x01 << 8) - 1)) << 24)) | ((u32) ((((u32) ((((s16) ((PdT2 *) p)->x1) > 0) ? ((s16) ((PdT2 *) p)->x1) : (0))) & ((0x01 << 12) - 1)) << 12))) | ((u32) ((((u32) ((((s16) ((PdT2 *) p)->y1) > 0) ? ((s16) ((PdT2 *) p)->y1) : (0))) & ((0x01 << 12) - 1)) << 0));
          _g->words.w1 = (((u32) ((((u32) 0) & ((0x01 << 3) - 1)) << 24)) | ((u32) ((((u32) ((((s16) ((PdT2 *) p)->x0) > 0) ? ((s16) ((PdT2 *) p)->x0) : (0))) & ((0x01 << 12) - 1)) << 12))) | ((u32) ((((u32) ((((s16) ((PdT2 *) p)->y0) > 0) ? ((s16) ((PdT2 *) p)->y0) : (0))) & ((0x01 << 12) - 1)) << 0));
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = (u32) ((((u32) 0xB4) & ((0x01 << 8) - 1)) << 24);
            _g->words.w1 = (unsigned int) (((u32) ((((u32) ((((((PdT2 *) p)->s << 5) - 0x10) & 0xFFFF) - ((((s16) ((PdT2 *) p)->x0) < 0) ? ((((s16) (((PdT2 *) p)->scale * 1024.0f)) < 0) ? ((((((s16) ((PdT2 *) p)->x0) * ((s16) (((PdT2 *) p)->scale * 1024.0f))) >> 7) > 0) ? ((((s16) ((PdT2 *) p)->x0) * ((s16) (((PdT2 *) p)->scale * 1024.0f))) >> 7) : (0)) : ((((((s16) ((PdT2 *) p)->x0) * ((s16) (((PdT2 *) p)->scale * 1024.0f))) >> 7) < 0) ? ((((s16) ((PdT2 *) p)->x0) * ((s16) (((PdT2 *) p)->scale * 1024.0f))) >> 7) : (0))) : (0)))) & ((0x01 << 16) - 1)) << 16)) | ((u32) ((((u32) ((((t[9] << 6) - 0x30) & 0xFFFF) - ((((PdT2 *) p)->y0 < 0) ? ((((s16) ((-((PdT2 *) p)->scale) * 1024.0f)) < 0) ? ((((((s16) ((PdT2 *) p)->y0) * ((s16) ((-((PdT2 *) p)->scale) * 1024.0f))) >> 7) > 0) ? ((((s16) ((PdT2 *) p)->y0) * ((s16) ((-((PdT2 *) p)->scale) * 1024.0f))) >> 7) : (0)) : ((((((s16) ((PdT2 *) p)->y0) * ((s16) ((-((PdT2 *) p)->scale) * 1024.0f))) >> 7) < 0) ? ((((s16) ((PdT2 *) p)->y0) * ((s16) ((-((PdT2 *) p)->scale) * 1024.0f))) >> 7) : (0))) : (0)))) & ((0x01 << 16) - 1)) << 0)));
          }
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = (u32) ((((u32) 0xB3) & ((0x01 << 8) - 1)) << 24);
            _g->words.w1 = (unsigned int) (((u32) ((((u32) (((PdT2 *) p)->scale * 1024.0f)) & ((0x01 << 16) - 1)) << 16)) | ((u32) ((((u32) ((-((PdT2 *) p)->scale) * 1024.0f)) & ((0x01 << 16) - 1)) << 0)));
          }
        }
        break;
      }

      case 3:
      {
        s32 mode = *((s32 *) (p + 0x14));
        if (xlu)
        {
          register u32 *b asm("$4"); register s32 w asm("$3"); register u32 v asm("$2");
          b = (u32 *)g; b[0] = 0xBA001301; b[1] = 0x80000; b[2] = 0xBA001402; b[3] = 0; b[4] = 0xB9000201; b[5] = 0; w = *(s32 *)(p + 0x14);
          v = (u32)(b + 2); *(Gfx *volatile *)&g = (Gfx *)v; v = (u32)(b + 4); *(Gfx *volatile *)&g = (Gfx *)v; v = (u32)(b + 6); asm volatile(""); g = (Gfx *)v;
          if (w == 0)
          {
            w = 0x553038; v = (u32)(b + 8); *(Gfx *volatile *)&g = (Gfx *)v; b[6] = 0xB900031D; b[7] = w;
          }
          PK(0xFC127E24, 0xFFFFF3F9);
          xlu = 0;
        }
        switch (*((s32 *) (p + 0x14)))
        {
          case 1:
          PK(0xB900031D, 0x504DD8);
            break;

          case 2:
          PK(0xB900031D, 0x5049D8);
            break;

        }

        if (lit)
        {
          lit = 0;
          PK(0xB6000000, 0x20000);
        }
        { register u32 *b asm("$4"); register u32 v asm("$2"); register u32 w asm("$3"); b = (u32 *)g; v = (u32)(b + 2); *(Gfx *volatile *)&g = (Gfx *)v; v = 0xFB000000; b[0] = v; w = p[0x10]; v = 0x01020040; b[2] = v; v = -256; w |= v; b[1] = w; v = *(u32 *)(p + 4); w = 0xBC000C06; b[4] = w; v -= 0x80000000; b[3] = v; w = *(u32 *)(p + 8); v = 0x06000000; b[6] = v; b[5] = w; v = *(u32 *)(p + 0xC); b[7] = v; w = *(u32 *)(p + 0x14); v = (u32)(b + 4); *(Gfx *volatile *)&g = (Gfx *)v; v = (u32)(b + 6); *(Gfx *volatile *)&g = (Gfx *)v; v = (u32)(b + 8); *(Gfx *volatile *)&g = (Gfx *)v; 
        if (w < 3) { asm volatile(""); if (w != 0) { w = 0x553038; asm(""::"r"(w)); v = (u32)(b + 10); *(Gfx *volatile *)&g = (Gfx *)v; b[8] = 0xB900031D; b[9] = w; } } }
        break;
      }

      case 4:
        if (xlu)
      {
        PK(0xBA001301, 0x80000);
        PK(0xBA001402, 0);
        PK(0xB9000201, 0);
        PK(0xB900031D, 0x553038);
        PK(0xFC127E24, 0xFFFFF3F9);
        xlu = 0;
      }
        if (lit)
      {
        lit = 0;
        PK(0xB6000000, 0x20000);
      }
      { register u32 *b asm("$4"); register u32 v asm("$2"); register u32 w asm("$3"); b = (u32 *)g; v = (u32)(b + 2); *(Gfx *volatile *)&g = (Gfx *)v; v = 0xFB000000; b[0] = v; w = p[5]; v = 0x01020040; b[2] = v; v = -256; w |= v; b[1] = w; v = *(u32 *)p; w = *(u32 *)(v + 4); v = (u32)(b + 4); *(Gfx *volatile *)&g = (Gfx *)v; w -= 0x80000000; b[3] = w; }
        obj_display_animating((void **) (&g), *(s32 *) p, p[4]);
        break;

    }

  }

  if (xlu)
  {
    PK(0xBA001301, 0x80000);
    PK(0xBA001402, 0);
    PK(0xB9000201, 0);
    PK(0xB900031D, 0x553038);
    PK(0xFC127E24, 0xFFFFF3F9);
  }
  if (lit)
  {
    PK(0xB6000000, 0x20000);
  }
  PK(0xFB000000, (-1));
  *gp = g;
}

__asm__(".section .rodata\n.align 3\n.text\n");

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BF7E0);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BF808);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BF85C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BF8A4);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BF8E8);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BF928);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BF96C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BF97C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BF998);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BF9A0);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BF9B8);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BF9E8);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFA10);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFA34);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFA50);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFA6C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFA80);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFA98);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFAAC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFAB8);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFACC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFAE0);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFAF0);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFAFC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFB10);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFB20);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFB3C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFB4C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFB70);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFB9C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFBAC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFBBC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFBD0);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFBDC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFBE4);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFBF8);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFC0C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFC18);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFC30);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFC3C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFC4C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFC64);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFC7C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFC94);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFCA0);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFCB4);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFCC4);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFCE8);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFD04);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFD20);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFD34);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFD48);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFD58);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFD68);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFD74);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFD8C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFDA0);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFDB4);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFDBC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFDCC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFDE0);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFDEC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFDFC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFE08);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFE1C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFE20);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFE2C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFE38);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFE40);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFE58);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFE5C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFE64);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFE6C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFE74);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFE7C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFE88);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFE94);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFEA0);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFEA8);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFEB4);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFEC8);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFED0);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFEDC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFEE4);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFEEC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFEF8);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF04);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF0C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF14);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF24);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF28);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF2C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF34);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF3C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF44);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF4C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF54);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF5C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF6C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF80);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFF8C);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFFA4);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFFA8);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFFB4);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFFB8);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFFC4);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFFCC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFFDC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFFE4);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800BFFFC);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800C0000);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800C0004);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800C0018);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800C0020);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800C0028);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800C0030);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800C0038);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800C0040);

INCLUDE_RODATA("asm/nonmatchings/game/80005700", D_800C0058);
