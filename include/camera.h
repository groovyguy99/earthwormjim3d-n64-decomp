#ifndef CAMERA_H
#define CAMERA_H

#include "vec3f.h"

typedef struct {
    /* 0x000 */ s32 projMtx[16];  /* fixed-point projection, as the display list needs it */
    /* 0x040 */ u16 perspNorm;
    u8 pad42[0x6];
    /* 0x048 */ s32 viewMtx[16];  /* fixed-point view */
    /* 0x088 */ f32 projMtxF[4][4];
    /* 0x0C8 */ f32 viewMtxF[4][4];
    /* 0x108 */ f32 posMtx[4][4];  /* moves the world by minus the camera position, in row 3 */
    /* 0x148 */ f32 rotMtx[4][4];  /* columns are right, up and forward */
    /* 0x188 */ f32 identity[4][4];
    /* 0x1C8 */ u8 *params;  /* level object data of the camera zone in use */
    u8 pad1CC[0x8];
    /* 0x1D4 */ s32 mode;
    u8 pad1D8[0xC];
    /* 0x1E4 */ f32 blend;
    /* 0x1E8 */ u8 isReal;
    /* 0x1EC */ f32 unk1EC;
    /* 0x1F0 */ Vec3f dir;
    /* 0x1FC */ Vec3f lookAt;
    /* 0x208 */ Vec3f pos;
    u8 pad214[0x4];
    /* 0x218 */ s32 lookOffsetX;
    /* 0x21C */ s32 lookOffsetZ;
    /* 0x220 */ f32 lookOffsetY;
    u8 pad224[0x4];
    /* 0x228 */ s32 shake;
    u8 pad22C[0x4];
    /* 0x230 */ f32 perspScale;
    /* 0x234 */ f32 viewProj[4][4];
    /* 0x274 */ s32 scripted;
    /* 0x278 */ Vec3f target;
    /* 0x284 */ s16 blendFrames;
    /* 0x286 */ u8 moveByCamera;  /* steer with the camera's forward direction */
    u8 pad287[0x1];
} Camera;  /* size 0x288 */

#endif
