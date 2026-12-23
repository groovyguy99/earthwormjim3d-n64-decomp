#include "common.h"
#include "vec3f.h"
#include "level.h"
#include "player.h"
#include "sfx.h"

#include "m2c_macros.h"


void sfx_set_fx(s32 arg0); /* static */

void sfx_script_stop();
M2C_UNK music_stop_sfx();                    /* extern */
M2C_UNK music_stop();                        /* extern */
M2C_UNK music_start_level(s32);              /* extern */
s32 rand_range(M2C_UNK);                     /* extern */
s32 rand_byte();                             /* extern */
M2C_UNK vec3_normalize(f32 *);               /* extern */
M2C_UNK MusSetMasterVolume(M2C_UNK, s32); /* extern */
s32 MusStartEffect2(s32, s32, s32, u8, s32);    /* extern */
M2C_UNK MusStop(M2C_UNK, s32);      /* extern */
M2C_UNK MusHandleStop(s32, M2C_UNK);          /* extern */
s32 MusHandleAsk(s32);           /* extern */
M2C_UNK MusHandleSetVolume(s32, s32);            /* extern */
M2C_UNK MusHandleSetPan(s32, s32);               /* extern */
M2C_UNK MusHandleSetFreqOffset(s32, f32);             /* extern */
M2C_UNK MusHandleSetReverb(s32, u16);     /* extern */
s32 MusSetFxType(s32);                         /* extern */
f64 log10(f64);                              /* extern */
f64 sqrt(f64, f32);                          /* extern */
s32 sfx_play();
s32 sfx_play_3d();
void sfx_stop_obj_id();
extern SfxDef gSfxDefs[];
extern M2C_UNK gSfxTable __asm__("gSfxDefs+0x14");
extern s32 gSfx471Sound __asm__("gSfxDefs+0x2C50");
extern SfxScript gSfxScripts[];
extern M2C_UNK gCharSfx4 __asm__("gCharAnimTable+0x5C");
extern s32 gSfxFxType;
extern M2C_UNK gSfxPlayer;
extern SfxVoice gSfxSlots[];
extern M2C_UNK gSfxSlotObj;
extern M2C_UNK gSfxSlotHandle;
extern s32 gSfxSlotId;
extern M2C_UNK D_800D3744;
extern M2C_UNK D_800D374C;
extern f32 gCameraMatrix;
extern f32 gCameraRightX;
extern f32 gCameraRightZ;
extern u16 gSfxFxValue;

void sfx_voice_stop(u8 *base, s32 idx) {
    u8 *v = base + idx * 0x28;
    if (((SfxPlayer *)base)->voices[idx].looping != 0) {
        MusHandleStop(((SfxPlayer *)base)->voices[idx].handle, 1);
        ((SfxPlayer *)base)->voices[idx].id = 0;
        ((SfxPlayer *)base)->voices[idx].dist = 0;
        ((SfxPlayer *)base)->voices[idx].ownerType = 0;
        ((SfxPlayer *)base)->voices[idx].obj = 0;
        ((SfxPlayer *)base)->voices[idx].vol = 0;
        ((SfxPlayer *)base)->voices[idx].looping = 0;
    } else {
        s32 h = ((SfxPlayer *)base)->voices[idx].handle;
        ((SfxPlayer *)base)->voices[idx].id = 0;
        ((SfxPlayer *)base)->voices[idx].dist = 0;
        ((SfxPlayer *)base)->voices[idx].ownerType = 0;
        ((SfxPlayer *)base)->voices[idx].obj = 0;
        ((SfxPlayer *)base)->voices[idx].vol = 0;
        ((SfxPlayer *)base)->voices[idx].looping = 0;
        MusHandleStop(h, 0);
    }
    ((SfxPlayer *)v)->voices[0].handle = 0;
}

s32 sfx_count_active(void) {
    s32 n = 0;
    s32 i;
    for (i = 0; i < 10; i++) {
        if (gSfxSlots[i].ownerType != 0) {
            n += gSfxSlots[i].obj != 0;
        }
    }
    return n;
}

typedef struct { s32 v; u8 p[0x24]; } SvaW;
typedef struct { u8 v; u8 p[0x27]; } SvaB;
extern SvaW sva_id[] __asm__("gSfxSlotId");
extern SvaB sva_active[] __asm__("D_800D3744");
extern SvaW sva_start[] __asm__("D_800D374C");
s32 sfx_voice_alloc(u8 *base, u8 filter, s32 id) {
    s32 r;

    if (filter & 1) {
        s32 best = -1;
        u32 age = 0;
        s32 i;
        for (i = 0; i < 10; i++) {
            if (sva_active[i].v != 0) continue;
            if (id != -1 && id != sva_id[i].v) continue;
            if (sva_id[i].v != 0x42) {
                u32 d = gCurLevel->ticks - sva_start[i].v;
                if (age < d) {
                    age = d;
                    best = i;
                }
            }
        }
        r = best;
    } else {
        s32 best = -1;
        u32 age = 0;
        s32 i;
        for (i = 0; i < 10; i++) {
            if (sva_active[i].v == 0 && sva_id[i].v != 0x42) {
                u32 d = gCurLevel->ticks - sva_start[i].v;
                if (age < d) {
                    age = d;
                    best = i;
                }
            }
        }
        r = best;
    }
    sfx_voice_stop(base, r);
    return r;
}

s32 sfx_count_id(u8 *arg0, s32 arg1) {
    s32 sum = 0;
    s32 i;
    for (i = 0; i < 0xC; i++) {
        if (((SfxPlayer *)arg0)->voices[i].ownerType != 0 && ((SfxPlayer *)arg0)->voices[i].id == arg1) {
            sum += MusHandleAsk(((SfxPlayer *)arg0)->voices[i].handle);
        }
    }
    return sum;
}

typedef union {
    f32 f;
    u16 h[2];
} SvfF;
#define SVF_MUL8(x)                                                                                                    \
    if ((x).f != 0.0f) {                                                                                               \
        u16 t_ = (x).h[0];                                                                                             \
        (x).h[0] = ((t_ & 0xFF80) + 0x180) | (t_ & 0x7F);                                                              \
    }
void sfx_script_start(SfxPlayer *m, s32 id, s32 arg2, f32 *pos, u8 *obj, u32 mode, u8 loop) {
    s32 freei = -1;
    u32 maxt = 0;
    s32 best = 0;
    u32 cnt = 0;
    s32 i;
    u32 j;
    u8 *new_var;
    SfxScript *s;
    SfxPlayer *p;
    SfxPlayer *e;
    s32 sid;
    s32 sa;
    s32 sb;
    u8 *q;
    for (j = 0, q = (u8 *)m; j < 20; j++, q += sizeof(SfxScriptSlot)) {
        if ((m->scripts[j].script) == 0) {
            freei = j;
        }
        new_var = q;
        if ((obj != 0) && ((m->scripts[j].obj) == obj)) {
            return;
        }
        cnt += (m->scripts[j].id) == id;
    }

    if ((id == gSfx471Sound) & (cnt >= 2)) {
        return;
    }
    if (freei == (-1)) {
        for (i = 0; i < 20; i++) {
            if (m->scripts[i].timer >= maxt) {
                maxt = m->scripts[i].timer;
                best = i;
            }
        }

        ((void (*)(SfxPlayer *, s32))sfx_script_stop)(m, best);
        sfx_script_start(m, id, arg2, pos, obj, mode, loop);
        return;
    }
    m->scriptCount++;
    m->scripts[freei].script = &gSfxScripts[id];
    m->scripts[freei].timer = 0;
    m->scripts[freei].id = id;
    m->scripts[freei].loop = loop;
    if (pos == 0) {
        m->scripts[freei].pos.v[0] = -1.0f;
    } else {
        m->scripts[freei].pos = *((SfxPos *)pos);
        if (mode == 3) {
            if (((SvfF *)pos)[0].f != 0.0f) {
                u16 t_ = ((SvfF *)pos)[0].h[0];
                ((SvfF *)pos)[0].h[0] = ((t_ & 0xFF80) + 0x180) | (t_ & 0x7F);
            };
            if (((SvfF *)pos)[1].f != 0.0f) {
                u16 t_ = ((SvfF *)pos)[1].h[0];
                ((SvfF *)pos)[1].h[0] = ((t_ & 0xFF80) + 0x180) | (t_ & 0x7F);
            };
            if (((SvfF *)pos)[2].f != 0.0f) {
                u16 t_ = ((SvfF *)pos)[2].h[0];
                ((SvfF *)pos)[2].h[0] = ((t_ & 0xFF80) + 0x180) | (t_ & 0x7F);
            };
        }
    }
    m->scripts[freei].obj = obj;
    m->scripts[freei].ownerType = mode;
    switch (mode) {
        case 1:
            ((Player *)obj)->sfxScript = freei;
            break;

        case 3:
            ((LevelObj *)obj)->sfxScript = freei;
            break;

        case 2:
            ((Character *)obj)->sfxScript = freei;
            break;

        case 4:
            ((SpawnedObj *)obj)->sfxScript = freei;
            break;
    }

    e = (SfxPlayer *)(((u8 *)m) + (freei * (sizeof(SfxScriptSlot))));
    s = e->scripts[0].script;
    sid = s->events[0].id;
    sa = s->events[0].vol;
    sb = s->events[0].pitch;
    if ((*(&gSfxDefs[sid].loop)) == 1) {
        e->scripts[0].done = 1;
    }
    if (pos == 0) {
        sfx_play((void *)m, sid, sa, sb, (f32 *)obj, mode);
    } else {
        new_var = pos;
        sfx_play_3d((void *)m, sid, sa, sb, (f32 *)arg2, new_var, (f32 *)obj, mode);
    }
}

void sfx_queue_voice(u8 *so, s32 unused, u8 *obj, u32 type) {
    u8 *pos;
    u8 found = 0;
    u8 fl = 0;
    s8 v;
    s8 s;
    s32 i;
    SfxQueued *q;

    switch (type) {
        case 3:
            s = ((LevelObj *)obj)->sfxScript;
            v = ((LevelObj *)obj)->sfxVoice;
            pos = obj + 0xA0;
            fl = 1;
            ((LevelObj *)obj)->sfxScript = -1;
            ((LevelObj *)obj)->sfxVoice = -2;
            break;
        case 4:
            pos = NULL;
            s = ((SpawnedObj *)obj)->sfxScript;
            v = ((SpawnedObj *)obj)->sfxVoice;
            ((SpawnedObj *)obj)->sfxScript = -1;
            ((SpawnedObj *)obj)->sfxVoice = -1;
            break;
        case 1:
            pos = obj + 0x30;
            s = ((Player *)obj)->sfxScript;
            v = ((Player *)obj)->sfxVoice;
            ((Player *)obj)->sfxScript = -1;
            ((Player *)obj)->sfxVoice = -1;
            break;
        case 2:
            s = ((Character *)obj)->sfxScript;
            v = ((Character *)obj)->sfxVoice;
            pos = obj + 0x70;
            ((Character *)obj)->sfxScript = -1;
            ((Character *)obj)->sfxVoice = -1;
            break;
        default:
            pos = NULL;
            v = -1;
            s = -1;
            break;
    }
    if (pos != NULL && ((SfxPlayer *)so)->queueCount < 30 && v >= 0) {
        for (i = ((SfxPlayer *)so)->queueCount - 1; i >= 0; i--) {
            if (((SfxPlayer *)so)->queue[i].obj == obj) {
                i = 0;
                found = 1;
            }
        }
        if (!found) {
            q = ((SfxPlayer *)so)->queue + ((SfxPlayer *)so)->queueCount;
            (((SfxPlayer *)so)->queueCount)++;
            q->ownerType = type;
            q->obj = obj;
            q->posTimes8 = fl;
            q->vol = ((SfxPlayer *)so)->voices[v].vol;
            q->positional = ((SfxPlayer *)so)->voices[v].positional;
            q->range = ((SfxPlayer *)so)->voices[v].range;
            q->id = ((SfxPlayer *)so)->voices[v].id;
            q->fx = ((SfxPlayer *)so)->voices[v].fx;
            q->pos = pos;
        }
    }
    if ((u8)v < 10) {
        sfx_voice_stop(so, v);
    }
    if ((u8)s < 20) {
        if (((SfxPlayer *)so)->scripts[s].done == 0) {
            sfx_script_stop(so, s);
        } else {
            ((SfxPlayer *)so)->scripts[s].done = 0;
        }
    }
}

s32 sfx_voice_alloc();
static inline s32 svs_free(void) {
    s32 i;
    for (i = 0; i < 10; i++) {
        if (gSfxSlots[i].ownerType == 0 || gSfxSlots[i].obj == 0) {
            return i;
        }
    }
    return -1;
}
static inline u8 svs_claim(u8 *so, u8 *obj, s32 v, u32 mode, s32 id) {
    s32 i;
    if (gSfxDefs[id].loop == 1 && obj != NULL) {
        for (i = 0; i < 10; i++) {
            if (((SfxPlayer *)so)->voices[i].obj == obj && ((SfxPlayer *)so)->voices[i].looping == 1) {
                return 0;
            }
        }
        ((SfxPlayer *)so)->voices[v].looping = 1;
        switch (mode) {
            case 3:
                ((LevelObj *)obj)->sfxVoice = v;
                break;
            case 4:
                ((SpawnedObj *)obj)->sfxVoice = v;
                break;
            case 1:
                ((Player *)obj)->sfxVoice = v;
                break;
            case 2:
                ((Character *)obj)->sfxVoice = v;
                break;
        }
    }
    return 1;
}
s32 sfx_voice_start(u8 *so, u32 mode, u8 *obj, s32 vol, s32 pan, s32 pitch, u8 b6, u16 h7, s32 id, f32 f9, u8 b10) {
    u32 n;
    s32 i, v;
    f32 k = 0.2f;
    SfxVoice *e;

    if (id == 13 || ((SfxPlayer *)so)->sfxEnabled == 0) {
        return 0;
    }
    if (id == 0xED) {
        pitch = 0x9B;
    }
    if (gPlayer->altCharacter != 0 & pitch == 100) {
        if (id == 0x87 || id == 0x107 || id == 0x15A || id == 0x273 || id == 0x15B || id == 4 || id == 0x13A ||
            id == 0x126 || id == 0xA5 || id == 0xA3) {
            pitch = 0x87;
        }
    }
    n = 0;
    for (i = 0; i < 12; i++) {
        if (((SfxPlayer *)so)->voices[i].ownerType != 0 && ((SfxPlayer *)so)->voices[i].id == id) {
            n += MusHandleAsk(((SfxPlayer *)so)->voices[i].handle);
        }
    }
    if (n >= 2) {
        v = sfx_voice_alloc(so, 1, id);
    } else {
        v = svs_free();
    }
    if (v == -1) {
        v = sfx_voice_alloc(so, 0, id);
        if (v == -1) {
            return 0;
        }
    }
    e = &((SfxPlayer *)so)->voices[v];
    if (!svs_claim(so, obj, v, mode, id)) {
        return 0;
    }
    if (vol == 0) {
        e->handle = 0;
    } else {
        e->handle = MusStartEffect2(gSfxDefs[id].fx, vol, pan, b10, -1);
    }
    if (e->handle != 0 || vol == 0) {
        e->ownerType = mode;
        e->obj = obj;
        e->vol = vol;
        e->positional = b6;
        e->range = h7;
        e->id = id;
        e->dist = f9;
        e->fx = gSfxDefs[id].fx;
        e->startTick = *(s32 *)&gCurLevel->ticks;
        if (e->handle != 0) {
            if (pitch != 100) {
                MusHandleSetFreqOffset(e->handle, (pitch - 100) * k);
            }
            MusHandleSetReverb(e->handle, gSfxFxValue);
        }
    }
    return e->handle;
}

void sfx_replace_obj(s32 *arg0, s32 arg1, s32 arg2) {
    s32 i;

    for (i = 0; i < 10; i++) {
        if (arg0[i * 10 + 3] == arg1) {
            arg0[i * 10 + 3] = arg2;
        }
    }
}

s32 sfx_get_obj_handle(s32 arg0, s32 arg1) {
    s32 n = 0;
    s32 off = 0;
    do {
        if (*(s32 *)((u8 *)&gSfxSlotObj + off) == arg0 && *(s32 *)((u8 *)&gSfxSlotId + off) == arg1) {
            return *(s32 *)((u8 *)&gSfxSlotHandle + off);
        }
        n++;
        off += 0x28;
    } while (n < 10);
    return -1;
}

void sfx_stop_owner(SfxPlayer *m, s32 id) {
    s32 i;
    s32 j;
    for (j = m->queueCount - 1; j >= 0; j--) {
        if (m->queue[j].obj == (u8 *)id) {
            m->queueCount--;
            m->queue[j] = m->queue[m->queueCount];
            j = 0;
        }
    }
    for (i = 0; i < 10; i++) {
        if (m->voices[i].obj == (u8 *)id && m->voices[i].looping) {
            sfx_voice_stop((u8 *)m, i);
        }
    }
}

void sfx_stop_owner_all(SfxPlayer *m, s32 id) {
    s32 i;
    s32 j;
    for (j = m->queueCount - 1; j >= 0; j--) {
        if (m->queue[j].obj == (u8 *)id) {
            m->queueCount--;
            m->queue[j] = m->queue[m->queueCount];
            j = 0;
        }
    }
    for (i = 0; i < 10; i++) {
        if (m->voices[i].obj == id) {
            sfx_voice_stop((u8 *)m, i);
        }
    }
    for (i = 0; i < 20; i++) {
        if (m->scripts[i].script != 0 && m->scripts[i].obj == id) {
            ((void (*)(u8 *, s32))sfx_script_stop)((u8 *)m, i);
        }
    }
}

s32 sfx_obj_is_playing_id(s32 *arg0, s32 arg1, s32 arg2) {
    s32 i = 0;
    s32 r;

    do {
        if (arg0[i * 10 + 3] == arg1 && arg0[i * 10 + 7] == arg2) {
            return 1;
        }
        i++;
    } while ((r = i < 10));
    return r;
}

s32 sfx_obj_is_playing(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;
    void *var_a0;

    var_a0 = arg0;
    var_v1 = 0;
loop_1:
    if (M2C_FIELD(var_a0, s32 *, 0xC) != arg1) {
        var_v1 += 1;
        temp_v0 = var_v1 < 0xA;
        var_a0 += 0x28;
        if (temp_v0 == 0) {
            return temp_v0;
        }
        goto loop_1;
    }
    return 1;
}

typedef struct {
    u8 p0[8];
    s32 active;
    u8 pC[0xC];
    s32 handle;
    s32 id;
    u8 p20[8];
} SfxSlotL;
s32 sfx_play_if_idle(SfxSlotL *slots, s32 id, s32 a2, s32 a3, f32 *a4, u32 a5) {
    s32 n = 0;
    s32 i;
    for (i = 0; i < 12; i++) {
        if (slots[i].active && slots[i].id == id) {
            n += MusHandleAsk(slots[i].handle);
        }
    }
    if (n == 0) {
        return sfx_play((void *)slots, id, a2, a3, a4, a5);
    }
    return 0;
}

static inline void sfp_slots(u8 *obj, u32 mode, s32 *pv, s32 *ps)
{
    s32 v = -1, s = -1;

    if (obj != NULL) {
        switch (mode) {
        case 3:
            v = ((LevelObj *)obj)->sfxVoice;
            s = ((LevelObj *)obj)->sfxScript;
            ((LevelObj *)obj)->sfxScript = -1;
            ((LevelObj *)obj)->sfxVoice = -1;
            break;
        case 4:
            v = ((SpawnedObj *)obj)->sfxVoice;
            s = ((SpawnedObj *)obj)->sfxScript;
            ((SpawnedObj *)obj)->sfxScript = -1;
            ((SpawnedObj *)obj)->sfxVoice = -1;
            break;
        case 1:
            v = ((Player *)obj)->sfxVoice;
            s = ((Player *)obj)->sfxScript;
            ((Player *)obj)->sfxScript = -1;
            ((Player *)obj)->sfxVoice = -1;
            break;
        case 2:
            v = ((Character *)obj)->sfxVoice;
            s = ((Character *)obj)->sfxScript;
            ((Character *)obj)->sfxScript = -1;
            ((Character *)obj)->sfxVoice = -1;
            break;
        default:
            v = -1;
            s = -1;
            break;
        }
    }
    if (pv != NULL) *pv = v;
    *ps = s;
}
#define SFP_UNQUEUE(so, obj) { \
    s32 i_; \
    for (i_ = ((SfxPlayer *)so)->queueCount - 1; i_ >= 0; i_--) { \
        if (((SfxPlayer *)so)->queue[i_].obj == obj) { \
            (((SfxPlayer *)so)->queueCount)--; \
            ((SfxPlayer *)so)->queue[i_] = ((SfxPlayer *)so)->queue[((SfxPlayer *)so)->queueCount]; \
            i_ = 0; \
        } \
    } }
s32 sfx_play(u8 *so, s32 id, u32 vol, s32 pitch, u8 *obj, u32 mode)
{
  float new_var;
  unsigned long new_var2;
  s32 v;
  s32 s;
  if (gSfxDefs[id].script != (-1))
  {
    sfx_script_start(so, gSfxDefs[id].script, 0, 0, obj, mode, gSfxDefs[id].loop);
    return;
  }
  if (mode != 1)
  {
    sfp_slots(obj, mode, &v, &s);
    if (v >= 0)
    {
      if (((SfxPlayer *)so)->voices[v].id == id)
      {
        return;
      }
      {
        s32 i_;
        for (i_ = ((SfxPlayer *)so)->queueCount - 1; i_ >= 0; i_--)
        {
          if (((SfxPlayer *)so)->queue[i_].obj == obj)
          {
            ((SfxPlayer *)so)->queueCount--;
            ((SfxPlayer *)so)->queue[i_] = ((SfxPlayer *)so)->queue[((SfxPlayer *)so)->queueCount];
            i_ = 0;
          }
        }

      }
      ;
      sfx_voice_stop(so, v);
    }
    else
      if (v == (-2))
    {
      {
        s32 i_;
        for (i_ = ((SfxPlayer *)so)->queueCount - 1; i_ >= 0; i_--)
        {
          if (((SfxPlayer *)so)->queue[i_].obj == obj)
          {
            ((SfxPlayer *)so)->queueCount--;
            ((SfxPlayer *)so)->queue[i_] = ((SfxPlayer *)so)->queue[((SfxPlayer *)so)->queueCount];
            i_ = 0;
          }
        }

      }
      ;
    }
    if (s >= 0)
    {
      sfx_script_stop(so, s);
    }
  }
  new_var2 = gSfxDefs[id].vol;
  { u32 nv = (((f32) vol) / (new_var = 127.0f)) * ((f32) new_var2); vol = nv; }
  if ((vol == 0) && (gSfxDefs[id].loop == 0))
  {
    return;
  }
  sfx_voice_start(so, mode, obj, vol, 0x80, pitch, 0, 100, id, 0, 0);
}

typedef struct {
    s32 w[7];
} Sp3E;
#define SP3_DIV8(f)                                                                                                    \
    if ((f) != 0.0f) {                                                                                                 \
        *(u16 *)&(f) = ((*(u16 *)&(f) & 0xFF80) - 0x180) | (*(u16 *)&(f) & 0x7F);                                      \
    }
s32 sfx_play_3d(u8 *so, s32 id, s32 unused, s32 pitch_, f32 *mat, f32 *pos, u8 *obj, u32 mode)
{
  Vec3f l;
  Vec3f d;
  u32 new_var;
  Vec3f m;
  Vec3f p;
  f32 dist;
  u32 vol;
  s32 tv;
  f32 pan;
  s32 ip;
  s32 i;
  u8 *e;
  u8 *t;
  s32 r;
  s32 pitch = pitch_;
  s32 lp;
  vol = 0x7F;
  p = *((Vec3f *) pos);
  if (mode == 3)
  {
    if (p.x != 0.0f)
    {
      *((u16 *) (&p.x)) = (((*((u16 *) (&p.x))) & 0xFF80) - 0x180) | ((*((u16 *) (&p.x))) & 0x7F);
    }
    ;
    if (p.y != 0.0f)
    {
      *((u16 *) (&p.y)) = (((*((u16 *) (&p.y))) & 0xFF80) - 0x180) | ((*((u16 *) (&p.y))) & 0x7F);
    }
    ;
    if (p.z != 0.0f)
    {
      *((u16 *) (&p.z)) = (((*((u16 *) (&p.z))) & 0xFF80) - 0x180) | ((*((u16 *) (&p.z))) & 0x7F);
    }
    ;
  }
  m.x = mat[12];
  if (m.x != 0.0f)
  {
    *((u16 *) (&m.x)) = (((*((u16 *) (&m.x))) & 0xFF80) - 0x180) | ((*((u16 *) (&m.x))) & 0x7F);
  }
  ;
  m.y = mat[13];
  if (m.y != 0.0f)
  {
    *((u16 *) (&m.y)) = (((*((u16 *) (&m.y))) & 0xFF80) - 0x180) | ((*((u16 *) (&m.y))) & 0x7F);
  }
  ;
  m.z = mat[14];
  if (m.z != 0.0f)
  {
    *((u16 *) (&m.z)) = (((*((u16 *) (&m.z))) & 0xFF80) - 0x180) | ((*((u16 *) (&m.z))) & 0x7F);
  }
  ;
  if (((SfxPlayer *)so)->listenAtCamera == 1)
  {
    l.x = p.x + m.x;
    l.y = p.y + m.y;
    l.z = p.z + m.z;
    d = l;
  }
  else
  {
    l.x = p.x - gPlayer->mtx[3][0];
    l.y = p.y - gPlayer->mtx[3][1];
    l.z = p.z - gPlayer->mtx[3][2];
    d.x = p.x + m.x;
    d.y = p.y + m.y;
    d.z = p.z + m.z;
  }
  dist = __builtin_fsqrt(((l.x * l.x) + (l.y * l.y)) + (l.z * l.z));
  if (!(((f32) ((u32) gSfxDefs[id].range)) < dist) || !((gSfxDefs[id].noFalloff) == 0) || ((r = gSfxDefs[id].loop) != 0))
  {
  if (gSfxDefs[id].script != (-1))
  {
    return ((s32 (*)()) sfx_script_start)(so, gSfxDefs[id].script, mat, pos, obj, mode, gSfxDefs[id].loop);
  }
  i = ((SfxPlayer *)so)->queueCount - 1;
  if (i >= 0)
  {
  e = (u8 *)((i * 0x1C) + (s32)so);
  do
  {
    if ((*((u8 **) (e + 0x530))) == obj)
    {
      t = (u8 *)(((--((SfxPlayer *)so)->queueCount) * 0x1C) + (s32)so);
      *((Sp3E *) (e + 0x530)) = *((Sp3E *) (t + 0x530));
      e = so;
      i = 0;
    }
  i--; e -= 0x1C;
  } while (i >= 0);
  }

  if (mode == 3)
  {
    if ((((LevelObj *)obj)->sfxVoice >= 0) && (id != ((SfxPlayer *)so)->voices[((LevelObj *)obj)->sfxVoice].id))
    {
      sfx_stop_obj_id(so, -1, obj, 3);
    }
  }
  vec3_normalize(&d.x);
  pan = -((d.x * (-gCameraRightX)) + (d.z * (-gCameraRightZ)));
  if ((gSfxDefs[id].noFalloff) == 0)
  {
    tv = vol * (1.0f - (dist / ((u32) gSfxDefs[id].range)));
    vol = tv & ((~tv) >> 31);
  }
  ip = ((pan + 1.0f) / 2.0f) * 255.0f;
  new_var = gSfxDefs[id].vol;
  { u32 nv = (vol / 127.0f) * new_var; vol = nv; }
  if ((vol != 0) || ((r = gSfxDefs[id].loop) != 0))
  {
    lp = sfx_voice_start(so, mode, obj, vol, ip, pitch, 1, gSfxDefs[id].range, id, dist, 0);
    if ((vol == 0) && (gSfxDefs[id].loop != 0))
    {
      sfx_queue_voice(so, id, obj, mode);
    }
    r = lp;
  }
  }
  return r;
}

#define SPA_DIV8(f)                                                                                                    \
    if ((f) != 0.0f) {                                                                                                 \
        *(u16 *)&(f) = ((*(u16 *)&(f) & 0xFF80) - 0x180) | (*(u16 *)&(f) & 0x7F);                                      \
    }
/* voices[11]: the voice line fills in the slot a little differently */
typedef struct {
    /* 0x00 */ f32 *track;  /* follows this position */
    s32 unk4;
    /* 0x08 */ s32 vol;
    /* 0x0C */ s8 positional;
    /* 0x0E */ s16 range;
    /* 0x10 */ s32 handle;
    /* 0x14 */ s32 id;
    /* 0x18 */ s32 fx;
    u8 pad1C[4];
    /* 0x20 */ f32 dist;
    /* 0x24 */ s32 startTick;
} SfxVoiceLine;
s32 sfx_play_voice_line(u8 *so, s32 id, u32 vol, s32 a3, u8 *ref, f32 *pos, f32 *track) {
    Vec3f d;
    Vec3f dir;
    Vec3f off;
    f32 dist;
    s32 pan;
    SfxVoiceLine *e;
    f32 pf;
    f32 lg;
    f32 la;

    if (MusHandleAsk(((SfxPlayer *)so)->voices[11].handle) != 0) {
        return 0;
    }
    if (((SfxPlayer *)so)->sfxEnabled == 0) {
        return 0;
    }
    off.x = ((Player *)ref)->mtx[3][0];
    SPA_DIV8(off.x);
    off.y = ((Player *)ref)->mtx[3][1];
    SPA_DIV8(off.y);
    off.z = ((Player *)ref)->mtx[3][2];
    SPA_DIV8(off.z);
    if (pos != NULL) {
        if (((SfxPlayer *)so)->listenAtCamera == 1) {
            d.x = pos[0] + off.x;
            d.y = pos[1] + off.y;
            d.z = pos[2] + off.z;
            dir = d;
        } else {
            d.x = pos[0] - gPlayer->mtx[0][0x30 / 4];
            d.y = pos[1] - gPlayer->mtx[0][0x34 / 4];
            d.z = pos[2] - gPlayer->mtx[0][0x38 / 4];
            dir.x = pos[0] + off.x;
            dir.y = pos[1] + off.y;
            dir.z = pos[2] + off.z;
        }
        dist = __builtin_fsqrt(d.x * d.x + d.y * d.y + d.z * d.z);
        if ((f32)(u32)gSfxDefs[id].range < dist) {
            return gSfxDefs[id].range;
        }
        vec3_normalize((f32 *)&dir);
        pf = -(dir.x * -gCameraRightX + dir.z * -gCameraRightZ);
        {
            s32 t = (f32)vol * (1.0f - dist / (f32)(u32)gSfxDefs[id].range);
            vol = t & (~t >> 31);
        }
        pan = ((pf + 1.0f) / 2.0f) * 255.0f;
    } else {
        pan = 0x80;
    }
    if (gSfxDefs[id].noFalloff != 0) {
        vol = gSfxDefs[id].vol;
    } else {
        la = (f32)vol / 127.0f * (f32)gSfxDefs[id].vol;
        vol = la;
        if (vol == 0) {
            return 0;
        }
        { f32 w = (f32)vol / 14.11f; register f32 u asm("$f0") = w + 1.0f; lg = (f32)log10(u) * 127.0f; asm(""::"f"(lg):"$f2","$f4","$f6","$f8","$f10"); vol = lg; }
    }
    e = (SfxVoiceLine *)&((SfxPlayer *)so)->voices[11];
    e->handle = MusStartEffect2(gSfxDefs[id].fx, vol, pan, 0, -1);
    if (e->handle != 0) {
        e->track = track;
        e->unk4 = 0;
        e->vol = vol;
        e->positional = gSfxDefs[id].noFalloff == 0;
        e->range = gSfxDefs[id].range;
        e->id = id;
        e->dist = dist;
        e->fx = gSfxDefs[id].fx;
        e->startTick = *(s32 *)&gCurLevel->ticks;
        if (gPlayer->altCharacter != 0) {
            MusHandleSetFreqOffset(e->handle, 7.0f);
        }
    }
    return e->handle;
}

/* SfxPlayer.voices seen from the start of the player */
typedef struct {
    u8 pad0[8];
    /* 0x08 */ u32 ownerType;
    /* 0x0C */ u8 *obj;
    s32 vol;
    /* 0x14 */ u8 positional;
    /* 0x16 */ u16 range;
    /* 0x18 */ s32 handle;
    /* 0x1C */ s32 id;
    /* 0x20 */ s32 fx;
    /* 0x24 */ u8 looping;
} SfxVoiceView;
#define SU3_DIV8(x)                                                                                                    \
    if ((x) != 0.0f) {                                                                                                 \
        u16 t_ = *(u16 *)&(x);                                                                                         \
        *(u16 *)&(x) = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);                                                          \
    }
void sfx_update_3d(u8 *so, Player *lis) {
    register SfxVoiceView *s asm("$16");
    Vec3f pos;
    Vec3f d;
    Vec3f dir;
    Vec3f l;
    f32 dist;
    s32 pan;
    f32 *cam = &gCameraRightX;

    s = (SfxVoiceView *)so;
    do {
        u8 *ob; u32 ty;
        if (s->looping == 0) continue;
        ty = s->ownerType; if (ty == 0) continue;
        ob = s->obj; if (ob == NULL) continue;
        if (s->positional == 0) continue;
        switch (ty) {
        case 3:
            pos.x = ((LevelObj *)ob)->mtx[3][0];
            pos.y = ((LevelObj *)ob)->mtx[3][1];
            pos.z = ((LevelObj *)ob)->mtx[3][2];
            SU3_DIV8(pos.x);
            SU3_DIV8(pos.y);
            SU3_DIV8(pos.z);
            break;
        case 4:
            pos.x = ((SpawnedObj *)ob)->mtx[3][0];
            pos.y = ((SpawnedObj *)ob)->mtx[3][1];
            pos.z = ((SpawnedObj *)ob)->mtx[3][2];
            break;
        case 1:
            pos.x = ((Player *)ob)->mtx[3][0];
            pos.y = ((Player *)ob)->mtx[3][1];
            pos.z = ((Player *)ob)->mtx[3][2];
            break;
        case 2:
            pos.x = ((Character *)ob)->mtx[3][0];
            pos.y = ((Character *)ob)->mtx[3][1];
            pos.z = ((Character *)ob)->mtx[3][2];
            break;
        }
        l.x = lis->mtx[3][0];
        SU3_DIV8(l.x);
        l.y = lis->mtx[3][1];
        SU3_DIV8(l.y);
        l.z = lis->mtx[3][2];
        SU3_DIV8(l.z);
        if (({ register s32 q asm("$3"); register s32 one asm("$2"); q = ((SfxPlayer *)so)->listenAtCamera; one = 1; asm("":"=r"(one):"0"(one)); q == one; })) {
            d.y = pos.y + l.y;
            d.x = pos.x + l.x;
            d.z = pos.z + l.z;
            dir = d;
        } else {
            d.x = pos.x - gPlayer->mtx[3][0];
            d.y = pos.y - gPlayer->mtx[3][1];
            d.z = pos.z - gPlayer->mtx[3][2];
            dir.x = pos.x + l.x;
            dir.y = pos.y + l.y;
            dir.z = pos.z + l.z;
        }
        dist = __builtin_fsqrt(d.x * d.x + d.y * d.y + d.z * d.z);
        if ((f32)s->range < dist) {
            sfx_queue_voice(so, s->id, s->obj, s->ownerType);
            continue;
        }
        vec3_normalize(&dir.x);
        {
            register f32 a asm("$f4"); register f32 w asm("$f2"); s32 v; s32 r;
            { register f32 z asm("$f2"); register f32 c asm("$f0"); c = -cam[0]; a = dir.x; a = a * c; c = -cam[8]; z = dir.z; z = z * c; a = a + z; }
            r = gSfxDefs[s->id].range;
            a = -a; w = dist / (f32)(u32)r;
            a = a + 1.0f; a = a / 2.0f; w = 1.0f - w; w = w * 127.0f; a = a * 255.0f;
            v = w; v &= ~v >> 31;
            pan = a;
            { u32 vl = gSfxDefs[s->id].vol; MusHandleSetVolume(s->handle, (u32)((f32)(u32)v / 127.0f * (f32)vl)); }
        }
        MusHandleSetPan(s->handle, pan);
        *(f32 *)((u8 *)s + 0x28) = dist;
    } while (++s < (SfxVoiceView *)so + 10);
}

s32 sfx_free_finished(u8 *m) {
    s32 n = 0;
    s32 id;
    s32 t;
    s32 i;
    s32 k;

    for (k = 0; k < 12; k++) {
        if (((SfxPlayer *)m)->voices[k].ownerType != 0) {
            if (MusHandleAsk(((SfxPlayer *)m)->voices[k].handle) == 0) {
                if (((SfxPlayer *)m)->voices[k].obj != 0 && ((SfxPlayer *)m)->voices[k].looping != 0) {
                    id = ((SfxPlayer *)m)->voices[k].obj;
                    for (t = ((SfxPlayer *)m)->queueCount - 1; t >= 0; t--) {
                        if (((SfxPlayer *)m)->queue[t].obj == (u8 *)id) {
                            ((SfxPlayer *)m)->queueCount--;
                            ((SfxPlayer *)m)->queue[t] = ((SfxPlayer *)m)->queue[((SfxPlayer *)m)->queueCount];
                            t = 0;
                        }
                    }
                    for (i = 0; i < 10; i++) {
                        if (((SfxPlayer *)m)->voices[i].obj == (u8 *)id && ((SfxPlayer *)m)->voices[i].looping != 0) {
                            sfx_voice_stop(m, i);
                        }
                    }
                }
                ((SfxPlayer *)m)->voices[k].ownerType = 0;
                ((SfxPlayer *)m)->voices[k].obj = 0;
                ((SfxPlayer *)m)->voices[k].handle = 0;
                ((SfxPlayer *)m)->voices[k].fx = -1;
                ((SfxPlayer *)m)->voices[k].looping = 0;
            } else {
                n++;
            }
        }
    }
    return n;
}

void sfx_script_stop(u8 *arg0, s32 arg1) {
    u8 *p = arg0 + arg1 * 0x24;

    if (((SfxPlayer *)p)->scripts[0].script != 0) {
        ((SfxPlayer *)p)->scripts[0].script = 0;
        ((SfxPlayer *)p)->scripts[0].obj = 0;
        ((SfxPlayer *)p)->scripts[0].ownerType = 0;
        ((SfxPlayer *)p)->scripts[0].done = 0;
        ((SfxPlayer *)p)->scripts[0].id = 0;
        ((SfxPlayer *)arg0)->scriptCount -= 1;
    }
}

extern u8 D_800A9F14_t[][0x18] __asm__("gSfxDefs+0x14");
void sfx_scripts_update(SfxPlayer *own, s32 arg1) {
    u32 i;
    u32 j;
    SfxScriptEvent ev;
    f32 pos[3];
    for (i = 0; i < 20; i++) {
        if (own->scripts[i].script == NULL) {
            continue;
        }
        if (own->scripts[i].done == 1) {
            continue;
        }
        own->scripts[i].timer++;
        for (j = 0; j < own->scripts[i].script->count; j++) {
            ev = own->scripts[i].script->events[j];
            if (ev.time == own->scripts[i].timer) {
                if (D_800A9F14_t[ev.id][0] == 1) {
                    own->scripts[i].done = 1;
                }
                if (own->scripts[i].pos.v[0] == -1.0f) {
                    sfx_play((void *)own, ev.id, ev.vol, ev.pitch, (f32 *)own->scripts[i].obj, own->scripts[i].ownerType);
                } else {
                    switch (own->scripts[i].ownerType) {
                        case 3: {
                            u8 *ob = own->scripts[i].obj;
                            pos[0] = ((LevelObj *)ob)->mtx[3][0];
                            pos[1] = ((LevelObj *)ob)->mtx[3][1];
                            pos[2] = ((LevelObj *)ob)->mtx[3][2];
                        } break;
                        case 4: {
                            u8 *ob = own->scripts[i].obj;
                            pos[0] = ((SpawnedObj *)ob)->mtx[3][0];
                            pos[1] = ((SpawnedObj *)ob)->mtx[3][1];
                            pos[2] = ((SpawnedObj *)ob)->mtx[3][2];
                        } break;
                        case 1: {
                            u8 *ob = own->scripts[i].obj;
                            pos[0] = ((Player *)ob)->mtx[3][0];
                            pos[1] = ((Player *)ob)->mtx[3][1];
                            pos[2] = ((Player *)ob)->mtx[3][2];
                        } break;
                        case 2: {
                            u8 *ob = own->scripts[i].obj;
                            pos[0] = ((Character *)ob)->mtx[3][0];
                            pos[1] = ((Character *)ob)->mtx[3][1];
                            pos[2] = ((Character *)ob)->mtx[3][2];
                        } break;
                    }
                    sfx_play_3d((void *)own, ev.id, ev.vol, ev.pitch, (f32 *)arg1, pos, (f32 *)own->scripts[i].obj, own->scripts[i].ownerType);
                }
                if (j == own->scripts[i].script->count - 1 && own->scripts[i].done != 1) {
                    if (own->scripts[i].loop) {
                        own->scripts[i].timer = 0;
                        break;
                    }
                    if (own->scripts[i].script == NULL) {
                        break;
                    }
                    own->scripts[i].script = NULL;
                    own->scripts[i].obj = NULL;
                    own->scripts[i].ownerType = 0;
                    own->scripts[i].done = 0;
                    own->scripts[i].id = 0;
                    own->scriptCount--;
                    break;
                }
            } else if (own->scripts[i].script->events[own->scripts[i].script->count - 1].time < own->scripts[i].timer) {
                if (own->scripts[i].loop) {
                    own->scripts[i].timer = 0;
                    break;
                }
                if (own->scripts[i].script == NULL) {
                    break;
                }
                own->scripts[i].script = NULL;
                own->scripts[i].obj = NULL;
                own->scripts[i].ownerType = 0;
                own->scripts[i].done = 0;
                own->scripts[i].id = 0;
                own->scriptCount--;
                break;
            }
        }
    }
}

void sfx_fade_all(s32 arg0) {
    MusStop(3, arg0 & 0xFFFF);
}

s32 sfx_stop_all(u8 *m, u8 ch) {
    s32 n;
    s32 id;
    s32 t;
    s32 i;
    s32 k;

    sfx_set_fx(0);
    for (n = 0; n < 20; n++) {
        u8 *p = m + n * 0x24;
        if (((SfxPlayer *)p)->scripts[0].script != 0) {
            ((SfxPlayer *)p)->scripts[0].script = 0;
            ((SfxPlayer *)p)->scripts[0].obj = 0;
            ((SfxPlayer *)p)->scripts[0].ownerType = 0;
            ((SfxPlayer *)p)->scripts[0].done = 0;
            ((SfxPlayer *)p)->scripts[0].id = 0;
            ((SfxPlayer *)m)->scriptCount -= 1;
        }
    }
    MusStop(3, ch);
    for (k = 0; k < 12; k++) {
        if (((SfxPlayer *)m)->voices[k].id == 0x19B) {
            music_stop();
        }
        if (((SfxPlayer *)m)->voices[k].obj != 0 && ((SfxPlayer *)m)->voices[k].looping != 0) {
            id = ((SfxPlayer *)m)->voices[k].obj;
            for (t = ((SfxPlayer *)m)->queueCount - 1; t >= 0; t--) {
                if (((SfxPlayer *)m)->queue[t].obj == (u8 *)id) {
                    ((SfxPlayer *)m)->queueCount--;
                    ((SfxPlayer *)m)->queue[t] = ((SfxPlayer *)m)->queue[((SfxPlayer *)m)->queueCount];
                    t = 0;
                }
            }
            for (i = 0; i < 10; i++) {
                if (((SfxPlayer *)m)->voices[i].obj == (u8 *)id && ((SfxPlayer *)m)->voices[i].looping != 0) {
                    sfx_voice_stop(m, i);
                }
            }
        }
        ((SfxPlayer *)m)->voices[k].ownerType = 0;
        ((SfxPlayer *)m)->voices[k].obj = 0;
        ((SfxPlayer *)m)->voices[k].handle = 0;
        ((SfxPlayer *)m)->voices[k].fx = -1;
        ((SfxPlayer *)m)->voices[k].looping = 0;
    }
    ((SfxPlayer *)m)->unk50C = 0;
    ((SfxPlayer *)m)->queueCount = 0;
    music_stop_sfx();
    return 1;
}

typedef union {
    f32 f;
    u16 h[2];
} SudF;
typedef struct {
    SudF v[3];
} SudV;
#define SUD_DIV8(x)                                                                                                    \
    if ((x).f != 0.0f) {                                                                                               \
        u16 t_ = (x).h[0];                                                                                             \
        (x).h[0] = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);                                                              \
    }
void sfx_queue_update(u8 *m, f32 *arg1) {
    SudV l;
    SudV s;
    s32 i;
    SfxQueued *q;
    if (m[0x4C4] == 1) {
        l.v[0].f = -arg1[12];
        SUD_DIV8(l.v[0]);
        l.v[1].f = -arg1[13];
        SUD_DIV8(l.v[1]);
        l.v[2].f = -arg1[14];
        SUD_DIV8(l.v[2]);
    } else {
        l = *(SudV *)&gPlayer->mtx[3][0];
    }
    for (i = ((SfxPlayer *)m)->queueCount - 1; i >= 0; i--) {
        q = ((SfxPlayer *)m)->queue + i;
        s.v[0].f = ((f32 *)q->pos)[0];
        s.v[1].f = ((f32 *)q->pos)[1];
        s.v[2].f = ((f32 *)q->pos)[2];
        if (q->posTimes8) {
            SUD_DIV8(s.v[0]);
            SUD_DIV8(s.v[1]);
            SUD_DIV8(s.v[2]);
        }
        s.v[0].f = __builtin_fabsf(l.v[0].f - s.v[0].f);
        s.v[1].f = __builtin_fabsf(l.v[1].f - s.v[1].f);
        s.v[2].f = __builtin_fabsf(l.v[2].f - s.v[2].f);
        if (q->range < s.v[0].f) {
            continue;
        }
        if (q->range < s.v[1].f) {
            continue;
        }
        if (q->range < s.v[2].f) {
            continue;
        }
        if ((f32)__builtin_fsqrt((f64)(s.v[0].f * s.v[0].f + s.v[1].f * s.v[1].f + s.v[2].f * s.v[2].f)) <
            q->range * 0.9f) {
            sfx_play_3d((void *)m, q->id, 0x7F, 100, arg1, (f32 *)q->pos, (f32 *)q->obj, q->ownerType);
        }
    }
}

#define SPO_CLR(E)                                                                                                     \
    if (E.script != 0) {                                                                                                   \
        E.script = 0;                                                                                                      \
        E.obj = 0;                                                                                                     \
        E.ownerType = 0;                                                                                                     \
        E.done = 0;                                                                                                     \
        E.id = 0;                                                                                                      \
        so->scriptCount--;                                                                                                   \
    }
void sfx_stop_obj_id(SfxPlayer *so, s32 id, f32 *arg2, u32 type) {
    s8 v;
    s8 s;
    SfxScriptSlot *e;

    switch (type) {
        case 3:
            v = ((u8 *)arg2)[0xCF];
            s = ((u8 *)arg2)[0xCE];
            if (((SfxPlayer *)so)->voices[v].obj != (u8 *)arg2) {
                return;
            }
            if (((SfxPlayer *)so)->voices[v].id != id && id != -1) {
                return;
            }
            ((s8 *)arg2)[0xCE] = -1;
            ((s8 *)arg2)[0xCF] = -1;
            break;
        case 4:
            v = ((u8 *)arg2)[0xA7];
            s = ((u8 *)arg2)[0xA6];
            if (((SfxPlayer *)so)->voices[v].obj != (u8 *)arg2) {
                return;
            }
            if (((SfxPlayer *)so)->voices[v].id != id) {
                return;
            }
            ((s8 *)arg2)[0xA6] = -1;
            ((s8 *)arg2)[0xA7] = -1;
            break;
        case 1:
            v = ((u8 *)arg2)[0x28C];
            s = ((u8 *)arg2)[0x28B];
            if (((SfxPlayer *)so)->voices[v].obj != (u8 *)arg2) {
                return;
            }
            if (((SfxPlayer *)so)->voices[v].id != id) {
                return;
            }
            ((s8 *)arg2)[0x28B] = -1;
            ((s8 *)arg2)[0x28C] = -1;
            break;
        case 2:
            v = ((u8 *)arg2)[0x142];
            s = ((u8 *)arg2)[0x141];
            if (((SfxPlayer *)so)->voices[v].obj != (u8 *)arg2) {
                return;
            }
            if (((SfxPlayer *)so)->voices[v].id != id) {
                return;
            }
            ((s8 *)arg2)[0x141] = -1;
            ((s8 *)arg2)[0x142] = -1;
            break;
        default:
            s = -1;
            v = -1;
            break;
    }
    if ((u8)v < 10) {
        sfx_voice_stop((u8 *)so, v);
    }
    if ((u8)s < 20) {
        if (so->scripts[s].done == 0) {
            SPO_CLR(so->scripts[s])
        } else {
            SPO_CLR(so->scripts[s])
            so->scripts[s].done = 0;
        }
    }
}

void sfx_update_low_health_voice(u8 *m, Player *pl) {
    f32 pos[3];
    Character *o;
    u8 f;

    if (pl->health < 20) {
        f = m[0x4C5];
        if (f == 1) {
            switch (rand_byte() & 3) {
                case 0:
                    if (sfx_play_voice_line(m, 0x70, 0x7F, 100, &gCameraMatrix, 0, f)) {
                        m[0x4C5] = 0;
                    }
                    break;
                case 1:
                    if (sfx_play_voice_line(m, 0x75, 0x7F, 100, &gCameraMatrix, 0, f)) {
                        m[0x4C5] = 0;
                    }
                    break;
                case 2:
                    if (sfx_play_voice_line(m, 0x76, 0x7F, 100, &gCameraMatrix, 0, f)) {
                        m[0x4C5] = 0;
                    }
                    break;
                case 3:
                    if (sfx_play_voice_line(m, 0x77, 0x7F, 100, &gCameraMatrix, 0, f)) {
                        m[0x4C5] = 0;
                    }
                    break;
            }
        }
    }
    if (pl->health >= 20) {
        m[0x4C5] = 1;
    }
    f = m[0x4C6];
    if (f == 1) {
        if (sfx_play_voice_line(m, 0x71, 0x7F, 100, &gCameraMatrix, 0, f)) {
            m[0x4C6] = 0;
        }
    }
    o = (Character *)(((SfxPlayer *)m)->nextSpeaker);
    if (o != NULL) {
        pos[0] = o->mtx[3][0];
        pos[1] = o->mtx[3][1];
        pos[2] = o->mtx[3][2];
        sfx_play_voice_line(m, *(u16 *)((u8 *)&gCharSfx4 + o->animSet->charIndex * 0x60), 0x7F, 100,
                    &gCameraMatrix, pos, 2);
        ((SfxPlayer *)m)->nextSpeaker = NULL;
    }
}

s32 sfx_stop_voice_line(void *arg0) {
    s32 temp_a0;

    temp_a0 = ((SfxPlayer *)arg0)->voices[11].handle;
    if (temp_a0 != 0) {
        MusHandleStop(temp_a0, 0);
    }
    ((SfxPlayer *)arg0)->lowHealthLineReady = 1;
    ((SfxPlayer *)arg0)->hurtVoiceMuted = 0;
    ((SfxPlayer *)arg0)->nextSpeaker = 0;
    return 1;
}

void sfx_set_volume(void *arg0, f32 arg1) {
    s32 var_v0;
    s32 var_v1;

    var_v0 = 1;
    if (!(arg1 >= 0.0f)) {
        var_v0 = 0;
    }
    var_v1 = 1;
    if (!(arg1 <= 1.0f)) {
        var_v1 = 0;
    }
    if (var_v0 & var_v1) {
        MusSetMasterVolume(1, (s32)(arg1 * 32767.0f));
        ((SfxPlayer *)arg0)->volume = arg1;
    }
}

void sfx_apply_enabled(SfxPlayer *o) {
    s32 i;
    if (((u8 *)o)[0x4FC] == 0) {
        for (i = 0; i < 20; i++) {
            if (o->scripts[i].script != 0) {
                o->scripts[i].script = 0;
                o->scripts[i].obj = 0;
                o->scripts[i].ownerType = 0;
                o->scripts[i].done = 0;
                o->scripts[i].id = 0;
                o->scriptCount--;
            }
        }
        for (i = 0; i < 12; i++) {
            sfx_voice_stop((u8 *)o, i);
        }
        MusStop(1, 0);
    }
}

void music_apply_enabled(void *arg0, s32 arg1) {
    if (((SfxPlayer *)arg0)->musicEnabled == 0) {
        music_stop();
        return;
    }
    music_start_level(arg1 & 0xFFFF);
}

void sfx_set_fx(s32 arg0) {
    if (arg0 != gSfxFxType) {
        gSfxFxType = arg0;
        switch (arg0) {
            case 0:
                gSfxFxValue = 0;
                break;
            case 5:
                gSfxFxValue = 0x32;
                break;
            default:
                gSfxFxValue = 0x7F;
                break;
        }
        while (MusSetFxType(arg0) == 0) {
        }
    }
}

static __inline__ int sfx_flag_is_clear(u8 arg0) {
    return arg0 == 0;
}

u8 music_is_enabled(void *arg0) {
    u8 var_v0;
    var_v0 = ((SfxPlayer *)arg0)->musicEnabled;
    if (sfx_flag_is_clear(var_v0)) {
        arg0++;
        arg0--;
        var_v0 = 0;
    }
    return var_v0;
}

void sfx_set_fx_option(s32 arg0) {
    u32 temp_a0;

    temp_a0 = arg0 & 0xFF;
    switch (temp_a0) {
        case 0:
        case 1:
            if (gSfxFxType != 0) {
                gSfxFxType = 0;
                gSfxFxValue = 0;
                do {

                } while (MusSetFxType(0) == 0);
                return;
            }
            return;
        case 2:
            if (gSfxFxType != 1) {
                gSfxFxType = 1;
                gSfxFxValue = 0x7F;
                do {

                } while (MusSetFxType(1) == 0);
                return;
            }
            break;
        case 4:
            if (gSfxFxType != 3) {
                gSfxFxType = 3;
                gSfxFxValue = 0x7F;
                do {

                } while (MusSetFxType(3) == 0);
                return;
            }
            break;
        case 5:
            if (gSfxFxType != 4) {
                gSfxFxType = 4;
                gSfxFxValue = 0x7F;
                do {

                } while (MusSetFxType(4) == 0);
                return;
            }
            break;
        case 6:
            if (gSfxFxType != 5) {
                gSfxFxType = 5;
                gSfxFxValue = 0x32;
                do {

                } while (MusSetFxType(5) == 0);
                return;
            }
            break;
        default:
            if (gSfxFxType != 2) {
                gSfxFxType = 2;
                gSfxFxValue = 0x7F;
                do {

                } while (MusSetFxType(2) == 0);
            }
            break;
    }
}

void sfx_play_varied(s32 id, f32 *o, u32 mode, u8 max) {
    Vec3f tmp;
    f32 *pos;
    s32 snd;
    s32 pitch;
    u32 n;
    s32 i;

    pos = NULL;
    if (id & 0x8000) {
        snd = id & 0x7FFF;
        pitch = 100;
    } else {
        snd = 0x83;
        if (id == 2) {
            snd = 0x117;
        }
        pitch = rand_range(10) + 95;
    }
    if (o != NULL) {
        switch (mode) {
            case 1:
                pos = NULL;
                break;
            case 3:
                tmp = *(Vec3f *)((u8 *)o + 0xA0);
                pos = &tmp.x;
                break;
            case 2:
                pos = (f32 *)((u8 *)o + 0x70);
                break;
            case 4:
                pos = (f32 *)((u8 *)o + 0x34);
                break;
            default:
                pos = NULL;
                break;
        }
    }
    if (max) {
        n = 0;
        for (i = 0; i < 12; i++) {
            if (((SfxPlayer *)&gSfxPlayer)->voices[i].ownerType != 0 && ((SfxPlayer *)&gSfxPlayer)->voices[i].id == snd) {
                n += MusHandleAsk(((SfxPlayer *)&gSfxPlayer)->voices[i].handle);
            }
        }
        if (n >= max) {
            return;
        }
    }
    if (pos != NULL) {
        sfx_play_3d(&gSfxPlayer, snd, 0x7F, pitch, &gCameraMatrix, pos, o, mode);
    } else {
        sfx_play(&gSfxPlayer, snd, 0x7F, pitch, o, mode);
    }
}
