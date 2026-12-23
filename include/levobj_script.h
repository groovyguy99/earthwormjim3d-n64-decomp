#ifndef LEVOBJ_SCRIPT_H
#define LEVOBJ_SCRIPT_H

#include "common.h"

typedef struct ShadowMtx {
    f32 m[4][4];
} ShadowMtx;

struct LevelObj;

/* shadow an object casts on the ground */
typedef struct {
    /* 0x00 */ ShadowMtx *mtx;
    /* 0x04 */ void *drawMtx;
    /* 0x08 */ struct LevelObj *ground;  /* object the shadow falls on */
    /* 0x0C */ u8 alwaysUpdate;  /* find the ground every frame, even when nothing moves */
} ObjShadow;  /* size 0x10 */

/*
 * What a level object does, made by level_load_triggers. type picks the
 * levobj_NN function, the next three values are its settings from the level
 * file and the three after them are its state. Switch numbers are -1 for none.
 */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 a;
    /* 0x04 */ u16 b;
    /* 0x06 */ u16 c;
    /* 0x08 */ u16 frame;
    /* 0x0A */ u16 counter;
    /* 0x0C */ u16 state;
    /* 0x0E */ s16 switchId;
    /* 0x10 */ s16 switchId2;
    /* 0x14 */ ObjShadow *shadow;  /* NULL when it has none */
} ScriptCommon;  /* size 0x18 */

/* levobj_47, 52, 57: hurting objects */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 damage;
    /* 0x04 */ u16 kind;
} ScriptHazard;

/* levobj_3A: moving hazard */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 damage;
    /* 0x04 */ u16 period;
    u8 pad6[0x4];
    /* 0x0A */ u16 counter;
    u8 padC[0x2];
    /* 0x0E */ s16 switchId;
} ScriptTimedHazard;

/* levobj_46: liquid to wade through */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 fallDivisor;  /* divides the highest falling speed */
    /* 0x04 */ u16 maxSpeed;  /* in tenths */
} ScriptWade;

/* levobj_34: goes off when the player comes near */
typedef struct {
    /* 0x00 */ u16 type;
    u8 pad2[0x2];
    /* 0x04 */ u16 damage;
    /* 0x06 */ u16 radius;
    /* 0x08 */ s16 frame;
    /* 0x0A */ u16 fuse;  /* high byte cycles left, low byte frame */
    /* 0x0C */ u16 state;  /* high byte: 0 out of range, 1 ready, 2 fuse running, 3 waiting for enableSwitch */
    /* 0x0E */ s16 switchId;  /* fired by the explosion */
    /* 0x10 */ s16 enableSwitch;
} ScriptBomb;

/* levobj_54 */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 resetTime;
    /* 0x04 */ u16 damage;
    /* 0x06 */ u16 radius;
    u8 pad8[0x2];
    /* 0x0A */ u16 timer;
    u8 padC[0x2];
    /* 0x0E */ s16 switchId;
} ScriptTimeBomb;

/* levobj_41: fades in and out */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 solid;
    /* 0x04 */ u16 noFlicker;
    /* 0x06 */ u16 arg6;
    /* 0x08 */ u16 alpha;
    /* 0x0A */ u16 flicker;
    /* 0x0C */ u16 timer;  /* 0x8000 is set by a touch */
    /* 0x0E */ s16 switchId;
    /* 0x10 */ s16 offSwitch;
} ScriptBarrier;

/* levobj_00 */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 strength;  /* percent */
    /* 0x04 */ u16 speed;  /* fixed speed, 0 reflects the player's own */
    /* 0x06 */ u16 kind;
    /* 0x08 */ u16 bounced;
    /* 0x0A */ u16 frame;
} ScriptBouncer;

/* levobj_01, 10 */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 damage;
    /* 0x04 */ u16 respawnTime;
    /* 0x06 */ u16 kind;
    /* 0x08 */ u16 state;
    /* 0x0A */ u16 timer;
    u8 padC[0x2];
    /* 0x0E */ s16 switchId;
} ScriptMine;

/* levobj_05 */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 kind;
    /* 0x04 */ u16 period;
    /* 0x06 */ u16 scale;  /* in tenths */
    /* 0x08 */ u16 blink;
    /* 0x0A */ u16 tick;
} ScriptJet;

/* levobj_44 */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 kind;
    /* 0x04 */ u16 timing;  /* row of the timing table */
    /* 0x06 */ u16 arg6;
    /* 0x08 */ u16 on;
    /* 0x0A */ u16 step;  /* high byte step, low byte tick */
    u8 padC[0x2];
    /* 0x0E */ s16 switchId;
} ScriptTimedJet;

/* levobj_07 */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 speed;
    /* 0x04 */ u16 arg4;
    /* 0x06 */ u16 arg6;
    /* 0x08 */ u16 counter;
    /* 0x0A */ u16 direction;
} ScriptSeesaw;

/* levobj_0B */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 kind;
    /* 0x04 */ s16 amount;  /* or the respawn point number */
    /* 0x06 */ u16 respawnDelay;  /* frames until it comes back, 0 for never */
    /* 0x08 */ u16 frame;  /* animation frame */
    /* 0x0A */ u16 respawnLow;  /* level frame at which it comes back, low half; also a step counter */
    /* 0x0C */ u16 respawnHigh;
    /* 0x0E */ s16 switchId;
} ScriptPickup;

/* levobj_15 */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 strength;  /* damage it takes */
    /* 0x04 */ u16 weaponType;  /* what breaks it, 0x45 for nearly anything */
    /* 0x06 */ u16 effect;
    /* 0x08 */ u16 damage;  /* taken so far */
    /* 0x0A */ u16 hitBy;  /* weapon type of the last hit */
    /* 0x0C */ u16 counter;
    /* 0x0E */ s16 switchId;
} ScriptBreakable;

/* levobj_31 */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 strength;
    u8 pad4[0x2];
    /* 0x06 */ u16 hits;
    u8 pad8[0x6];
    /* 0x0E */ s16 switchId;
} ScriptWeaponTarget;

/* levobj_1A */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 needed;
    u8 pad4[0xA];
    /* 0x0E */ s16 switchId;
} ScriptMarbleCheck;

/* levobj_1F */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 scale;  /* in tenths */
    u8 pad4[0xA];
    /* 0x0E */ s16 switchId;
} ScriptScale;

/* levobj_02, 21, 28, 2E, 40: period is the shake strength, kills needed or weapon number in 21, 2E and 40 */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 period;
    /* 0x04 */ u16 arg4;
    u8 pad6[0x4];
    /* 0x0A */ u16 counter;
    u8 padC[0x2];
    /* 0x0E */ s16 switchId;
} ScriptPeriodic;

/* levobj_2F */
typedef struct {
    /* 0x00 */ u16 type;
    u8 pad2[0x6];
    /* 0x08 */ u16 started;
    /* 0x0A */ u16 brightness;
} ScriptFlicker;

/* levobj_32 */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 number;
    u8 pad4[0x4];
    /* 0x08 */ s16 alpha;
    /* 0x0A */ u16 state;
    /* 0x0C */ u16 counter;
    /* 0x0E */ s16 switchId;
} ScriptUdder;

/* levobj_35 */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 mode;  /* 0 fixed, 1 player, 2 along the object */
    /* 0x04 */ u16 holdPlayer;
    /* 0x06 */ u16 flags;  /* 1 no blend out, 2 blend in */
    /* 0x08 */ u16 blend;
    /* 0x0A */ u16 entered;
    u8 padC[0x2];
    /* 0x0E */ s16 switchId;
} ScriptCamera;

/* levobj_37 */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 kind;
    u8 pad4[0x2];
    /* 0x06 */ u16 snap;  /* 1 puts the player on the object first */
    /* 0x08 */ u16 active;
    u8 padA[0x4];
    /* 0x0E */ s16 switchId;
} ScriptWalkTo;

/* levobj_3B, 4E: sky objects run it with another mode */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 mode;
    /* 0x04 */ u16 savedMode;
    u8 pad6[0x2];
    /* 0x08 */ u16 step;
    /* 0x0A */ u16 frame;
    /* 0x0C */ u16 cycle;
    /* 0x0E */ s16 switchId;
    /* 0x10 */ s16 savedSwitch;
} ScriptPulse;

/* levobj_3D, 4B */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 text;
    /* 0x04 */ u16 text2;
    /* 0x06 */ u16 distance;
    /* 0x08 */ u16 talked;
    /* 0x0A */ u16 index;
    /* 0x0C */ u16 prompt;
    /* 0x0E */ s16 switchId;
    /* 0x10 */ s16 switchId2;
} ScriptTalk;

/* levobj_3F */
typedef struct {
    /* 0x00 */ u16 type;
    u8 pad2[0x6];
    /* 0x08 */ u16 counter;
    /* 0x0A */ u16 pictures;  /* high byte next, low byte shown */
    /* 0x0C */ u16 alpha;
} ScriptSign;

/* levobj_42 */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 x;
    /* 0x04 */ u16 z;
    /* 0x06 */ u16 y;
    /* 0x08 */ u16 counter;
    u8 padA[0x4];
    /* 0x0E */ s16 switchId;
    /* 0x10 */ s16 disableSwitch;
} ScriptWhipSwitch;

/* levobj_43 */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 time;
    /* 0x04 */ u16 time2;  /* in units of 20 */
    u8 pad6[0x8];
    /* 0x0E */ s16 watchSwitch;
    /* 0x10 */ s16 fireSwitch;
} ScriptTimerTrigger;

/* levobj_45 */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 open;
    u8 pad4[0x4];
    /* 0x08 */ u16 anim;
    u8 padA[0x2];
    /* 0x0C */ u16 state;
    /* 0x0E */ s16 switchId;
} ScriptDoor;

/* levobj_48, 49, 4C */
typedef struct {
    /* 0x00 */ u16 type;
    u8 pad2[0x6];
    /* 0x08 */ u16 frame;
    /* 0x0A */ u16 counter;
    /* 0x0C */ u16 state;
    /* 0x0E */ s16 switchId;
    /* 0x10 */ s16 switchId2;
} ScriptAnim;

/* levobj_4A */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 carry;
    /* 0x04 */ u16 slot;
    u8 pad6[0x8];
    /* 0x0E */ s16 switchId;
} ScriptPlatform;

/* levobj_4F */
typedef struct {
    /* 0x00 */ u16 type;
    u8 pad2[0x2];
    /* 0x04 */ u16 distance;
    /* 0x06 */ u16 flag;
    /* 0x08 */ u16 blend;
    /* 0x0A */ u16 started;
    u8 padC[0x2];
    /* 0x0E */ s16 switchId;
    /* 0x10 */ s16 skipSwitch;
} ScriptCameraPath;

/* levobj_51 */
typedef struct {
    /* 0x00 */ u16 type;
    u8 pad2[0x2];
    /* 0x04 */ u16 size;
    u8 pad6[0x2];
    /* 0x08 */ u16 phase;
    /* 0x0A */ u16 direction;
} ScriptGlow;

/* levobj_58 */
typedef struct {
    /* 0x00 */ u16 type;
    u8 pad2[0x6];
    /* 0x08 */ u16 fade;
    u8 padA[0x4];
    /* 0x0E */ s16 switchId;
} ScriptFade;

/* levobj_59, 5E */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 needed;
    /* 0x04 */ u16 radius;
    /* 0x06 */ u16 quiet;
    /* 0x08 */ u16 done;
    /* 0x0A */ u16 shown;
    u8 padC[0x2];
    /* 0x0E */ s16 switchId;
    /* 0x10 */ s16 switchId2;
} ScriptGate;

/* levobj_5A */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 text;
    /* 0x04 */ u16 radius;
    /* 0x06 */ u16 radius2;
    /* 0x08 */ u16 frame;
    /* 0x0A */ u16 state;
    /* 0x0C */ u16 alpha;
    /* 0x0E */ s16 switchId;
} ScriptWalker;

/* levobj_5B, 61 */
typedef struct {
    /* 0x00 */ u16 type;
    u8 pad2[0x4];
    /* 0x06 */ u16 radius;
    /* 0x08 */ u16 fired;
    u8 padA[0x4];
    /* 0x0E */ s16 switchId;
    /* 0x10 */ s16 switchId2;
} ScriptArea;

/* levobj_5C */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 kind;
    u8 pad4[0x4];
    /* 0x08 */ u16 state;
    u8 padA[0x4];
    /* 0x0E */ s16 switchId;
} ScriptDebris;

/* levobj_5F */
typedef struct {
    /* 0x00 */ u16 type;
    u8 pad2[0x6];
    /* 0x08 */ u16 frame;
    /* 0x0A */ u16 state;
} ScriptSwing;

/* levobj_16: runs along its path and back once when stepped on */
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 period;
    u8 pad4[0x4];
    /* 0x08 */ u16 timer;
    /* 0x0A */ u16 cooldown;  /* frames to stay off before it can start again */
} ScriptStepPlatform;

typedef union LevelObjScript {
    u16 type;
    ScriptCommon common;
    ScriptHazard hazard;
    ScriptTimedHazard timedHazard;
    ScriptWade wade;
    ScriptBomb bomb;
    ScriptTimeBomb timeBomb;
    ScriptBarrier barrier;
    ScriptBouncer bouncer;
    ScriptMine mine;
    ScriptJet jet;
    ScriptTimedJet timedJet;
    ScriptSeesaw seesaw;
    ScriptPickup pickup;
    ScriptBreakable breakable;
    ScriptWeaponTarget weaponTarget;
    ScriptMarbleCheck marbleCheck;
    ScriptScale scale;
    ScriptPeriodic periodic;
    ScriptFlicker flicker;
    ScriptUdder udder;
    ScriptCamera camera;
    ScriptWalkTo walkTo;
    ScriptPulse pulse;
    ScriptTalk talk;
    ScriptSign sign;
    ScriptWhipSwitch whipSwitch;
    ScriptTimerTrigger timerTrigger;
    ScriptDoor door;
    ScriptAnim anim;
    ScriptPlatform platform;
    ScriptCameraPath cameraPath;
    ScriptGlow glow;
    ScriptFade fade;
    ScriptGate gate;
    ScriptWalker walker;
    ScriptArea area;
    ScriptDebris debris;
    ScriptSwing swing;
    ScriptStepPlatform stepPlatform;
} LevelObjScript;  /* size 0x18 */

#endif
