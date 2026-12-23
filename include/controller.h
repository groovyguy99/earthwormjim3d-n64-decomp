#ifndef CONTROLLER_H
#define CONTROLLER_H

typedef struct {
    /* 0x00 */ s32 rawStickX;
    /* 0x04 */ s32 rawStickY;
    /* 0x08 */ f32 stickX;
    /* 0x0C */ f32 stickY;
    /* 0x10 */ s32 held;  /* buttons held down */
    /* 0x14 */ s32 pressed;  /* buttons pressed this frame */
    /* 0x18 */ s32 port;  /* -1 when no controller is plugged in */
} ControllerState;  /* size 0x1C */

#endif
