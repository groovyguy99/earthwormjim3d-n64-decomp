#include "common.h"

#include "m2c_macros.h"

extern char D_800C39CC[];
M2C_UNK asset_free(M2C_UNK *);      /* extern */
M2C_UNK asset_free_temp(M2C_UNK *); /* extern */
M2C_UNK player_model_load();        /* extern */
M2C_UNK backdrop_load(u16);         /* extern */
M2C_UNK debug_printf();
M2C_UNK amHeapInit(s32, s32);                                                            /* extern */
s32 *amMalloc(s32);                                                                      /* extern */
M2C_UNK amHeapUsed();                                                                    /* extern */
M2C_UNK memmove(void *, s8 *, M2C_UNK);                                                  /* extern */
M2C_UNK amCreateAudioMgr(void *, s32, M2C_UNK);                                          /* extern */
M2C_UNK amGetOutputRate(s32);                                                            /* extern */
M2C_UNK amFxChange(s32);                                                                 /* extern */
M2C_UNK alEvtqNextEvent(M2C_UNK *, s32 *);                                               /* extern */
M2C_UNK alSynAllocVoice(M2C_UNK *, void *, s16 *);                                       /* extern */
M2C_UNK alSynStartVoice(M2C_UNK *, void *);                                              /* extern */
M2C_UNK alSynStopVoice(M2C_UNK *, void *, s32);                                          /* extern */
M2C_UNK alSynSetPitch(M2C_UNK *, void *, f32);                                           /* extern */
M2C_UNK alSynSetVol(M2C_UNK *, void *, s16, s32);                                        /* extern */
M2C_UNK alSynSetPan(M2C_UNK *, void *, s32);                                             /* extern */
M2C_UNK alSynSetFXMix(M2C_UNK *, void *, u8);                                            /* extern */
f32 sqrtf(f32);                                                                          /* extern */
f32 sinf(f32);                                                                           /* extern */
M2C_UNK osSyncPrintf(M2C_UNK *, s32);                                                    /* extern */
M2C_UNK memset(void *, M2C_UNK, s32);                                                    /* extern */
M2C_UNK osWritebackDCacheAll();                                                          /* extern */
void heap_restore_mark();                                                                /* static */
void MusSetMasterVolume(s32 arg0, u16 arg1);                                          /* static */
void MusPtrBankInitialize(void *arg0, s32);                                                     /* static */
void MusHandleUnPause(s32 arg0);                                                             /* static */
void MusFxBankInitialize(void *arg0);                                                      /* static */
void snd_cmdq_init(s32 arg0);                                                            /* static */
s32 snd_cmdq_push(s8 *arg0);                                                             /* static */
s32 snd_update();                                                                        /* static */
void snd_channel_note_on(s32 *arg0, s32 arg1);                                           /* static */
void snd_voice_start_stop(s32 *arg0, s32 arg1);                                          /* static */
void snd_channel_update_vol(s32 *arg0, s32 arg1);                                        /* static */
void snd_channel_update_pitch(s32 *arg0, s32 arg1, f32 arg2);                            /* static */
void snd_portamento_init(s32 *arg0, void *);                                             /* static */
void snd_envelope_update(s32 *arg0);                                                     /* static */
void snd_vibrato_reset(s32 *arg0);                                                       /* static */
void snd_vibrato_step(s32 *arg0);                                                        /* static */
f32 snd_tremolo_step(s32 *arg0);                                                         /* static */
f32 snd_lfo_sine(s32 *arg0);                                                             /* static */
void snd_fade_vol_step(s32 *arg0);                                                       /* static */
void snd_fade_pitch_step(s32 *arg0);                                                     /* static */
f32 snd_semitone_ratio(f32 arg0, u16);                                                   /* static */
void snd_bank_relocate(void *arg0, s32 arg1);                                            /* static */
void snd_channel_reset(s8 *arg0, s32, s32);                                              /* static */
void snd_reloc_offsets(s32 *arg0, void *arg1, s32 arg2);                                 /* static */
s32 snd_channel_start_sfx(s8 *arg0, void *arg1, s16 arg2, s16 arg3, s32 arg4, s32 arg5); /* static */
s32 snd_channel_play_sfx(void *arg0, s16 arg1, s16 arg2, s32 arg3, s32 arg4);            /* static */
s32 snd_start_sequence(void *arg0);                                                      /* static */
void snd_stop_by_id(s32 arg0, s32 arg1, s32 arg2);                                       /* static */
extern s32 osTvType;
extern void *gCurLevel;
extern u32 gHeapEnd;
extern s32 gActiveHeap;
extern s32 gHeapReserved;
extern u8 gHeapReserveEnabled;
extern u8 gHeapLocked;
extern M2C_UNK gMusCommandTable;
extern s32 gMusSched;
extern M2C_UNK D_800B6E50;
extern M2C_UNK gTextureAtlas;
extern M2C_UNK D_800BBCD0;
extern M2C_UNK str_out_of_memory_on_heap;
extern u32 gHeapSavedLow;
extern u32 gHeapSavedHigh;
extern s32 D_800CB190;
extern s32 *D_800CB194;
extern s32 (*D_800CB198)();
extern s32 gSndVoiceCount;
extern s32 *gSynthVoices;
extern s32 *gSndVoices;
extern s8 *gSfxVoices;
extern s32 gSndTickRate;
extern s32 gSndUsPerTick;
extern u16 gMusFxVolume;
extern u16 gMusSongVolume;
extern s32 gSndNextHandle;
extern s32 gSndRandomSeed;
extern void *gSndCurBank;
extern void *gSndBank;
extern s32 gMusFxChange;
extern s32 gMusFxType;
extern void *gSndSeqTable;
extern void *gMusFxBankSingle;
extern M2C_UNK (*gSndCallback)(s32, u8);
extern s32 gSndCmdRead;
extern s32 gSndCmdWrite;
extern s32 gSndCmdBufSize;
extern s32 *gSndCmdBuf;
extern u32 gHeapMark;
extern u32 gHeapSnapshot;
extern s32 gHeapSnapshotHigh;
extern s32 D_800D8F78;
extern u32 gHeapTops;
extern u32 gHeapTopHigh;
extern u32 gHeapPeak;
extern u32 gHeapPeakHigh;
extern s32 D_800E1AA4;
extern M2C_UNK gSynth;
extern M2C_UNK gHeapBase;

void mtx4_mul(f32 *dst, f32 *a, f32 *b) {
    s32 i;
    s32 j;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            dst[i * 4 + j] = a[i * 4 + 0] * b[0 * 4 + j] + a[i * 4 + 1] * b[1 * 4 + j] + a[i * 4 + 2] * b[2 * 4 + j] +
                             a[i * 4 + 3] * b[3 * 4 + j];
        }
    }
}

void mtx_swap_rows(f32 m[][3], s32 a, s32 b, s32 c) {
    s32 i;
    f32 t;
    if (a != 0) {
        if (b == 0) {
            for (i = 0; i < 3; i++) {
                t = m[0][i];
                m[0][i] = m[a][i];
                m[a][i] = t;
            }
            b = a;
        } else {
            for (i = 0; i < 3; i++) {
                t = m[c][i];
                m[c][i] = m[a][i];
                m[a][i] = t;
            }
            c = a;
        }
    }
    if (b != 1) {
        for (i = 0; i < 3; i++) {
            t = m[c][i];
            m[c][i] = m[b][i];
            m[b][i] = t;
        }
    }
}

s32 mtx_pivot_reduce(f32 a[3][3], f32 b[3][3], s32 p) {
    f32 x, y, s;
    s32 j, k, q, i;

    if (p == 0) {
        j = 1;
        k = 2;
    } else if (p == 1) {
        j = 0;
        k = 2;
    } else {
        j = 0;
        k = 1;
    }
    x = a[j][1];
    if (x < 0.0f) {
        x = -x;
    }
    y = a[k][1];
    if (y < 0.0f) {
        y = -y;
    }
    q = (y < x) ? j : k;
    if (q == j) {
        j = k;
    }
    if (a[q][1] < 1e-8 && a[q][1] > -1e-8) {
        return 0;
    }
    s = 1.0 / a[q][1];
    a[q][1] = 1.0f;
    a[q][2] *= s;
    b[q][q] = s;
    b[q][p] *= s;
    for (i = 0; i < 3; i++) {
        if (i != q) {
            s = -a[i][1];
            a[i][1] = 0.0f;
            a[i][2] += s * a[q][2];
            b[i][q] = s * b[q][q];
            b[i][p] += s * b[q][p];
        }
    }
    if (a[j][2] < 1e-8 && a[j][2] > -1e-8) {
        return 0;
    }
    s = 1.0 / a[j][2];
    a[j][2] = 1.0f;
    b[j][j] = s;
    b[j][p] *= s;
    b[j][q] *= s;
    for (i = 0; i < 3; i++) {
        if (i != j) {
            s = -a[i][2];
            a[i][2] = 0.0f;
            b[i][p] += s * b[j][p];
            b[i][q] += s * b[j][q];
            b[i][j] += s * b[j][j];
        }
    }
    mtx_swap_rows(b, p, q, j);
    return 1;
}

s32 mtx_pivot_reduce(f32 a[3][3], f32 b[3][3], s32 p);
s32 mtx3_invert_partial(f32 a[3][3], f32 b[3][3]) {
    f32 x, y, z, s, f;
    s32 p, i;

    b[0][1] = b[0][2] = b[1][0] = b[1][2] = b[2][0] = b[2][1] = 0.0f;
    b[0][0] = b[1][1] = b[2][2] = 1.0f;
    x = a[0][0];
    if (x < 0.0f) {
        x = -x;
    }
    y = a[1][0];
    if (y < 0.0f) {
        y = -y;
    }
    z = a[2][0];
    if (z < 0.0f) {
        z = -z;
    }
    if (y < x) {
        p = (z < x) ? 0 : 2;
    } else {
        p = (z < y) ? 1 : 2;
    }
    if (a[p][0] < 1e-8 && a[p][0] > -1e-8) {
        return 0;
    }
    s = 1.0 / a[p][0];
    a[p][0] = 1.0f;
    a[p][1] *= s;
    a[p][2] *= s;
    b[p][p] = s;
    for (i = 0; i < 3; i++) {
        if (i != p) {
            s = -a[i][0];
            a[i][0] = 0.0f;
            a[i][1] += s * a[p][1];
            a[i][2] += s * a[p][2];
            b[i][p] = s * b[p][p];
        }
    }
    return mtx_pivot_reduce(a, b, p) != 0;
}

s32 mtx_find_pivot(f32 m[4][4], f32 *v, f32 *s, s32 *piv) {
    s32 i;
    s32 j;
    f32 mx, mn, t;

    *piv = -1;
    if ((m[3][3] >= 0.0f ? m[3][3] : -m[3][3]) < 1e-8) {
        mx = 0.0f;
        for (i = 0; i < 4; i++) {
            if (mx < m[i][3]) {
                *piv = i;
                mx = m[i][3];
            } else if (m[i][3] < -mx) {
                *piv = i;
                mx = -m[i][3];
            }
        }
        if (*piv < 0) {
            return 0;
        }
        for (j = 0; j < 4; j++) {
            t = m[3][j];
            m[3][j] = m[*piv][j];
            m[*piv][j] = t;
        }
    }
    v[0] = -m[0][3];
    v[1] = -m[1][3];
    v[2] = -m[2][3];
    *s = 1.0 / m[3][3];
    m[0][3] = m[1][3] = m[2][3] = 0.0f;
    m[3][3] = 1.0f;
    m[3][0] *= *s;
    m[3][1] *= *s;
    m[3][2] *= *s;
    for (i = 0; i < 3; i++) {
        m[0][i] += v[0] * m[3][i];
        m[1][i] += v[1] * m[3][i];
        m[2][i] += v[2] * m[3][i];
    }
    return 1;
}

s32 mtx4_invert(f32 out[4][4], f32 in[4][4]) {
    f32 t[4][4];
    f32 m3[3][3];
    f32 inv[3][3];
    f32 v[4];
    f32 r[3];
    f32 s;
    s32 piv;
    s32 i, j;
    s32 affine;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            t[i][j] = in[i][j];
            out[i][j] = 0.0f;
        }
    }
    out[0][0] = 1.0f;
    out[1][1] = 1.0f;
    out[2][2] = 1.0f;
    out[3][3] = 1.0f;
    affine = 0;
    if (t[0][3] == 0.0 && t[1][3] == 0.0 && t[2][3] == 0.0 && t[3][3] == 1.0) {
        affine = 1;
    }
    if (!affine) {
        if (!mtx_find_pivot(t, v, &s, &piv)) {
            return 0;
        }
    }
    r[0] = t[3][0];
    r[1] = t[3][1];
    r[2] = t[3][2];
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            m3[i][j] = t[i][j];
        }
    }
    if (!mtx3_invert_partial(m3, inv)) {
        return 0;
    }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            out[i][j] = inv[i][j];
        }
    }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            out[3][i] -= r[j] * inv[j][i];
        }
    }
    if (affine) {
        return 1;
    }
    for (i = 0; i < 4; i++) {
        out[i][3] = (out[i][3] + (v[0] * out[i][0] + v[1] * out[i][1] + v[2] * out[i][2])) * s;
    }
    if (piv >= 0) {
        for (i = 0; i < 4; i++) {
            f32 x = out[i][3];
            out[i][3] = out[i][piv];
            out[i][piv] = x;
        }
    }
    return 1;
}

void heap_reset_level(void) {
    if ((u32)(gHeapTopHigh - gHeapTops) < 0x4E20U) {
        heap_restore_mark();
        asset_free(&D_800BBCD0);
        asset_free(&gTextureAtlas);
        asset_free_temp(&D_800B6E50);
        backdrop_load(M2C_FIELD(gCurLevel, u16 *, 0x168));
        player_model_load();
    }
}

void heap_save_mark(void) {
    gHeapMark = gHeapTops;
}

void heap_restore_mark(void) {
    gHeapTops = gHeapMark;
}

void heap_init(void) {
    gHeapTops = 0;
    gHeapPeak = 0;
    gHeapPeakHigh = 0;
    gHeapTopHigh = gHeapEnd;
}

void heap_select(s32 arg0) {
    gActiveHeap = arg0;
}

extern char D_800C399C_s[] __asm__("str_out_of_memory_on_heap");
void *heap_reserve(u32 n) {
    u32 off;
    u32 pad;
    u32 *top;
    s32 h;
    u32 *e;

    if (gHeapReserveEnabled) {
        osSyncPrintf("Reserve %d\n", n);
    }
    h = gActiveHeap;
    if (h == 0) {
        top = &gHeapTops;
        if (gHeapTopHigh < *top + n) {
            debug_printf(D_800C399C_s, h);
            return NULL;
        }
        off = *top;
        if ((pad = off & 3) != 0) {
            n += 4 - pad;
            off += 4 - pad;
        }
        memset((u8 *)&gHeapBase + *top, 0, n);
        top[gActiveHeap] += n;
        gHeapReserved += n;
        if (top[gActiveHeap] > (&gHeapPeak)[gActiveHeap]) {
            (&gHeapPeak)[gActiveHeap] = top[gActiveHeap];
        }
        return (u8 *)&gHeapBase + off;
    }
    e = &gHeapTopHigh;
    top = e - 1;
    if (*e - n < e[-1]) {
        debug_printf(D_800C399C_s, h);
        return NULL;
    }
    off = top[h] - n;
    if (off & 3) {
        n += off & 3;
        off -= off & 3;
    }
    off = (u32)((u8 *)&gHeapBase + off);
    memset((void *)off, 0, n);
    top[gActiveHeap] -= n;
    gHeapReserved += n;
    if (gHeapEnd - top[gActiveHeap] > (&gHeapPeak)[gActiveHeap]) {
        (&gHeapPeak)[gActiveHeap] = gHeapEnd - top[gActiveHeap];
    }
    return (void *)off;
}

const char rodata_800C399C[] __asm__("str_out_of_memory_on_heap") = "Out of memory on heap %d\n";

void *heap_reserve_aligned(u32 n) {
    u32 off;
    u32 pad;
    u32 *top;
    s32 h;
    u32 *e;

    if (gHeapReserveEnabled) {
        osSyncPrintf("Reserve aligned %d\n", n);
    }
    h = gActiveHeap;
    if (h == 0) {
        top = &gHeapTops;
        if (gHeapTopHigh < *top + n) {
            debug_printf(D_800C399C_s, h);
            return NULL;
        }
        off = *top;
        if ((pad = off & 7) != 0) {
            n += 8 - pad;
            off += 8 - pad;
        }
        memset((u8 *)&gHeapBase + *top, 0, n);
        top[gActiveHeap] += n;
        gHeapReserved += n;
        if (top[gActiveHeap] > (&gHeapPeak)[gActiveHeap]) {
            (&gHeapPeak)[gActiveHeap] = top[gActiveHeap];
        }
        return (u8 *)&gHeapBase + off;
    }
    e = &gHeapTopHigh;
    top = e - 1;
    if (*e - n < e[-1]) {
        debug_printf(D_800C399C_s, h);
        return NULL;
    }
    off = top[h] - n;
    if (off & 7) {
        n += off & 7;
        off -= off & 7;
    }
    off = (u32)((u8 *)&gHeapBase + off);
    memset((void *)off, 0, n);
    top[gActiveHeap] -= n;
    gHeapReserved += n;
    if (gHeapEnd - top[gActiveHeap] > (&gHeapPeak)[gActiveHeap]) {
        (&gHeapPeak)[gActiveHeap] = gHeapEnd - top[gActiveHeap];
    }
    return (void *)off;
}

void heap_nop(void) {
}

void heap_clear(void) {
    if (gActiveHeap == 0) {
        gHeapTops = 0;
        return;
    }
    (&gHeapTops)[gActiveHeap] = gHeapEnd;
}

void heap_snapshot(void) {
    s32 i;
    u32 *dst;
    u32 *src;

    i = 0;
    dst = &gHeapSnapshot;
    src = &gHeapTops;
    do {
        *dst++ = *src++;
        i++;
    } while (i < 2);
}

// clang-format off
__asm__(
    ".section .rodata\n"
    ".align 2\n"
    ".globl D_800C39CC\n"
    "D_800C39CC:\n"
    ".asciz \"%s %d\\n\"\n"
    ".align 2\n"
    ".section .text\n"
);
// clang-format on

void heap_print_usage(s32 arg0) {
    debug_printf(D_800C39CC, arg0, (gHeapTops - gHeapSnapshot) + (gHeapSnapshotHigh - gHeapTopHigh));
}

// clang-format off
__asm__(
    ".section .rodata\n"
    ".align 2\n"
    ".globl D_800C39D4\n"
    "D_800C39D4:\n"
    ".asciz \"\\nHeap %d - Used : %d   Max : %d\\n\"\n"
    ".align 2\n"
    ".globl D_800C39F8\n"
    "D_800C39F8:\n"
    ".asciz \"Heap %d - Used : %d   Max : %d\\n\"\n"
    ".align 2\n"
    ".word 0, 0\n"
    ".section .text\n"
);
// clang-format on

extern char D_800C39D4[];
extern char D_800C39F8[];

void heap_print_stats(void) {
    debug_printf(D_800C39D4, 0, gHeapTops, gHeapPeak);
    debug_printf(D_800C39F8, 1, gHeapEnd - gHeapTopHigh, gHeapPeakHigh);
}

void heap_set_top(s32 i, u8 *p) {
    (&gHeapTops)[i] = p - (u8 *)&gHeapBase;
}

void heap_toggle_lock(s32 arg0) {
    if (arg0 & 0xFF) {
        if (gHeapLocked == 0) {
            gHeapLocked = 1;
            gHeapSavedLow = gHeapTops;
            gHeapSavedHigh = gHeapTopHigh;
        }
    } else if (gHeapLocked != 0) {
        gHeapLocked = 0;
        gHeapTops = gHeapSavedLow;
        gHeapTopHigh = gHeapSavedHigh;
    }
}
