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

/* Texture loading / texrect (SDK encodings; F3D/F3DEX RDPHALF opcodes) */
#define G_SETTIMG       0xFD
#define G_SETTILE       0xF5
#define G_LOADTILE      0xF4
#define G_SETTILESIZE   0xF2
#define G_TEXRECT       0xE4
#define G_RDPHALF_1     0xB4
#define G_RDPHALF_2     0xB3
#define G_IM_FMT_RGBA   0
#define G_IM_FMT_YUV    1
#define G_IM_FMT_CI     2
#define G_IM_FMT_IA     3
#define G_IM_FMT_I      4
#define G_IM_SIZ_4b     0
#define G_IM_SIZ_8b     1
#define G_IM_SIZ_16b    2
#define G_IM_SIZ_32b    3
#define G_TX_LOADTILE   7
#define G_TX_RENDERTILE 0
#define G_TX_NOMIRROR   0
#define G_TX_WRAP       0
#define G_TX_MIRROR     0x1
#define G_TX_CLAMP      0x2
#define G_TX_NOMASK     0
#define G_TX_NOLOD      0
#define G_TEXTURE_IMAGE_FRAC 2

#ifndef GBI_MAX
#define GBI_MAX(a, b) (((a) > (b)) ? (a) : (b))
#define GBI_MIN(a, b) (((a) < (b)) ? (a) : (b))
#endif

#define gSetImage(pkt, cmd, fmt, siz, width, i)                                                              \
    {                                                                                                        \
        Gfx *_g = (Gfx *)(pkt);                                                                              \
        _g->words.w0 = _SHIFTL(cmd, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL((width)-1, 0, 12); \
        _g->words.w1 = (unsigned int)(i);                                                                    \
    }
#define gDPSetTextureImage(pkt, f, s, w, i) gSetImage(pkt, G_SETTIMG, f, s, w, i)

#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts)         \
    {                                                                                                        \
        Gfx *_g = (Gfx *)(pkt);                                                                              \
        _g->words.w0 = _SHIFTL(G_SETTILE, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) |               \
                       _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9);                                            \
        _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) |                \
                       _SHIFTL(maskt, 14, 4) | _SHIFTL(shiftt, 10, 4) | _SHIFTL(cms, 8, 2) |                 \
                       _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4);                                         \
    }

#define gDPLoadTileGeneric(pkt, c, tile, uls, ult, lrs, lrt)                                                 \
    {                                                                                                        \
        Gfx *_g = (Gfx *)(pkt);                                                                              \
        _g->words.w0 = _SHIFTL(c, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12);                       \
        _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12);                    \
    }
#define gDPSetTileSize(pkt, t, uls, ult, lrs, lrt) gDPLoadTileGeneric(pkt, G_SETTILESIZE, t, uls, ult, lrs, lrt)
#define gDPLoadTile(pkt, t, uls, ult, lrs, lrt) gDPLoadTileGeneric(pkt, G_LOADTILE, t, uls, ult, lrs, lrt)

#define gDPLoadTextureTile_4b(pkt, timg, fmt, width, height, uls, ult, lrs, lrt, pal, cms, cmt, masks, maskt, \
                              shifts, shiftt)                                                                \
    {                                                                                                        \
        gDPSetTextureImage(pkt, fmt, G_IM_SIZ_8b, ((width) >> 1), timg);                                     \
        gDPSetTile(pkt, fmt, G_IM_SIZ_8b, (((((lrs) - (uls) + 1) >> 1) + 7) >> 3), 0, G_TX_LOADTILE, 0, cmt, \
                   maskt, shiftt, cms, masks, shifts);                                                       \
        gDPLoadSync(pkt);                                                                                    \
        gDPLoadTile(pkt, G_TX_LOADTILE, (uls) << (G_TEXTURE_IMAGE_FRAC - 1), (ult) << (G_TEXTURE_IMAGE_FRAC), \
                    (lrs) << (G_TEXTURE_IMAGE_FRAC - 1), (lrt) << (G_TEXTURE_IMAGE_FRAC));                   \
        gDPPipeSync(pkt);                                                                                    \
        gDPSetTile(pkt, fmt, G_IM_SIZ_4b, (((((lrs) - (uls) + 1) >> 1) + 7) >> 3), 0, G_TX_RENDERTILE, pal,  \
                   cmt, maskt, shiftt, cms, masks, shifts);                                                  \
        gDPSetTileSize(pkt, G_TX_RENDERTILE, (uls) << G_TEXTURE_IMAGE_FRAC, (ult) << G_TEXTURE_IMAGE_FRAC,   \
                       (lrs) << G_TEXTURE_IMAGE_FRAC, (lrt) << G_TEXTURE_IMAGE_FRAC)                         \
    }

#define gImmp1(pkt, c, p0)                    \
    {                                         \
        Gfx *_g = (Gfx *)(pkt);               \
        _g->words.w0 = _SHIFTL((c), 24, 8);   \
        _g->words.w1 = (unsigned int)(p0);    \
    }

#define gSPTextureRectangle(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy)                                     \
    {                                                                                                        \
        Gfx *_g = (Gfx *)(pkt);                                                                              \
        _g->words.w0 = (_SHIFTL(G_TEXRECT, 24, 8) | _SHIFTL(xh, 12, 12) | _SHIFTL(yh, 0, 12));               \
        _g->words.w1 = (_SHIFTL(tile, 24, 3) | _SHIFTL(xl, 12, 12) | _SHIFTL(yl, 0, 12));                    \
        gImmp1(pkt, G_RDPHALF_1, (_SHIFTL(s, 16, 16) | _SHIFTL(t, 0, 16)));                                  \
        gImmp1(pkt, G_RDPHALF_2, (_SHIFTL(dsdx, 16, 16) | _SHIFTL(dtdy, 0, 16)));                            \
    }

#define gSPScisTextureRectangle(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy)                                 \
    {                                                                                                        \
        Gfx *_g = (Gfx *)(pkt);                                                                              \
        _g->words.w0 = (_SHIFTL(G_TEXRECT, 24, 8) | _SHIFTL(GBI_MAX((s16)(xh), 0), 12, 12) |                 \
                        _SHIFTL(GBI_MAX((s16)(yh), 0), 0, 12));                                              \
        _g->words.w1 = (_SHIFTL((tile), 24, 3) | _SHIFTL(GBI_MAX((s16)(xl), 0), 12, 12) |                    \
                        _SHIFTL(GBI_MAX((s16)(yl), 0), 0, 12));                                              \
        gImmp1(pkt, G_RDPHALF_1,                                                                             \
               (_SHIFTL(((s) - (((s16)(xl) < 0)                                                              \
                                    ? (((s16)(dsdx) < 0) ? (GBI_MAX((((s16)(xl) * (s16)(dsdx)) >> 7), 0))    \
                                                         : (GBI_MIN((((s16)(xl) * (s16)(dsdx)) >> 7), 0)))   \
                                    : 0)),                                                                   \
                        16, 16) |                                                                            \
                _SHIFTL(((t) - (((yl) < 0) ? (((s16)(dtdy) < 0) ? (GBI_MAX((((s16)(yl) * (s16)(dtdy)) >> 7), 0)) \
                                                                : (GBI_MIN((((s16)(yl) * (s16)(dtdy)) >> 7), 0))) \
                                           : 0)),                                                            \
                        0, 16)));                                                                            \
        gImmp1(pkt, G_RDPHALF_2, (_SHIFTL((dsdx), 16, 16) | _SHIFTL((dtdy), 0, 16)));                         \
    }

#define G_IM_SIZ_4b_LINE_BYTES  0
#define G_IM_SIZ_8b_LINE_BYTES  1
#define G_IM_SIZ_16b_LINE_BYTES 2
#define G_IM_SIZ_32b_LINE_BYTES 2
#define G_IM_SIZ_4b_TILE_BYTES  0
#define G_IM_SIZ_8b_TILE_BYTES  1
#define G_IM_SIZ_16b_TILE_BYTES 2
#define G_IM_SIZ_32b_TILE_BYTES 2

#define gDPWord(pkt, a, b)              \
    {                                   \
        Gfx *_g = (Gfx *)(pkt);         \
        _g->words.w0 = (u32)(a);        \
        _g->words.w1 = (u32)(b);        \
    }

#define gDPLoadTextureTile(pkt, timg, fmt, siz, width, height, uls, ult, lrs, lrt, pal, cms, cmt, masks, maskt,  \
                           shifts, shiftt)                                                                      \
    {                                                                                                           \
        gDPSetTextureImage(pkt, fmt, siz, width, timg);                                                         \
        gDPSetTile(pkt, fmt, siz, (((((lrs) - (uls) + 1) * siz##_TILE_BYTES) + 7) >> 3), 0, G_TX_LOADTILE, 0,   \
                   cmt, maskt, shiftt, cms, masks, shifts);                                                     \
        gDPLoadSync(pkt);                                                                                       \
        gDPLoadTile(pkt, G_TX_LOADTILE, (uls) << G_TEXTURE_IMAGE_FRAC, (ult) << G_TEXTURE_IMAGE_FRAC,           \
                    (lrs) << G_TEXTURE_IMAGE_FRAC, (lrt) << G_TEXTURE_IMAGE_FRAC);                              \
        gDPPipeSync(pkt);                                                                                       \
        gDPSetTile(pkt, fmt, siz, (((((lrs) - (uls) + 1) * siz##_LINE_BYTES) + 7) >> 3), 0, G_TX_RENDERTILE,    \
                   pal, cmt, maskt, shiftt, cms, masks, shifts);                                                \
        gDPSetTileSize(pkt, G_TX_RENDERTILE, (uls) << G_TEXTURE_IMAGE_FRAC, (ult) << G_TEXTURE_IMAGE_FRAC,      \
                       (lrs) << G_TEXTURE_IMAGE_FRAC, (lrt) << G_TEXTURE_IMAGE_FRAC)                            \
    }

#define gDPLoadMultiTile(pkt, timg, tmem, rtile, fmt, siz, width, height, uls, ult, lrs, lrt, pal, cms, cmt,     \
                         masks, maskt, shifts, shiftt)                                                          \
    {                                                                                                           \
        gDPSetTextureImage(pkt, fmt, siz, width, timg);                                                         \
        gDPSetTile(pkt, fmt, siz, (((((lrs) - (uls) + 1) * siz##_TILE_BYTES) + 7) >> 3), tmem, G_TX_LOADTILE,   \
                   0, cmt, maskt, shiftt, cms, masks, shifts);                                                  \
        gDPLoadSync(pkt);                                                                                       \
        gDPLoadTile(pkt, G_TX_LOADTILE, (uls) << G_TEXTURE_IMAGE_FRAC, (ult) << G_TEXTURE_IMAGE_FRAC,           \
                    (lrs) << G_TEXTURE_IMAGE_FRAC, (lrt) << G_TEXTURE_IMAGE_FRAC);                              \
        gDPPipeSync(pkt);                                                                                       \
        gDPSetTile(pkt, fmt, siz, (((((lrs) - (uls) + 1) * siz##_LINE_BYTES) + 7) >> 3), tmem, rtile, pal, cmt, \
                   maskt, shiftt, cms, masks, shifts);                                                          \
        gDPSetTileSize(pkt, rtile, (uls) << G_TEXTURE_IMAGE_FRAC, (ult) << G_TEXTURE_IMAGE_FRAC,                \
                       (lrs) << G_TEXTURE_IMAGE_FRAC, (lrt) << G_TEXTURE_IMAGE_FRAC)                            \
    }

#define gDPLoadMultiTile_4b(pkt, timg, tmem, rtile, fmt, width, height, uls, ult, lrs, lrt, pal, cms, cmt, masks, \
                            maskt, shifts, shiftt)                                                               \
    {                                                                                                            \
        gDPSetTextureImage(pkt, fmt, G_IM_SIZ_8b, ((width) >> 1), timg);                                         \
        gDPSetTile(pkt, fmt, G_IM_SIZ_8b, (((((lrs) - (uls) + 1) >> 1) + 7) >> 3), tmem, G_TX_LOADTILE, 0, cmt,  \
                   maskt, shiftt, cms, masks, shifts);                                                           \
        gDPLoadSync(pkt);                                                                                        \
        gDPLoadTile(pkt, G_TX_LOADTILE, (uls) << (G_TEXTURE_IMAGE_FRAC - 1), (ult) << (G_TEXTURE_IMAGE_FRAC),     \
                    (lrs) << (G_TEXTURE_IMAGE_FRAC - 1), (lrt) << (G_TEXTURE_IMAGE_FRAC));                       \
        gDPPipeSync(pkt);                                                                                        \
        gDPSetTile(pkt, fmt, G_IM_SIZ_4b, (((((lrs) - (uls) + 1) >> 1) + 7) >> 3), tmem, rtile, pal, cmt, maskt, \
                   shiftt, cms, masks, shifts);                                                                  \
        gDPSetTileSize(pkt, rtile, (uls) << G_TEXTURE_IMAGE_FRAC, (ult) << G_TEXTURE_IMAGE_FRAC,                 \
                       (lrs) << G_TEXTURE_IMAGE_FRAC, (lrt) << G_TEXTURE_IMAGE_FRAC)                             \
    }


/* Block loads (SDK gbi.h encodings) */
#define G_LOADBLOCK         0xF3
#define G_TX_LDBLK_MAX_TXL  2047
#define G_TX_DXT_FRAC       11
#ifndef GBI_MIN
#define GBI_MIN(a, b) ((a) < (b) ? (a) : (b))
#define GBI_MAX(a, b) ((a) > (b) ? (a) : (b))
#endif
#define G_IM_SIZ_4b_BYTES       0
#define G_IM_SIZ_8b_BYTES       1
#define G_IM_SIZ_16b_BYTES      2
#define G_IM_SIZ_32b_BYTES      4
#define G_IM_SIZ_4b_LOAD_BLOCK  G_IM_SIZ_16b
#define G_IM_SIZ_8b_LOAD_BLOCK  G_IM_SIZ_16b
#define G_IM_SIZ_16b_LOAD_BLOCK G_IM_SIZ_16b
#define G_IM_SIZ_32b_LOAD_BLOCK G_IM_SIZ_32b
#define G_IM_SIZ_4b_SHIFT       2
#define G_IM_SIZ_8b_SHIFT       1
#define G_IM_SIZ_16b_SHIFT      0
#define G_IM_SIZ_32b_SHIFT      0
#define G_IM_SIZ_4b_INCR        3
#define G_IM_SIZ_8b_INCR        1
#define G_IM_SIZ_16b_INCR       0
#define G_IM_SIZ_32b_INCR       0
#define TXL2WORDS(txls, b_txl)  GBI_MAX(1, ((txls) * (b_txl) / 8))
#define CALC_DXT(width, b_txl)  (((1 << G_TX_DXT_FRAC) + TXL2WORDS(width, b_txl) - 1) / TXL2WORDS(width, b_txl))
#define TXL2WORDS_4b(txls)      GBI_MAX(1, ((txls) / 16))
#define CALC_DXT_4b(width)      (((1 << G_TX_DXT_FRAC) + TXL2WORDS_4b(width) - 1) / TXL2WORDS_4b(width))

#define gDPLoadBlock(pkt, tile, uls, ult, lrs, dxt)                                                           \
    {                                                                                                         \
        Gfx *_g = (Gfx *)(pkt);                                                                               \
        _g->words.w0 = (_SHIFTL(G_LOADBLOCK, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12));            \
        _g->words.w1 = (_SHIFTL(tile, 24, 3) | _SHIFTL((GBI_MIN(lrs, G_TX_LDBLK_MAX_TXL)), 12, 12) |           \
                        _SHIFTL(dxt, 0, 12));                                                                 \
    }

#define gDPLoadTextureBlock(pkt, timg, fmt, siz, width, height, pal, cms, cmt, masks, maskt, shifts, shiftt)  \
    {                                                                                                         \
        gDPSetTextureImage(pkt, fmt, siz##_LOAD_BLOCK, 1, timg);                                              \
        gDPSetTile(pkt, fmt, siz##_LOAD_BLOCK, 0, 0, G_TX_LOADTILE, 0, cmt, maskt, shiftt, cms, masks, shifts); \
        gDPLoadSync(pkt);                                                                                     \
        gDPLoadBlock(pkt, G_TX_LOADTILE, 0, 0, (((width) * (height) + siz##_INCR) >> siz##_SHIFT) - 1,        \
                     CALC_DXT(width, siz##_BYTES));                                                           \
        gDPPipeSync(pkt);                                                                                     \
        gDPSetTile(pkt, fmt, siz, ((((width) * siz##_LINE_BYTES) + 7) >> 3), 0, G_TX_RENDERTILE, pal, cmt,    \
                   maskt, shiftt, cms, masks, shifts);                                                        \
        gDPSetTileSize(pkt, G_TX_RENDERTILE, 0, 0, ((width) - 1) << G_TEXTURE_IMAGE_FRAC,                     \
                       ((height) - 1) << G_TEXTURE_IMAGE_FRAC)                                                \
    }

#define gDPLoadMultiBlock(pkt, timg, tmem, rtile, fmt, siz, width, height, pal, cms, cmt, masks, maskt, shifts, \
                          shiftt)                                                                             \
    {                                                                                                         \
        gDPSetTextureImage(pkt, fmt, siz##_LOAD_BLOCK, 1, timg);                                              \
        gDPSetTile(pkt, fmt, siz##_LOAD_BLOCK, 0, tmem, G_TX_LOADTILE, 0, cmt, maskt, shiftt, cms, masks,     \
                   shifts);                                                                                   \
        gDPLoadSync(pkt);                                                                                     \
        gDPLoadBlock(pkt, G_TX_LOADTILE, 0, 0, (((width) * (height) + siz##_INCR) >> siz##_SHIFT) - 1,        \
                     CALC_DXT(width, siz##_BYTES));                                                           \
        gDPPipeSync(pkt);                                                                                     \
        gDPSetTile(pkt, fmt, siz, ((((width) * siz##_LINE_BYTES) + 7) >> 3), tmem, rtile, pal, cmt, maskt,    \
                   shiftt, cms, masks, shifts);                                                               \
        gDPSetTileSize(pkt, rtile, 0, 0, ((width) - 1) << G_TEXTURE_IMAGE_FRAC,                               \
                       ((height) - 1) << G_TEXTURE_IMAGE_FRAC)                                                \
    }

#define gDPLoadMultiBlock_4b(pkt, timg, tmem, rtile, fmt, width, height, pal, cms, cmt, masks, maskt, shifts,  \
                             shiftt)                                                                          \
    {                                                                                                         \
        gDPSetTextureImage(pkt, fmt, G_IM_SIZ_16b, 1, timg);                                                  \
        gDPSetTile(pkt, fmt, G_IM_SIZ_16b, 0, tmem, G_TX_LOADTILE, 0, cmt, maskt, shiftt, cms, masks, shifts); \
        gDPLoadSync(pkt);                                                                                     \
        gDPLoadBlock(pkt, G_TX_LOADTILE, 0, 0, (((width) * (height) + 3) >> 2) - 1, CALC_DXT_4b(width));      \
        gDPPipeSync(pkt);                                                                                     \
        gDPSetTile(pkt, fmt, G_IM_SIZ_4b, ((((width) >> 1) + 7) >> 3), tmem, rtile, pal, cmt, maskt, shiftt,  \
                   cms, masks, shifts);                                                                       \
        gDPSetTileSize(pkt, rtile, 0, 0, ((width) - 1) << G_TEXTURE_IMAGE_FRAC,                               \
                       ((height) - 1) << G_TEXTURE_IMAGE_FRAC)                                                \
    }

#define gDPLoadTextureBlock_4b(pkt, timg, fmt, width, height, pal, cms, cmt, masks, maskt, shifts, shiftt)    \
    {                                                                                                         \
        gDPSetTextureImage(pkt, fmt, G_IM_SIZ_16b, 1, timg);                                                  \
        gDPSetTile(pkt, fmt, G_IM_SIZ_16b, 0, 0, G_TX_LOADTILE, 0, cmt, maskt, shiftt, cms, masks, shifts);   \
        gDPLoadSync(pkt);                                                                                     \
        gDPLoadBlock(pkt, G_TX_LOADTILE, 0, 0, (((width) * (height) + 3) >> 2) - 1, CALC_DXT_4b(width));      \
        gDPPipeSync(pkt);                                                                                     \
        gDPSetTile(pkt, fmt, G_IM_SIZ_4b, ((((width) >> 1) + 7) >> 3), 0, G_TX_RENDERTILE, pal, cmt, maskt,   \
                   shiftt, cms, masks, shifts);                                                               \
        gDPSetTileSize(pkt, G_TX_RENDERTILE, 0, 0, ((width) - 1) << G_TEXTURE_IMAGE_FRAC,                     \
                       ((height) - 1) << G_TEXTURE_IMAGE_FRAC)                                                \
    }

#endif

