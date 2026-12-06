#ifndef GBI_H
#define GBI_H
/* Minimal F3DEX2-style display-list macros, enough for the matched code.
   Same encodings as the SDK gbi.h; extend as more functions need them. */

typedef struct { u32 w0; u32 w1; } Gwords;
typedef union { Gwords words; long long int force_structure_alignment; } Gfx;

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define _SHIFTR(v, s, w) ((u32)(((u32)(v) >> (s)) & ((0x01 << (w)) - 1)))

#define G_SETFILLCOLOR  0xF7
#define G_FILLRECT      0xF6
#define G_SETPRIMCOLOR  0xFA
#define G_SETENVCOLOR   0xFB
#define G_SETFOGCOLOR   0xF8
#define G_SETBLENDCOLOR 0xF9
#define G_ENDDL         0xDF
#define G_DL            0xDE
#define G_PIPESYNC      0xE7
#define G_TILESYNC      0xE8
#define G_LOADSYNC      0xE6
#define G_FULLSYNC      0xE9
#define G_SETSCISSOR    0xED

#define gDPSetColor(pkt, c, d)                  \
    {                                           \
        Gfx *_g = (Gfx *)(pkt);                 \
        _g->words.w0 = _SHIFTL(c, 24, 8);       \
        _g->words.w1 = (u32)(d);                \
    }
#define gDPSetFillColor(pkt, d)  gDPSetColor(pkt, G_SETFILLCOLOR, d)
#define gDPSetBlendColor(pkt, r, g, b, a) \
    gDPSetColor(pkt, G_SETBLENDCOLOR, _SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8))
#define gDPSetFogColor(pkt, r, g, b, a) \
    gDPSetColor(pkt, G_SETFOGCOLOR, _SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8))
#define gDPSetEnvColor(pkt, r, g, b, a) \
    gDPSetColor(pkt, G_SETENVCOLOR, _SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8))

#define gDPFillRectangle(pkt, ulx, uly, lrx, lry)                                         \
    {                                                                                     \
        Gfx *_g = (Gfx *)(pkt);                                                           \
        _g->words.w0 = (_SHIFTL(G_FILLRECT, 24, 8) | _SHIFTL((lrx), 14, 10) | _SHIFTL((lry), 2, 10)); \
        _g->words.w1 = (_SHIFTL((ulx), 14, 10) | _SHIFTL((uly), 2, 10));                  \
    }

#define gDPNoParam(pkt, cmd)               \
    {                                      \
        Gfx *_g = (Gfx *)(pkt);            \
        _g->words.w0 = _SHIFTL(cmd, 24, 8); \
        _g->words.w1 = 0;                  \
    }
#define gDPPipeSync(pkt) gDPNoParam(pkt, G_PIPESYNC)
#define gDPTileSync(pkt) gDPNoParam(pkt, G_TILESYNC)
#define gDPLoadSync(pkt) gDPNoParam(pkt, G_LOADSYNC)
#define gDPFullSync(pkt) gDPNoParam(pkt, G_FULLSYNC)
#define gSPEndDisplayList(pkt) gDPNoParam(pkt, G_ENDDL)

#define gSPDisplayList(pkt, dl)                   \
    {                                             \
        Gfx *_g = (Gfx *)(pkt);                   \
        _g->words.w0 = _SHIFTL(G_DL, 24, 8);      \
        _g->words.w1 = (u32)(dl);                 \
    }

#endif
