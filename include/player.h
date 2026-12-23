#ifndef PLAYER_H
#define PLAYER_H

#include "vec3f.h"

#include "bossfight.h"

typedef struct {
    s32 ammo;
    u16 unk4;
    u16 type;
    u8 owned;
    u16 model;  /* model to load when starting with this weapon */
    s16 offset[3];  /* where the weapon sits in the hand */
    s16 muzzle[3];  /* where its shots start */
} PlayerWeapon;

typedef struct {
    /* 0x000 */ f32 mtx[4][4];  /* model matrix; row 3 is the position */
    /* 0x040 */ f32 drawMtx[4][4];  /* matrix the model was last placed with */
    u8 pad80[0x40];
    /* 0x0C0 */ u8 controlLocked;  /* set while the golden udder sequence runs */
    u8 padC1[0x7];
    /* 0x0C8 */ u16 anim;  /* index into gPlayerStateAnims */
    /* 0x0CA */ u16 animFrame;
    u8 padCC[0x28];
    /* 0x0F4 */ s32 mode;  /* 0 normal, 2 boss fight, 4 dead */
    /* 0x0F8 */ u16 anim1Frames;  /* frames spent in animation 1, stops at 100 */
    /* 0x0FC */ s32 health;
    /* 0x100 */ s32 lives;
    /* 0x104 */ PlayerWeapon weapons[13];
    /* 0x23C */ f32 weaponMtx[4][4];  /* moves weapon muzzle offsets into the world */
    /* 0x27C */ s32 curWeapon;
    /* 0x280 */ s32 prevWeapon;
    /* 0x284 */ s16 unk284;
    /* 0x286 */ s16 unk286;
    u8 pad288[0x3];
    /* 0x28B */ s8 sfxScript;  /* running sound script, -1 = none */
    /* 0x28C */ s8 sfxVoice;  /* voice it is using, -1 = none, -2 = queued */
    /* 0x290 */ s32 cameraRideTimer;  /* frames left under a camera control object */
    /* 0x294 */ u8 highJump;
    /* 0x295 */ u8 inLiquid;
    /* 0x298 */ f32 maxFallSpeed;  /* limit inside liquid, 0 = none */
    /* 0x29C */ f32 maxLiquidSpeed;
    u8 pad2A0[0x2];
    /* 0x2A2 */ u8 onMovingPlatform;
    /* 0x2A3 */ u8 inputBlocked;
    /* 0x2A4 */ u8 inputBlockedChanged;
    /* 0x2A6 */ u16 idleTimer;
    /* 0x2A8 */ Vec3f moveDir;
    /* 0x2B4 */ Vec3f up;
    /* 0x2C0 */ f32 targetSpeed;
    /* 0x2C4 */ f32 unk2C4;
    /* 0x2C8 */ f32 speed;
    /* 0x2CC */ f32 animSpeed;
    /* 0x2D0 */ u8 animLoop;
    /* 0x2D4 */ Vec3f vel;
    /* 0x2E0 */ Vec3f prevVel;
    /* 0x2EC */ f32 unk2EC;
    /* 0x2F0 */ s32 state;
    /* 0x2F4 */ u8 flags;  /* 1 and 2 hanging, 8 and 0x10 firing, 0x20 fire end */
    /* 0x2F6 */ u16 stateTimer;
    u8 pad2F8[0x4];
    /* 0x2FC */ Vec3f hangDir;
    /* 0x308 */ Vec3f savedDir;
    /* 0x314 */ s32 flagCount;
    /* 0x318 */ s32 hurtTimer;
    /* 0x31C */ u16 fireFrame;
    /* 0x31E */ u16 fireAnim;
    /* 0x320 */ s32 slopeState;
    /* 0x324 */ f32 slopeCenter;  /* x or z of the slope object, by slopeState */
    /* 0x328 */ u8 airborne;
    /* 0x329 */ u8 unk329;
    /* 0x32A */ u8 demoState;  /* 2 replay, 4 replay ended, 8 leaving */
    /* 0x32C */ u16 demoFrame;
    /* 0x32E */ u8 shotFired;
    /* 0x330 */ s32 shotWeapon;
    u8 pad334[0x4];
    /* 0x338 */ f32 fallStartY;
    /* 0x33C */ u8 glideUsed;
    /* 0x33D */ u8 attackQueued;  /* attack pressed again too late in the swing */
    /* 0x340 */ Vec3f respawnDir;
    /* 0x34C */ u8 respawnFade;
    /* 0x350 */ s32 respawnFrame;
    /* 0x354 */ f32 ammoRegenTime;
    /* 0x358 */ Vec3f prevPos;
    u8 pad364[0xC0];
    /* 0x424 */ Vec3f push;
    /* 0x430 */ Vec3f carryVel;
    /* 0x43C */ u16 attachedObj;  /* level object stood on or hung from, plus 1; 0 for none */
    /* 0x43E */ u16 groundObj;
    /* 0x440 */ u16 groundObj2;
    /* 0x444 */ Vec3f supportOffset;
    /* 0x450 */ void *shadowObj;
    /* 0x454 */ u8 onGround;
    /* 0x455 */ u8 unk455;
    /* 0x458 */ f32 shadowScale;
    /* 0x45C */ f32 unk45C;
    u8 pad460[0x2C];
    /* 0x48C */ BossFight *bossFight;
    /* 0x490 */ u8 aimPhase;
    /* 0x491 */ u8 aimTimer;
    /* 0x494 */ s32 aimSavedState;
    /* 0x498 */ u8 aimCanFire;
    /* 0x499 */ u8 aimMovingBack;
    /* 0x49C */ Vec3f aimStartDir;  /* camera position, then direction, when aiming began */
    /* 0x4A8 */ Vec3f aimBaseDir;  /* move direction when aiming began */
    /* 0x4B4 */ Vec3f aimDir;  /* current first-person aim */
    /* 0x4C0 */ Vec3f aimSavedCameraDir;
    /* 0x4CC */ f32 aimPitchVel;
    /* 0x4D0 */ f32 aimYawVel;
    /* 0x4D4 */ f32 aimPitch;
    /* 0x4D8 */ f32 aimYaw;
    /* 0x4DC */ u8 burstState;
    /* 0x4E0 */ f32 bossDrawMtx[4][4];
    /* 0x520 */ s32 attachmentMtx[4][4];  /* fixed point */
    /* 0x560 */ u32 animDataOffset;
    /* 0x564 */ u32 animSegment;
    /* 0x568 */ void *animBuffer;
    /* 0x56C */ u16 bossAnim;
    /* 0x56E */ u16 bossAnimFrame;
    /* 0x570 */ f32 bossMtx[4][4];
    /* 0x5B0 */ u8 altCharacter;
    /* 0x5B4 */ Vec3f swingPos;  /* piece that swings from the body */
    /* 0x5C0 */ Vec3f swingVel;
    /* 0x5CC */ u8 isBossFight;
    /* 0x5CD */ u8 characterSwapped;
    /* 0x5CE */ u8 altUnlocked;
    u8 pad5CF[0x1];
} Player;  /* size 0x5D0 */

extern Player *gPlayer;

#endif
