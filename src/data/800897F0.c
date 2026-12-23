#include "common.h"

extern void Fstop();
extern void Fwave();
extern void Fport();
extern void Fportoff();
extern void Fdefa();
extern void Ftempo();
extern void Fendit();
extern void Fcutoff();
extern void Fvibup();
extern void Fvibdown();
extern void Fviboff();
extern void Flength();
extern void Fignore();
extern void Ftrans();
extern void Fignore_trans();
extern void Fdistort();
extern void snd_read_varlen_float();
extern void Fenvoff();
extern void Fenvon();
extern void Ftroff();
extern void Ftron();
extern void Ffor();
extern void Fnext();
extern void Fwobble();
extern void Fwobbleoff();
extern void Fvelon();
extern void Fveloff();
extern void Fvelocity();
extern void Fpan();
extern void Fstereo();
extern void Fdrums();
extern void Fdrumsoff();
extern void Fprint();
extern void Fgoto();
extern void Freverb();
extern void FrandNote();
extern void FrandVolume();
extern void FrandPan();
extern void Fvolume();
extern void Fstartfx();
extern void Fbendrange();
extern void Fsweep();
extern void Fchangefx();
extern void Fmarker();
extern void Flength0();

u32 gHeapEnd = 0x0024F7AC;

s32 gActiveHeap = 0;

s32 gHeapReserved = 0;

u8 gHeapReserveEnabled[] = { 0x00, 0x00, 0x00, 0x00 };

void *gMusCommandTable[] = {
    Fstop, Fwave, Fport, Fportoff,
    Fdefa, Ftempo, Fendit, Fcutoff,
    Fvibup, Fvibdown, Fviboff, Flength,
    Fignore, Ftrans, Fignore_trans, Fdistort,
    snd_read_varlen_float, Fenvoff, Fenvon, Ftroff,
    Ftron, Ffor, Fnext, Fwobble,
    Fwobbleoff, Fvelon, Fveloff, Fvelocity,
    Fpan, Fstereo, Fdrums, Fdrumsoff,
    Fprint, Fgoto, Freverb, FrandNote,
    FrandVolume, FrandPan, Fvolume, Fstartfx,
    Fbendrange, Fsweep, Fchangefx, Fmarker,
    Flength0, 0, 0, 0,
};
