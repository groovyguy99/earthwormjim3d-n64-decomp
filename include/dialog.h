#ifndef DIALOG_H
#define DIALOG_H

typedef struct {
    /* 0x000 */ s16 textId;
    /* 0x002 */ s16 boxSize;  /* grows to 250 while the box opens */
    /* 0x004 */ s16 inputDelay;  /* frames before a button is accepted */
    /* 0x006 */ u8 open;
    /* 0x007 */ u8 canCancel;  /* B closes it */
    /* 0x008 */ u8 unk8;
    /* 0x009 */ u8 hasMore;  /* there is text below the lines shown */
    /* 0x00A */ u8 isPrompt;  /* draws nothing, waits for A */
    /* 0x00B */ u8 promptAccepted;
    /* 0x00C */ u8 isTimed;  /* pages turn by themselves */
    /* 0x00D */ u8 firstLine;
    /* 0x00E */ char text[0x800];
    /* 0x80E */ char lines[3][42];
    /* 0x88C */ void *doneFlag;  /* s16 set to 1 on closing */
    /* 0x890 */ s32 doneSwitch;  /* switched on when closing, -1 none */
    /* 0x894 */ u8 color2;  /* the two color bits, toggled by characters 9 and 8 */
    /* 0x895 */ u8 color1;
    /* 0x896 */ u8 lineBuf[0x62];
    /* 0x8F8 */ s32 promptSwitch;  /* switched on when a prompt is accepted, -1 none */
    /* 0x8FC */ s32 closedFrame;
    /* 0x900 */ f32 pageTime;
    /* 0x904 */ f32 pageTimeLeft;
    /* 0x908 */ u8 showIcon;
} Dialog;  /* size 0x90C */

extern Dialog *gDialog;

#endif
