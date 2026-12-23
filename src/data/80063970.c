#include "common.h"

extern void levobj_00_spinner();
extern void levobj_01_pickup();
extern void levobj_02_sfx_emitter();
extern void levobj_nop();
extern void levobj_05_ammo_pickup();
extern void levobj_07_bounce_pad();
extern void levobj_09_stub();
extern void levobj_0A_wobble();
extern void levobj_0B_level_controller();
extern void levobj_0C_nop();
extern void levobj_0D_nop();
extern void levobj_0E_float_bob();
extern void levobj_0F_nop();
extern void levobj_10_pickup_b();
extern void levobj_11_nop();
extern void levobj_12_nop();
extern void levobj_13_nop();
extern void levobj_14_nop();
extern void levobj_15_breakable();
extern void levobj_16_scaler();
extern void levobj_17_nop();
extern void levobj_18_nop();
extern void levobj_19_nop();
extern void levobj_1A_cheat_toggle();
extern void levobj_1B_nop();
extern void levobj_1C_nop();
extern void levobj_1D_nop();
extern void levobj_1E_nop();
extern void levobj_1F_spawner();
extern void levobj_20_nop();
extern void levobj_21_sound_zone();
extern void levobj_22_nop();
extern void levobj_23_nop();
extern void levobj_24_nop();
extern void levobj_26_nop();
extern void levobj_27_flag();
extern void levobj_28_random_anim();
extern void levobj_29_nop();
extern void levobj_2A_nop();
extern void levobj_2B_nop();
extern void levobj_2C_controller_proxy();
extern void levobj_2D_nop();
extern void levobj_2E_fader();
extern void levobj_2F_random_spawner();
extern void levobj_30_nop();
extern void levobj_31_sky_object();
extern void levobj_32_rail_ride();
extern void levobj_33_nop();
extern void levobj_34_hazard();
extern void levobj_35_camera_ctrl();
extern void levobj_36_camera_set();
extern void levobj_37_camera_follow();
extern void levobj_38_camera_mtx();
extern void levobj_39_particle_emitter();
extern void levobj_3A_health_pickup();
extern void levobj_3B_model_draw();
extern void levobj_3C_face_camera();
extern void levobj_3D_npc_talk();
extern void levobj_3E_npc_talk_a();
extern void levobj_3F_sign();
extern void levobj_40_trigger_box();
extern void levobj_41_level_exit();
extern void levobj_42_collider();
extern void levobj_43_timer_trigger();
extern void levobj_44_falling_block();
extern void levobj_45_door();
extern void levobj_46_enemy_basic();
extern void levobj_47_water();
extern void levobj_48_lever();
extern void levobj_49_button();
extern void levobj_4A_platform_path();
extern void levobj_4B_npc_question();
extern void levobj_4C_swaying();
extern void levobj_4D_npc_talk_b();
extern void levobj_4E_sky_model();
extern void levobj_4F_moving_platform();
extern void levobj_51_clouds();
extern void levobj_52_touch_pickup();
extern void levobj_53_debris_emitter();
extern void levobj_54_pickup_c();
extern void levobj_55_switch();
extern void levobj_56_collider_b();
extern void levobj_57_damage_zone();
extern void levobj_58_level_flag();
extern void levobj_59_rumble_sign();
extern void levobj_5A_npc_walker();
extern void levobj_5B_proximity_a();
extern void levobj_5C_enemy_spawner();
extern void levobj_5E_message_trigger();
extern void levobj_5F_swinging();
extern void levobj_60_rotating_platform();
extern void levobj_61_proximity_b();
extern void trigact_00_checkpoint();
extern void trigact_01_nop();
extern void trigact_02_nop();
extern void trigact_03_nop();
extern void trigact_04_nop();
extern void trigact_05_fade();
extern void trigact_06_nop();
extern void trigact_07_camera_shake();
extern void trigact_08_music_fade_in();
extern void trigact_09_debug_flag();
extern void trigact_0A_camera_reset();
extern void trigact_0B_camera_fov();
extern void trigact_0C_nop();
extern void trigact_0D_set_global();
extern void trigact_0E_music_restore();
extern void trigact_0F_hud_message();
extern void trigact_10_set_hud_flag();
extern void trigact_11_dialog();
extern void trigact_12_load_text();
extern void trigact_13_music_debug();
extern void trigact_14_timer();
extern void trigact_15_rumble_stop();
extern void trigact_16_set_save_flag();

u32 D_800A9CC0[] = {
    0x00000004, 0x0008000B, 0x000E0011, 0x00140016, 0x00170016, 0x00140011, 0x000E000B, 0x00080004,
    0x0000FFFC, 0xFFF8FFF5, 0xFFF2FFEF, 0xFFECFFEA, 0xFFE9FFEA, 0xFFECFFEF, 0xFFF2FFF5, 0xFFF8FFFC,
};

s32 D_800A9D00 = 0;

s32 D_800A9D04 = 0;

f32 D_800A9D08 = 0.6f;

f32 D_800A9D0C = -2.2f;

f32 D_800A9D10 = 2.0f;

void *gTriggerFlagFuncs[] = {
    levobj_00_spinner, levobj_01_pickup, levobj_02_sfx_emitter, levobj_nop,
    levobj_nop, levobj_05_ammo_pickup, levobj_nop, levobj_07_bounce_pad,
    levobj_nop, levobj_09_stub, levobj_0A_wobble, levobj_0B_level_controller,
    levobj_0C_nop, levobj_0D_nop, levobj_0E_float_bob, levobj_0F_nop,
    levobj_10_pickup_b, levobj_11_nop, levobj_12_nop, levobj_13_nop,
    levobj_14_nop, levobj_15_breakable, levobj_16_scaler, levobj_17_nop,
    levobj_18_nop, levobj_19_nop, levobj_1A_cheat_toggle, levobj_1B_nop,
    levobj_1C_nop, levobj_1D_nop, levobj_1E_nop, levobj_1F_spawner,
    levobj_20_nop, levobj_21_sound_zone, levobj_22_nop, levobj_23_nop,
    levobj_24_nop, levobj_nop, levobj_26_nop, levobj_27_flag,
    levobj_28_random_anim, levobj_29_nop, levobj_2A_nop, levobj_2B_nop,
    levobj_2C_controller_proxy, levobj_2D_nop, levobj_2E_fader, levobj_2F_random_spawner,
    levobj_30_nop, levobj_31_sky_object, levobj_32_rail_ride, levobj_33_nop,
    levobj_34_hazard, levobj_35_camera_ctrl, levobj_36_camera_set, levobj_37_camera_follow,
    levobj_38_camera_mtx, levobj_39_particle_emitter, levobj_3A_health_pickup, levobj_3B_model_draw,
    levobj_3C_face_camera, levobj_3D_npc_talk, levobj_3E_npc_talk_a, levobj_3F_sign,
    levobj_40_trigger_box, levobj_41_level_exit, levobj_42_collider, levobj_43_timer_trigger,
    levobj_44_falling_block, levobj_45_door, levobj_46_enemy_basic, levobj_47_water,
    levobj_48_lever, levobj_49_button, levobj_4A_platform_path, levobj_4B_npc_question,
    levobj_4C_swaying, levobj_4D_npc_talk_b, levobj_4E_sky_model, levobj_4F_moving_platform,
    levobj_3D_npc_talk, levobj_51_clouds, levobj_52_touch_pickup, levobj_53_debris_emitter,
    levobj_54_pickup_c, levobj_55_switch, levobj_56_collider_b, levobj_57_damage_zone,
    levobj_58_level_flag, levobj_59_rumble_sign, levobj_5A_npc_walker, levobj_5B_proximity_a,
    levobj_5C_enemy_spawner, levobj_nop, levobj_5E_message_trigger, levobj_5F_swinging,
    levobj_60_rotating_platform, levobj_61_proximity_b,
};

s32 D_800A9E9C = 0;

void *gTriggerActionFuncs[] = {
    trigact_00_checkpoint, trigact_01_nop, trigact_02_nop, trigact_03_nop,
    trigact_04_nop, trigact_05_fade, trigact_06_nop, trigact_07_camera_shake,
    trigact_08_music_fade_in, trigact_09_debug_flag, trigact_0A_camera_reset, trigact_0B_camera_fov,
    trigact_0C_nop, trigact_0D_set_global, trigact_0E_music_restore, trigact_0F_hud_message,
    trigact_10_set_hud_flag, trigact_11_dialog, trigact_12_load_text, trigact_13_music_debug,
    trigact_14_timer, trigact_15_rumble_stop, trigact_16_set_save_flag, 0,
};
