#ifndef SOUND_CHANNEL_H
#define SOUND_CHANNEL_H

#include "vec3f.h"

/* Channel state of the Software Creations music player (the Mus* and F* functions). */

typedef struct {
    /* 0x00 */ u16 wave;
    /* 0x02 */ u16 envelope;
    /* 0x04 */ u8 pan;
    /* 0x05 */ u8 note;
} SndDrum;  /* size 0x6 */

typedef struct {
    s32 unk0;
    /* 0x04 */ s32 numChannels;
    /* 0x08 */ s32 numWaves;
    /* 0x0C */ u8 **cmds;      /* one stream per channel */
    /* 0x10 */ u8 **volCmds;
    /* 0x14 */ u8 **bendCmds;
    /* 0x18 */ u8 *envelopes;  /* 7 bytes each */
    /* 0x1C */ SndDrum *drums;
    /* 0x20 */ u16 *waves;     /* wave numbers in the pointer bank */
    /* 0x24 */ u8 *masterCmds;
    /* 0x28 */ s32 relocated;
} SndSong;

typedef struct {
    /* 0x0 */ u8 *cmd;
    /* 0x4 */ s32 priority;
} SndFx;

/* same layout as ALWaveTable */
typedef struct {
    /* 0x00 */ s32 base;       /* ROM address of the samples */
    /* 0x04 */ s32 len;
    /* 0x08 */ u8 type;        /* 0 = ADPCM, 1 = raw 16 bit */
    /* 0x09 */ u8 flags;       /* 1 = offsets already made into pointers */
    /* 0x0C */ s32 loop;
    /* 0x10 */ s32 book;       /* ADPCM only */
} SndWaveTable;

typedef struct {
    u8 pad0[0x10];
    /* 0x10 */ s32 flags;      /* sign bit: offsets already made into pointers */
    u8 pad14[0xC];
    /* 0x20 */ s32 count;
    /* 0x24 */ u8 *baseNotes;
    /* 0x28 */ f32 *detune;
    /* 0x2C */ SndWaveTable **waves;
} SndPtrBank;

typedef struct {
    /* 0x00 */ s32 count;
    /* 0x04 */ s32 numEffects;
    /* 0x08 */ s32 numWaves;
    /* 0x0C */ s32 flags;      /* 1 = offsets already made into pointers */
    /* 0x10 */ SndPtrBank *ptrBank;
    /* 0x14 */ u16 *waves;
    /* 0x18 */ SndFx fx[1];
} SndFxBank;


/* a command waiting in the queue between the game and the audio thread */
typedef struct {
    /* 0x0 */ u8 type;  /* 0 = pause, 1 = unpause, 2 = change the effect type */
    /* 0x4 */ s32 arg;
} SndCmd;
typedef struct {
    /* 0x000 */ u32 flags;  /* 1 = paused, 2 = master channel of a song */
    /* 0x004 */ u8 *cmd;  /* next command, NULL when the channel is free */
    /* 0x008 */ s32 pendingWave;  /* wave to start on this tick */
    /* 0x00C */ s32 time;  /* in 1/256 beats */
    /* 0x010 */ s32 fadeCount;  /* ticks left of a fade out, -1 = none */
    /* 0x014 */ s32 volTime;
    /* 0x018 */ s32 bendTime;
    /* 0x01C */ s32 fadeLength;
    /* 0x020 */ f32 vibDepth;
    /* 0x024 */ f32 pitchBend;
    /* 0x028 */ f32 lastPitch;
    /* 0x02C */ f32 note;
    /* 0x030 */ f32 freqOffset;
    /* 0x034 */ u8 *bendCmd;  /* pitch bend stream */
    /* 0x038 */ u8 *volCmd;  /* volume stream */
    /* 0x03C */ s32 noteEnd;
    /* 0x040 */ s32 noteStart;
    /* 0x044 */ s32 handle;
    /* 0x048 */ s32 priority;
    /* 0x04C */ f32 portaFrom;
    /* 0x050 */ f32 portaNote;
    /* 0x054 */ s32 releaseTime;
    /* 0x058 */ f32 attackStep;
    /* 0x05C */ f32 decayStep;
    /* 0x060 */ f32 releaseStep;
    /* 0x064 */ s32 envScale;  /* 0x400 / envSpeed */
    /* 0x068 */ f32 vibValue;
    /* 0x06C */ f32 bendRange;
    /* 0x070 */ f32 bendValue;
    /* 0x074 */ SndSong *song;  /* set for songs, else fxBank is set */
    /* 0x078 */ SndFxBank *fxBank;
    /* 0x07C */ SndPtrBank *ptrBank;
    /* 0x080 */ u8 *cmdStart;
    /* 0x084 */ SndDrum *drums;
    /* 0x088 */ u8 *bendStart;
    /* 0x08C */ u8 *volStart;
    /* 0x090 */ f32 distort;
    /* 0x094 */ s32 sweepTime;
    /* 0x098 */ s16 tempoScale;  /* 0x80 = normal */
    /* 0x09A */ u16 noteLength;  /* 0x7FFF = endless */
    /* 0x09C */ u16 tempo;
    /* 0x09E */ s16 volScale;  /* 0x80 = normal */
    /* 0x0A0 */ u16 lastVol;
    /* 0x0A2 */ u16 volWait;
    /* 0x0A4 */ u16 bendWait;
    /* 0x0A6 */ u16 fxId;
    /* 0x0A8 */ u16 baseTempo;
    /* 0x0AA */ u16 noteTicks;
    /* 0x0AC */ u16 fixedLength;
    /* 0x0AE */ u16 wave;
    /* 0x0B0 */ s16 panScale;  /* 0x80 = normal */
    /* 0x0B2 */ u16 endit;  /* release this long after the note starts */
    /* 0x0B4 */ u16 cutoff;  /* release this long before the note ends */
    /* 0x0B6 */ u8 vibDelay;
    /* 0x0B7 */ u8 ignoreLength;
    /* 0x0B8 */ u8 portaTime;
    /* 0x0B9 */ u8 transpose;  /* signed */
    /* 0x0BA */ u8 ignoreTranspose;
    /* 0x0BB */ u8 velocity;
    /* 0x0BC */ u8 volume;
    /* 0x0BD */ u8 pan;
    /* 0x0BE */ u8 lastPan;
    /* 0x0BF */ u8 envSpeed;
    /* 0x0C0 */ u8 envStart;
    /* 0x0C1 */ u8 envPeak;
    /* 0x0C2 */ u8 envSustain;
    /* 0x0C3 */ u8 envPhase;  /* 1 attack, 2 decay, 3 sustain, 4 release */
    /* 0x0C4 */ u8 envVol;
    /* 0x0C5 */ u8 envCount;
    /* 0x0C6 */ u8 attackTime;
    /* 0x0C7 */ u8 decayTime;
    /* 0x0C8 */ u8 envReleaseTime;
    /* 0x0C9 */ u8 playing;
    /* 0x0CA */ u8 reverb;
    /* 0x0CB */ u8 reverbBase;
    /* 0x0CC */ u8 lastReverb;
    /* 0x0CD */ u8 releaseFrom;
    /* 0x0CE */ u8 wobbleOn;
    /* 0x0CF */ u8 wobbleOff;
    /* 0x0D0 */ u8 wobbleCount;
    /* 0x0D1 */ s8 wobbleValue;
    /* 0x0D2 */ u8 velocityOn;
    /* 0x0D3 */ u8 defaultVelocity;
    /* 0x0D4 */ u8 sweep;
    /* 0x0D5 */ u8 vibSpeed;
    /* 0x0D6 */ u8 envOff;
    /* 0x0D7 */ u8 trigOff;
    /* 0x0D8 */ u8 wobbleAmount;
    /* 0x0D9 */ u8 sweepFrac;
    /* 0x0DA */ u8 sweepDown;
    /* 0x0DB */ u8 loopDepth;
    /* 0x0DC */ f32 vibStep;
    /* 0x0E0 */ u8 *loopCmd[4];
    /* 0x0F0 */ u8 *loopVolCmd[4];
    /* 0x100 */ u8 *loopBendCmd[4];
    /* 0x110 */ u16 loopVolWait[4];
    /* 0x118 */ u16 loopBendWait[4];
    /* 0x120 */ u8 loopCount[4];
    /* 0x124 */ u8 loopVolume[4];
    /* 0x128 */ f32 loopBend[4];
    u8 pad138[0x4];
} SndChannel;  /* size 0x13C */

#endif
