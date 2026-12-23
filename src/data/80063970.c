#include "common.h"

extern void levobj_00_bouncer();
extern void levobj_01_mine();
extern void levobj_02_flag_anim();
extern void levobj_nop();
extern void levobj_05_jet();
extern void levobj_07_seesaw();
extern void levobj_09_stub();
extern void levobj_0A_box_particles();
extern void levobj_0B_pickup();
extern void levobj_0C_nop();
extern void levobj_0D_nop();
extern void levobj_0E_proximity_fade();
extern void levobj_0F_nop();
extern void levobj_10_respawning_mine();
extern void levobj_11_nop();
extern void levobj_12_nop();
extern void levobj_13_nop();
extern void levobj_14_nop();
extern void levobj_15_breakable();
extern void levobj_16_step_platform();
extern void levobj_17_nop();
extern void levobj_18_nop();
extern void levobj_19_nop();
extern void levobj_1A_marble_check();
extern void levobj_1B_nop();
extern void levobj_1C_nop();
extern void levobj_1D_nop();
extern void levobj_1E_nop();
extern void levobj_1F_flag_explosion();
extern void levobj_20_nop();
extern void levobj_21_quake_zone();
extern void levobj_22_nop();
extern void levobj_23_nop();
extern void levobj_24_nop();
extern void levobj_26_nop();
extern void levobj_27_nop();
extern void levobj_28_random_flag();
extern void levobj_29_nop();
extern void levobj_2A_nop();
extern void levobj_2B_nop();
extern void levobj_2C_pickup();
extern void levobj_2D_nop();
extern void levobj_2E_kill_count_switch();
extern void levobj_2F_light_flicker();
extern void levobj_30_nop();
extern void levobj_31_weapon3_breakable();
extern void levobj_32_golden_udder();
extern void levobj_33_nop();
extern void levobj_34_proximity_bomb();
extern void levobj_35_camera_ctrl();
extern void levobj_36_camera_set();
extern void levobj_37_player_walk_to();
extern void levobj_38_env_map();
extern void levobj_39_glow();
extern void levobj_3A_hurt_bounce();
extern void levobj_3B_pulse_scale();
extern void levobj_3C_face_camera();
extern void levobj_3D_npc_talk();
extern void levobj_3E_npc_talk_a();
extern void levobj_3F_sign();
extern void levobj_40_weapon_check();
extern void levobj_41_fading_barrier();
extern void levobj_42_whip_switch();
extern void levobj_43_timer_trigger();
extern void levobj_44_timed_jet();
extern void levobj_45_door();
extern void levobj_46_wade_liquid();
extern void levobj_47_hurt_liquid();
extern void levobj_48_flag_anim_a();
extern void levobj_49_flag_anim_b();
extern void levobj_4A_platform_path();
extern void levobj_4B_npc_question();
extern void levobj_4C_updraft();
extern void levobj_4D_npc_talk_b();
extern void levobj_4E_weapon3_breakable_pulse();
extern void levobj_4F_camera_path();
extern void levobj_51_pulsing_light();
extern void levobj_52_touch_damage();
extern void levobj_53_debris_emitter();
extern void levobj_54_time_bomb();
extern void levobj_55_collect_all_switch();
extern void levobj_56_whip_switch_b();
extern void levobj_57_damage_zone();
extern void levobj_58_fade_to_red();
extern void levobj_59_rank_gate();
extern void levobj_5A_npc_walker();
extern void levobj_5B_proximity_a();
extern void levobj_5C_whip_breakable();
extern void levobj_5E_udder_gate();
extern void levobj_5F_swinging();
extern void levobj_60_env_map_shadow();
extern void levobj_61_proximity_b();
extern void trigact_00_checkpoint();
extern void trigact_01_nop();
extern void trigact_02_nop();
extern void trigact_03_nop();
extern void trigact_04_nop();
extern void trigact_05_fade();
extern void trigact_06_nop();
extern void trigact_07_lightning();
extern void trigact_08_music_fade_in();
extern void trigact_09_sfx_fx();
extern void trigact_0A_camera_blend();
extern void trigact_0B_spawn_ambient();
extern void trigact_0C_nop();
extern void trigact_0D_set_global();
extern void trigact_0E_music_restore();
extern void trigact_0F_hud_message();
extern void trigact_10_set_hud_flag();
extern void trigact_11_dialog();
extern void trigact_12_load_text();
extern void trigact_13_set_ambient();
extern void trigact_14_set_barriers();
extern void trigact_15_start_ending();
extern void trigact_16_game_complete();

u32 gLiquidWaveTable[] = {
    0x00000004, 0x0008000B, 0x000E0011, 0x00140016, 0x00170016, 0x00140011, 0x000E000B, 0x00080004,
    0x0000FFFC, 0xFFF8FFF5, 0xFFF2FFEF, 0xFFECFFEA, 0xFFE9FFEA, 0xFFECFFEF, 0xFFF2FFF5, 0xFFF8FFFC,
};

s32 gMarbleSfxStep = 0;

s32 gUdderSfxStep = 0;

f32 gMountOffsetForward = 0.6f;

f32 gMountOffsetSide = -2.2f;

f32 gMountOffsetY = 2.0f;

void *gLevObjFuncs[] = {
    levobj_00_bouncer, levobj_01_mine, levobj_02_flag_anim, levobj_nop,
    levobj_nop, levobj_05_jet, levobj_nop, levobj_07_seesaw,
    levobj_nop, levobj_09_stub, levobj_0A_box_particles, levobj_0B_pickup,
    levobj_0C_nop, levobj_0D_nop, levobj_0E_proximity_fade, levobj_0F_nop,
    levobj_10_respawning_mine, levobj_11_nop, levobj_12_nop, levobj_13_nop,
    levobj_14_nop, levobj_15_breakable, levobj_16_step_platform, levobj_17_nop,
    levobj_18_nop, levobj_19_nop, levobj_1A_marble_check, levobj_1B_nop,
    levobj_1C_nop, levobj_1D_nop, levobj_1E_nop, levobj_1F_flag_explosion,
    levobj_20_nop, levobj_21_quake_zone, levobj_22_nop, levobj_23_nop,
    levobj_24_nop, levobj_nop, levobj_26_nop, levobj_27_nop,
    levobj_28_random_flag, levobj_29_nop, levobj_2A_nop, levobj_2B_nop,
    levobj_2C_pickup, levobj_2D_nop, levobj_2E_kill_count_switch, levobj_2F_light_flicker,
    levobj_30_nop, levobj_31_weapon3_breakable, levobj_32_golden_udder, levobj_33_nop,
    levobj_34_proximity_bomb, levobj_35_camera_ctrl, levobj_36_camera_set, levobj_37_player_walk_to,
    levobj_38_env_map, levobj_39_glow, levobj_3A_hurt_bounce, levobj_3B_pulse_scale,
    levobj_3C_face_camera, levobj_3D_npc_talk, levobj_3E_npc_talk_a, levobj_3F_sign,
    levobj_40_weapon_check, levobj_41_fading_barrier, levobj_42_whip_switch, levobj_43_timer_trigger,
    levobj_44_timed_jet, levobj_45_door, levobj_46_wade_liquid, levobj_47_hurt_liquid,
    levobj_48_flag_anim_a, levobj_49_flag_anim_b, levobj_4A_platform_path, levobj_4B_npc_question,
    levobj_4C_updraft, levobj_4D_npc_talk_b, levobj_4E_weapon3_breakable_pulse, levobj_4F_camera_path,
    levobj_3D_npc_talk, levobj_51_pulsing_light, levobj_52_touch_damage, levobj_53_debris_emitter,
    levobj_54_time_bomb, levobj_55_collect_all_switch, levobj_56_whip_switch_b, levobj_57_damage_zone,
    levobj_58_fade_to_red, levobj_59_rank_gate, levobj_5A_npc_walker, levobj_5B_proximity_a,
    levobj_5C_whip_breakable, levobj_nop, levobj_5E_udder_gate, levobj_5F_swinging,
    levobj_60_env_map_shadow, levobj_61_proximity_b,
};

s32 gLightningTimer = 0;

void *gTriggerActionFuncs[] = {
    trigact_00_checkpoint, trigact_01_nop, trigact_02_nop, trigact_03_nop,
    trigact_04_nop, trigact_05_fade, trigact_06_nop, trigact_07_lightning,
    trigact_08_music_fade_in, trigact_09_sfx_fx, trigact_0A_camera_blend, trigact_0B_spawn_ambient,
    trigact_0C_nop, trigact_0D_set_global, trigact_0E_music_restore, trigact_0F_hud_message,
    trigact_10_set_hud_flag, trigact_11_dialog, trigact_12_load_text, trigact_13_set_ambient,
    trigact_14_set_barriers, trigact_15_start_ending, trigact_16_game_complete, 0,
};
