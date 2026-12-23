#include "common.h"

#include "m2c_macros.h"
#include "particle.h"
#include "levobj.h"
M2C_UNK char_draw(void **, s32);                               /* extern */
M2C_UNK obj_display_animating(void **, s32, u8);               /* extern */
void mtxf_mul(void *, void *, void *);
void qsort(void *, u16, s32, s32 (*)(f32 *, f32 *)); /* extern */
extern M2C_UNK gParticleLights;
extern M2C_UNK gParticleLightDirs __asm__("gParticleLights+0x8");
extern M2C_UNK gParticleTexIds;
extern M2C_UNK gParticleTexIdsB;
extern M2C_UNK gTextureAtlas;
extern Particle gParticles[];
extern M2C_UNK gParticleType;
extern u16 gParticleCount;
extern M2C_UNK gProjMatrix;
extern M2C_UNK gCameraViewMatrix;

void particles_reset(void) {
    gParticleCount = 0;
}

void particle_add(s32 mtx, s32 segment, s32 dl, s32 worldMtx, u16 alpha, s32 mode) {
    s32 ofs;
    u32 n;
    Particle *p;

    n = gParticleCount & 0xFFFF;
    if (n < PARTICLE_MAX) {
        ofs = n * sizeof(Particle);
        *(s32 *)((u8 *)&gParticleType + ofs) = PARTICLE_MODEL;
        gParticleCount += 1;
        p = (Particle *)(ofs + (u8 *)&gParticles);
        p->u.model.mtx = mtx;
        p->u.model.segment = segment;
        p->u.model.dl = dl;
        p->u.model.worldMtx = worldMtx;
        p->u.model.alpha = alpha;
        p->u.model.mode = mode;
    }
}

void particle_add_simple(s32 arg0) {
    s32 temp_v0;
    u32 temp_a1;

    temp_a1 = gParticleCount & 0xFFFF;
    if (temp_a1 < 0x64U) {
        temp_v0 = temp_a1 * 9;
        *(&gParticleType + temp_v0) = 0;
        gParticleCount += 1;
        *((s32 *)gParticles + temp_v0) = arg0;
    }
}

void particle_add_sprite(s16 sprite, s16 s, s32 x0, s32 x1, s32 y0, s32 y1, f32 scale, f32 z, u8 alpha) {
    s32 ofs;
    u32 n;
    Particle *p;

    n = gParticleCount & 0xFFFF;
    if (n < PARTICLE_MAX) {
        ofs = n * sizeof(Particle);
        *(s32 *)((u8 *)&gParticleType + ofs) = PARTICLE_SPRITE;
        gParticleCount += 1;
        p = (Particle *)(ofs + (u8 *)&gParticles);
        p->u.sprite.x0 = x0;
        p->u.sprite.x1 = x1;
        p->u.sprite.y0 = y0;
        p->u.sprite.y1 = y1;
        p->u.sprite.sprite = sprite;
        p->u.sprite.s = s;
        p->u.sprite.scale = scale;
        p->u.sprite.z = z;
        p->u.sprite.alpha = alpha;
    }
}

void particle_add_colored(s32 obj, s8 anim, s8 alpha) {
    s32 ofs;
    u32 n;
    Particle *p;

    n = gParticleCount & 0xFFFF;
    if (n < PARTICLE_MAX) {
        ofs = n * sizeof(Particle);
        *(s32 *)((u8 *)&gParticleType + ofs) = PARTICLE_OBJECT;
        gParticleCount += 1;
        p = (Particle *)(ofs + (u8 *)&gParticles);
        p->u.object.obj = obj;
        p->u.object.anim = anim;
        p->u.object.alpha = alpha;
    }
}

void particle_add_billboard(s32 mtx, s32 dl, f32 x, f32 y, f32 z, u16 alpha) {
    s32 ofs;
    u32 n;
    Particle *p;

    n = gParticleCount & 0xFFFF;
    if (n < PARTICLE_MAX) {
        ofs = n * sizeof(Particle);
        *(s32 *)((u8 *)&gParticleType + ofs) = PARTICLE_BILLBOARD;
        gParticleCount += 1;
        p = (Particle *)(ofs + (u8 *)&gParticles);
        p->u.billboard.x = x;
        p->u.billboard.y = y;
        p->u.billboard.z = z;
        p->u.billboard.mtx = mtx;
        p->u.billboard.dl = dl;
        p->u.billboard.alpha = (s8)alpha;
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

#define PD_RESET(g)                        \
    gDPWord(g++, 0xBA001301, 0x80000);     \
    gDPWord(g++, 0xBA001402, 0);           \
    gDPWord(g++, 0xB9000201, 0)
#define PK(a, b) { Gfx *_g = (Gfx *) (g++); _g->words.w0 = (u32) (a); _g->words.w1 = (u32) (b); }
/* one alias per kind of particle: with a single name GCC shares the array address */
extern Particle P0[] asm("gParticles");
extern Particle P1[] asm("gParticles");
extern Particle P2[] asm("gParticles");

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
  LevelObj *o;
  u8 *t;
  s32 ltg, qg;
  lit = 0;
  ltg = (s32)&gParticleLightDirs; qg = (s32)&gParticleLights; 
  xlu = 0;
  if (gParticleCount == 0)
  {
    return;
  }
  *((Mtx44 *) m) = *((Mtx44 *) (&gProjMatrix));
  m[3][2] = -m[3][2];
  mtxf_mul(m, &gCameraViewMatrix, m);
  g = *gp;
  PK(0xBA001301, 0x80000);
  PK(0xBA001402, 0);
  PK(0xB6000000, 0x20000);
  PK(0xB9000201, 0);
  p = (u8 *) (&gParticles);
  for (i = 0; i < gParticleCount; i++)
  {
    s[i].idx = i;
    switch (P0[i].type)
    {
      case PARTICLE_CHARACTER:
        o = (u8 *) P0[i].u.character.chr;
        s[i].z = particle_view_depth(m, (*((f32 *) (((u8 *)o) + 0x70))) * 8.0f, (*((f32 *) (((u8 *)o) + 0x74))) * 8.0f, (*((f32 *) (((u8 *)o) + 0x78))) * 8.0f);
        break;

      case PARTICLE_BILLBOARD:
        s[i].z = particle_view_depth(m, P1[i].u.billboard.x, P1[i].u.billboard.y, P1[i].u.billboard.z);
        break;

      case PARTICLE_SPRITE:
        s[i].z = P2[i].u.sprite.z;
        break;

      case PARTICLE_MODEL:
        o = (u8 *) P0[i].u.model.worldMtx;
        s[i].z = particle_view_depth(m, *((f32 *) (((u8 *)o) + 0x30)), *((f32 *) (((u8 *)o) + 0x34)), *((f32 *) (((u8 *)o) + 0x38)));
        break;

      case PARTICLE_OBJECT:
        o = (u8 *) P0[i].u.object.obj;
        s[i].z = particle_view_depth(m, *((f32 *) (((u8 *)o) + 0xA0)), *((f32 *) (((u8 *)o) + 0xA4)), *((f32 *) (((u8 *)o) + 0xA8)));
        break;

    }

  }

  qsort(s, gParticleCount, 8, particle_depth_cmp);
  for (i = 0; i < gParticleCount; i++)
  {
    p = ((u8 *) (&gParticles)) + (s[i].idx * 0x24);
    switch (((Particle *) p)->type)
    {
      case PARTICLE_CHARACTER:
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

      case PARTICLE_BILLBOARD:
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

      case PARTICLE_SPRITE:
      {
        u8 *t2;
        if (!xlu)
        {
          PK(0xBA001301, 0);
          PK(0xB9000201, 4);
          PK(0xBA001402, 0x100000);
          PK(0xFC12ABFF, 0xFFFFFE38);
          PK(0xB900031D, 0x5049D8);
          xlu = 1;
        }
        PK(0xFB000000, (((Particle *) p)->u.sprite.alpha | (~0xFF)));
        t = ((u8 *) (&gTextureAtlas)) + ((((u16 *) (&gParticleTexIds))[((Particle *) p)->u.sprite.sprite * 2] & 0x3FF) * 0xC);
        PK(0xEE000000, (((u32) (((Particle *) p)->u.sprite.z * 32736.0f)) << 16));
        {
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = ((((u32) ((((u32) 0xFD) & ((0x01 << 8) - 1)) << 24)) | ((u32) ((((u32) 0) & ((0x01 << 3) - 1)) << 21))) | ((u32) ((((u32) 2) & ((0x01 << 2) - 1)) << 19))) | ((u32) ((((u32) ((t[8] << 1) - 1)) & ((0x01 << 12) - 1)) << 0));
            _g->words.w1 = (unsigned int) ((*((s32 *) (t + 4))) - 0x80000000);
          }
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = (((((u32) ((((u32) 0xF5) & ((0x01 << 8) - 1)) << 24)) | ((u32) ((((u32) 0) & ((0x01 << 3) - 1)) << 21))) | ((u32) ((((u32) 2) & ((0x01 << 2) - 1)) << 19))) | ((u32) ((((u32) (((((((((Particle *) p)->u.sprite.s + (t[9] << 1)) - 1) - ((Particle *) p)->u.sprite.s) + 1) * 2) + 7) >> 3)) & ((0x01 << 9) - 1)) << 9))) | ((u32) ((((u32) 0) & ((0x01 << 9) - 1)) << 0));
            _g->words.w1 = ((((((((u32) ((((u32) 7) & ((0x01 << 3) - 1)) << 24)) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 20))) | ((u32) ((((u32) 0x2) & ((0x01 << 2) - 1)) << 18))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 14))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 10))) | ((u32) ((((u32) 0x2) & ((0x01 << 2) - 1)) << 8))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 4))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 0));
          }
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = (u32) ((((u32) 0xE6) & ((0x01 << 8) - 1)) << 24);
            _g->words.w1 = 0;
          }
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = (((u32) ((((u32) 0xF4) & ((0x01 << 8) - 1)) << 24)) | ((u32) ((((u32) (((Particle *) p)->u.sprite.s << 2)) & ((0x01 << 12) - 1)) << 12))) | ((u32) ((((u32) (0 << 2)) & ((0x01 << 12) - 1)) << 0));
            _g->words.w1 = (((u32) ((((u32) 7) & ((0x01 << 3) - 1)) << 24)) | ((u32) ((((u32) (((((Particle *) p)->u.sprite.s + (t[9] << 1)) - 1) << 2)) & ((0x01 << 12) - 1)) << 12))) | ((u32) ((((u32) (((t[9] << 1) - 1) << 2)) & ((0x01 << 12) - 1)) << 0));
          }
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = (u32) ((((u32) 0xE7) & ((0x01 << 8) - 1)) << 24);
            _g->words.w1 = 0;
          }
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = (((((u32) ((((u32) 0xF5) & ((0x01 << 8) - 1)) << 24)) | ((u32) ((((u32) 0) & ((0x01 << 3) - 1)) << 21))) | ((u32) ((((u32) 2) & ((0x01 << 2) - 1)) << 19))) | ((u32) ((((u32) (((((((((Particle *) p)->u.sprite.s + (t[9] << 1)) - 1) - ((Particle *) p)->u.sprite.s) + 1) * 2) + 7) >> 3)) & ((0x01 << 9) - 1)) << 9))) | ((u32) ((((u32) 0) & ((0x01 << 9) - 1)) << 0));
            _g->words.w1 = ((((((((u32) ((((u32) 0) & ((0x01 << 3) - 1)) << 24)) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 20))) | ((u32) ((((u32) 0x2) & ((0x01 << 2) - 1)) << 18))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 14))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 10))) | ((u32) ((((u32) 0x2) & ((0x01 << 2) - 1)) << 8))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 4))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 0));
          }
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = (((u32) ((((u32) 0xF2) & ((0x01 << 8) - 1)) << 24)) | ((u32) ((((u32) (((Particle *) p)->u.sprite.s << 2)) & ((0x01 << 12) - 1)) << 12))) | ((u32) ((((u32) (0 << 2)) & ((0x01 << 12) - 1)) << 0));
            _g->words.w1 = (((u32) ((((u32) 0) & ((0x01 << 3) - 1)) << 24)) | ((u32) ((((u32) (((((Particle *) p)->u.sprite.s + (t[9] << 1)) - 1) << 2)) & ((0x01 << 12) - 1)) << 12))) | ((u32) ((((u32) (((t[9] << 1) - 1) << 2)) & ((0x01 << 12) - 1)) << 0));
          }
        }
        t2 = ((u8 *) (&gTextureAtlas)) + ((((u16 *) (&gParticleTexIdsB))[((Particle *) p)->u.sprite.sprite * 2] & 0x3FF) * 0xC);
        {
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = ((((u32) ((((u32) 0xFD) & ((0x01 << 8) - 1)) << 24)) | ((u32) ((((u32) 4) & ((0x01 << 3) - 1)) << 21))) | ((u32) ((((u32) 1) & ((0x01 << 2) - 1)) << 19))) | ((u32) ((((u32) (((t2[8] << 1) >> 1) - 1)) & ((0x01 << 12) - 1)) << 0));
            _g->words.w1 = (unsigned int) ((*((s32 *) (t2 + 4))) - 0x80000000);
          }
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = (((((u32) ((((u32) 0xF5) & ((0x01 << 8) - 1)) << 24)) | ((u32) ((((u32) 4) & ((0x01 << 3) - 1)) << 21))) | ((u32) ((((u32) 1) & ((0x01 << 2) - 1)) << 19))) | ((u32) ((((u32) (((((((((Particle *) p)->u.sprite.s + (t2[9] << 1)) - 1) - ((Particle *) p)->u.sprite.s) + 1) >> 1) + 7) >> 3)) & ((0x01 << 9) - 1)) << 9))) | ((u32) ((((u32) 0x190) & ((0x01 << 9) - 1)) << 0));
            _g->words.w1 = ((((((((u32) ((((u32) 7) & ((0x01 << 3) - 1)) << 24)) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 20))) | ((u32) ((((u32) 0x2) & ((0x01 << 2) - 1)) << 18))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 14))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 10))) | ((u32) ((((u32) 0x2) & ((0x01 << 2) - 1)) << 8))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 4))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 0));
          }
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = (u32) ((((u32) 0xE6) & ((0x01 << 8) - 1)) << 24);
            _g->words.w1 = 0;
          }
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = (((u32) ((((u32) 0xF4) & ((0x01 << 8) - 1)) << 24)) | ((u32) ((((u32) (((Particle *) p)->u.sprite.s << (2 - 1))) & ((0x01 << 12) - 1)) << 12))) | ((u32) ((((u32) (0 << 2)) & ((0x01 << 12) - 1)) << 0));
            _g->words.w1 = (((u32) ((((u32) 7) & ((0x01 << 3) - 1)) << 24)) | ((u32) ((((u32) (((((Particle *) p)->u.sprite.s + (t2[9] << 1)) - 1) << (2 - 1))) & ((0x01 << 12) - 1)) << 12))) | ((u32) ((((u32) (((t2[9] << 1) - 1) << 2)) & ((0x01 << 12) - 1)) << 0));
          }
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = (u32) ((((u32) 0xE7) & ((0x01 << 8) - 1)) << 24);
            _g->words.w1 = 0;
          }
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = (((((u32) ((((u32) 0xF5) & ((0x01 << 8) - 1)) << 24)) | ((u32) ((((u32) 4) & ((0x01 << 3) - 1)) << 21))) | ((u32) ((((u32) 0) & ((0x01 << 2) - 1)) << 19))) | ((u32) ((((u32) (((((((((Particle *) p)->u.sprite.s + (t2[9] << 1)) - 1) - ((Particle *) p)->u.sprite.s) + 1) >> 1) + 7) >> 3)) & ((0x01 << 9) - 1)) << 9))) | ((u32) ((((u32) 0x190) & ((0x01 << 9) - 1)) << 0));
            _g->words.w1 = ((((((((u32) ((((u32) 1) & ((0x01 << 3) - 1)) << 24)) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 20))) | ((u32) ((((u32) 0x2) & ((0x01 << 2) - 1)) << 18))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 14))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 10))) | ((u32) ((((u32) 0x2) & ((0x01 << 2) - 1)) << 8))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 4))) | ((u32) ((((u32) 0) & ((0x01 << 4) - 1)) << 0));
          }
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = (((u32) ((((u32) 0xF2) & ((0x01 << 8) - 1)) << 24)) | ((u32) ((((u32) (((Particle *) p)->u.sprite.s << 2)) & ((0x01 << 12) - 1)) << 12))) | ((u32) ((((u32) (0 << 2)) & ((0x01 << 12) - 1)) << 0));
            _g->words.w1 = (((u32) ((((u32) 1) & ((0x01 << 3) - 1)) << 24)) | ((u32) ((((u32) (((((Particle *) p)->u.sprite.s + (t2[9] << 1)) - 1) << 2)) & ((0x01 << 12) - 1)) << 12))) | ((u32) ((((u32) (((t2[9] << 1) - 1) << 2)) & ((0x01 << 12) - 1)) << 0));
          }
        }
        {
          Gfx *_g = (Gfx *) (g++);
          _g->words.w0 = (((u32) ((((u32) 0xE4) & ((0x01 << 8) - 1)) << 24)) | ((u32) ((((u32) ((((s16) ((Particle *) p)->u.sprite.x1) > 0) ? ((s16) ((Particle *) p)->u.sprite.x1) : (0))) & ((0x01 << 12) - 1)) << 12))) | ((u32) ((((u32) ((((s16) ((Particle *) p)->u.sprite.y1) > 0) ? ((s16) ((Particle *) p)->u.sprite.y1) : (0))) & ((0x01 << 12) - 1)) << 0));
          _g->words.w1 = (((u32) ((((u32) 0) & ((0x01 << 3) - 1)) << 24)) | ((u32) ((((u32) ((((s16) ((Particle *) p)->u.sprite.x0) > 0) ? ((s16) ((Particle *) p)->u.sprite.x0) : (0))) & ((0x01 << 12) - 1)) << 12))) | ((u32) ((((u32) ((((s16) ((Particle *) p)->u.sprite.y0) > 0) ? ((s16) ((Particle *) p)->u.sprite.y0) : (0))) & ((0x01 << 12) - 1)) << 0));
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = (u32) ((((u32) 0xB4) & ((0x01 << 8) - 1)) << 24);
            _g->words.w1 = (unsigned int) (((u32) ((((u32) ((((((Particle *) p)->u.sprite.s << 5) - 0x10) & 0xFFFF) - ((((s16) ((Particle *) p)->u.sprite.x0) < 0) ? ((((s16) (((Particle *) p)->u.sprite.scale * 1024.0f)) < 0) ? ((((((s16) ((Particle *) p)->u.sprite.x0) * ((s16) (((Particle *) p)->u.sprite.scale * 1024.0f))) >> 7) > 0) ? ((((s16) ((Particle *) p)->u.sprite.x0) * ((s16) (((Particle *) p)->u.sprite.scale * 1024.0f))) >> 7) : (0)) : ((((((s16) ((Particle *) p)->u.sprite.x0) * ((s16) (((Particle *) p)->u.sprite.scale * 1024.0f))) >> 7) < 0) ? ((((s16) ((Particle *) p)->u.sprite.x0) * ((s16) (((Particle *) p)->u.sprite.scale * 1024.0f))) >> 7) : (0))) : (0)))) & ((0x01 << 16) - 1)) << 16)) | ((u32) ((((u32) ((((t[9] << 6) - 0x30) & 0xFFFF) - ((((Particle *) p)->u.sprite.y0 < 0) ? ((((s16) ((-((Particle *) p)->u.sprite.scale) * 1024.0f)) < 0) ? ((((((s16) ((Particle *) p)->u.sprite.y0) * ((s16) ((-((Particle *) p)->u.sprite.scale) * 1024.0f))) >> 7) > 0) ? ((((s16) ((Particle *) p)->u.sprite.y0) * ((s16) ((-((Particle *) p)->u.sprite.scale) * 1024.0f))) >> 7) : (0)) : ((((((s16) ((Particle *) p)->u.sprite.y0) * ((s16) ((-((Particle *) p)->u.sprite.scale) * 1024.0f))) >> 7) < 0) ? ((((s16) ((Particle *) p)->u.sprite.y0) * ((s16) ((-((Particle *) p)->u.sprite.scale) * 1024.0f))) >> 7) : (0))) : (0)))) & ((0x01 << 16) - 1)) << 0)));
          }
          {
            Gfx *_g = (Gfx *) (g++);
            _g->words.w0 = (u32) ((((u32) 0xB3) & ((0x01 << 8) - 1)) << 24);
            _g->words.w1 = (unsigned int) (((u32) ((((u32) (((Particle *) p)->u.sprite.scale * 1024.0f)) & ((0x01 << 16) - 1)) << 16)) | ((u32) ((((u32) ((-((Particle *) p)->u.sprite.scale) * 1024.0f)) & ((0x01 << 16) - 1)) << 0)));
          }
        }
        break;
      }

      case PARTICLE_MODEL:
      {
        s32 mode = ((Particle *) p)->u.model.mode;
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
        switch (((Particle *) p)->u.model.mode)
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

      case PARTICLE_OBJECT:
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

const char str_now_the_battle_is_in_jim_s_mind[] = "@?\??now the battle is in Jim's mind!";

const char str_they_are_powerless_to_help_the[] = "@?\??They are powerless to help. The nurse, searching for a sign, Shakes his head.";

const char str_at_his_bedside_close_family_and[] = "@?\??At his bedside, close family and celebrity buddies fear the worst.";

const char str_things_look_pretty_bad_only_a[] = "@?\??Things look pretty bad, Only a miracle can save our boy now...";

const char str_this_latest_cow_bashing_has[] = "@?\??This latest cow bashing has turned his brain to worm-mush!";

const char str_you_join_us_in_county_hospital[] = "@?\??You join us in county hospital, where our hero is in bad shape!";

const char str_more_marble[] = "more marble.";

const char str_more_marble_to_raise_iq[] = "more marble to raise iq.";

const char str_find[] = "find";

const char str_yes_i_want_to_leave[] = "yes - I WANT TO LEAVE";

const char str_no_let_me_keep_playing_i_want[] = "no - LET ME KEEP PLAYING I WANT MORE MARBLES";

const char str_are_you_f33sure_ff0_you_want_to[] = "are you @f33sure@ff0 you want to leave?";

const char str_test_assistance_by_gearhead[] = "Test Assistance by Gearhead Studios";

const char str_rockstar_production_team[] = "Rockstar Production Team";

const char str_interplay_production_team[] = "Interplay Production Team";

const char str_other_groovy_people[] = "Other Groovy People";

const char str_paid_to_like_the_game[] = "Paid to like the game";

const char str_maternal_influence[] = "Maternal Influence";

const char str_vis_toffs[] = "VIS Toffs";

const char str_minions_of_darkness[] = "Minions of Darkness";

const char str_executive_of_fear[] = "Executive of Fear";

const char str_glamour_boys[] = "Glamour Boys";

const char str_mr_fix_its[] = "Mr Fix its";

const char str_crash_test_dummies[] = "Crash test dummies";

const char str_throat_talent[] = "Throat Talent";

const char str_extra_strings_and_things[] = "Extra Strings and things";

const char str_groovy_tunes[] = "Groovy Tunes";

const char str_crashes_bangs_whoops_and_tweeps[] = "Crashes, bangs, whoops and tweeps";

const char str_crazy_ideas_sticky_tape_and[] = "Crazy Ideas, sticky tape and elastic bands";

const char str_weirdo_pictures[] = "weirdo pictures";

const char str_codey_nonsense[] = "codey nonsense";

const char str_chicken_wrangler[] = "chicken wrangler";

const char str_head_farmer[] = "head farmer";

const char str_jibber[] = "jibber";

const char str_earthworm_jim_3d[] = "earthworm jim 3d";

const char str_all_marbles_found[] = "all marbles found!";

const char str_game_over[] = "game over";

const char str_more_udder_in_jibber[] = "more udder in jibber";

const char str_more_udder[] = "more udder";

const char str_save_and_quit[] = "save and quit?";

const char str_you_are_as_smart_as[] = "you are as smart as...";

const char str_you_re_as_smart_as[] = "you're as smart as...";

const char str_more_udders_in_jibber[] = "more udders in jibber";

const char str_more_udders[] = "more udders";

const char str_you_need_to_collect[] = "You need to collect";

const char str_more_marbles[] = "more marbles.";

const char str_this_door_will_not_open_go_find[] = "\nthis door will not open.\n\nGo find ";

const char str_until_you_re_as_clever_as[] = "Until you're as clever as\n";

const char str_you_have_reached_iq_level[] = "You have reached IQ level: ";

const char str_you_re_as_smart_as_2[] = "You're as smart as ";

const char str_a_smart_superhero[] = "a smart superhero!";

const char str_you_ll_ever_be[] = "you'll ever be!";

const char str_a_shiny_button[] = "a shiny button";

const char str_flossing[] = "flossing";

const char str_sher_s_plastic_sturgeon[] = "sher's plastic sturgeon";

const char str_a_fur_covered_trout[] = "a fur-covered trout";

const char str_your_cousin_billy[] = "your cousin billy";

const char str_nut_log[] = "nut-log";

const char str_my_pet_hamster[] = "my pet hamster";

const char str_a_chat_show_host[] = "a chat-show host";

const char str_a_spleen[] = "a spleen";

const char str_goat_s_spleen[] = "goat's spleen";

const char str_gorgonzola[] = "gorgonzola";

const char str_most_accountants[] = "most accountants";

const char D_800BFE1C[] = ", ";

const char str_a_waffle[] = "a waffle";

const char str_pond_scum[] = "pond-scum";

const char str_spoon[] = "spoon!";

const char str_marble_record_broken[] = "marble record broken!";

const char D_800BFE58[] = "iq";

const char str_cracker[] = "cracker";

const char str_empty[] = "empty";

const char str_fish[] = "fish %d";

const char str_game[] = "game %d";

const char str_drop_dead[] = "drop dead";

const char str_pick_a_game[] = "pick a game";

const char str_spoon_2[] = "spoon...";

const char str_more[] = "more...";

const char str_elderberry[] = "elderberry";

const char str_press_a_to_continue[] = "press a to continue";

const char str_picasso[] = "picasso";

const char str_footsteps[] = "footsteps";

const char str_shiny[] = "shiny";

const char str_marbles[] = "marbles";

const char D_800BFEEC[] = "%d of %d";

const char str_fire_baby[] = "fire-baby";

const char str_udders[] = "udders";

const char str_blip[] = "blip";

const char str_game_progress[] = "game progress";

const char str_off[] = "off";

const char D_800BFF28[] = "on";

const char str_ouch[] = "ouch";

const char str_smell[] = "smell";

const char str_loon[] = "loon";

const char str_tunes[] = "tunes";

const char str_plink[] = "plink";

const char str_stuff[] = "stuff";

const char str_gobble_gobble[] = "gobble-gobble";

const char str_other_random_stuff[] = "other random stuff";

const char str_pleasure[] = "pleasure";

const char str_how_am_i_doing_doc[] = "how am i doing, doc?";

const char D_800BFFA4[] = " 1 ";

const char str_yes_yes_yes[] = "yes yes yes";

const char D_800BFFB4[] = " 0 ";

const char str_no_dont_go[] = "no dont go";

const char str_batter[] = "batter";

const char str_really_quit[] = "really quit?";

const char str_brian[] = "brian";

const char str_i_want_to_end_it_all[] = "i want to end it all";

const u32 D_800BFFFC[] = { 0x62726169 };

const char D_800C0000[] = "n";

const char str_save_and_goto_brain[] = "save and goto brain";

const char str_return[] = "return";

const char str_italian[] = "italian";

const char str_spanish[] = "spanish";

const char str_german[] = "german";

const char str_french[] = "french";

const char str_ooops_let_me_go_back[] = "ooops! let me go back!";

const u32 D_800C0058[] = { 0x00000000 };
