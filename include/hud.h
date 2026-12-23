#ifndef HUD_H
#define HUD_H

#include "common.h"
#include "frontend_model.h"

/* the parts of the HUD that slide in and out on their own; index into HudState.elements */
enum HudElementId {
    HUD_MARBLES,         /* marbles found, of the level total */
    HUD_MARBLES_ALT,     /* the same with another icon */
    HUD_DIALOG_PROMPT,   /* fades in when somebody can be talked to */
    HUD_HEALTH_ICON,     /* the player's face */
    HUD_LIVES,           /* lives and health in percent */
    HUD_AMMO,
    HUD_TIMER,
    HUD_MESSAGE,         /* the picture named by messageId */
    HUD_WEAPON,
    HUD_PREV_WEAPON,     /* slides away after a weapon change */
    HUD_SUMMARY,         /* everything at once, shown with the pause menu */
    HUD_BOSS,            /* boss fight scores and radar */
    HUD_ELEMENT_COUNT
};

#define HUD_SHOWN 1         /* slides in, and out again when the hold time is over */
#define HUD_FORCED 2        /* for this frame HUD_FORCED_ON decides instead */
#define HUD_FORCED_ON 4

typedef struct {
    /* 0x0 */ f32 slide;  /* 0 = fully shown, 1 = hidden */
    /* 0x4 */ f32 slideSpeed;
    /* 0x8 */ s16 timer;
    /* 0xA */ s16 holdTime;  /* frames to stay, 0 = until told otherwise */
    /* 0xC */ u8 flags;
    u8 padD[0x3];
} HudElement;  /* size 0x10 */

/* the large wobbly text in the middle of the screen */
typedef struct {
    /* 0x000 */ u16 alpha;
    /* 0x002 */ s16 timer;
    /* 0x004 */ s16 holdTime;
    /* 0x008 */ u32 state;  /* 0 off, 1 fading in, 2 staying, 3 fading out */
    /* 0x00C */ char text[0x100];  /* '*' ends a line */
    /* 0x10C */ u8 lineCount;
    /* 0x10E */ s16 lineX[8];
} HudBanner;

/* title screen, save slot menu, credits and game over */
typedef struct {
    /* 0x000 */ u32 state;
    /* 0x004 */ u16 slot;
    /* 0x006 */ u16 timer;
    /* 0x008 */ FrontendModel models[2];
    /* 0x1B8 */ s16 selection;
    /* 0x1BA */ u8 ready;
} FrontendState;

typedef struct {
    u8 pad0[0x4C];
    /* 0x004C */ HudBanner banner;
    u8 pad16C[0xF80];
    /* 0x10EC */ u8 frontendActive;
    /* 0x10F0 */ FrontendState frontend;
    u8 pad12AC[0x4];
    /* 0x12B0 */ s16 messageId;  /* picture shown by HUD_MESSAGE */
    /* 0x12B2 */ u8 result;  /* hud_draw_all returns this once */
    /* 0x12B4 */ HudElement elements[HUD_ELEMENT_COUNT];
    u8 pad1374[0x4];
} HudState;  /* size 0x1378 */

#endif
