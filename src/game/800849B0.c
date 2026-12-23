#include "common.h"

#include "m2c_macros.h"
#include "vi_mode.h"
/* table entries under their SDK names */
extern OSViMode osViModeNtscLan1 __asm__("osViModeTable+0xA0");
extern OSViMode osViModeNtscHpn1 __asm__("osViModeTable+0x280");
extern OSViMode osViModeMpalLan1 __asm__("osViModeTable+0x960");
extern OSViMode osViModeMpalHpn1 __asm__("osViModeTable+0xB40");
/* osViModeTable[OS_VI_PAL_*].fldRegs[n] fields; separate symbols because the address code differs otherwise */
extern u32 gViPalLan1YScale0 __asm__("osViModeTable+0x52C");
extern u32 gViPalLan1VStart0 __asm__("osViModeTable+0x530");
extern u32 gViPalLan1YScale1 __asm__("osViModeTable+0x540");
extern u32 gViPalLan1VStart1 __asm__("osViModeTable+0x544");
extern u32 gViPalHpn1YScale0 __asm__("osViModeTable+0x70C");
extern u32 gViPalHpn1VStart0 __asm__("osViModeTable+0x710");
extern u32 gViPalHpn1YScale1 __asm__("osViModeTable+0x720");
extern u32 gViPalHpn1VStart1 __asm__("osViModeTable+0x724");

extern char D_800C3914[];

extern char D_800C391C[];

typedef struct {
    s32 ammo;
    s32 x;
    s8 avail;
    u8 pad[0xF];
} WSlot;
typedef struct {
    u8 pad[0x104];
    WSlot w[13];
} PlayerH;
extern s16 D_800E85A2, D_800E85A0, D_800E859E;

extern char D_800C3908[];
M2C_UNK rumble_motor_init();                                               /* extern */
M2C_UNK rumble_update();                                                    /* extern */
s32 screen_wipe_get_state();                                                  /* extern */
M2C_UNK screen_wipe_start(u16, M2C_UNK, M2C_UNK);                        /* extern */
M2C_UNK particles_reset();                                                /* extern */
M2C_UNK timer_stop();                                                     /* extern */
M2C_UNK dialog_reset();                                                   /* extern */
s32 dialog_is_open();                                                     /* extern */
void *model_table_lookup(u16, void *);                                    /* extern */
void *asset_load_persistent(M2C_UNK, M2C_UNK);                            /* extern */
void asset_cache_reset(void);
void level_load_assets();
M2C_UNK player_model_load();                                              /* extern */
M2C_UNK camera_init(M2C_UNK *);                                           /* extern */
void camera_paths_load();
M2C_UNK camera_update(s32 *, M2C_UNK *, s32, f32, f32, f32, f32);         /* extern */
M2C_UNK backdrop_init_table();                                               /* extern */
void backdrop_load();
M2C_UNK cheats_disable_all();                                               /* extern */
M2C_UNK collision_update_zones(s16 *, M2C_UNK);                             /* extern */
M2C_UNK save_load(M2C_UNK);                                             /* extern */
M2C_UNK save_write();                                                  /* extern */
s32 save_get(M2C_UNK, M2C_UNK);                                       /* extern */
M2C_UNK save_disable();                                              /* extern */
M2C_UNK obj_hit_flash(void **, s32, s32, void *, void *);                 /* extern */
M2C_UNK gfx_reset_model_mtx();                                            /* extern */
M2C_UNK game_draw(M2C_UNK *, M2C_UNK *, s32 *, void *, M2C_UNK *, s32 *); /* extern */
M2C_UNK game_update(void *, void *, M2C_UNK *);                           /* extern */
M2C_UNK game_check_restart();                                             /* extern */
M2C_UNK view_update_matrices(void *, s32 *);                              /* extern */
M2C_UNK save_store_level_flags(void *);                                          /* extern */
M2C_UNK save_restore_level_flags(void *);                                       /* extern */
s32 menu_create(void *, ...); /* extern */
s32 game_init(M2C_UNK *, M2C_UNK *, M2C_UNK *, s32);                          /* extern */
M2C_UNK projectile_table_init();                                              /* extern */
M2C_UNK hud_init();                                                           /* extern */
M2C_UNK hud_reset(s32 *, void *);                                             /* extern */
M2C_UNK hud_banner_set(s32 *, M2C_UNK *, M2C_UNK, M2C_UNK, s32);              /* extern */
M2C_UNK hud_banner_clear(M2C_UNK *);                                          /* extern */
M2C_UNK player_reset_weapon(void *);                                           /* extern */
M2C_UNK player_reset(void *, M2C_UNK);                                  /* extern */
M2C_UNK player_init_weapons(void *);                                            /* extern */
M2C_UNK player_set_health(void *, M2C_UNK);                               /* extern */
M2C_UNK player_stand(void *);                                            /* extern */
M2C_UNK player_set_anim(M2C_UNK, void *);                                    /* extern */
M2C_UNK flash_light_reset();                                                         /* extern */
M2C_UNK level_grid_insert_all(s32 *);                                        /* extern */
M2C_UNK level_geo_init(void *);                                               /* extern */
void level_load_all();
void level_dma_load();
M2C_UNK audio_boot();                                                         /* extern */
M2C_UNK music_play_level(u8);                                                 /* extern */
M2C_UNK music_stop();                                                         /* extern */
void music_start_level();
M2C_UNK music_fade_in(M2C_UNK, M2C_UNK);                                      /* extern */
M2C_UNK music_fade_out(M2C_UNK, M2C_UNK);                                     /* extern */
M2C_UNK music_set_track_volume(M2C_UNK);                                             /* extern */
M2C_UNK music_update();                                                       /* extern */
s8 music_get_current_track();                                                             /* extern */
M2C_UNK levobj_update_bounds(void *, s32, f32 *);                           /* extern */
M2C_UNK trigger_fire(void *, s16, u8, void *);                                /* extern */
M2C_UNK levobj_init_all(void *);                                              /* extern */
M2C_UNK sfx_stop_all(M2C_UNK *, M2C_UNK);                                     /* extern */
void sfx_set_fx();
M2C_UNK sfx_set_fx_option(u8);                                                  /* extern */
M2C_UNK obj_list_clear(s32 *);                                                /* extern */
s32 obj_spawn(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32);                  /* extern */
M2C_UNK frame_timer_mark(s32);                                                /* extern */
M2C_UNK frame_timer_end();                                                    /* extern */
s32 cont_init(void *);                                                        /* extern */
M2C_UNK input_update(M2C_UNK *);                                              /* extern */
M2C_UNK heap_reset_level();                                                   /* extern */
M2C_UNK heap_save_mark();                                                     /* extern */
M2C_UNK heap_init();                                                          /* extern */
M2C_UNK heap_select(M2C_UNK);                                                 /* extern */
void *heap_reserve(s32, M2C_UNK *);                                           /* extern */
s32 heap_reserve_aligned(M2C_UNK);                                            /* extern */
M2C_UNK heap_clear();                                                         /* extern */
void heap_snapshot();
M2C_UNK heap_print_usage(M2C_UNK *);                                          /* extern */
M2C_UNK heap_print_stats();                                                   /* extern */
M2C_UNK anim_header_load(M2C_UNK *, s32, void *);                             /* extern */
M2C_UNK vec3_cross(f32 *, f32 *, f32 *);                                      /* extern */
M2C_UNK vec3_normalize(f32 *);                                                /* extern */
M2C_UNK MusStop(M2C_UNK, M2C_UNK);                                   /* extern */
s32 osSetIntMask(s32);                                                        /* extern */
M2C_UNK osCreatePiManager(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK);            /* extern */
M2C_UNK guMtxF2L(f32 *, f64, f32 *, s32);                                     /* extern */
M2C_UNK guMtxL2F(f32 *, M2C_UNK);                                             /* extern */
M2C_UNK memcpy(s32, s32, s32);                                                /* extern */
M2C_UNK osSyncPrintf();
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK);                       /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, s16 **, M2C_UNK);                                 /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK);                            /* extern */
M2C_UNK osCreateScheduler(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK osScAddClient(M2C_UNK *, M2C_UNK *, M2C_UNK *);                         /* extern */
s32 osScGetCmdQ(M2C_UNK *);                                                     /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, void (*)(s32), s32, M2C_UNK *, s32); /* extern */
M2C_UNK osSetThreadPri(M2C_UNK, M2C_UNK);                                       /* extern */
M2C_UNK osStartThread(M2C_UNK *);                                               /* extern */
u64 osGetTime();                                                                /* extern */
M2C_UNK osCreateViManager(M2C_UNK);                                             /* extern */
M2C_UNK osViSetEvent(M2C_UNK *, M2C_UNK, M2C_UNK);                              /* extern */
M2C_UNK osViSetMode(M2C_UNK *);                                                 /* extern */
M2C_UNK osViSetSpecialFeatures(M2C_UNK);                                        /* extern */
M2C_UNK osViSwapBuffer(s32 *);                                                  /* extern */
M2C_UNK osInitialize();                                                         /* extern */
M2C_UNK memset(s32 *, M2C_UNK, s32);                                            /* extern */
M2C_UNK srand(M2C_UNK);                                                         /* extern */
char *strcpy(char *, const char *);
s32 __cmpdi2(s64, s64);
u64 __udivdi3(s32, s32, M2C_UNK, M2C_UNK);                                      /* extern */
void idle_thread_main(s32 arg0);                                                /* static */
void game_thread_main(s32 arg0);                                                /* static */
void player_state_clear();                                                      /* static */
void level_start();                                                             /* static */
extern s32 osTvType;
extern M2C_UNK osAppNMIBuffer;
extern s32 D_80000324;
extern M2C_UNK gTextTable;
extern M2C_UNK gVideoAntialias;
extern s16 gDrawnMtxCount;
extern s16 gLitVtxCount;
extern s16 gDynLightCount;
extern M2C_UNK gLevelAssetTable;
extern s32 gLevelCollisionOffsets __asm__("gLevelAssetTable+0x4");
extern M2C_UNK gLevelNameIds __asm__("gLevelAssetTable+0x44");
extern s8 gIsNtsc;
extern u16 gScreenWidth;
extern u16 gScreenHeight;
extern u8 gHiRes;
extern M2C_UNK gSmellEnabled;
extern void *gPlayer;
extern s32 D_800AF150;
extern void *gCurLevel;
extern M2C_UNK gShowFps;
extern M2C_UNK gShowCoords;
extern u8 gFreezeFrame;
extern M2C_UNK gShowTimer;
extern M2C_UNK gFrameCompensate;
extern u8 gCheckpointSet;
extern M2C_UNK gVideoDither;
extern M2C_UNK gVideoGamma;
extern M2C_UNK gShowHeap;
extern u8 gDebugMenuEnabled;
extern u8 gLevelJustLoaded;
extern f32 gTimeScale;
extern f32 gFrameTimeScale;
extern M2C_UNK gGfxTaskTemplate;
extern u8 gViModeSaved;
extern M2C_UNK gIdentityMatrix;
extern M2C_UNK gCharVertexPtrs __asm__("gCharAnimTable+0x44");
extern M2C_UNK D_800C3900;
extern M2C_UNK D_800C3910;
extern M2C_UNK gIdleThread;
extern M2C_UNK gGameThread;
extern M2C_UNK gIdleThreadStack;
extern M2C_UNK gPiMgrMesgBuf;
extern M2C_UNK gPiMgrQueue;
extern s16 gLanguage;
extern s32 gSchedCmdQueue;
extern s32 *gFramebuffers;
extern M2C_UNK gSfxPlayer;
extern M2C_UNK gMusicEnabled;
extern M2C_UNK gControllerState;
extern u32 gButtonsPressed;
extern M2C_UNK gSiMesgQueue;
extern M2C_UNK gSchedClient;
extern M2C_UNK gMenuActive;
extern s32 gMenuMode;
extern void *gDebugMenu;
extern u8 gHudHidden;
extern M2C_UNK D_800D9D20;
extern M2C_UNK gScheduler;
extern s32 gViSavedVStart;
extern M2C_UNK gSchedClientMesgBuf;
extern s32 gTvMode;
extern M2C_UNK gViMesgQueue;
extern M2C_UNK gCheatHealth;
extern f32 gCheckpointX;
extern f32 gCheckpointY;
extern f32 gCheckpointZ;
extern M2C_UNK gSchedClientQueue;
extern void *gSpawnPoint;
extern f32 gExitDirX;
extern f32 gExitDirZ;
extern u16 gLevelExitTimer;
extern s32 gNextLevel;
extern M2C_UNK gDeathTimer;
extern u8 gDeathFlag;
extern u8 gReturnToSpawnOnRestart;
extern M2C_UNK gPiDmaQueue;
extern M2C_UNK gViMesgBuf;
extern s8 gNoController;
extern M2C_UNK gStreamDmaMesgBuf;
extern s32 gZBuffer;
extern s32 gHudState;
extern M2C_UNK gHudBanner;
extern s16 D_800E85A0;
extern s16 D_800E85A2;
extern u8 gFrontendActive;
extern M2C_UNK gFrontendState;
extern M2C_UNK D_800E97B0;
extern M2C_UNK gGfxTask;
extern s32 gViSavedYScale;
extern M2C_UNK gPiDmaMesgBuf;
extern M2C_UNK gStreamDmaQueue;
extern M2C_UNK gCamera;
extern M2C_UNK gCameraRightX;
extern f32 gCameraUpY;
extern f32 gCameraForwardY;
extern f32 gCameraUpZ;
extern f32 gCameraForwardZ;
extern s32 gCameraParams;
extern s32 D_800E9C94;
extern s32 D_800E9CA0;
extern s32 D_800E9CA4;
extern f32 gCameraBlend;
extern M2C_UNK gRealCam;
extern f32 gCameraLookOffsetY;
extern s32 gLevelState;
extern M2C_UNK gCollisionCellSize;
extern void *D_800E9E50;
extern s32 D_800E9EEC;
extern s16 gCurLevelId;
extern f32 gLevelStartX;
extern f32 gLevelStartY;
extern f32 gLevelStartZ;
extern M2C_UNK gSchedStackTop;
extern s32 gAnimBuffer;
extern s32 D_803B5000;
extern M2C_UNK menu_set_music_volume;
extern M2C_UNK menu_quit_game;
extern M2C_UNK menu_goto_level;
extern M2C_UNK menu_set_sfx_fx;
extern M2C_UNK menu_goto_brain;
extern M2C_UNK menu_resume;
extern M2C_UNK menu_collect_udder;
extern M2C_UNK menu_kill_boss;
extern M2C_UNK menu_give_marbles;
extern M2C_UNK menu_disable_debug;
extern M2C_UNK menu_nop;
extern M2C_UNK menu_music_toggled;
extern M2C_UNK menu_sfx_toggled;
extern M2C_UNK menu_show_progress;

void debug_printf(s32 arg0, ...) {
}

void boot_main(void) {
    s32 *cnt;
    osInitialize();
    cnt = &D_80000324;
    *cnt += 1;
    osCreateThread(&gIdleThread, 1, idle_thread_main, 0, &gIdleThreadStack, 5);
    osStartThread(&gIdleThread);
}

inline void gfx_clear_framebuffer(void) {
    if (osTvType == 0) {
        memset(gFramebuffers, 0, gScreenWidth * (gScreenHeight << 2));
        if (gHiRes != 0) {
            gViPalHpn1VStart0 = gViSavedVStart;
            gViPalHpn1YScale0 = gViSavedYScale;
            gViPalHpn1VStart1 = gViSavedVStart;
            gViPalHpn1YScale1 = gViSavedYScale;
            return;
        }
        gViPalLan1VStart0 = gViSavedVStart;
        gViPalLan1YScale0 = gViSavedYScale;
        gViPalLan1VStart1 = gViSavedVStart;
        gViPalLan1YScale1 = gViSavedYScale;
    }
}

void vi_set_mode(void) {
    s32 m;

    gIsNtsc = (u32)(osTvType - 1) < 2;
    switch (osTvType) {
        case 0:
            if (gHiRes != 0) {
                osViSetMode(&osViModeTable[OS_VI_PAL_HPN1]);
                if (gViModeSaved == 0) {
                    gViModeSaved = 1;
                    gViSavedVStart = gViPalHpn1VStart0;
                    gViSavedYScale = gViPalHpn1YScale0;
                }
            } else {
                osViSetMode(&osViModeTable[OS_VI_PAL_LAN1]);
                if (gViModeSaved == 0) {
                    gViModeSaved = 1;
                    gViSavedVStart = gViPalLan1VStart0;
                    gViSavedYScale = gViPalLan1YScale0;
                }
                gViPalLan1VStart0 = 0x320258;
                gViPalLan1YScale0 = 0x36B;
                gViPalLan1VStart1 = 0x320258;
                gViPalLan1YScale1 = 0x36B;
            }
            osViSetSpecialFeatures(0x42);
            m = 1;
            goto set;
        case 1:
            osViSetMode(gHiRes != 0 ? &osViModeNtscHpn1 : &osViModeNtscLan1);
            osViSetSpecialFeatures(0x42);
            gTvMode = 0;
            break;
        case 2:
            osViSetMode(gHiRes != 0 ? &osViModeMpalHpn1 : &osViModeMpalLan1);
            osViSetSpecialFeatures(0x42);
            m = 2;
        set:
            gTvMode = m;
            break;
    }
}

void idle_thread_main(s32 arg) {
    osCreateViManager(0xFE);
    gScreenWidth = 320;
    gScreenHeight = 240;
    gFramebuffers = &D_803B5000;
    gHiRes = 0;
    gZBuffer = 0x80140000;
    memset(&D_803B5000, 0, 0x4B000);
    osViSwapBuffer(gFramebuffers);
    osCreatePiManager(150, &gPiMgrQueue, &gPiMgrMesgBuf, 8);
    osCreateThread(&gGameThread, 3, game_thread_main, arg, (u8 *)&gIdleThreadStack + 0x2000, 10);
    osStartThread(&gGameThread);
    osSetThreadPri(0, 0);
    for (;;) {
    }
}

typedef struct {
    char s[21];
} Dmu21 __attribute__((aligned(4)));
typedef struct {
    char s[5];
} Dmu5 __attribute__((aligned(4)));
typedef struct {
    char name[0x19];
    s8 key;
    u8 pad1A[2];
    u32 type;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
} DmuItem;
typedef struct DmuMenu {
    u32 count;
    char title[0x1C];
    DmuItem *items;
    struct DmuMenu *parent;
} DmuMenu;
#define DM_S(k) (((char **)&gTextTable)[(k) * 6 + gLanguage])
extern char *DmT[][12] __asm__("gLevelNames");
typedef struct { s32 v; s32 pad[25]; } DmL;
extern DmL DmLT[] __asm__("gLevelAssetTable+0x4");
void menu_build_all(void)
{
  s32 lv;
  s32 cnt;
  s32 rem;
  s32 j;
  s32 more;
  DmuMenu *m;
  u8 *p;
  if (gDebugMenuEnabled != 0)
  {
    menu_create(&gMenuActive, "main menu", 5, "level menus", 1, 3, "levels menu", 1, "hub", 1, 2, &menu_goto_level, 0, 0, 0, "game progress", 1, 2, &menu_show_progress, 0, 0, 0, "tools menu", 1, 3, "tools menu", 5, "audio tools", 1, 3, "audio tools", 8, "music", 1, 1, &gMusicEnabled, &menu_music_toggled, 0, 0, 0, "sfx", 1, 1, ((u8 *) (&gMusicEnabled)) - 1, &menu_sfx_toggled, 0, 0, 0, "no dsp", 1, 2, &menu_set_sfx_fx, 0, 0, 0, "small room dsp", 1, 2, &menu_set_sfx_fx, 1, 0, 0, "big room dsp", 1, 2, &menu_set_sfx_fx, 2, 0, 0, "chorus dsp", 1, 2, &menu_set_sfx_fx, 3, 0, 0, "flange dsp", 1, 2, &menu_set_sfx_fx, 4, 0, 0, "echo dsp", 1, 2, &menu_set_sfx_fx, 5, 0, 0, "music volumes", 1, 3, "music volumes", 4, "volumes 0-2", 1, 3, "music volumes", 5, "  level 0    ", 1, 2, &menu_set_music_volume, 0, 0, 0, "  level 0.5  ", 1, 2, &menu_set_music_volume, 5, 0, 0, "  level 1    ", 1, 2, &menu_set_music_volume, 0xA, 0, 0, "  level 1.5  ", 1, 2, &menu_set_music_volume, 0xF, 0, 0, "  level 2    ", 1, 2, &menu_set_music_volume, 0x14, 0, 0, "volumes 2.5-4.5", 1, 3, "music volumes", 5, "  level 2.5  ", 1, 2, &menu_set_music_volume, 0x19, 0, 0, "  level 3    ", 1, 2, &menu_set_music_volume, 0x1E, 0, 0, "  level 3.5  ", 1, 2, &menu_set_music_volume, 0x23, 0, 0, "  level 4    ", 1, 2, &menu_set_music_volume, 0x28, 0, 0, "  level 4.5  ", 1, 2, &menu_set_music_volume, 0x2D, 0, 0, "volumes 5-7  ", 1, 3, "music volumes", 5, "  level 5    ", 1, 2, &menu_set_music_volume, 0x32, 0, 0, "  level 5.5  ", 1, 2, &menu_set_music_volume, 0x37, 0, 0, "  level 6    ", 1, 2, &menu_set_music_volume, 0x3C, 0, 0, "  level 6.5  ", 1, 2, &menu_set_music_volume, 0x41, 0, 0, "  level 7    ", 1, 2, &menu_set_music_volume, 0x46, 0, 0, "volumes 7.5-10", 1, 3, "music volumes", 6, "  level 7.5  ", 1, 2, &menu_set_music_volume, 0x4B, 0, 0, "  level 8    ", 1, 2, &menu_set_music_volume, 0x50, 0, 0, "  level 8.5  ", 1, 2, &menu_set_music_volume, 0x55, 0, 0, "  level 9    ", 1, 2, &menu_set_music_volume, 0x5A, 0, 0, "  level 9.5  ", 1, 2, &menu_set_music_volume, 0x5F, 0, 0, "  level 10   ", 1, 2, &menu_set_music_volume, 0x64, 0, 0, "video tools", 1, 3, "video tools", 3, "gamma", 1, 1, &gVideoGamma, 0, 0, 0, 0, "aliasing", 1, 1, &gVideoAntialias, 0, 0, 0, 0, "dithering", 1, 1, &gVideoDither, 0, 0, 0, 0, "debug tools", 1, 3, "VERSION B 01 51 N64", 5, "realcam", 1, 1, &gRealCam, 0, 0, 0, 0, "timer", 1, 1, &gShowTimer, 0, 0, 0, 0, "fps", 1, 1, &gShowFps, 0, 0, 0, 0, "heap monitor", 1, 1, &gShowHeap, 0, 0, 0, 0, "compensate", 1, 1, &gFrameCompensate, 0, 0, 0, 0, "qa tools", 1, 3, "qa tools", 2, "freezeframe", 1, 1, &gFreezeFrame, 0, 0, 0, 0, "coords", 1, 1, &gShowCoords, 0, 0, 0, 0, "cheats", 1, 3, "cheats", 8, "health", 1, 1, &gCheatHealth, 0, 0, 0, 0, "lives", 1, 1, ((u8 *) (&gCheatHealth)) + 1, 0, 0, 0, 0, "ammo", 1, 1, ((u8 *) (&gCheatHealth)) - 2, 0, 0, 0, 0, "guns", 1, 1, ((u8 *) (&gCheatHealth)) - 1, 0, 0, 0, 0, "20 extra marbles", 1, 2, &menu_give_marbles, 0, 0, 0, "collect an udder", 1, 2, &menu_collect_udder, 0, 0, 0, "brain cut-scene", 1, 1, ((u8 *) (&gCheatHealth)) + 4, 0, 0, 0, 0, "kill boss", 1, 2, &menu_kill_boss, 0, 0, 0, "disable menu", 1, 2, &menu_disable_debug, 0, 0, 0);
  }
  else
  {
    menu_create(&gMenuActive, ((char **) (&gTextTable))[(0 * 6) + gLanguage], 5, ((char **) (&gTextTable))[(1 * 6) + gLanguage], 1, 2, &menu_resume, 0, 0, 0, ((char **) (&gTextTable))[(2 * 6) + gLanguage], 1, 3, ((char **) (&gTextTable))[(48 * 6) + gLanguage], 2, ((char **) (&gTextTable))[(5 * 6) + gLanguage], 1, 2, &menu_resume, 0, 0, 0, ((char **) (&gTextTable))[(6 * 6) + gLanguage], 1, 2, &menu_goto_brain, 0, 0, 0, ((char **) (&gTextTable))[(3 * 6) + gLanguage], 1, 3, ((char **) (&gTextTable))[(4 * 6) + gLanguage], 2, ((char **) (&gTextTable))[(5 * 6) + gLanguage], 1, 2, &menu_resume, 0, 0, 0, ((char **) (&gTextTable))[(6 * 6) + gLanguage], 1, 2, &menu_quit_game, 0, 0, 0, ((char **) (&gTextTable))[(7 * 6) + gLanguage], 1, 2, &menu_show_progress, 0, 0, 0, ((char **) (&gTextTable))[(8 * 6) + gLanguage], 1, 3, ((char **) (&gTextTable))[(9 * 6) + gLanguage], 2, ((char **) (&gTextTable))[(10 * 6) + gLanguage], 1, 1, &gMusicEnabled, &menu_music_toggled, 0, 0, 0, ((char **) (&gTextTable))[(11 * 6) + gLanguage], 1, 1, &gSmellEnabled, &menu_nop, 0, 0, 0);
  }
  if (gDebugMenuEnabled != 0)
  {
    lv = 0;
    while (DmLT[lv].v != 0)
    {
      lv++;
    }

    m = (DmuMenu *) ((DmuMenu *) gDebugMenu)->items->a;
    rem = lv;
    lv = 0;
    while (rem > 0)
    {
      cnt = rem;
      if (rem >= 6)
      {
        cnt = 5;
      }
      rem -= cnt;
      more = rem != 0;
      m->count = cnt + more;
      *((Dmu21 *) m->title) = *((Dmu21 *) "   choose a level   ");
      m->items = ((void *(*)(s32)) heap_reserve)(m->count * 0x34);
      if (cnt > 0)
      {
        { s32 k; k = lv * 2; asm("":"=r"(k):"0"(k)); k = (k + lv) * 4; k = (k + lv) * 8; p = (u8 *)(k + (s32)&gLevelNameIds); }
        j = more * 0x34;
        do
        {
          switch (gLanguage)
          {
            case 0:
              strcpy(((char *) m->items) + j, DmT[*p][0]);
              break;

            case 1:
              strcpy(((char *) m->items) + j, DmT[*p][2]);
              break;

            case 2:
              strcpy(((char *) m->items) + j, DmT[*p][4]);
              break;

            case 5:
              strcpy(((char *) m->items) + j, DmT[*p][10]);
              break;

          }

          ((DmuItem *) (j + (s32) m->items))->type = 2;
          ((DmuItem *) (j + (s32) m->items))->key = 1;
          ((DmuItem *) (j + (s32) m->items))->b = (s32) (&menu_goto_level);
          ((DmuItem *) (j + (s32) m->items))->c = lv;
          cnt--;
          ((DmuItem *) (j + (s32) m->items))->d = 0;
          p += 0x68;
          lv++;
          ((DmuItem *) (j + (s32) m->items))->e = 0;
          j += 0x34;
        }
        while (cnt > 0);
      }
      if (rem > 0)
      {
        *((Dmu5 *) m->items->name) = *((Dmu5 *) "next");
        m->items->type = 3;
        m->items->key = 1;
        m->items->a = (s32) ((void *(*)(s32)) heap_reserve)(0x28);
        ((DmuMenu *) m->items->a)->parent = m;
        m = (DmuMenu *) m->items->a;
      }
    }

  }
}

inline s32 return_zero(void) {
    u8 pad[16];

    return 0;
}



typedef struct {
    s32 b[0x10];
} LlM;
extern s32 ll_cp[][12] __asm__("gLevelNames+0x4");
typedef struct {
    u8 b[0x280];
} LlRow;
typedef struct {
    s32 a;
    s32 b;
} LlCp;
#define LLP ((u8 *)gPlayer)
#define LLL ((u8 *)gCurLevel)
s32 level_load(s32 lv) {
    u8 *a;
    u64 t;
    u32 i;
    u32 off;
    u32 j;
    s32 o2;
    void *sp;
    u8 *pp;
    u8 *p0;
    u8 *p3;
    u8 *l3;
    u8 *l0;
    u8 *p1;
    u8 *p2;
    u8 *ll;

    t = (osGetTime() * 64) / 3000;
    __cmpdi2(t, 0);
    srand(0);
    LLP[0x5CD] = 0;
    LLL[0x258] = 0;
    l0 = LLL;
    p0 = LLP;
    gTimeScale = 0.5f;
    gFrameTimeScale = 0.5f;
    *(s32 *)(l0 + 0x240) = 0;
    *(s32 *)(l0 + 0x23C) = 0;
    *(s32 *)(l0 + 0x24C) = 0;
    *(s32 *)(l0 + 0x244) = 0;
    *(s32 *)(l0 + 0x248) = 0;
    *(s32 *)(l0 + 0x254) = 0;
    *(s32 *)(l0 + 0x250) = 0;
    *(s32 *)(p0 + 0x48C) = 0;
    save_store_level_flags(gCurLevel);
    save_write();
    flash_light_reset();
    dialog_reset();
    timer_stop();
    gCheckpointSet = 0;
    sfx_stop_all(&gSfxPlayer, 0);
    hud_banner_clear(&gHudBanner);
    heap_clear();
    if (LLP[0x32A] != 2) {
        memset(gFramebuffers, 0, (gScreenWidth * 4) * gScreenHeight);
        memset(gFramebuffers, 0, (gScreenWidth * 2) * gScreenHeight * 2);
    } else {
        a = asset_load_persistent(0x289C, 0);
        for (i = 0; i < 240; i++) {
            *(LlRow *)((u8 *)gFramebuffers + i * 0x280) = ((LlRow *)*(u8 **)(a + 4))[0xEF - i];
            *(LlRow *)((u8 *)gFramebuffers + i * 0x280 + 0x25800) = ((LlRow *)*(u8 **)(a + 4))[0xEF - i];
        }
    }
    debug_printf("\n************** Decompressing Map %d *************\n\n", lv);
    heap_clear();
    memset(&gLevelState, 0, 0x628);
    gDrawnMtxCount = 0;
    p1 = LLP;
    p1[0xC0] = 0;
    p2 = LLP;
    *(s32 *)(p1 + 0x104) = 0xFA;
    *(s16 *)(p2 + 0x43C) = 0;
    *(s32 *)(p2 + 0x320) = 0;
    asset_cache_reset();
    gCurLevelId = lv;
    player_reset_weapon(gPlayer);
    level_dma_load(lv);
    for (j = 0, o2 = 0; j < 0x2B; j++, o2 += 0x60) {
        *(s32 *)((u8 *)&gCharVertexPtrs + o2) = 0;
    }
    D_800E9EEC = 0;
    heap_snapshot();
    gAnimBuffer = heap_reserve_aligned(0xEA60);
    heap_print_usage("Character scratch         :");
    heap_snapshot();
    if (lv != 0x14) {
        level_load_assets(0, lv);
        LLP[0x5CC] = 0;
    } else {
        level_load_assets(1, 0x14);
        LLP[0x5CC] = 1;
        *(LlM *)(LLP + 0x570) = *(LlM *)LLP;
        *(s16 *)(LLP + 0x56C) = 0x11;
        *(s16 *)(LLP + 0x56E) = 0;
    }
    heap_print_usage("Decompress Jim            :");
    heap_snapshot();
    player_init_weapons(gPlayer);
    heap_print_usage("Init guns/Set vertex data :");
    heap_snapshot();
    anim_header_load(&gCollisionCellSize, ((s32 *)((u8 *)&gLevelCollisionOffsets + lv * 0x68))[0], (u8 *)&gLevelAssetTable + lv * 0x68);
    heap_print_usage("Initialise Terrain        :");
    level_load_all(lv, (u8 *)&gCollisionCellSize - 0x14);
    p3 = LLP;
    l3 = LLL;
    *(f32 *)(p3 + 0x30) = gLevelStartX;
    *(f32 *)(p3 + 0x34) = gLevelStartY;
    *(f32 *)(p3 + 0x35C) = *(f32 *)(l3 + 0x2F0);
    *(f32 *)(p3 + 0x38) = gLevelStartZ;
    heap_snapshot();
    level_grid_insert_all((u8 *)&gCollisionCellSize - 0x14);
    obj_list_clear((u8 *)&gCollisionCellSize - 0x14);
    *(s16 *)((u8 *)D_800E9E50 + 0xC80) = 0;
    projectile_table_init();
    camera_init(&gCamera);
    camera_paths_load(lv);
    hud_reset(&gHudState, gPlayer);
    if (gLanguage != -1) {
        menu_build_all();
    }
    levobj_init_all(gCurLevel);
    level_geo_init(gCurLevel);
    heap_print_stats();
    sp = ((void *(*)(s32, s32, s32, f32, s32, s32))obj_spawn)(0x02500840, 0, 0, 1.0f, 0, 0);
    gLitVtxCount = 0;
    gDynLightCount = 0;
    pp = LLP;
    ll = LLL;
    *(void **)(pp + 0x450) = sp;
    *(s16 *)(pp + 0x43C) = 0;
    *(s16 *)(pp + 0x440) = 0;
    *(s16 *)(pp + 0x43E) = 0;
    ll[0x620] = 0;
    sfx_set_fx(0, ll);
    music_start_level(lv);
    save_restore_level_flags(gCurLevel);
    switch (gLanguage) {
    case 0:
        hud_banner_set(&gHudState, ll_cp[*((u8 *)&gLevelNameIds + lv * 0x68)][0 * 2], 0x78, 0x140, 0x96);
        break;
    case 1:
        hud_banner_set(&gHudState, ll_cp[*((u8 *)&gLevelNameIds + lv * 0x68)][1 * 2], 0x78, 0x140, 0x96);
        break;
    case 2:
        hud_banner_set(&gHudState, ll_cp[*((u8 *)&gLevelNameIds + lv * 0x68)][2 * 2], 0x78, 0x140, 0x96);
        break;
    case 3:
        hud_banner_set(&gHudState, ll_cp[*((u8 *)&gLevelNameIds + lv * 0x68)][3 * 2], 0x78, 0x140, 0x96);
        break;
    case 4:
        hud_banner_set(&gHudState, ll_cp[*((u8 *)&gLevelNameIds + lv * 0x68)][4 * 2], 0x78, 0x140, 0x96);
        break;
    case 5:
        hud_banner_set(&gHudState, ll_cp[*((u8 *)&gLevelNameIds + lv * 0x68)][5 * 2], 0x78, 0x140, 0x96);
        break;
    }
    particles_reset();
    heap_save_mark();
    player_model_load();
    backdrop_load(lv);
    gLevelJustLoaded = 1;
    return 0;
}

typedef union {
    f32 f;
    u16 h[2];
} PsaF;
typedef struct {
    PsaF x, y, z;
} PsaV;
#define PSA_DIV8(p)                                                                                                    \
    if ((p).f != 0.0f) {                                                                                               \
        (p).h[0] = (((p).h[0] & 0xFF80) - 0x180) | ((p).h[0] & 0x7F);                                                  \
    }
#define PSA_CU ((void (*)(void *, void *, f32, f32, f32, f32, f32))camera_update)
void player_spawn_at(u8 *s) {
    PsaV p;
    u8 *c;
    u8 *pl;
    f32 f, v;
    s32 *cp;

    if (s == NULL) {
        return;
    }
    {
        f32 x, y, z;
        p.x.f = x = *(f32 *)(s + 0xA0);
        p.y.f = y = *(f32 *)(s + 0xA4);
        p.z.f = z = *(f32 *)(s + 0xA8);
        if (x != 0.0f) {
            p.x.h[0] = ((p.x.h[0] & 0xFF80) - 0x180) | (p.x.h[0] & 0x7F);
        }
        if (y != 0.0f) {
            p.y.h[0] = ((p.y.h[0] & 0xFF80) - 0x180) | (p.y.h[0] & 0x7F);
        }
        if (z != 0.0f) {
            p.z.h[0] = ((p.z.h[0] & 0xFF80) - 0x180) | (p.z.h[0] & 0x7F);
        }
    }
    D_800E9CA0 = -1;
    cp = &D_800E9CA4;
    *cp = -1;
    gCameraLookOffsetY = 0.0f;
    ((void (*)(void *, s32))collision_update_zones)(&p, 1);
    if (*(s32 *)s != 0) {
        gCameraParams = *(s32 *)s + 2;
    }
    D_800E9C94 = 0;
    PSA_CU((u8 *)cp - 0x1DC, &gControllerState, *(f32 *)((u8 *)gPlayer + 0x30), *(f32 *)((u8 *)gPlayer + 0x34),
           *(f32 *)((u8 *)gPlayer + 0x38), *(f32 *)((u8 *)gPlayer + 0x2D4), *(f32 *)((u8 *)gPlayer + 0x2DC));
    gCameraBlend = 1.0f;
    PSA_CU((u8 *)cp - 0x1DC, &gControllerState, *(f32 *)((u8 *)gPlayer + 0x30), *(f32 *)((u8 *)gPlayer + 0x34),
           *(f32 *)((u8 *)gPlayer + 0x38), *(f32 *)((u8 *)gPlayer + 0x2D4), *(f32 *)((u8 *)gPlayer + 0x2DC));
    pl = gPlayer;
    *(f32 *)(pl + 0x358) = *(f32 *)(s + 0xA0) / 8.0f;
    *(f32 *)(pl + 0x35C) = *(f32 *)(pl + 0x34) = *(s16 *)(s + 0xB2) / 8 + 1.0f;
    *(f32 *)(pl + 0x360) = *(f32 *)(s + 0xA8) / 8.0f;
    ((void (*)(s32, void *))player_set_anim)(3, pl);
    c = *(u8 **)(s + 0xC);
    if (c[0x18] != 0xFF) {
        if (c[2] & 8) {
            if ((s8)c[0x18] != music_get_current_track()) {
                s32 m = osSetIntMask(1);
                music_stop();
                music_play_level((*(u8 **)(s + 0xC))[0x18]);
                osSetIntMask(m);
            }
            v = (*(u8 **)(s + 0xC))[0x19];
            f = v == 0.0f ? 0.0f : v == 1.0f ? 1.0f : v == 2.0f ? 0.7f : v == 3.0f ? 0.4f : 0.0f;
            ((void (*)(f32, s32))music_fade_in)(f, 0);
            sfx_set_fx_option((*(u8 **)(s + 0xC))[0x1A]);
        }
        ((void (*)(f32, s32))music_fade_out)(1.0f, 25);
    }
    gLevelExitTimer = 0;
    if (*(u8 **)(s + 0xC) != NULL) {
        s16 t = *(s16 *)(*(u8 **)(s + 0xC) + 8);
        if (t != 1 && t != 16) {
            if (t == 20) {
                goto main;
            }
            if (t == 4) {
                return;
            }
        } else {
            goto main;
        }
    }
    screen_wipe_start(15, 2, 1);
    return;
main:
    if (*(s16 *)(*(u8 **)(s + 0xC) + 8) == 16) {
        gLevelExitTimer = 30;
    } else {
        gLevelExitTimer = 15;
    }
    if (*(s16 *)(*(u8 **)(s + 0xC) + 8) != 20) {
        screen_wipe_start(gLevelExitTimer, 2, 0);
    }
    gExitDirX = -*(f32 *)(s + 0x90);
    gExitDirZ = -*(f32 *)(s + 0x98);
    ((u8 *)gPlayer)[0x328] = 0;
    *(f32 *)((u8 *)gPlayer + 0x2C8) = 2.0f;
    *(s32 *)((u8 *)gPlayer + 0x2F0) = 0;
    memset((u8 *)gPlayer + 0x430, 0, 12);
}

typedef struct {
    f32 m[16];
} LrM;
#define LRP ((u8 *)gPlayer)
#define LR_DIV8(f)                                                                                                     \
    if ((f) != 0.0f) {                                                                                                 \
        *(u16 *)&(f) = ((*(u16 *)&(f) & 0xFF80) - 0x180) | (*(u16 *)&(f) & 0x7F);                                      \
    }
#define LR_PLACE(s)                                                                                                    \
    *(LrM *)LRP = *(LrM *)((s) + 0x70);                                                                                \
    LR_DIV8(*(f32 *)(LRP + 0x30));                                                                                     \
    LR_DIV8(*(f32 *)(LRP + 0x34));                                                                                     \
    LR_DIV8(*(f32 *)(LRP + 0x38));                                                                                     \
    *(f32 *)(LRP + 0x2A8) = -*(f32 *)((s) + 0x90);                                                                     \
    *(f32 *)(LRP + 0x2AC) = -*(f32 *)((s) + 0x94);                                                                     \
    *(f32 *)(LRP + 0x2B0) = -*(f32 *)((s) + 0x98);
void player_return_to_spawn(u8 *arg0)
{
  u8 *s;
  u8 *e;
  u8 *new_var;
  u8 *c;
  s32 i;
  s32 n;
  u8 same;
  u8 done;
  ((u8 *) gPlayer)[0x2F4] = 0;
  gCameraParams = 0;
  arg0[0x16] = 0;
  ((u8 *) gPlayer)[0x33C] = 0;
  ((u8 *) gPlayer)[0x2F4] &= 0xFC;
  n = 0;
  same = 1;
  done = 0;
  if ((*((s32 *) (arg0 + 0x18))) != (*((u16 *) (((u8 *) gCurLevel) + 0x168))))
  {
    u8 *f = &gReturnToSpawnOnRestart;
    if ((*f) != 0)
    {
      s = gSpawnPoint;
      *f = 0;
      *((LrM *) ((u8 *) gPlayer)) = *((LrM *) (s + 0x70));
      if ((*((f32 *) (((u8 *) gPlayer) + 0x30))) != 0.0f)
      {
        *((u16 *) (&(*((f32 *) (((u8 *) gPlayer) + 0x30))))) = (((*((u16 *) (&(*((f32 *) (((u8 *) gPlayer) + 0x30)))))) & 0xFF80) - 0x180) | ((*((u16 *) (&(*((f32 *) (((u8 *) gPlayer) + 0x30)))))) & 0x7F);
      }
      ;
      if ((*((f32 *) (((u8 *) gPlayer) + 0x34))) != 0.0f)
      {
        *((u16 *) (&(*((f32 *) (((u8 *) gPlayer) + 0x34))))) = (((*((u16 *) (&(*((f32 *) (((u8 *) gPlayer) + 0x34)))))) & 0xFF80) - 0x180) | ((*((u16 *) (&(*((f32 *) (((u8 *) gPlayer) + 0x34)))))) & 0x7F);
      }
      ;
      if ((*((f32 *) (((u8 *) gPlayer) + 0x38))) != 0.0f)
      {
        *((u16 *) (&(*((f32 *) (((u8 *) gPlayer) + 0x38))))) = (((*((u16 *) (&(*((f32 *) (((u8 *) gPlayer) + 0x38)))))) & 0xFF80) - 0x180) | ((*((u16 *) (&(*((f32 *) (((u8 *) gPlayer) + 0x38)))))) & 0x7F);
      }
      ;
      *((f32 *) (((u8 *) gPlayer) + 0x2A8)) = -(*((f32 *) (s + 0x90)));
      *((f32 *) (((u8 *) gPlayer) + 0x2AC)) = -(*((f32 *) (s + 0x94)));
      *((f32 *) (((u8 *) gPlayer) + 0x2B0)) = -(*((f32 *) (s + 0x98)));
      ;
      done = 1;
    }
    else
    {
      same = 0;
      level_load(*((s32 *) (arg0 + 0x18)));
      ((void (*)(s32)) music_start_level)(gNextLevel);
    }
  }
  if (!done)
  {
    i = 0;
    if ((*((s16 *) (arg0 + 0x1C))) < 0)
    {
      s = gSpawnPoint;
      level_start();
      *((LrM *) ((u8 *) gPlayer)) = *((LrM *) (s + 0x70));
      if ((*((f32 *) (((u8 *) gPlayer) + 0x30))) != 0.0f)
      {
        *((u16 *) (&(*((f32 *) (((u8 *) gPlayer) + 0x30))))) = (((*((u16 *) (&(*((f32 *) (((u8 *) gPlayer) + 0x30)))))) & 0xFF80) - 0x180) | ((*((u16 *) (&(*((f32 *) (((u8 *) gPlayer) + 0x30)))))) & 0x7F);
      }
      ;
      if ((*((f32 *) (((u8 *) gPlayer) + 0x34))) != 0.0f)
      {
        *((u16 *) (&(*((f32 *) (((u8 *) gPlayer) + 0x34))))) = (((*((u16 *) (&(*((f32 *) (((u8 *) gPlayer) + 0x34)))))) & 0xFF80) - 0x180) | ((*((u16 *) (&(*((f32 *) (((u8 *) gPlayer) + 0x34)))))) & 0x7F);
      }
      ;
      if ((*((f32 *) (((u8 *) gPlayer) + 0x38))) != 0.0f)
      {
        *((u16 *) (&(*((f32 *) (((u8 *) gPlayer) + 0x38))))) = (((*((u16 *) (&(*((f32 *) (((u8 *) gPlayer) + 0x38)))))) & 0xFF80) - 0x180) | ((*((u16 *) (&(*((f32 *) (((u8 *) gPlayer) + 0x38)))))) & 0x7F);
      }
      ;
      *((f32 *) (((u8 *) gPlayer) + 0x2A8)) = -(*((f32 *) (s + 0x90)));
      *((f32 *) (((u8 *) gPlayer) + 0x2AC)) = -(*((f32 *) (s + 0x94)));
      *((f32 *) (((u8 *) gPlayer) + 0x2B0)) = -(*((f32 *) (s + 0x98)));
      ;
      ((void (*)(s32)) music_start_level)(gNextLevel);
      goto spawn;
    }
    s = 0;
    for (; i < (*((u16 *) (((u8 *) gCurLevel) + 8))); i++)
    {
      {
        new_var = *((u8 **) (((u8 *) gCurLevel) + 0xC));
        e = (u8 *)((i * 0xD0) + (s32)new_var);
        c = *((u8 **) (e + 0xC));
        if (((c != 0) && (c[3] == 4)) && (c[2] & 1))
        {
          if (n == (*((s16 *) (arg0 + 0x1C))))
          {
            *((LrM *) ((u8 *) gPlayer)) = *((LrM *) (((*((u8 **) (((u8 *) gCurLevel) + 0xC))) + (i * 0xD0)) + 0x70));
            if ((*((f32 *) (((u8 *) gPlayer) + 0x30))) != 0.0f)
            {
              *((u16 *) (&(*((f32 *) (((u8 *) gPlayer) + 0x30))))) = (((*((u16 *) (&(*((f32 *) (((u8 *) gPlayer) + 0x30)))))) & 0xFF80) - 0x180) | ((*((u16 *) (&(*((f32 *) (((u8 *) gPlayer) + 0x30)))))) & 0x7F);
            }
            ;
            if ((*((f32 *) (((u8 *) gPlayer) + 0x34))) != 0.0f)
            {
              *((u16 *) (&(*((f32 *) (((u8 *) gPlayer) + 0x34))))) = (((*((u16 *) (&(*((f32 *) (((u8 *) gPlayer) + 0x34)))))) & 0xFF80) - 0x180) | ((*((u16 *) (&(*((f32 *) (((u8 *) gPlayer) + 0x34)))))) & 0x7F);
            }
            ;
            if ((*((f32 *) (((u8 *) gPlayer) + 0x38))) != 0.0f)
            {
              *((u16 *) (&(*((f32 *) (((u8 *) gPlayer) + 0x38))))) = (((*((u16 *) (&(*((f32 *) (((u8 *) gPlayer) + 0x38)))))) & 0xFF80) - 0x180) | ((*((u16 *) (&(*((f32 *) (((u8 *) gPlayer) + 0x38)))))) & 0x7F);
            }
            ;
            *((f32 *) (((u8 *) gPlayer) + 0x2A8)) = -(*((f32 *) (((*((u8 **) (((u8 *) gCurLevel) + 0xC))) + (i * 0xD0)) + 0x90)));
            *((f32 *) (((u8 *) gPlayer) + 0x2AC)) = -(*((f32 *) (((*((u8 **) (((u8 *) gCurLevel) + 0xC))) + (i * 0xD0)) + 0x94)));
            *((f32 *) (((u8 *) gPlayer) + 0x2B0)) = -(*((f32 *) (((*((u8 **) (((u8 *) gCurLevel) + 0xC))) + (i * 0xD0)) + 0x98)));
            ;
            if (!same)
            {
              u8 *l = gCurLevel;
              *((f32 *) (l + 0x2F8)) = -(*((f32 *) ((&(*((u8 **) (l + 0xC)))[i * 0xD0]) + 0x90)));
              *((f32 *) (l + 0x2FC)) = -(*((f32 *) ((&(*((u8 **) (l + 0xC)))[i * 0xD0]) + 0x94)));
              *((f32 *) (l + 0x300)) = -(*((f32 *) ((&(*((u8 **) (l + 0xC)))[i * 0xD0]) + 0x98)));
              *((f32 *) (l + 0x2EC)) = (*((f32 *) ((&(*((u8 **) (l + 0xC)))[i * 0xD0]) + 0xA0))) / 8.0f;
              *((f32 *) (l + 0x2F0)) = (*((f32 *) ((&(*((u8 **) (l + 0xC)))[i * 0xD0]) + 0xA4))) / 8.0f;
              *((f32 *) (l + 0x2F4)) = (*((f32 *) ((&(*((u8 **) (l + 0xC)))[i * 0xD0]) + 0xA8))) / 8.0f;
            }
            s = (*((u8 **) (((u8 *) gCurLevel) + 0xC))) + (i * 0xD0);
            i = *((u16 *) (((u8 *) gCurLevel) + 8));
          }
          n++;
        }
      }
    }

    if (!same)
    {
      gSpawnPoint = s;
    }
    if (s != 0)
    {
      player_state_clear();
      goto spawn;
    }
  }
  else
  {
    spawn:
    player_spawn_at(s);

  }
}

typedef struct {
    s32 w[0x10];
} SciBlk;
void sched_init(void) {
    osCreateMesgQueue(&gStreamDmaQueue, &gStreamDmaMesgBuf, 1);
    osCreateMesgQueue(&gPiDmaQueue, &gPiDmaMesgBuf, 1);
    osCreateMesgQueue(&gSchedClientQueue, &gSchedClientMesgBuf, 0xC8);
    *(SciBlk *)&gGfxTask = *(SciBlk *)&gGfxTaskTemplate;
    if (gHiRes != 0) {
        switch (osTvType) {
            case 0:
                ((void (*)(void *, void *, s32, s32, s32))osCreateScheduler)(&gScheduler, &gSchedStackTop, 0xD, 0x16, 1);
                break;
            case 1:
                ((void (*)(void *, void *, s32, s32, s32))osCreateScheduler)(&gScheduler, &gSchedStackTop, 0xD, 0x8, 1);
                break;
            case 2:
                ((void (*)(void *, void *, s32, s32, s32))osCreateScheduler)(&gScheduler, &gSchedStackTop, 0xD, 0x24, 1);
                break;
        }
    } else {
        switch (osTvType) {
            case 0:
                ((void (*)(void *, void *, s32, s32, s32))osCreateScheduler)(&gScheduler, &gSchedStackTop, 0xD, 0x10, 1);
                break;
            case 1:
                ((void (*)(void *, void *, s32, s32, s32))osCreateScheduler)(&gScheduler, &gSchedStackTop, 0xD, 0x2, 1);
                break;
            case 2:
                ((void (*)(void *, void *, s32, s32, s32))osCreateScheduler)(&gScheduler, &gSchedStackTop, 0xD, 0x1E, 1);
                break;
        }
    }
    osScAddClient(&gScheduler, &gSchedClient, &gSchedClientQueue);
    gSchedCmdQueue = osScGetCmdQ(&gScheduler);
}

extern s32 gtm_cnt[2] __asm__("osAppNMIBuffer");
typedef struct { u8 a; u8 pad[11]; s32 c; } GtmSt;
#define GFILL() \
        memset(gFramebuffers, 0, ({ s32 w = gScreenHeight * 4; gScreenWidth * w; })); \
        if (gHiRes != 0) { \
            gViPalHpn1VStart0 = gViSavedVStart; \
            gViPalHpn1YScale0 = gViSavedYScale; \
            gViPalHpn1VStart1 = gViSavedVStart; \
            gViPalHpn1YScale1 = gViSavedYScale; \
        } else { \
            gViPalLan1VStart0 = gViSavedVStart; \
            gViPalLan1YScale0 = gViSavedYScale; \
            gViPalLan1VStart1 = gViSavedVStart; \
            gViPalLan1YScale1 = gViSavedYScale; \
        }
#define GCLR(c) { register s32 ca asm("$2"); register s32 cb asm("$3"); ca = (c)[1]; cb = osTvType; ca = ca + 1; (c)[1] = ca; if (cb == 0) { asm("":"=r"(cb)); GFILL() } }
#define GSWAP(c, d) (c)[0]++; if (!((d) & 0xFF)) GCLR(c)
void game_thread_main(s32 arg) {
    s16 *msg;
    s16 t;
    register void *p asm("$16");
    register s32 drew asm("$22");
    register u32 idle asm("$21");
    void *n;
    register u8 *st asm("$16");
    register s32 *nmi asm("$20");
    register u8 *ev asm("$23");
    register s32 one asm("$19");
    register u8 *hud asm("$17");
    register u8 *cam asm("$18");
    register s32 *cl;
    u8 *st2;
    u32 m;
    register s32 *q asm("$16");
    void **lp;
    void *gi;

    msg = NULL;
    osCreateMesgQueue(&gViMesgQueue, &gViMesgBuf, 1);
    osViSetEvent(&gViMesgQueue, 0, 1);
    osCreateMesgQueue(&gSiMesgQueue, (u8 *)&gSiMesgQueue + 0x30, 1);
    osSetEventMesg(5, &gSiMesgQueue, 5);
    sched_init();
    audio_boot();
    osViSetSpecialFeatures(2);
    gLanguage = 0;
    screen_wipe_start(0, 0, 0);
    if (cont_init((u8 *)&gSiMesgQueue - 0x1C) < 0) {
        gNoController = 1;
    } else {
        gNoController = 0;
    }
    save_load(3);
    ((u8 *)gPlayer)[0x5CE] = save_get(0xC, 0) != 0;
restart:
    {
        { register u8 *pl asm("$3"); pl = (u8 *)gPlayer; { register s32 pv asm("$2"); pv = pl[0x5CE]; asm("":"=r"(pv):"0"(pv)); pl[0x5B0] = pv; } }
        save_disable();
        rumble_motor_init();
        one = 1; hud = (u8 *)&gHudState;
        memset(hud, 0, 0x1378);
        st = (u8 *)&gMenuActive; asm("":"=r"(st):"0"(st));
        gFrontendActive = one;
        st[0] = 0;
        gMenuMode = 0;
        ((u8 *)&gViModeSaved)[1] = 0;
        idle = 0;
        heap_init();
        heap_select(0);
        drew = 0;
        backdrop_init_table();
        player_reset(gPlayer, 1);
        st2 = st;
        cheats_disable_all();
        vi_set_mode();
        hud_reset(hud, gPlayer);
        asset_cache_reset();
        cam = (u8 *)&gCamera;
        camera_init(cam);
        dialog_reset();
        timer_stop();
        nmi = gtm_cnt; asm(""::"r"(nmi));
        player_stand(gPlayer);
        hud_init();
        q = (s32 *)((u8 *)&gLevelState + 0x4B4);
        asm("":"=r"(q):"0"(q));
        ev = (u8 *)&gDeathTimer;
        { register s32 qv asm("$3"); register u8 *pl asm("$4"); qv = *q; pl = (u8 *)gPlayer; qv |= 0x4000; *q = qv; pl[0x32A] = one; }
        p = (u8 *)q - 0x4B4;
        view_update_matrices(gPlayer, p);
        game_draw(&D_800D9D20, &D_800E97B0, p, gPlayer, cam, hud);
        while (1) {
            if (gDeathFlag != 0) {
                GSWAP(nmi, drew) { register s32 t0 asm("$8"); t0 = 1; asm("":"=r"(t0):"0"(t0)); ((u8 *)&gViModeSaved)[1] = t0; }
                gDeathFlag = 0;
            }
            { register s32 t0 asm("$8"); t0 = 1; asm("":"=r"(t0):"0"(t0));
            if (*(u16 *)ev == t0) {
                memset(ev - 0x30, 0, 0x34);
                sfx_stop_all(&gSfxPlayer, 0);
                goto restart;
            }
            idle++;
            m = -(st2[0] == 0);
            idle &= m;
            if (((u8 *)gPlayer)[0x32A] == t0 && ((gButtonsPressed >> 12) & 1 & (idle >= 0x1A)) &&
                st2[0x11] == 0 && gFrontendActive == 0 && !(dialog_is_open() & 0xFF) &&
                *(u16 *)(ev - 0x1C) == 0 && !(screen_wipe_get_state() & 0xFFFF)) {
                { register void **lq asm("$4"); u8 *l0; register void *nx asm("$2"); l0 = *(u8 **)&gDebugMenu; ((GtmSt *)st2)->c = 0; ((GtmSt *)st2)->a = 1; 
                if ((nx = *(void **)(l0 + 0x24)) != NULL) { lq = (void **)&gDebugMenu; asm("":"=r"(lq):"0"(lq)); do {
                    
                    *lq = nx;
                } while (({ l0 = *(u8 **)&gDebugMenu; nx = *(void **)(l0 + 0x24); nx; }) != NULL); } }
            }
            }
            osRecvMesg(&gSchedClientQueue, &msg, 1);
            t = *msg;
            { register s32 t0 asm("$8");
            if (t == 2) goto c2;
            if (t < 3) { t0 = 1; asm("":"=r"(t0):"0"(t0)); if (t == t0) goto c1; goto cd; }
            if (t == 3) goto cd;
            if (t == 4) goto c4;
            goto cd; }
            {
            c1:
                rumble_update();
                if (*(u16 *)ev != 0) {
                    (*(u16 *)ev)--;
                }
                continue;
            c2:
                    drew = 0;
                    heap_reset_level();
                    frame_timer_end();
                    gfx_reset_model_mtx();
                    if (((u8 *)&gViModeSaved)[1] != 0) {
                        register s32 *c2 asm("$2"); register s32 ca asm("$3"); register s32 cb asm("$4"); c2 = &gtm_cnt[1]; asm("":"=r"(c2):"0"(c2)); ca = *c2; cb = osTvType; ca = ca + 1; *c2 = ca; if (cb == 0) { asm("":"=r"(cb)); asm("":"=r"(drew):"0"(drew)); GFILL() }
                    } else {
                        if (((u8 *)&gMenuActive)[0] != 0 || gFrontendActive != 0) {
                            input_update(&gControllerState);
                        }
                        ;
                    if (game_init(&gFrontendState, &D_800D9D20, &D_800E97B0, D_800AF150) & 0xFF) {
                            drew = 1;
                            game_check_restart();
                            p = &gLevelState; view_update_matrices(gPlayer, p);
                            frame_timer_mark(0xFF0000);
                            { register s32 *sp asm("$29"); register s32 v0 asm("$2"); register s32 t0 asm("$8"); register void *a0 asm("$4"); register void *a1 asm("$5"); register void *a2 asm("$6"); register void *a3 asm("$7"); a0 = &D_800D9D20; a1 = &D_800E97B0; a3 = gPlayer; a2 = p; v0 = (s32)&gCamera; asm("":"=r"(v0):"0"(v0),"r"(a0),"r"(a1),"r"(a2),"r"(a3)); t0 = (s32)&gFrontendState; asm("":"=r"(t0):"0"(t0)); sp[4] = v0; asm(""::"m"(sp[4])); v0 = t0 - 0x10F0; sp[5] = v0; asm(""::"m"(sp[5])); ((void (*)(void *, void *, void *, void *))game_draw)(a0, a1, a2, a3); }
                            frame_timer_mark(0xFF00);
                            if ((gHudHidden == 0 && gFrontendActive == 0 && ((u8 *)&gMenuActive)[0] == 0 &&
                                 (gFreezeFrame == 0 || (gButtonsPressed & 0x100))) ||
                                *(s32 *)((u8 *)gPlayer + 0xF4) == 4) {
                                if (gLevelJustLoaded != 0) {
                                    gLevelJustLoaded = 0;
                                    continue;
                                }
                                game_update(gPlayer, gCurLevel, &gControllerState);
                            } else if (gHudHidden != 0 || gFreezeFrame != 0) {
                                input_update(&gControllerState);
                            }
                            frame_timer_mark(0xFF00FF);
                        }
                    }
                continue;
            c4:
                ((void (*)(f32, s32))music_fade_out)(0.0f, 0x1E);
                MusStop(3, 0x19);
                GSWAP(nmi, drew) ((u8 *)&gViModeSaved)[1] = 1;
                continue;
            }
            cd:
            ((u8 *)&gViModeSaved)[1] = 0;
        }
    }
}

void player_reset_inventory(void) {
    s32 i;
    player_set_health(gPlayer, 0x64);
    D_800E85A2 = 0;
    D_800E85A0 = 0;
    D_800E859E = 0;
    *(s32 *)((u8 *)gPlayer + 0x314) = 0;
    player_reset_weapon(gPlayer);
    for (i = 0; i < 13; i++) {
        ((PlayerH *)gPlayer)->w[i].ammo = 0;
        ((PlayerH *)gPlayer)->w[i].avail = 1;
    }
    ((PlayerH *)gPlayer)->w[0].ammo = 0xFA;
}

typedef struct {
    u8 p0[0xF4];
    s32 xF4;
    u8 pF8[0x286 - 0xF8];
    s16 x286;
    u8 p288[2];
    u8 x28A;
    u8 p28B[0x2A6 - 0x28B];
    s16 x2A6;
    u8 p2A8[0x2D4 - 0x2A8];
    f32 x2D4;
    f32 x2D8;
    f32 x2DC;
    u8 p2E0[0x10];
    s32 x2F0;
    u8 x2F4;
    u8 p2F5[0x318 - 0x2F5];
    s32 x318;
    u8 p31C[0x338 - 0x31C];
    f32 x338;
    u8 p33C[0x10];
    u8 x34C;
    u8 p34D[3];
    s32 x350;
    u8 p354[0x455 - 0x354];
    u8 x455;
} PscP;
extern PscP *psc_pl __asm__("gPlayer");
void player_state_clear(void) {
    PscP *a = psc_pl;
    PscP *b;
    PscP *c;
    PscP *d;
    a->x28A = 0;
    b = psc_pl;
    a->x2F0 = 0;
    a->xF4 = 0;
    a->x318 = 0;
    a->x286 = 0;
    b->x455 = 0;
    c = psc_pl;
    b->x2D4 = b->x2D8 = b->x2DC = 0.0f;
    c->x34C = 0;
    d = psc_pl;
    c->x338 = 0.0f;
    c->x2A6 = 0;
    d->x2F4 &= ~3;
    psc_pl->x350 = 0;
}

typedef struct { s32 w[16]; } LsM;
typedef struct { u16 *ids; u8 p4[0x64]; } LsLvl;
extern LsLvl ls_lvl[] __asm__("gLevelAssetTable");
extern LsM ls_cam_src __asm__("gIdentityMatrix");
extern LsM ls_cam_dst __asm__("gCameraRightX");
#define LSF(T, p, o) (((struct { u8 pad[o]; T f; } *)(p))->f)
typedef struct { u8 p[0x104]; struct { s32 x; s32 w; u8 y; u8 q[15]; } a[13]; } LsS;
void level_start(void) {
    f32 v[3];
    u32 i;
    s32 j;
    u8 *e;
    u8 *o;
    u16 t;
    s32 n;
    s32 dst;

    save_write();
    sfx_stop_all(&gSfxPlayer, 0);
    obj_list_clear(&gLevelState);
    LSF(s32, LLP, 0x450) = ((s32 (*)(s32, s32, s32, f32, s32, s32))obj_spawn)(0x02500840, 0, 0, 1.0f, 0, 0);
    memset((s32 *)(LLP + 0x424), 0, 0xC);
    memset((s32 *)(LLP + 0x430), 0, 0xC);
    { u8 *q = LLP;
    LSF(u8, q, 0xC0) = 0;
    LSF(s16, q, 0x43C) = 0;
    LSF(s16, q, 0x43E) = 0; }
    { u8 *q = LLP;
    LSF(u8, q, 0x2F4) &= 0xFC;
    LSF(s32, q, 0x320) = 0; }
    { u8 *l = LLL;
    LSF(s16, l, 0x17C) = 0;
    LSF(s16, l, 0x18C) = 0;
    LSF(s32, l, 0x23C) = 0;
    LSF(s32, l, 0x250) = 0;
    for (i = 0; i < LSF(u16, l, 8); i++) {
        if (*(u8 **)(LSF(u8 *, l, 0xC) + i * 0xD0 + 0x1C) != NULL) {
            *(s16 *)(*(u8 **)(LSF(u8 *, l, 0xC) + i * 0xD0 + 0x1C) + 8) = 0;
            *(s16 *)(*(u8 **)(LSF(u8 *, l, 0xC) + i * 0xD0 + 0x1C) + 0xA) = 0;
            *(s16 *)(*(u8 **)(LSF(u8 *, l, 0xC) + i * 0xD0 + 0x1C) + 0xC) = 0;
        }
    }
    }
    for (i = 0; i < LSF(u32, LLL, 0x16C); i++) {
        e = *(u8 **)((LSF(u8 **, LLL, 0x170))[i] + 0x10);
        LSF(u8, e, 0xD2) = 0;
        LSF(u8, e, 0xCF) = 0;
        LSF(s16, e, 0xCA) = -1;
        LSF(f32, e, 0x90) = LSF(f32, e, 0x80) = LSF(f32, e, 0x8C) = 0.0f;
        v[0] = LSF(f32, e, 0x70);
        v[1] = LSF(f32, e, 0x74);
        v[2] = LSF(f32, e, 0x78);
        levobj_update_bounds(LLL, (s32)(LSF(u8 **, LLL, 0x170))[i], v);
        { u8 *d = (LSF(u8 **, LLL, 0x170))[i];
        *(LsM *)e = *(LsM *)(e + 0x40);
        *(LsM *)(d + 0x70) = *(LsM *)e; }
    }
    LSF(s32, LLL, 0x260) = 0;
    LSF(s32, LLL, 0x268) = 0;
    LSF(s32, LLP, 0x2F0) = 0;
    LSF(s32, LLP, 0xF4) = 0;
    LSF(s32, LLP, 0x318) = 0;
    LSF(s16, LLP, 0x286) = 0;
    LSF(u8, LLP, 0x28A) = 0;
    LSF(s32, LLP, 0x2DC) = 0;
    LSF(s32, LLP, 0x2D8) = 0;
    LSF(s32, LLP, 0x2D4) = 0;
    LSF(u8, LLP, 0x455) = 0;
    LSF(s32, LLP, 0x338) = 0;
    LSF(s16, LLP, 0x2A6) = 0;
    LSF(u8, LLP, 0x34C) = 0;
    LSF(u8, LLP, 0x2F4) &= 0xFC;
    LSF(s32, LLP, 0x350) = 0;
    LSF(f32, LLP, 0x38) = LSF(f32, LLL, 0x2F4);
    LSF(f32, LLP, 0x30) = LSF(f32, LLL, 0x2EC);
    LSF(f32, LLP, 0x34) = LSF(f32, LLL, 0x2F0);
    LSF(f32, LLP, 0x2A8) = LSF(f32, LLL, 0x2F8);
    LSF(f32, LLP, 0x2AC) = LSF(f32, LLL, 0x2FC);
    LSF(f32, LLP, 0x2B0) = LSF(f32, LLL, 0x300);
    if (gCheckpointSet != 0) {
        *(f32 *)(LLP + 0x30) = gCheckpointX;
        *(f32 *)(LLP + 0x34) = gCheckpointY;
        *(f32 *)(LLP + 0x38) = gCheckpointZ;
        hud_banner_set(&gHudState, "checkpoint", 0x3C, 0x140, 0x96);
        if (0) {
            hud_banner_set(&gHudState, "", 0, 0, 0);
        }
    }
    ls_cam_dst = ls_cam_src;
    gCameraUpY = 0.8704f;
    gCameraForwardY = -0.4923f;
    gCameraUpZ = 0.4923f;
    gCameraForwardZ = 0.8704f;
    player_spawn_at(gSpawnPoint);
    player_set_health(LLP, 0x64);
    D_800E85A2 = 0;
    D_800E85A0 = 0;
    D_800E859E = 0;
    LSF(s32, LLP, 0x314) = 0;
    player_reset_weapon(LLP);
    for (j = 0; j < 13; j++) {
        ((LsS *)LLP)->a[j].x = 0;
        ((LsS *)LLP)->a[j].y = 1;
    }
    LSF(s32, LLP, 0x104) = 0xFA;
    for (i = 0; i < LSF(u16, LLL, 8); i++) {
        o = LSF(u8 *, LLL, 0xC) + i * 0xD0;
        if (*(u16 **)(o + 0x1C) != NULL) {
            if (**(u16 **)(o + 0x1C) == 0xB) {
                LSF(u16, o, 0xC8) |= 3;
            }
            t = **(u16 **)(o + 0x1C);
            if (t == 0x15 || t == 0x2C || t == 0x1C || t == 0x1E || t == 0x31 || t == 0x4E || t == 0x34 || t == 1) {
                LSF(u16, o, 0xC8) |= 7;
                t = **(u16 **)(o + 0x1C);
                if (t == 0x31 || t == 0x4E) {
                    (*(s16 **)(o + 0x1C))[3] = 0;
                    n = **(u16 **)(o + 8) & 0x3FF;
                    dst = LSF(s32, o, 0x18);
                    memcpy(dst,
                           *(s32 *)(*(u8 **)((u8 *)((void *(*)(u16))model_table_lookup)(ls_lvl[LSF(u16, LLL, 0x168)].ids[LSF(u16, o, 0xCA) * 9]) + 0xC) + 0xC),
                           n * 16);
                }
            }
        }
    }
    for (i = 0; i < LSF(u32, LLL, 0x104); i++) {
        *(s16 *)(LSF(u8 *, LLL, 0x108) + i * 0xC0 + 0xAA) = 0xB;
        {
        u8 *e2 = LSF(u8 *, LLL, 0x108) + i * 0xC0;
        u8 *o2 = *(u8 **)e2;
        obj_hit_flash((void **)e2, LSF(s32, o2, 0x70), LSF(s32, o2, 0x78), LLL + 0x14, LLL);
        }
    }
    for (i = 0; i < LSF(u32, LLL, 0x104); i++) {
        *(s16 *)(LSF(u8 *, LLL, 0x108) + i * 0xC0 + 0xAA) = 0xB;
    }
    LSF(s16, LLL, 0x270) = 0;
    for (i = 0x88; i < LSF(u16, LLL, 0x174); i++) {
        trigger_fire(LLL + 0x174, i, 0, LLL);
        trigger_fire(LLL + 0x174, i, (LSF(u8 *, LLL, 0x178))[i * 8 + 1], LLL);
    }
    levobj_init_all(LLL);
    ((void (*)(f32, s32))music_fade_in)(1.0f, 0);
    ((void (*)(f32, s32))music_fade_out)(1.0f, 0);
    ((void (*)(f32))music_set_track_volume)(1.0f);
    music_update();
    sfx_set_fx(0);
    timer_stop();
}

// clang-format off
__asm__(
    ".section .rodata\n"
    ".align 2\n"
    ".globl D_800C38E0\n"
    "D_800C38E0:\n"
    ".asciz \"guMtxF2L error from : %s %d\\n\"\n"
    ".align 2\n"
    ".section .text\n"
);
// clang-format on

extern char D_800C38E0[];
void mtxf_to_mtx_checked(f32 *src, void *dst, char *file, s32 line) {
    s32 i;
    for (i = 0; i < 16; i++) {
        if (src[i] > 30000.0f || src[i] < -30000.0f) {
            ((void (*)(const char *, ...))osSyncPrintf)(D_800C38E0, file, line);
            return;
        }
    }
    ((void (*)(f32 *, void *))guMtxF2L)(src, dst);
}

int mtxf_rotate_x(void *arg0, M2C_UNK arg2, f64 arg3, f64 arg4) {
    f32 temp_fv1;
    s8 *new_var;
    *((s32 *)(((s8 *)arg0) + 8)) = 0;
    *((s32 *)(((s8 *)arg0) + 0x20)) = 0;
    temp_fv1 = (f32)arg4;
    *((f32 *)(((s8 *)arg0) + 0x14)) = temp_fv1;
    *((f32 *)(((s8 *)arg0) + 0x28)) = temp_fv1;
    *((f32 *)(((s8 *)arg0) + 0x18)) = (f32)(-arg3);
    *((f32 *)(new_var = ((s8 *)arg0) + 0x24)) = (f32)arg3;
    *((f32 *)(((s8 *)arg0) + 0)) = 1.0f;
}

typedef struct {
    f32 x, y, z;
} Vec3LD;
void mtxf_look_dir(f32 m[4][4], Vec3LD *dir) {
    Vec3LD side;
    Vec3LD up;
    Vec3LD fwd;
    fwd = *dir;
    vec3_normalize((f32 *)&fwd);
    m[2][0] = -fwd.x;
    m[2][1] = -fwd.y;
    m[2][2] = -fwd.z;
    side.x = -dir->z;
    side.y = 0.0f;
    side.z = dir->x;
    vec3_normalize((f32 *)&side);
    m[0][0] = side.x;
    m[0][1] = 0.0f;
    m[0][2] = side.z;
    vec3_cross((f32 *)&up, (f32 *)&side, (f32 *)&fwd);
    m[1][0] = up.x;
    m[1][1] = up.y;
    m[1][2] = up.z;
}

void mtxf_rotate_y(f32 m[4][4], s32 unused, f64 s, f64 c) {
    double new_var;
    new_var = -s;
    m[1][2] = 0.0f;
    m[2][1] = 0.0f;
    m[2][0] = s;
    m[0][0] = c;
    m[2][2] = c;
    m[0][2] = new_var;
    m[1][1] = 1.0f;
}

typedef struct {
    f32 m[4][4];
} MmM;
f32 *mtxf_mul(f32 d[4][4], f32 a[4][4], f32 b[4][4]) {
    MmM t;

    t.m[0][0] = a[0][0] * b[0][0] + a[0][1] * b[1][0] + a[0][2] * b[2][0] + a[0][3] * b[3][0];
    t.m[0][1] = a[0][0] * b[0][1] + a[0][1] * b[1][1] + a[0][2] * b[2][1] + a[0][3] * b[3][1];
    t.m[0][2] = a[0][0] * b[0][2] + a[0][1] * b[1][2] + a[0][2] * b[2][2] + a[0][3] * b[3][2];
    t.m[0][3] = a[0][0] * b[0][3] + a[0][1] * b[1][3] + a[0][2] * b[2][3] + a[0][3] * b[3][3];
    t.m[1][0] = a[1][0] * b[0][0] + a[1][1] * b[1][0] + a[1][2] * b[2][0] + a[1][3] * b[3][0];
    t.m[1][1] = a[1][0] * b[0][1] + a[1][1] * b[1][1] + a[1][2] * b[2][1] + a[1][3] * b[3][1];
    t.m[1][2] = a[1][0] * b[0][2] + a[1][1] * b[1][2] + a[1][2] * b[2][2] + a[1][3] * b[3][2];
    t.m[1][3] = a[1][0] * b[0][3] + a[1][1] * b[1][3] + a[1][2] * b[2][3] + a[1][3] * b[3][3];
    t.m[2][0] = a[2][0] * b[0][0] + a[2][1] * b[1][0] + a[2][2] * b[2][0] + a[2][3] * b[3][0];
    t.m[2][1] = a[2][0] * b[0][1] + a[2][1] * b[1][1] + a[2][2] * b[2][1] + a[2][3] * b[3][1];
    t.m[2][2] = a[2][0] * b[0][2] + a[2][1] * b[1][2] + a[2][2] * b[2][2] + a[2][3] * b[3][2];
    t.m[2][3] = a[2][0] * b[0][3] + a[2][1] * b[1][3] + a[2][2] * b[2][3] + a[2][3] * b[3][3];
    t.m[3][0] = a[3][0] * b[0][0] + a[3][1] * b[1][0] + a[3][2] * b[2][0] + a[3][3] * b[3][0];
    t.m[3][1] = a[3][0] * b[0][1] + a[3][1] * b[1][1] + a[3][2] * b[2][1] + a[3][3] * b[3][1];
    t.m[3][2] = a[3][0] * b[0][2] + a[3][1] * b[1][2] + a[3][2] * b[2][2] + a[3][3] * b[3][2];
    t.m[3][3] = a[3][0] * b[0][3] + a[3][1] * b[1][3] + a[3][2] * b[2][3] + a[3][3] * b[3][3];
    *(MmM *)d = t;
    return (f32 *)d;
}

typedef struct {
    f32 v[3];
} Vec3A;
void mtxf_mul_vec3_affine(Vec3A *out, f32 *in, f32 m[4][4]) {
    Vec3A r;
    r.v[0] = in[0] * m[0][0] + in[1] * m[1][0] + in[2] * m[2][0] + m[3][0];
    r.v[1] = in[0] * m[0][1] + in[1] * m[1][1] + in[2] * m[2][1] + m[3][1];
    r.v[2] = in[0] * m[0][2] + in[1] * m[1][2] + in[2] * m[2][2] + m[3][2];
    *out = r;
}

f32 mtx_get_elem_f(u32 *m, u32 i) {
    u32 mask;
    u32 t;
    u32 w;
    s32 fp;
    t = i & 1;
    mask = t ? 0xFFFF : 0xFFFF0000;
    w = m[i >> 1] & mask;
    if (!t) {
        t = w >> 16;
    } else {
        t = w;
    }
    fp = m[(i >> 1) + 8] & mask;
    if (!(i & 1)) {
        fp >>= 16;
    }
    fp &= 0xFFFF;
    return (s16)t + fp / 65536.0f;
}

s32 mtx_get_elem(s32 arg0, u32 arg1) {
    s32 temp_a3;
    s32 var_a2;
    s32 var_v1;
    u32 var_v0;
    void *temp_v0;

    temp_a3 = arg1 & 1;
    var_a2 = 0xFFFF0000;
    if (temp_a3 != 0) {
        var_a2 = 0xFFFF;
    }
    temp_v0 = ((arg1 >> 1) * 4) + arg0;
    var_v1 = M2C_FIELD(temp_v0, s32 *, 0) & var_a2;
    var_v0 = M2C_FIELD(temp_v0, s32 *, 0x20) & var_a2;
    if (temp_a3 != 0) {
        var_v1 <<= 0x10;
    } else {
        var_v0 = var_v0 >> 0x10;
    }
    return var_v1 | var_v0;
}

typedef struct {
    s32 m[4][4];
} MtxL;
void mtx_set_elem_f(MtxL *m, u32 i, f32 v) {
    MtxL *mtx = m;
    s32 mask;
    s32 ip;
    s32 fp;
    s32 *p;
    mask = 0xFFFF0000;
    if (i & 1) {
        mask = 0xFFFF;
    }
    ip = (s32)v;
    if (v < 0.0f && v - (f32)ip != 0.0f) {
        ip--;
    }
    fp = (s32)((v - (f32)ip) * 65536.0f);
    if (!(i & 1)) {
        ip <<= 16;
        fp <<= 16;
    }
    mtx->m[0][i >> 1] = (mtx->m[0][i >> 1] & ~mask) | (ip & mask);
    mtx->m[2][i >> 1] = (mtx->m[2][i >> 1] & ~mask) | (fp & mask);
}

__inline__ void mtx_set_elem(MtxL *mtx, u32 i, s32 v) {
    s32 mask;
    s32 ip;
    s32 fp;
    u32 odd;
    s32 *p;

    odd = i & 1;
    mask = 0xFFFF0000;
    if (odd) {
        mask = 0xFFFF;
    }
    mtx->m[0][i >> 1] = (mtx->m[0][i >> 1] & ~mask) | (ip = v & 0xFFFF0000, odd ? (u32)ip >> 16 : ip);
    fp = v & 0xFFFF;
    mtx->m[2][i >> 1] = (mtx->m[2][i >> 1] & ~mask) | (!(i & 1) ? fp << 16 : fp);
}

void mtx_get_translate_f(u8 *arg0, f32 *arg1) {
    u8 pad[24];

    arg1[0] = (f32) * (s16 *)(arg0 + 0x18) + ((f32) * (u16 *)(arg0 + 0x38) / 65536.0f);
    arg1[1] = (f32) * (s16 *)(arg0 + 0x1A) + ((f32) * (u16 *)(arg0 + 0x3A) / 65536.0f);
    arg1[2] = (f32) * (s16 *)(arg0 + 0x1C) + ((f32) * (u16 *)(arg0 + 0x3C) / 65536.0f);
}

void mtx_get_translate(void *arg0, void *arg1) {
    int new_var2;
    int new_var3;
    s8 *new_var;
    new_var = ((s8 *)arg1) + 4;
    new_var3 = (*((s32 *)(((s8 *)arg0) + 0x38))) & 0xFFFF0000;
    *((s32 *)(((s8 *)arg1) + 0)) = (s32)(((*((s32 *)(((s8 *)arg0) + 0x18))) & 0xFFFF0000) | (((u32)new_var3) >> 0x10));
    *((s32 *)new_var) = (s32)(((*((u16 *)(((s8 *)arg0) + 0x1A))) << 0x10) | (*((u16 *)(((s8 *)arg0) + 0x3A))));
    new_var2 = (*((s32 *)(((s8 *)arg0) + 0x3C))) & 0xFFFF0000;
    *((s32 *)(((s8 *)arg1) + 8)) = (s32)(((*((s32 *)(((s8 *)arg0) + 0x1C))) & 0xFFFF0000) | (((u32)new_var2) >> 0x10));
}

static __inline__ void set_elem_f_i(MtxL *m, u32 i, f32 v) {
    MtxL *mtx = m;
    s32 mask;
    s32 ip;
    s32 fp;
    mask = 0xFFFF0000;
    if (i & 1) {
        mask = 0xFFFF;
    }
    ip = (s32)v;
    if (v < 0.0f && v - (f32)ip != 0.0f) {
        ip--;
    }
    fp = (s32)((v - (f32)ip) * 65536.0f);
    if (!(i & 1)) {
        ip <<= 16;
        fp <<= 16;
    }
    mtx->m[0][i >> 1] = (mtx->m[0][i >> 1] & ~mask) | (ip & mask);
    mtx->m[2][i >> 1] = (mtx->m[2][i >> 1] & ~mask) | (fp & mask);
}
void mtx_set_translate_f(MtxL *m, f32 *v) {
    set_elem_f_i(m, 12, v[0]);
    set_elem_f_i(m, 13, v[1]);
    set_elem_f_i(m, 14, v[2]);
}

void mtx_set_translate(MtxL *m, s32 *v) {
    mtx_set_elem(m, 12, v[0]);
    mtx_set_elem(m, 13, v[1]);
    mtx_set_elem(m, 14, v[2]);
}

f32 vec3_dot(void *arg0, void *arg1) {
    return (M2C_FIELD(arg0, f32 *, 0) * M2C_FIELD(arg1, f32 *, 0)) +
           (M2C_FIELD(arg0, f32 *, 4) * M2C_FIELD(arg1, f32 *, 4)) +
           (M2C_FIELD(arg0, f32 *, 8) * M2C_FIELD(arg1, f32 *, 8));
}

s32 vec3_dot_fixed(void *arg0, void *arg1) {
    u8 pad[40];
    s32 temp_a0_2;
    s32 temp_a3_2;
    s32 temp_t1_2;
    u32 temp_a0;
    u32 temp_a3;
    u32 temp_t1;
    u32 temp_v0;
    u32 temp_v0_2;
    u32 temp_v1;

    temp_t1 = M2C_FIELD(arg0, u32 *, 0);
    temp_v0 = M2C_FIELD(arg1, u32 *, 0);
    temp_t1_2 = temp_t1 & 0xFFFF;
    temp_a3 = M2C_FIELD(arg0, u32 *, 4);
    temp_v0_2 = M2C_FIELD(arg1, u32 *, 4);
    temp_a3_2 = temp_a3 & 0xFFFF;
    temp_a0 = M2C_FIELD(arg0, u32 *, 8);
    temp_v1 = M2C_FIELD(arg1, u32 *, 8);
    temp_a0_2 = temp_a0 & 0xFFFF;
    return ((temp_t1 >> 0x10) * temp_v0) + ((s32)(temp_t1_2 * (temp_v0 & 0xFFFF)) >> 0x10) +
           (temp_t1_2 * (temp_v0 >> 0x10)) +
           (((temp_a3 >> 0x10) * temp_v0_2) + ((s32)(temp_a3_2 * (temp_v0_2 & 0xFFFF)) >> 0x10) +
            (temp_a3_2 * (temp_v0_2 >> 0x10))) +
           (((temp_a0 >> 0x10) * temp_v1) + ((s32)(temp_a0_2 * (temp_v1 & 0xFFFF)) >> 0x10) +
            (temp_a0_2 * (temp_v1 >> 0x10)));
}

typedef struct {
    s16 x, y, z;
} Vec3sM;
void mtx_mul_vec3s(Vec3sM *out, void *mtx, Vec3sM *in) {
    Vec3sM r;
    f32 m[4][4];
    ((void (*)(f32 *, void *))guMtxL2F)((f32 *)m, mtx);
    r.x = in->x * m[0][0] + in->y * m[1][0] + in->z * m[2][0] + m[3][0];
    r.y = in->x * m[0][1] + in->y * m[1][1] + in->z * m[2][1] + m[3][1];
    r.z = in->x * m[0][2] + in->y * m[1][2] + in->z * m[2][2] + m[3][2];
    *out = r;
}

void mtxf_mul_vec3s(Vec3sM *out, f32 m[4][4], Vec3sM *in) {
    Vec3sM r;
    r.x = in->x * m[0][0] + in->y * m[1][0] + in->z * m[2][0] + m[3][0];
    r.y = in->x * m[0][1] + in->y * m[1][1] + in->z * m[2][1] + m[3][1];
    r.z = in->x * m[0][2] + in->y * m[1][2] + in->z * m[2][2] + m[3][2];
    *out = r;
}

const char rodata_800C3900[] __asm__("D_800C3900") = "\n%s:\n";

// clang-format off
__asm__(
    ".section .rodata\n"
    ".align 2\n"
    ".globl D_800C3908\n"
    "D_800C3908:\n"
    ".asciz \"0x%08x \"\n"
    ".align 2\n"
    ".section .text\n"
);
// clang-format on

void debug_print_mtx_hex(s32 arg0, s32 arg1[4][4]) {
    s32 i, j;

    osSyncPrintf(&D_800C3900, arg0);
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            osSyncPrintf(D_800C3908, arg1[i][j]);
        }
        osSyncPrintf(&D_800C3910);
    }
}

const char rodata_800C3910[] __asm__("D_800C3910") = "\n";

// clang-format off
__asm__(
    ".section .rodata\n"
    ".align 2\n"
    ".globl D_800C3914\n"
    "D_800C3914:\n"
    ".asciz \"%1.2f \"\n"
    ".align 2\n"
    ".section .text\n"
);
// clang-format on

void debug_print_mtxf(s32 tag, f32 *m) {
    s32 i, j;
    ((void (*)(void *, ...))osSyncPrintf)(&D_800C3900, tag);
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            ((void (*)(void *, ...))osSyncPrintf)(D_800C3914, m[i * 4 + j]);
        }
        ((void (*)(void *, ...))osSyncPrintf)(&D_800C3910);
    }
}

// clang-format off
__asm__(
    ".section .rodata\n"
    ".align 2\n"
    ".globl D_800C391C\n"
    "D_800C391C:\n"
    ".asciz \"\\t%f %f %f %f\\n\"\n"
    ".align 2\n"
    ".align 2\n"
    ".asciz \"\"\n"
    ".align 2\n"
    ".section .text\n"
);
// clang-format on

void debug_print_mtx(void *tag, void *m) {
    f32 f[4][4];
    s32 i;
    ((void (*)(f32 *, void *))guMtxL2F)(f[0], m);
    ((void (*)(void *, ...))osSyncPrintf)(&D_800C3900, tag);
    for (i = 0; i < 4; i++) {
        ((void (*)(void *, ...))osSyncPrintf)(D_800C391C, f[i][0], f[i][1], f[i][2], f[i][3]);
    }
}

/* padding word present in the original after debug_print_mtx */
// clang-format off
__asm__(".section .text
.word 0
");
// clang-format on

void mtx_mul_vec3f(f32 *out, void *mtx, f32 *in) {
    f32 mf[4][4];
    f32 r[4];
    f32 v[4];
    s32 i;
    s32 j;
    ((void (*)(f32 *, void *))guMtxL2F)((f32 *)mf, mtx);
    v[0] = in[0];
    v[1] = in[1];
    v[2] = in[2];
    v[3] = 1.0f;
    for (i = 0; i < 4; i++) {
        r[i] = 0.0f;
        for (j = 0; j < 4; j++) {
            r[i] += mf[j][i] * v[j];
        }
    }
    out[0] = r[0] / r[3];
    out[1] = r[1] / r[3];
    out[2] = r[2] / r[3];
}
// clang-format off
__asm__(".text
.word 0
");
// clang-format on

void mtx_mul_vec3f_rot(f32 *out, void *mtx, f32 *in) {
    f32 mf[4][4];
    f32 r[4];
    f32 v[4];
    s32 i;
    s32 j;
    ((void (*)(f32 *, void *))guMtxL2F)((f32 *)mf, mtx);
    v[0] = in[0];
    v[1] = in[1];
    v[2] = in[2];
    v[3] = 0.0f;
    for (i = 0; i < 4; i++) {
        r[i] = 0.0f;
        for (j = 0; j < 4; j++) {
            r[i] += mf[j][i] * v[j];
        }
    }
    out[0] = r[0];
    out[1] = r[1];
    out[2] = r[2];
}
// clang-format off
__asm__(".text
.word 0
");
// clang-format on

void mtxf_mul_vec3f_arr(f32 *out, f32 *m, f32 *in) {
    f32 r[4];
    f32 v[4];
    s32 i;
    s32 j;
    v[0] = in[0];
    v[1] = in[1];
    v[2] = in[2];
    v[3] = 1.0f;
    for (i = 0; i < 4; i++) {
        r[i] = 0.0f;
        for (j = 0; j < 4; j++) {
            r[i] += m[j * 4 + i] * v[j];
        }
    }
    out[0] = r[0] / r[3];
    out[1] = r[1] / r[3];
    out[2] = r[2] / r[3];
}

// clang-format off
__asm__(".text
.word 0
");
// clang-format on
void mtxf_mul_vec3f_rot_arr(f32 *out, f32 *m, f32 *in) {
    f32 r[4];
    f32 v[4];
    s32 i;
    s32 j;
    v[0] = in[0];
    v[1] = in[1];
    v[2] = in[2];
    v[3] = 0.0f;
    for (i = 0; i < 4; i++) {
        r[i] = 0.0f;
        for (j = 0; j < 4; j++) {
            r[i] += m[j * 4 + i] * v[j];
        }
    }
    out[0] = r[0];
    out[1] = r[1];
    out[2] = r[2];
}

// clang-format off
__asm__(".text
.word 0
");
// clang-format on
void mtx_mul(void *dst, void *a, void *b) {
    f32 r[4][4];
    f32 ma[4][4];
    f32 mb[4][4];
    s32 i;
    s32 j;
    ((void (*)(f32 *, void *))guMtxL2F)((f32 *)ma, a);
    ((void (*)(f32 *, void *))guMtxL2F)((f32 *)mb, b);
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            r[i][j] = ma[i][0] * mb[0][j] + ma[i][1] * mb[1][j] + ma[i][2] * mb[2][j] + ma[i][3] * mb[3][j];
        }
    }
    ((void (*)(f32 *, void *))guMtxF2L)((f32 *)r, dst);
}
// clang-format off
__asm__(".text
.word 0
");
// clang-format on
