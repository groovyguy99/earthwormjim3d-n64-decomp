#ifndef MOVER_H
#define MOVER_H

#include "vec3f.h"

typedef struct {
    /* 0x000 */ f32 prevMtx[4][4];
    /* 0x040 */ f32 mtx40[4][4];
    /* 0x080 */ f32 vel;
    /* 0x084 */ f32 time;
    /* 0x088 */ f32 speed;
    /* 0x08C */ f32 prevAngle;
    /* 0x090 */ f32 startTime;  /* time at which the current link began */
    /* 0x094 */ f32 angle;
    /* 0x098 */ u8 *nodes;  /* 0x38 bytes each */
    /* 0x09C */ u8 *links;  /* 0x2C bytes each */
    /* 0x0A0 */ u8 *enemy;  /* enemy carried by this mover */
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
