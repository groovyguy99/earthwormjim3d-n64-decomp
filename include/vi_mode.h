#ifndef VI_MODE_H
#define VI_MODE_H

/* video mode registers, as in the SDK's os_vi.h */
typedef struct {
    u32 ctrl;
    u32 width;
    u32 burst;
    u32 vSync;
    u32 hSync;
    u32 leap;
    u32 hStart;
    u32 xScale;
    u32 vCurrent;
} OSViCommonRegs;

typedef struct {
    u32 origin;
    u32 yScale;
    u32 vStart;
    u32 vBurst;
    u32 vIntr;
} OSViFieldRegs;

typedef struct {
    u8 type;
    OSViCommonRegs comRegs;
    OSViFieldRegs fldRegs[2];
} OSViMode;

enum {
    OS_VI_NTSC_LPN1,
    OS_VI_NTSC_LPF1,
    OS_VI_NTSC_LAN1,
    OS_VI_NTSC_LAF1,
    OS_VI_NTSC_LPN2,
    OS_VI_NTSC_LPF2,
    OS_VI_NTSC_LAN2,
    OS_VI_NTSC_LAF2,
    OS_VI_NTSC_HPN1,
    OS_VI_NTSC_HPF1,
    OS_VI_NTSC_HAN1,
    OS_VI_NTSC_HAF1,
    OS_VI_NTSC_HPN2,
    OS_VI_NTSC_HPF2,
    OS_VI_PAL_LPN1,
    OS_VI_PAL_LPF1,
    OS_VI_PAL_LAN1,
    OS_VI_PAL_LAF1,
    OS_VI_PAL_LPN2,
    OS_VI_PAL_LPF2,
    OS_VI_PAL_LAN2,
    OS_VI_PAL_LAF2,
    OS_VI_PAL_HPN1,
    OS_VI_PAL_HPF1,
    OS_VI_PAL_HAN1,
    OS_VI_PAL_HAF1,
    OS_VI_PAL_HPN2,
    OS_VI_PAL_HPF2,
    OS_VI_MPAL_LPN1,
    OS_VI_MPAL_LPF1,
    OS_VI_MPAL_LAN1,
    OS_VI_MPAL_LAF1,
    OS_VI_MPAL_LPN2,
    OS_VI_MPAL_LPF2,
    OS_VI_MPAL_LAN2,
    OS_VI_MPAL_LAF2,
    OS_VI_MPAL_HPN1,
    OS_VI_MPAL_HPF1,
    OS_VI_MPAL_HAN1,
    OS_VI_MPAL_HAF1,
    OS_VI_MPAL_HPN2,
    OS_VI_MPAL_HPF2,
    OS_VI_FPAL_LPN1,
    OS_VI_FPAL_LPF1,
    OS_VI_FPAL_LAN1,
    OS_VI_FPAL_LAF1,
    OS_VI_FPAL_LPN2,
    OS_VI_FPAL_LPF2,
    OS_VI_FPAL_LAN2,
    OS_VI_FPAL_LAF2,
    OS_VI_FPAL_HPN1,
    OS_VI_FPAL_HPF1,
    OS_VI_FPAL_HAN1,
    OS_VI_FPAL_HAF1,
    OS_VI_FPAL_HPN2,
    OS_VI_FPAL_HPF2,
};

extern OSViMode osViModeTable[];

#endif
