#ifndef CHARACTER_H
#define CHARACTER_H

#include "vec3f.h"

typedef struct {
    /* 0x00 */ u16 key;
    /* 0x02 */ u8 unk2;
    /* 0x03 */ u8 attackFlags;
    /* 0x04 */ s16 pos[3];
} CharAnimFrame;  /* size 0xA */

typedef struct {
    /* 0x000 */ u16 unk0;  /* number of animations in the first entry, unk11 of the previous one in the others */
    u8 pad2[0x2];
    /* 0x004 */ u16 keyCount;  /* 0 when the character lacks this animation */
    u8 pad6[0xC];
    /* 0x012 */ u16 originX;
    /* 0x014 */ u16 originY;
    /* 0x016 */ u16 originZ;
    /* 0x018 */ f32 speed;
    u8 pad1C[0x100];
    /* 0x11C */ u16 frameCount;
    /* 0x120 */ CharAnimFrame *frames;
} CharAnim;  /* size 0x124 */

typedef struct CharAnimSet {
    /* 0x0000 */ CharAnim anims[14];
    u8 padFF8[0x104];
    /* 0x10FC */ struct CharAnimSet *next;  /* list of the sets the level has loaded */
    /* 0x1100 */ u16 unk1100;
    /* 0x1104 */ f32 stride;  /* distance walked per animation frame */
    /* 0x1108 */ f32 unk1108;
    /* 0x110C */ u16 unk110C;
    /* 0x110E */ u16 charType;
    /* 0x1110 */ u8 unk1110[5];
    /* 0x1115 */ u8 hitDebris[5];
    /* 0x111A */ u8 unk111A[5];
    /* 0x1120 */ s32 charIndex;  /* row in gCharAnimTable */
} CharAnimSet;  /* size 0x1124 */

typedef struct {
    u8 pad0[0x40];
    /* 0x040 */ f32 mtx[4][4];  /* row 3 is the position */
    /* 0x080 */ Vec3f facing;
    /* 0x08C */ Vec3f dir;  /* direction of movement */
    /* 0x098 */ Vec3f up;
    /* 0x0A4 */ f32 speed;
    /* 0x0A8 */ f32 animTime;
    /* 0x0AC */ f32 stride;  /* distance walked per animation frame */
    /* 0x0B0 */ Vec3f vel;
    /* 0x0BC */ Vec3f prevPos;
    u8 padC8[0xC];
    /* 0x0D4 */ f32 animSpeed;
    /* 0x0D8 */ CharAnimSet *animSet;
    /* 0x0DC */ u16 territoryMinX;
    /* 0x0DE */ u16 territoryMinZ;
    /* 0x0E0 */ u16 territoryMaxX;
    /* 0x0E2 */ u16 territoryMaxZ;
    u8 padE4[0x40];
    /* 0x124 */ f32 radius;
    /* 0x128 */ u16 health;
    /* 0x12A */ u8 dying;
    /* 0x12C */ f32 scale;
    /* 0x130 */ struct Enemy *enemy;
    /* 0x134 */ u8 animDone;
    /* 0x135 */ u8 onScreen;  /* set by game_draw when the character is in view */
    u8 pad136[0x2];
    /* 0x138 */ u8 alpha;
    /* 0x13A */ u16 anim;
    /* 0x13C */ u16 frame;
    u8 pad13E[0x2];
    /* 0x140 */ u8 prevFrame;
    /* 0x141 */ s8 sfxScript;
    /* 0x142 */ s8 sfxVoice;
    /* 0x144 */ u32 flashColors[3];  /* colours of the three lights during a flash */
    /* 0x150 */ u8 flashFrame;  /* 0 = no flash, else frames since it started */
    u8 pad151[0x7];
} Character;  /* size 0x158 */

#endif
