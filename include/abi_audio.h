/* Minimal subset of libultra PR/abi.h + audio synthesis types, as used by the
 * libultra audio library (synthesizer filters). Macro shapes follow the SDK so the
 * generated code matches. */
#ifndef ABI_AUDIO_H
#define ABI_AUDIO_H

typedef struct { u32 w0; u32 w1; } AcmdWords;
typedef union { AcmdWords words; long long force_union_align; } Acmd;
typedef short ALSynFilterArg;

#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#define _SHIFTR(v, s, w) ((unsigned int)(((unsigned int)(v) >> (s)) & ((0x01 << (w)) - 1)))
#endif

#define A_SPNOOP     0
#define A_ADPCM      1
#define A_CLEARBUFF  2
#define A_ENVMIXER   3
#define A_LOADBUFF   4
#define A_RESAMPLE   5
#define A_SAVEBUFF   6
#define A_SEGMENT    7
#define A_SETBUFF    8
#define A_SETVOL     9
#define A_DMEMMOVE   10
#define A_LOADADPCM  11
#define A_MIXER      12
#define A_INTERLEAVE 13
#define A_POLEF      14
#define A_SETLOOP    15

#define aClearBuffer(pkt, d, c) { \
    Acmd *_a = (Acmd *)pkt; \
    _a->words.w0 = _SHIFTL(A_CLEARBUFF, 24, 8) | _SHIFTL(d, 0, 24); \
    _a->words.w1 = (unsigned int)(c); }

#define aSetBuffer(pkt, f, i, o, c) { \
    Acmd *_a = (Acmd *)pkt; \
    _a->words.w0 = (_SHIFTL(A_SETBUFF, 24, 8) | _SHIFTL(f, 16, 8) | _SHIFTL(i, 0, 16)); \
    _a->words.w1 = (_SHIFTL(o, 16, 16) | _SHIFTL(c, 0, 16)); }

#define aMix(pkt, f, g, i, o) { \
    Acmd *_a = (Acmd *)pkt; \
    _a->words.w0 = (_SHIFTL(A_MIXER, 24, 8) | _SHIFTL(f, 16, 8) | _SHIFTL(g, 0, 16)); \
    _a->words.w1 = _SHIFTL(i, 16, 16) | _SHIFTL(o, 0, 16); }

#define aLoadBuffer(pkt, s) { \
    Acmd *_a = (Acmd *)pkt; \
    _a->words.w0 = _SHIFTL(A_LOADBUFF, 24, 8); \
    _a->words.w1 = (unsigned int)(s); }

#define aSaveBuffer(pkt, s) { \
    Acmd *_a = (Acmd *)pkt; \
    _a->words.w0 = _SHIFTL(A_SAVEBUFF, 24, 8); \
    _a->words.w1 = (unsigned int)(s); }

#define aDMEMMove(pkt, i, o, c) { \
    Acmd *_a = (Acmd *)pkt; \
    _a->words.w0 = _SHIFTL(A_DMEMMOVE, 24, 8) | _SHIFTL(i, 0, 24); \
    _a->words.w1 = _SHIFTL(o, 16, 16) | _SHIFTL(c, 0, 16); }

#define aPoleFilter(pkt, f, g, s) { \
    Acmd *_a = (Acmd *)pkt; \
    _a->words.w0 = (_SHIFTL(A_POLEF, 24, 8) | _SHIFTL(f, 16, 8) | _SHIFTL(g, 0, 16)); \
    _a->words.w1 = (unsigned int)(s); }

#define aSetVolume(pkt, f, v, t, r) { \
    Acmd *_a = (Acmd *)pkt; \
    _a->words.w0 = (_SHIFTL(A_SETVOL, 24, 8) | _SHIFTL(f, 16, 16) | _SHIFTL(v, 0, 16)); \
    _a->words.w1 = _SHIFTL(t, 16, 16) | _SHIFTL(r, 0, 16); }

#define aEnvMixer(pkt, f, s) { \
    Acmd *_a = (Acmd *)pkt; \
    _a->words.w0 = _SHIFTL(A_ENVMIXER, 24, 8) | _SHIFTL(f, 16, 8); \
    _a->words.w1 = (unsigned int)(s); }

#define aResample(pkt, f, p, s) { \
    Acmd *_a = (Acmd *)pkt; \
    _a->words.w0 = (_SHIFTL(A_RESAMPLE, 24, 8) | _SHIFTL(f, 16, 8) | _SHIFTL(p, 0, 16)); \
    _a->words.w1 = (unsigned int)(s); }

#define aInterleave(pkt, l, r) { \
    Acmd *_a = (Acmd *)pkt; \
    _a->words.w0 = _SHIFTL(A_INTERLEAVE, 24, 8); \
    _a->words.w1 = _SHIFTL(l, 16, 16) | _SHIFTL(r, 0, 16); }

#define aSegment(pkt, s, b) { \
    Acmd *_a = (Acmd *)pkt; \
    _a->words.w0 = _SHIFTL(A_SEGMENT, 24, 8); \
    _a->words.w1 = _SHIFTL(s, 24, 8) | _SHIFTL(b, 0, 24); }

#define aSetLoop(pkt, a) { \
    Acmd *_a = (Acmd *)pkt; \
    _a->words.w0 = _SHIFTL(A_SETLOOP, 24, 8); \
    _a->words.w1 = (unsigned int)(a); }

#define aLoadADPCM(pkt, c, d) { \
    Acmd *_a = (Acmd *)pkt; \
    _a->words.w0 = _SHIFTL(A_LOADADPCM, 24, 8) | _SHIFTL(c, 0, 24); \
    _a->words.w1 = (unsigned int)d; }

#define aADPCMdec(pkt, f, s) { \
    Acmd *_a = (Acmd *)pkt; \
    _a->words.w0 = _SHIFTL(A_ADPCM, 24, 8) | _SHIFTL(f, 16, 8); \
    _a->words.w1 = (unsigned int)(s); }

/* DMEM layout used by the synthesizer */
#define AL_DECODER_IN   0x000
#define AL_RESAMPLER_OUT 0x000
#define AL_TEMP_0       0x000
#define AL_DECODER_OUT  0x0a0
#define AL_TEMP_1       0x0a0
#define AL_TEMP_2       0x1a0
#define AL_MAIN_L_OUT   0x440
#define AL_MAIN_R_OUT   0x580
#define AL_AUX_L_OUT    0x6c0
#define AL_AUX_R_OUT    0x800

struct ALFilter_s;
typedef Acmd *(*ALCmdHandler)(void *, s16 *, s32, s32, Acmd *);
typedef s32 (*ALSetParam)(void *, s32, void *);
typedef struct ALFilter_s {
    struct ALFilter_s *source;
    ALCmdHandler handler;
    ALSetParam setParam;
    s16 inp;
    s16 outp;
    s32 type;
} ALFilter;

typedef struct {
    ALFilter filter;
    s32 sourceCount;
    s32 maxSources;
    ALFilter **sources;
} ALMainBus;

typedef ALMainBus ALAuxBus;

#endif
