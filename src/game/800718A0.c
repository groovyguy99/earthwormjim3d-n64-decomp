#include "common.h"

#include "m2c_macros.h"

typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
    u8 pad[0xC];
    s32 x18;
    s32 x1C;
    u8 x20;
    u8 pad2[3];
} SfxEnt;
typedef struct {
    u8 pad[0x1F0];
    s32 count;
    SfxEnt e[20];
} SfxOwner;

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
extern M2C_UNK D_800A9F00;
extern M2C_UNK D_800A9F04;
extern M2C_UNK D_800A9F08;
extern M2C_UNK D_800A9F0A;
extern M2C_UNK D_800A9F10;
extern M2C_UNK gSfxTable;
extern M2C_UNK D_800A9F15;
extern s32 D_800ACB50;
extern M2C_UNK D_800ADBD8;
extern void *gPlayer;
extern void *gCurLevel;
extern M2C_UNK D_800BD31C;
extern s32 gSfxFxType;
extern M2C_UNK gSfxPlayer;
typedef struct {
    s32 x0;
    s32 x4;
    u8 pad[0x20];
} SfxVoiceGL;
extern SfxVoiceGL D_800D3728[];
extern M2C_UNK D_800D372C;
extern M2C_UNK D_800D3738;
extern s32 D_800D373C;
extern M2C_UNK D_800D3744;
extern M2C_UNK D_800D374C;
extern f32 gCameraMatrix;
extern f32 gCameraRightX;
extern f32 gCameraRightZ;
extern u16 gSfxFxValue;

void sfx_voice_stop(u8 *base, s32 idx) {
    u8 *v = base + idx * 0x28;
    if (v[0x24] != 0) {
        MusHandleStop(*(s32 *)(v + 0x18), 1);
        *(s32 *)(v + 0x1C) = 0;
        *(s32 *)(v + 0x28) = 0;
        *(s32 *)(v + 8) = 0;
        *(s32 *)(v + 0xC) = 0;
        *(s32 *)(v + 0x10) = 0;
        v[0x24] = 0;
    } else {
        s32 h = *(s32 *)(v + 0x18);
        *(s32 *)(v + 0x1C) = 0;
        *(s32 *)(v + 0x28) = 0;
        *(s32 *)(v + 8) = 0;
        *(s32 *)(v + 0xC) = 0;
        *(s32 *)(v + 0x10) = 0;
        v[0x24] = 0;
        MusHandleStop(h, 0);
    }
    *(s32 *)(v + 0x18) = 0;
}

s32 sfx_count_active(void) {
    s32 n = 0;
    s32 i;
    for (i = 0; i < 10; i++) {
        if (D_800D3728[i].x0 != 0) {
            n += D_800D3728[i].x4 != 0;
        }
    }
    return n;
}

typedef struct { s32 v; u8 p[0x24]; } SvaW;
typedef struct { u8 v; u8 p[0x27]; } SvaB;
extern SvaW sva_id[] __asm__("D_800D373C");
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
                u32 d = *(u32 *)((u8 *)gCurLevel + 0x25C) - sva_start[i].v;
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
                u32 d = *(u32 *)((u8 *)gCurLevel + 0x25C) - sva_start[i].v;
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
        if (*(s32 *)(arg0 + i * 0x28 + 8) != 0 && *(s32 *)(arg0 + i * 0x28 + 0x1C) == arg1) {
            sum += MusHandleAsk(*(s32 *)(arg0 + i * 0x28 + 0x18));
        }
    }
    return sum;
}

typedef struct {
    s32 n;
    s32 id;
    s32 time;
    s32 a;
    s32 b;
} SvfScr;
typedef union {
    f32 f;
    u16 h[2];
} SvfF;
typedef struct {
    f32 v[3];
} SvfV;
typedef struct {
    s32 id;
    SvfScr *scr;
    u32 timer;
    SvfV pos;
    u32 mode;
    u8 *obj;
    u8 done;
    u8 loop;
    u8 pad[2];
} SvfE;
typedef struct {
    u8 pad[0x1F0];
    s32 count;
    SvfE e[20];
} SvfO;
#define SVF_MUL8(x)                                                                                                    \
    if ((x).f != 0.0f) {                                                                                               \
        u16 t_ = (x).h[0];                                                                                             \
        (x).h[0] = ((t_ & 0xFF80) + 0x180) | (t_ & 0x7F);                                                              \
    }
void sfx_script_start(SvfO *m, s32 id, s32 arg2, f32 *pos, u8 *obj, u32 mode, u8 loop) {
    s32 freei = -1;
    u32 maxt = 0;
    s32 best = 0;
    u32 cnt = 0;
    s32 i;
    u32 j;
    u8 *new_var;
    SvfScr *s;
    SvfO *p;
    SvfO *e;
    s32 sid;
    s32 sa;
    s32 sb;
    u8 *q;
    for (j = 0, q = (u8 *)m; j < 20; j++, q += sizeof(SvfE)) {
        if ((*((void **)(q + 0x1F8))) == 0) {
            freei = j;
        }
        new_var = q;
        if ((obj != 0) && ((*((u8 **)(new_var + 0x210))) == obj)) {
            return;
        }
        cnt += (*((s32 *)(new_var + 0x1F4))) == id;
    }

    if ((id == D_800ACB50) & (cnt >= 2)) {
        return;
    }
    if (freei == (-1)) {
        for (i = 0; i < 20; i++) {
            if (m->e[i].timer >= maxt) {
                maxt = m->e[i].timer;
                best = i;
            }
        }

        ((void (*)(SvfO *, s32))sfx_script_stop)(m, best);
        sfx_script_start(m, id, arg2, pos, obj, mode, loop);
        return;
    }
    m->count++;
    m->e[freei].scr = (SvfScr *)(((u8 *)(&D_800ADBD8)) + (id * 100));
    m->e[freei].timer = 0;
    m->e[freei].id = id;
    m->e[freei].loop = loop;
    if (pos == 0) {
        m->e[freei].pos.v[0] = -1.0f;
    } else {
        m->e[freei].pos = *((SvfV *)pos);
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
    m->e[freei].obj = obj;
    m->e[freei].mode = mode;
    switch (mode) {
        case 1:
            obj[0x28B] = freei;
            break;

        case 3:
            obj[0xCE] = freei;
            break;

        case 2:
            obj[0x141] = freei;
            break;

        case 4:
            obj[0xA6] = freei;
            break;
    }

    e = (SvfO *)(((u8 *)m) + (freei * (sizeof(SvfE))));
    s = e->e[0].scr;
    sid = s->id;
    sa = s->a;
    sb = s->b;
    if ((*(((u8 *)(&gSfxTable)) + (sid * 24))) == 1) {
        e->e[0].done = 1;
    }
    if (pos == 0) {
        sfx_play((void *)m, sid, sa, sb, (f32 *)obj, mode);
    } else {
        new_var = pos;
        sfx_play_3d((void *)m, sid, sa, sb, (f32 *)arg2, new_var, (f32 *)obj, mode);
    }
}

typedef struct {
    u8 *obj;
    u8 *pos;
    s32 x8;
    s32 xC;
    s32 type;
    s32 x14;
    u8 x18;
    u8 x19;
    u16 x1A;
} SvrQ;
typedef struct {
    u8 p0[0x10];
    s32 x10;
    u8 x14;
    u8 p15;
    u16 x16;
    u8 p18[4];
    s32 x1C;
    s32 x20;
    u8 p24[4];
} SvrV;
void sfx_queue_voice(u8 *so, s32 unused, u8 *obj, u32 type) {
    u8 *pos;
    u8 found = 0;
    u8 fl = 0;
    s8 v;
    s8 s;
    s32 i;
    SvrQ *q;
    SvrV *vv;

    switch (type) {
        case 3:
            s = obj[0xCE];
            v = obj[0xCF];
            pos = obj + 0xA0;
            fl = 1;
            ((s8 *)obj)[0xCE] = -1;
            ((s8 *)obj)[0xCF] = -2;
            break;
        case 4:
            pos = NULL;
            s = obj[0xA6];
            v = obj[0xA7];
            ((s8 *)obj)[0xA6] = -1;
            ((s8 *)obj)[0xA7] = -1;
            break;
        case 1:
            pos = obj + 0x30;
            s = obj[0x28B];
            v = obj[0x28C];
            ((s8 *)obj)[0x28B] = -1;
            ((s8 *)obj)[0x28C] = -1;
            break;
        case 2:
            s = obj[0x141];
            v = obj[0x142];
            pos = obj + 0x70;
            ((s8 *)obj)[0x141] = -1;
            ((s8 *)obj)[0x142] = -1;
            break;
        default:
            pos = NULL;
            v = -1;
            s = -1;
            break;
    }
    if (pos != NULL && *(u16 *)(so + 0x52C) < 30 && v >= 0) {
        for (i = *(u16 *)(so + 0x52C) - 1; i >= 0; i--) {
            if (((SvrQ *)(so + 0x530))[i].obj == obj) {
                i = 0;
                found = 1;
            }
        }
        if (!found) {
            q = (SvrQ *)(so + 0x530) + *(u16 *)(so + 0x52C);
            (*(u16 *)(so + 0x52C))++;
            vv = (SvrV *)so + v;
            q->type = type;
            q->obj = obj;
            q->x19 = fl;
            q->x14 = vv->x10;
            q->x18 = vv->x14;
            q->x1A = vv->x16;
            q->x8 = vv->x1C;
            q->xC = vv->x20;
            q->pos = pos;
        }
    }
    if ((u8)v < 10) {
        sfx_voice_stop(so, v);
    }
    if ((u8)s < 20) {
        if (((SfxOwner *)so)->e[s].x20 == 0) {
            sfx_script_stop(so, s);
        } else {
            ((SfxOwner *)so)->e[s].x20 = 0;
        }
    }
}

typedef struct {
    s32 snd;
    u32 vol;
    s32 x8;
    s32 xC;
    s32 scr;
    u8 loop;
    u8 pad[3];
} SvsT;
extern SvsT svs_tbl[] __asm__("D_800A9F00");
typedef struct {
    s32 mode;
    u8 *obj;
    s32 vol;
    u8 b;
    u8 p;
    u16 h;
    s32 handle;
    s32 id;
    s32 tbl;
    u8 flag;
    u8 p2[3];
    f32 f;
    s32 x24;
} SvsV;
typedef struct {
    u8 p[8];
    SvsV v[12];
} SvsO;
s32 sfx_voice_alloc();
static inline s32 svs_free(void) {
    s32 i;
    for (i = 0; i < 10; i++) {
        if (D_800D3728[i].x0 == 0 || D_800D3728[i].x4 == 0) {
            return i;
        }
    }
    return -1;
}
static inline u8 svs_claim(u8 *so, u8 *obj, s32 v, u32 mode, s32 id) {
    s32 i;
    if (svs_tbl[id].loop == 1 && obj != NULL) {
        for (i = 0; i < 10; i++) {
            if (((SvsO *)so)->v[i].obj == obj && ((SvsO *)so)->v[i].flag == 1) {
                return 0;
            }
        }
        ((SvsO *)so)->v[v].flag = 1;
        switch (mode) {
            case 3:
                obj[0xCF] = v;
                break;
            case 4:
                obj[0xA7] = v;
                break;
            case 1:
                obj[0x28C] = v;
                break;
            case 2:
                obj[0x142] = v;
                break;
        }
    }
    return 1;
}
s32 sfx_voice_start(u8 *so, u32 mode, u8 *obj, s32 vol, s32 pan, s32 pitch, u8 b6, u16 h7, s32 id, f32 f9, u8 b10) {
    u32 n;
    s32 i, v;
    f32 k = 0.2f;
    SvsV *e;

    if (id == 13 || so[0x4FC] == 0) {
        return 0;
    }
    if (id == 0xED) {
        pitch = 0x9B;
    }
    if (((u8 *)gPlayer)[0x5B0] != 0 & pitch == 100) {
        if (id == 0x87 || id == 0x107 || id == 0x15A || id == 0x273 || id == 0x15B || id == 4 || id == 0x13A ||
            id == 0x126 || id == 0xA5 || id == 0xA3) {
            pitch = 0x87;
        }
    }
    n = 0;
    for (i = 0; i < 12; i++) {
        if (((SvsO *)so)->v[i].mode != 0 && ((SvsO *)so)->v[i].id == id) {
            n += MusHandleAsk(((SvsO *)so)->v[i].handle);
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
    e = &((SvsO *)so)->v[v];
    if (!svs_claim(so, obj, v, mode, id)) {
        return 0;
    }
    if (vol == 0) {
        e->handle = 0;
    } else {
        e->handle = MusStartEffect2(svs_tbl[id].snd, vol, pan, b10, -1);
    }
    if (e->handle != 0 || vol == 0) {
        e->mode = mode;
        e->obj = obj;
        e->vol = vol;
        e->b = b6;
        e->h = h7;
        e->id = id;
        e->f = f9;
        e->tbl = svs_tbl[id].snd;
        e->x24 = *(s32 *)((u8 *)gCurLevel + 0x25C);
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
        if (*(s32 *)((u8 *)&D_800D372C + off) == arg0 && *(s32 *)((u8 *)&D_800D373C + off) == arg1) {
            return *(s32 *)((u8 *)&D_800D3738 + off);
        }
        n++;
        off += 0x28;
    } while (n < 10);
    return -1;
}

typedef struct {
    s32 id;
    s32 w[6];
} SfxQ;
typedef struct {
    u8 p0[0xC];
    s32 id;
    u8 p10[0x14];
    u8 playing;
    u8 p25[3];
} SfxVc;
typedef struct {
    SfxVc v[10];
    u8 p190[0x39C];
    u16 nq;
    u8 p52E[2];
    SfxQ q[1];
} SfxMgrO;
void sfx_stop_owner(SfxMgrO *m, s32 id) {
    s32 i;
    s32 j;
    for (j = m->nq - 1; j >= 0; j--) {
        if (m->q[j].id == id) {
            m->nq--;
            m->q[j] = m->q[m->nq];
            j = 0;
        }
    }
    for (i = 0; i < 10; i++) {
        if (m->v[i].id == id && m->v[i].playing) {
            sfx_voice_stop((u8 *)m, i);
        }
    }
}

typedef struct {
    u8 p0[8];
    s32 active;
    u8 pC[0x14];
    s32 id;
} SfxSl;
typedef struct {
    SfxVc v[10];
    u8 p190[0x60];
    SfxSl s[20];
    u8 p4A0[0x6C];
    u16 nq;
    u8 p52E[2];
    SfxQ q[1];
} SfxMgrA;
void sfx_stop_owner_all(SfxMgrA *m, s32 id) {
    s32 i;
    s32 j;
    for (j = m->nq - 1; j >= 0; j--) {
        if (m->q[j].id == id) {
            m->nq--;
            m->q[j] = m->q[m->nq];
            j = 0;
        }
    }
    for (i = 0; i < 10; i++) {
        if (m->v[i].id == id) {
            sfx_voice_stop((u8 *)m, i);
        }
    }
    for (i = 0; i < 20; i++) {
        if (m->s[i].active != 0 && m->s[i].id == id) {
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

static inline SvrV *spv(SvrV *a, s32 i) { SvrV *b = &a[i]; return b; }
typedef struct { s32 x0; u32 vol; s32 x8; s32 xC; s32 scr; u8 loop; u8 pad[3]; } SfpT;
extern SfpT sfp_tbl[] __asm__("D_800A9F00");
static inline void sfp_slots(u8 *obj, u32 mode, s32 *pv, s32 *ps)
{
    s32 v = -1, s = -1;

    if (obj != NULL) {
        switch (mode) {
        case 3:
            v = ((s8 *)obj)[0xCF];
            s = ((s8 *)obj)[0xCE];
            ((s8 *)obj)[0xCE] = -1;
            ((s8 *)obj)[0xCF] = -1;
            break;
        case 4:
            v = ((s8 *)obj)[0xA7];
            s = ((s8 *)obj)[0xA6];
            ((s8 *)obj)[0xA6] = -1;
            ((s8 *)obj)[0xA7] = -1;
            break;
        case 1:
            v = ((s8 *)obj)[0x28C];
            s = ((s8 *)obj)[0x28B];
            ((s8 *)obj)[0x28B] = -1;
            ((s8 *)obj)[0x28C] = -1;
            break;
        case 2:
            v = ((s8 *)obj)[0x142];
            s = ((s8 *)obj)[0x141];
            ((s8 *)obj)[0x141] = -1;
            ((s8 *)obj)[0x142] = -1;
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
    for (i_ = *(u16 *)(so + 0x52C) - 1; i_ >= 0; i_--) { \
        if (((SvrQ *)(so + 0x530))[i_].obj == obj) { \
            (*(u16 *)(so + 0x52C))--; \
            ((SvrQ *)(so + 0x530))[i_] = ((SvrQ *)(so + 0x530))[*(u16 *)(so + 0x52C)]; \
            i_ = 0; \
        } \
    } }
s32 sfx_play(u8 *so, s32 id, u32 vol, s32 pitch, u8 *obj, u32 mode)
{
  float new_var;
  unsigned long new_var2;
  s32 v;
  s32 s;
  if (sfp_tbl[id].scr != (-1))
  {
    sfx_script_start(so, sfp_tbl[id].scr, 0, 0, obj, mode, sfp_tbl[id].loop);
    return;
  }
  if (mode != 1)
  {
    sfp_slots(obj, mode, &v, &s);
    if (v >= 0)
    {
      if (spv((SvrV *) so, v)->x1C == id)
      {
        return;
      }
      {
        s32 i_;
        for (i_ = (*((u16 *) (so + 0x52C))) - 1; i_ >= 0; i_--)
        {
          if (((SvrQ *) (so + 0x530))[i_].obj == obj)
          {
            (*((u16 *) (so + 0x52C)))--;
            ((SvrQ *) (so + 0x530))[i_] = ((SvrQ *) (so + 0x530))[*((u16 *) (so + 0x52C))];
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
        for (i_ = (*((u16 *) (so + 0x52C))) - 1; i_ >= 0; i_--)
        {
          if (((SvrQ *) (so + 0x530))[i_].obj == obj)
          {
            (*((u16 *) (so + 0x52C)))--;
            ((SvrQ *) (so + 0x530))[i_] = ((SvrQ *) (so + 0x530))[*((u16 *) (so + 0x52C))];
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
  new_var2 = sfp_tbl[id].vol;
  { u32 nv = (((f32) vol) / (new_var = 127.0f)) * ((f32) new_var2); vol = nv; }
  if ((vol == 0) && (sfp_tbl[id].loop == 0))
  {
    return;
  }
  sfx_voice_start(so, mode, obj, vol, 0x80, pitch, 0, 100, id, 0, 0);
}

typedef struct { u8 p[0x1C]; s32 x1C; u8 q[8]; } Sp3S;
static inline Sp3S *sp3s(Sp3S *a, s32 i) { Sp3S *b = &a[i]; return b; }
typedef struct {
    f32 x, y, z;
} Sp3V;
typedef struct {
    s32 w[7];
} Sp3E;
#define SP3_DIV8(f)                                                                                                    \
    if ((f) != 0.0f) {                                                                                                 \
        *(u16 *)&(f) = ((*(u16 *)&(f) & 0xFF80) - 0x180) | (*(u16 *)&(f) & 0x7F);                                      \
    }
#define SP3T(id, off, t) (*(t *)((u8 *)svs_tbl + (id) * 0x18 + (off)))
s32 sfx_play_3d(u8 *so, s32 id, s32 unused, s32 pitch_, f32 *mat, f32 *pos, u8 *obj, u32 mode)
{
  Sp3V l;
  Sp3V d;
  u32 new_var;
  Sp3V m;
  Sp3V p;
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
  p = *((Sp3V *) pos);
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
  if (so[0x4C4] == 1)
  {
    l.x = p.x + m.x;
    l.y = p.y + m.y;
    l.z = p.z + m.z;
    d = l;
  }
  else
  {
    l.x = p.x - ((f32 *) gPlayer)[12];
    l.y = p.y - ((f32 *) gPlayer)[13];
    l.z = p.z - ((f32 *) gPlayer)[14];
    d.x = p.x + m.x;
    d.y = p.y + m.y;
    d.z = p.z + m.z;
  }
  dist = __builtin_fsqrt(((l.x * l.x) + (l.y * l.y)) + (l.z * l.z));
  if (!(((f32) ((u32) svs_tbl[id].x8)) < dist) || !((*((u8 *) ((((u8 *) svs_tbl) + (id * 0x18)) + 0x15))) == 0) || ((r = svs_tbl[id].loop) != 0))
  {
  if (svs_tbl[id].scr != (-1))
  {
    return ((s32 (*)()) sfx_script_start)(so, svs_tbl[id].scr, mat, pos, obj, mode, svs_tbl[id].loop);
  }
  i = (*((u16 *) (so + 0x52C))) - 1;
  if (i >= 0)
  {
  e = (u8 *)((i * 0x1C) + (s32)so);
  do
  {
    if ((*((u8 **) (e + 0x530))) == obj)
    {
      t = (u8 *)(((--(*((u16 *) (so + 0x52C)))) * 0x1C) + (s32)so);
      *((Sp3E *) (e + 0x530)) = *((Sp3E *) (t + 0x530));
      e = so;
      i = 0;
    }
  i--; e -= 0x1C;
  } while (i >= 0);
  }

  if (mode == 3)
  {
    if ((((s8) obj[0xCF]) >= 0) && (id != sp3s((Sp3S *)so, (s8) obj[0xCF])->x1C))
    {
      sfx_stop_obj_id(so, -1, obj, 3);
    }
  }
  vec3_normalize(&d.x);
  pan = -((d.x * (-gCameraRightX)) + (d.z * (-gCameraRightZ)));
  if ((*((u8 *) ((((u8 *) svs_tbl) + (id * 0x18)) + 0x15))) == 0)
  {
    tv = vol * (1.0f - (dist / ((u32) svs_tbl[id].x8)));
    vol = tv & ((~tv) >> 31);
  }
  ip = ((pan + 1.0f) / 2.0f) * 255.0f;
  new_var = svs_tbl[id].vol;
  { u32 nv = (vol / 127.0f) * new_var; vol = nv; }
  if ((vol != 0) || ((r = svs_tbl[id].loop) != 0))
  {
    lp = sfx_voice_start(so, mode, obj, vol, ip, pitch, 1, *((u16 *) ((((u8 *) svs_tbl) + (id * 0x18)) + 0xA)), id, dist, 0);
    if ((vol == 0) && (svs_tbl[id].loop != 0))
    {
      sfx_queue_voice(so, id, obj, mode);
    }
    r = lp;
  }
  }
  return r;
}

typedef struct {
    f32 x, y, z;
} SpaV;
#define SPA_DIV8(f)                                                                                                    \
    if ((f) != 0.0f) {                                                                                                 \
        *(u16 *)&(f) = ((*(u16 *)&(f) & 0xFF80) - 0x180) | (*(u16 *)&(f) & 0x7F);                                      \
    }
typedef struct {
    f32 *track;
    s32 x4;
    s32 vol;
    s8 once;
    u8 pd;
    s16 range;
    s32 handle;
    s32 id;
    s32 snd;
    u8 p1C[4];
    f32 dist;
    s32 x24;
} SpaE;
s32 sfx_play_voice_line(u8 *so, s32 id, u32 vol, s32 a3, u8 *ref, f32 *pos, f32 *track) {
    SpaV d;
    SpaV dir;
    SpaV off;
    f32 dist;
    s32 pan;
    SpaE *e;
    f32 pf;
    f32 lg;
    f32 la;

    if (MusHandleAsk(*(s32 *)(so + 0x1D0)) != 0) {
        return 0;
    }
    if (so[0x4FC] == 0) {
        return 0;
    }
    off.x = *(f32 *)(ref + 0x30);
    SPA_DIV8(off.x);
    off.y = *(f32 *)(ref + 0x34);
    SPA_DIV8(off.y);
    off.z = *(f32 *)(ref + 0x38);
    SPA_DIV8(off.z);
    if (pos != NULL) {
        if (so[0x4C4] == 1) {
            d.x = pos[0] + off.x;
            d.y = pos[1] + off.y;
            d.z = pos[2] + off.z;
            dir = d;
        } else {
            d.x = pos[0] - ((f32 *)gPlayer)[0x30 / 4];
            d.y = pos[1] - ((f32 *)gPlayer)[0x34 / 4];
            d.z = pos[2] - ((f32 *)gPlayer)[0x38 / 4];
            dir.x = pos[0] + off.x;
            dir.y = pos[1] + off.y;
            dir.z = pos[2] + off.z;
        }
        dist = __builtin_fsqrt(d.x * d.x + d.y * d.y + d.z * d.z);
        if ((f32)(u32)svs_tbl[id].x8 < dist) {
            return svs_tbl[id].x8;
        }
        vec3_normalize((f32 *)&dir);
        pf = -(dir.x * -gCameraRightX + dir.z * -gCameraRightZ);
        {
            s32 t = (f32)vol * (1.0f - dist / (f32)(u32)svs_tbl[id].x8);
            vol = t & (~t >> 31);
        }
        pan = ((pf + 1.0f) / 2.0f) * 255.0f;
    } else {
        pan = 0x80;
    }
    if (svs_tbl[id].pad[0] != 0) {
        vol = svs_tbl[id].vol;
    } else {
        la = (f32)vol / 127.0f * (f32)svs_tbl[id].vol;
        vol = la;
        if (vol == 0) {
            return 0;
        }
        { f32 w = (f32)vol / 14.11f; register f32 u asm("$f0") = w + 1.0f; lg = (f32)log10(u) * 127.0f; asm(""::"f"(lg):"$f2","$f4","$f6","$f8","$f10"); vol = lg; }
    }
    e = (SpaE *)(so + 0x1C0);
    e->handle = MusStartEffect2(svs_tbl[id].snd, vol, pan, 0, -1);
    if (e->handle != 0) {
        e->track = track;
        e->x4 = 0;
        e->vol = vol;
        e->once = svs_tbl[id].pad[0] == 0;
        e->range = svs_tbl[id].x8;
        e->id = id;
        e->dist = dist;
        e->snd = svs_tbl[id].snd;
        e->x24 = *(s32 *)((u8 *)gCurLevel + 0x25C);
        if (((u8 *)gPlayer)[0x5B0] != 0) {
            MusHandleSetFreqOffset(e->handle, 7.0f);
        }
    }
    return e->handle;
}

typedef struct {
    u8 p0[8];
    u32 type;
    u8 *obj;
    u8 p10[4];
    u8 x14;
    u8 p15;
    u16 range;
    s32 handle;
    s32 snd;
    u8 p20[4];
    u8 x24;
    u8 p25[3];
} Su3S;
typedef struct {
    u8 p0[4];
    u32 vol;
    u32 range;
    u8 pC[0xC];
} Su3T;
extern Su3T su3_tbl[] __asm__("D_800A9F00");
typedef struct {
    f32 x, y, z;
} Su3V;
#define SU3_DIV8(x)                                                                                                    \
    if ((x) != 0.0f) {                                                                                                 \
        u16 t_ = *(u16 *)&(x);                                                                                         \
        *(u16 *)&(x) = ((t_ & 0xFF80) - 0x180) | (t_ & 0x7F);                                                          \
    }
void sfx_update_3d(u8 *so, u8 *lis) {
    register Su3S *s asm("$16");
    Su3V pos;
    Su3V d;
    Su3V dir;
    Su3V l;
    f32 dist;
    s32 pan;
    f32 *cam = &gCameraRightX;

    s = (Su3S *)so;
    do {
        u8 *ob; u32 ty;
        if (s->x24 == 0) continue;
        ty = s->type; if (ty == 0) continue;
        ob = s->obj; if (ob == NULL) continue;
        if (s->x14 == 0) continue;
        switch (ty) {
        case 3:
            pos.x = *(f32 *)(ob + 0xA0);
            pos.y = *(f32 *)(ob + 0xA4);
            pos.z = *(f32 *)(ob + 0xA8);
            SU3_DIV8(pos.x);
            SU3_DIV8(pos.y);
            SU3_DIV8(pos.z);
            break;
        case 4:
            pos.x = *(f32 *)(ob + 0x34);
            pos.y = *(f32 *)(ob + 0x38);
            pos.z = *(f32 *)(ob + 0x3C);
            break;
        case 1:
            pos.x = *(f32 *)(ob + 0x30);
            pos.y = *(f32 *)(ob + 0x34);
            pos.z = *(f32 *)(ob + 0x38);
            break;
        case 2:
            pos.x = *(f32 *)(ob + 0x70);
            pos.y = *(f32 *)(ob + 0x74);
            pos.z = *(f32 *)(ob + 0x78);
            break;
        }
        l.x = *(f32 *)(lis + 0x30);
        SU3_DIV8(l.x);
        l.y = *(f32 *)(lis + 0x34);
        SU3_DIV8(l.y);
        l.z = *(f32 *)(lis + 0x38);
        SU3_DIV8(l.z);
        if (({ register s32 q asm("$3"); register s32 one asm("$2"); q = so[0x4C4]; one = 1; asm("":"=r"(one):"0"(one)); q == one; })) {
            d.y = pos.y + l.y;
            d.x = pos.x + l.x;
            d.z = pos.z + l.z;
            dir = d;
        } else {
            d.x = pos.x - *(f32 *)((u8 *)gPlayer + 0x30);
            d.y = pos.y - *(f32 *)((u8 *)gPlayer + 0x34);
            d.z = pos.z - *(f32 *)((u8 *)gPlayer + 0x38);
            dir.x = pos.x + l.x;
            dir.y = pos.y + l.y;
            dir.z = pos.z + l.z;
        }
        dist = __builtin_fsqrt(d.x * d.x + d.y * d.y + d.z * d.z);
        if ((f32)s->range < dist) {
            sfx_queue_voice(so, s->snd, s->obj, s->type);
            continue;
        }
        vec3_normalize(&dir.x);
        {
            register f32 a asm("$f4"); register f32 w asm("$f2"); s32 v; s32 r;
            { register f32 z asm("$f2"); register f32 c asm("$f0"); c = -cam[0]; a = dir.x; a = a * c; c = -cam[8]; z = dir.z; z = z * c; a = a + z; }
            r = su3_tbl[s->snd].range;
            a = -a; w = dist / (f32)(u32)r;
            a = a + 1.0f; a = a / 2.0f; w = 1.0f - w; w = w * 127.0f; a = a * 255.0f;
            v = w; v &= ~v >> 31;
            pan = a;
            { u32 vl = su3_tbl[s->snd].vol; MusHandleSetVolume(s->handle, (u32)((f32)(u32)v / 127.0f * (f32)vl)); }
        }
        MusHandleSetPan(s->handle, pan);
        *(f32 *)((u8 *)s + 0x28) = dist;
    } while (++s < (Su3S *)so + 10);
}

typedef struct {
    u8 p0[8];
    s32 active;
    s32 id;
    u8 p10[8];
    s32 voice;
    s32 x1C;
    s32 x20;
    u8 playing;
    u8 p25[3];
} SddSl;
s32 sfx_free_finished(u8 *m) {
    SddSl *e;
    s32 n = 0;
    s32 id;
    s32 t;
    s32 i;
    s32 k;

    for (k = 0; k < 12; k++) {
        if (((SddSl *)m)[k].active != 0) {
            if (MusHandleAsk(((SddSl *)m)[k].voice) == 0) {
                if (((SddSl *)m)[k].id != 0 && ((SddSl *)m)[k].playing != 0) {
                    id = ((SddSl *)m)[k].id;
                    for (t = ((SfxMgrO *)m)->nq - 1; t >= 0; t--) {
                        if (((SfxMgrO *)m)->q[t].id == id) {
                            ((SfxMgrO *)m)->nq--;
                            ((SfxMgrO *)m)->q[t] = ((SfxMgrO *)m)->q[((SfxMgrO *)m)->nq];
                            t = 0;
                        }
                    }
                    for (i = 0; i < 10; i++) {
                        if (((SfxMgrO *)m)->v[i].id == id && ((SfxMgrO *)m)->v[i].playing != 0) {
                            sfx_voice_stop(m, i);
                        }
                    }
                }
                ((SddSl *)m)[k].active = 0;
                ((SddSl *)m)[k].id = 0;
                ((SddSl *)m)[k].voice = 0;
                ((SddSl *)m)[k].x20 = -1;
                ((SddSl *)m)[k].playing = 0;
            } else {
                n++;
            }
        }
    }
    return n;
}

void sfx_script_stop(u8 *arg0, s32 arg1) {
    u8 *p = arg0 + arg1 * 0x24;

    if (*(s32 *)(p + 0x1F8) != 0) {
        *(s32 *)(p + 0x1F8) = 0;
        *(s32 *)(p + 0x210) = 0;
        *(s32 *)(p + 0x20C) = 0;
        *(u8 *)(p + 0x214) = 0;
        *(s32 *)(p + 0x1F4) = 0;
        *(s32 *)(arg0 + 0x1F0) -= 1;
    }
}

typedef struct {
    s32 id, time, a, b;
} SuaEv;
typedef struct {
    s32 n;
    SuaEv ev[1];
} SuaScr;
typedef struct {
    s32 x1F4;
    SuaScr *scr;
    u32 timer;
    f32 x200;
    s32 p204, p208;
    u32 mode;
    u8 *obj;
    u8 done;
    u8 loop;
    u8 p216[2];
} SuaE;
typedef struct {
    u8 pad[0x1F0];
    s32 count;
    SuaE e[20];
} SuaO;
extern u8 D_800A9F14_t[][0x18] __asm__("gSfxTable");
void sfx_scripts_update(SuaO *own, s32 arg1) {
    u32 i;
    u32 j;
    SuaEv ev;
    f32 pos[3];
    for (i = 0; i < 20; i++) {
        if (own->e[i].scr == NULL) {
            continue;
        }
        if (own->e[i].done == 1) {
            continue;
        }
        own->e[i].timer++;
        for (j = 0; j < own->e[i].scr->n; j++) {
            ev = own->e[i].scr->ev[j];
            if (ev.time == own->e[i].timer) {
                if (D_800A9F14_t[ev.id][0] == 1) {
                    own->e[i].done = 1;
                }
                if (own->e[i].x200 == -1.0f) {
                    sfx_play((void *)own, ev.id, ev.a, ev.b, (f32 *)own->e[i].obj, own->e[i].mode);
                } else {
                    switch (own->e[i].mode) {
                        case 3: {
                            u8 *ob = own->e[i].obj;
                            pos[0] = *(f32 *)(ob + 0xA0);
                            pos[1] = *(f32 *)(ob + 0xA4);
                            pos[2] = *(f32 *)(ob + 0xA8);
                        } break;
                        case 4: {
                            u8 *ob = own->e[i].obj;
                            pos[0] = *(f32 *)(ob + 0x34);
                            pos[1] = *(f32 *)(ob + 0x38);
                            pos[2] = *(f32 *)(ob + 0x3C);
                        } break;
                        case 1: {
                            u8 *ob = own->e[i].obj;
                            pos[0] = *(f32 *)(ob + 0x30);
                            pos[1] = *(f32 *)(ob + 0x34);
                            pos[2] = *(f32 *)(ob + 0x38);
                        } break;
                        case 2: {
                            u8 *ob = own->e[i].obj;
                            pos[0] = *(f32 *)(ob + 0x70);
                            pos[1] = *(f32 *)(ob + 0x74);
                            pos[2] = *(f32 *)(ob + 0x78);
                        } break;
                    }
                    sfx_play_3d((void *)own, ev.id, ev.a, ev.b, (f32 *)arg1, pos, (f32 *)own->e[i].obj, own->e[i].mode);
                }
                if (j == own->e[i].scr->n - 1 && own->e[i].done != 1) {
                    if (own->e[i].loop) {
                        own->e[i].timer = 0;
                        break;
                    }
                    if (own->e[i].scr == NULL) {
                        break;
                    }
                    own->e[i].scr = NULL;
                    own->e[i].obj = NULL;
                    own->e[i].mode = 0;
                    own->e[i].done = 0;
                    own->e[i].x1F4 = 0;
                    own->count--;
                    break;
                }
            } else if (own->e[i].scr->ev[own->e[i].scr->n - 1].time < own->e[i].timer) {
                if (own->e[i].loop) {
                    own->e[i].timer = 0;
                    break;
                }
                if (own->e[i].scr == NULL) {
                    break;
                }
                own->e[i].scr = NULL;
                own->e[i].obj = NULL;
                own->e[i].mode = 0;
                own->e[i].done = 0;
                own->e[i].x1F4 = 0;
                own->count--;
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
        if (*(s32 *)(p + 0x1F8) != 0) {
            *(s32 *)(p + 0x1F8) = 0;
            *(s32 *)(p + 0x210) = 0;
            *(s32 *)(p + 0x20C) = 0;
            *(u8 *)(p + 0x214) = 0;
            *(s32 *)(p + 0x1F4) = 0;
            *(s32 *)(m + 0x1F0) -= 1;
        }
    }
    MusStop(3, ch);
    for (k = 0; k < 12; k++) {
        if (((SddSl *)m)[k].x1C == 0x19B) {
            music_stop();
        }
        if (((SddSl *)m)[k].id != 0 && ((SddSl *)m)[k].playing != 0) {
            id = ((SddSl *)m)[k].id;
            for (t = ((SfxMgrO *)m)->nq - 1; t >= 0; t--) {
                if (((SfxMgrO *)m)->q[t].id == id) {
                    ((SfxMgrO *)m)->nq--;
                    ((SfxMgrO *)m)->q[t] = ((SfxMgrO *)m)->q[((SfxMgrO *)m)->nq];
                    t = 0;
                }
            }
            for (i = 0; i < 10; i++) {
                if (((SfxMgrO *)m)->v[i].id == id && ((SfxMgrO *)m)->v[i].playing != 0) {
                    sfx_voice_stop(m, i);
                }
            }
        }
        ((SddSl *)m)[k].active = 0;
        ((SddSl *)m)[k].id = 0;
        ((SddSl *)m)[k].voice = 0;
        ((SddSl *)m)[k].x20 = -1;
        ((SddSl *)m)[k].playing = 0;
    }
    *(s32 *)(m + 0x50C) = 0;
    ((SfxMgrO *)m)->nq = 0;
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
    SvrQ *q;
    if (m[0x4C4] == 1) {
        l.v[0].f = -arg1[12];
        SUD_DIV8(l.v[0]);
        l.v[1].f = -arg1[13];
        SUD_DIV8(l.v[1]);
        l.v[2].f = -arg1[14];
        SUD_DIV8(l.v[2]);
    } else {
        l = *(SudV *)((u8 *)gPlayer + 0x30);
    }
    for (i = *(u16 *)(m + 0x52C) - 1; i >= 0; i--) {
        q = (SvrQ *)(m + 0x530) + i;
        s.v[0].f = ((f32 *)q->pos)[0];
        s.v[1].f = ((f32 *)q->pos)[1];
        s.v[2].f = ((f32 *)q->pos)[2];
        if (q->x19) {
            SUD_DIV8(s.v[0]);
            SUD_DIV8(s.v[1]);
            SUD_DIV8(s.v[2]);
        }
        s.v[0].f = __builtin_fabsf(l.v[0].f - s.v[0].f);
        s.v[1].f = __builtin_fabsf(l.v[1].f - s.v[1].f);
        s.v[2].f = __builtin_fabsf(l.v[2].f - s.v[2].f);
        if (q->x1A < s.v[0].f) {
            continue;
        }
        if (q->x1A < s.v[1].f) {
            continue;
        }
        if (q->x1A < s.v[2].f) {
            continue;
        }
        if ((f32)__builtin_fsqrt((f64)(s.v[0].f * s.v[0].f + s.v[1].f * s.v[1].f + s.v[2].f * s.v[2].f)) <
            q->x1A * 0.9f) {
            sfx_play_3d((void *)m, q->x8, 0x7F, 100, arg1, (f32 *)q->pos, (f32 *)q->obj, q->type);
        }
    }
}

typedef struct {
    u8 p0[0xC];
    u8 *obj;
    u8 p10[0xC];
    s32 id;
    u8 p20[8];
} SpoV;
#define SPO_CLR(E)                                                                                                     \
    if (E.x4 != 0) {                                                                                                   \
        E.x4 = 0;                                                                                                      \
        E.x1C = 0;                                                                                                     \
        E.x18 = 0;                                                                                                     \
        E.x20 = 0;                                                                                                     \
        E.x0 = 0;                                                                                                      \
        so->count--;                                                                                                   \
    }
void sfx_stop_obj_id(SfxOwner *so, s32 id, f32 *arg2, u32 type) {
    s8 v;
    SpoV *vp;
    s8 s;
    SfxEnt *e;

    switch (type) {
        case 3:
            v = ((u8 *)arg2)[0xCF];
            s = ((u8 *)arg2)[0xCE];
            vp = (SpoV *)so + v;
            if (vp->obj != (u8 *)arg2) {
                return;
            }
            if (vp->id != id && id != -1) {
                return;
            }
            ((s8 *)arg2)[0xCE] = -1;
            ((s8 *)arg2)[0xCF] = -1;
            break;
        case 4:
            v = ((u8 *)arg2)[0xA7];
            s = ((u8 *)arg2)[0xA6];
            vp = (SpoV *)so + v;
            if (vp->obj != (u8 *)arg2) {
                return;
            }
            if (vp->id != id) {
                return;
            }
            ((s8 *)arg2)[0xA6] = -1;
            ((s8 *)arg2)[0xA7] = -1;
            break;
        case 1:
            v = ((u8 *)arg2)[0x28C];
            s = ((u8 *)arg2)[0x28B];
            vp = (SpoV *)so + v;
            if (vp->obj != (u8 *)arg2) {
                return;
            }
            if (vp->id != id) {
                return;
            }
            ((s8 *)arg2)[0x28B] = -1;
            ((s8 *)arg2)[0x28C] = -1;
            break;
        case 2:
            v = ((u8 *)arg2)[0x142];
            s = ((u8 *)arg2)[0x141];
            vp = (SpoV *)so + v;
            if (vp->obj != (u8 *)arg2) {
                return;
            }
            if (vp->id != id) {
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
        if (so->e[s].x20 == 0) {
            SPO_CLR(so->e[s])
        } else {
            SPO_CLR(so->e[s])
            so->e[s].x20 = 0;
        }
    }
}

void sfx_update_low_health_voice(u8 *m, u8 *pl) {
    f32 pos[3];
    u8 *o;
    u8 f;

    if (*(s32 *)(pl + 0xFC) < 20) {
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
    if (*(s32 *)(pl + 0xFC) >= 20) {
        m[0x4C5] = 1;
    }
    f = m[0x4C6];
    if (f == 1) {
        if (sfx_play_voice_line(m, 0x71, 0x7F, 100, &gCameraMatrix, 0, f)) {
            m[0x4C6] = 0;
        }
    }
    o = *(u8 **)(m + 0x4C8);
    if (o != NULL) {
        pos[0] = *(f32 *)(o + 0x70);
        pos[1] = *(f32 *)(o + 0x74);
        pos[2] = *(f32 *)(o + 0x78);
        sfx_play_voice_line(m, *(u16 *)((u8 *)&D_800BD31C + *(s32 *)(*(u8 **)(o + 0xD8) + 0x1120) * 0x60), 0x7F, 100,
                    &gCameraMatrix, pos, 2);
        *(u8 **)(m + 0x4C8) = NULL;
    }
}

s32 sfx_stop_voice_line(void *arg0) {
    s32 temp_a0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x1D0);
    if (temp_a0 != 0) {
        MusHandleStop(temp_a0, 0);
    }
    M2C_FIELD(arg0, s8 *, 0x4C5) = 1;
    M2C_FIELD(arg0, s8 *, 0x4C6) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C8) = 0;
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
        M2C_FIELD(arg0, f32 *, 0x4F8) = arg1;
    }
}

void sfx_apply_enabled(SfxOwner *o) {
    s32 i;
    if (((u8 *)o)[0x4FC] == 0) {
        for (i = 0; i < 20; i++) {
            if (o->e[i].x4 != 0) {
                o->e[i].x4 = 0;
                o->e[i].x1C = 0;
                o->e[i].x18 = 0;
                o->e[i].x20 = 0;
                o->e[i].x0 = 0;
                o->count--;
            }
        }
        for (i = 0; i < 12; i++) {
            sfx_voice_stop((u8 *)o, i);
        }
        MusStop(1, 0);
    }
}

void music_apply_enabled(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x4FD) == 0) {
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

static __inline__ int inline_fn_func_80074DBC(u8 arg0) {
    return arg0 == 0;
}

u8 music_is_enabled(void *arg0) {
    u8 var_v0;
    var_v0 = *((u8 *)(((s8 *)arg0) + 0x4FD));
    if (inline_fn_func_80074DBC(var_v0)) {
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

typedef struct {
    u8 p0[8];
    s32 active;
    u8 pC[0xC];
    s32 voice;
    s32 id;
    u8 p20[8];
} SprSl;
typedef struct {
    f32 x, y, z;
} SprV;
void sfx_play_varied(s32 id, f32 *o, u32 mode, u8 max) {
    SprV tmp;
    f32 *pos;
    s32 snd;
    s32 pitch;
    u32 n;
    s32 i;
    SprSl *s;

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
                tmp = *(SprV *)((u8 *)o + 0xA0);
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
            if (((SprSl *)&gSfxPlayer)[i].active != 0 && ((SprSl *)&gSfxPlayer)[i].id == snd) {
                n += MusHandleAsk(((SprSl *)&gSfxPlayer)[i].voice);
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
