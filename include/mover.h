#ifndef MOVER_H
#define MOVER_H

#include "vec3f.h"

struct Enemy;

typedef struct {
    /* 0x00 */ Vec3f pos;
    /* 0x0C */ f32 speed;
    /* 0x10 */ f32 wait;
    /* 0x14 */ f32 angle;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 outCount;
    /* 0x20 */ s32 inCount;
    /* 0x24 */ s32 triggerId;
    /* 0x28 */ s32 triggerMode;  /* 0 switches it on, 1 switches it off */
    /* 0x2C */ u8 *outLinks;
    /* 0x30 */ u8 *inLinks;
    /* 0x34 */ u16 sfx;
    /* 0x36 */ s8 unk36;
} MoverNode;  /* size 0x38 */

typedef struct {
    /* 0x00 */ s32 id;
    /* 0x04 */ u8 unk4;
    /* 0x05 */ u8 from;
    /* 0x06 */ u8 to;
    /* 0x08 */ f32 length;
    /* 0x0C */ f32 startSpeed;
    /* 0x10 */ f32 endSpeed;
    /* 0x14 */ Vec3f startTangent;
    /* 0x20 */ Vec3f endTangent;
} MoverLink;  /* size 0x2C */

typedef struct {
    /* 0x000 */ f32 prevMtx[4][4];
    /* 0x040 */ f32 mtx40[4][4];
    /* 0x080 */ f32 vel;
    /* 0x084 */ f32 time;
    /* 0x088 */ f32 speed;
    /* 0x08C */ f32 prevAngle;
    /* 0x090 */ f32 startTime;  /* time at which the current link began */
    /* 0x094 */ f32 angle;
    /* 0x098 */ MoverNode *nodes;
    /* 0x09C */ MoverLink *links;
    /* 0x0A0 */ struct Enemy *enemy;  /* enemy carried by this mover */
    /* 0x0A4 */ Vec3f offset;
    /* 0x0B0 */ Vec3f dir;
    /* 0x0BC */ Vec3f pivot;
    /* 0x0C8 */ u16 linkedObj;
    /* 0x0CA */ s16 curLink;  /* -1 when standing at a node */
    /* 0x0CC */ u8 flags;
    /* 0x0CD */ u8 nodeCount;
    /* 0x0CE */ u8 linkCount;
    /* 0x0CF */ u8 node;
    /* 0x0D0 */ u8 unkD0;
    /* 0x0D1 */ u8 isSpline;
    /* 0x0D2 */ u8 reverse;
    /* 0x0D3 */ u8 axis;
    /* 0x0D4 */ s16 triggerId;
    u8 padD6[0x2];
} LevelMover;  /* size 0xD8 */

#endif
