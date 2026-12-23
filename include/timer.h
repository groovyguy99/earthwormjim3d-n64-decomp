#ifndef TIMER_H
#define TIMER_H

/* The countdown shown on the HUD. Times are in units of level time (20 per second, divided by 100). */
typedef struct {
    /* 0x00 */ u8 active;
    u8 pad1[0x3];
    /* 0x04 */ s16 calmTime;  /* not 0 until the last part of the countdown begins */
    /* 0x06 */ s16 hurryTime;  /* not 0 until the countdown ends */
    /* 0x08 */ s32 watchSwitch;  /* the timer stops when this switch goes off, -1 none */
    /* 0x0C */ s32 fireSwitch;  /* switched on when the time is up, -1 none */
    /* 0x10 */ f32 elapsed;
    /* 0x14 */ f32 duration;
    /* 0x18 */ f32 hurryStart;  /* elapsed time at which the last part begins */
    /* 0x1C */ u8 drownsPlayer;  /* air timer: large digits, and the player drowns at the end */
    /* 0x1D */ u8 playsEndSfx;
    /* 0x1E */ s16 lastSecond;  /* last second announced by voice */
} Timer;  /* size 0x20 */

extern Timer *gTimer;

#endif
