#include "common.h"

#include "m2c_macros.h"

typedef struct {
    u32 w0;
    u32 w1;
} AlAcmd;
typedef struct AlFilter {
    struct AlFilter *source;
    AlAcmd *(*handler)(void *, s16 *, s32, s32, AlAcmd *);
    s32 (*setParam)(void *, s32, void *);
} AlFilter;
typedef struct AlParam {
    struct AlParam *next;
    s32 delta;
    s16 type;
    s16 unity;
    union {
        f32 f;
        s32 i;
        void *p;
    } data;
} AlParam;
typedef struct {
    u8 pad[0xC];
    AlFilter *envMixer;
    u8 pad2[0xD8 - 0x10];
    s32 offset;
} AlPVoice;
typedef struct {
    u8 pad[8];
    AlPVoice *pvoice;
    u8 pad2[0x1A - 0xC];
    s16 unityPitch;
} AlVoice;
typedef struct {
    u8 pad[0x1C];
    s32 paramSamples;
} AlSynth;
extern AlParam *__allocParam(void);
typedef struct {
    AlFilter filter;
    u8 pad[0x14 - sizeof(AlFilter)];
    s32 dramout;
} AlSave;
M2C_UNK alSynNew();    /* extern */
M2C_UNK alSynDelete(); /* extern */
extern s32 D_800AF810;

AlAcmd *alSavePull(void *filter, s16 *outp, s32 outCount, s32 sampleOffset, AlAcmd *p) {
    AlAcmd *ptr;
    AlSave *f = (AlSave *)filter;
    AlFilter *source = f->filter.source;
    ptr = (*source->handler)(source, outp, outCount, sampleOffset, p);
    {
        AlAcmd *_a = ptr++;
        _a->w0 = 0x08000000;
        _a->w1 = (u16)(outCount << 1);
    }
    {
        AlAcmd *_a = ptr++;
        _a->w0 = 0x0D000000;
        _a->w1 = 0x04400580;
    }
    {
        AlAcmd *_a = ptr++;
        _a->w0 = 0x08000000;
        _a->w1 = (u16)(outCount << 2);
    }
    {
        AlAcmd *_a = ptr++;
        _a->w0 = 0x06000000;
        _a->w1 = f->dramout;
    }
    return ptr;
}

s32 alSaveParam(s32 *arg0, s32 arg1, s32 arg2) {
    switch (arg1) {
        case 1:
            arg0[0] = arg2;
            break;
        case 6:
            arg0[5] = arg2;
            break;
    }
    return 0;
}

void alInit(s32 arg0) {
    if (D_800AF810 == 0) {
        D_800AF810 = arg0;
        alSynNew();
    }
}

void alClose(void) {
    if (D_800AF810 != 0) {
        alSynDelete();
        D_800AF810 = 0;
    }
}

void alLink(void **arg0, void **arg1) {
    void **next;

    arg0[0] = *arg1;
    arg0[1] = arg1;
    next = *arg1;
    if (next != NULL) {
        next[1] = arg0;
    }
    *arg1 = arg0;
}

void alUnlink(void *arg0) {
    void **temp_v1_2;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0);
    if (temp_v1 != NULL) {
        M2C_FIELD(temp_v1, void ***, 4) = (void **)M2C_FIELD(arg0, void ***, 4);
    }
    temp_v1_2 = M2C_FIELD(arg0, void ***, 4);
    if (temp_v1_2 != NULL) {
        *temp_v1_2 = M2C_FIELD(arg0, void **, 0);
    }
}

// clang-format off
asm(".balign 16");
// clang-format on
