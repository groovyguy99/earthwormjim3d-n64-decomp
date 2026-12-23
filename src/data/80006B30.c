#include "common.h"

extern u8 strMenuOnTail[];
extern u8 str_french[];
extern u8 str_german[];
extern u8 str_spanish[];
extern u8 str_italian[];
extern u8 strMenuOne[];
extern u8 str_off[];
extern u8 strMenuZero[];
extern u8 str_game_progress[];
extern u8 str_blip[];
extern u8 str_udders[];
extern u8 str_fire_baby[];
extern u8 strMenuCountOf[];
extern u8 str_marbles[];
extern u8 str_shiny[];
extern u8 str_footsteps[];
extern u8 str_picasso[];
extern u8 str_press_a_to_continue[];
extern u8 str_elderberry[];
extern u8 str_more[];
extern u8 str_spoon_2[];
extern u8 str_pick_a_game[];
extern u8 str_drop_dead[];
extern u8 str_game[];
extern u8 str_fish[];
extern u8 str_empty[];
extern u8 str_cracker[];
extern u8 strMenuIqTail[];
extern u8 str_marble_record_broken[];
extern u8 str_spoon[];
extern u8 str_pond_scum[];
extern u8 str_a_waffle[];
extern u8 strMenuComma[];
extern u8 str_most_accountants[];
extern u8 str_gorgonzola[];
extern u8 str_goat_s_spleen[];
extern u8 str_a_spleen[];
extern u8 str_a_chat_show_host[];
extern u8 str_my_pet_hamster[];
extern u8 str_nut_log[];
extern u8 str_your_cousin_billy[];
extern u8 str_a_fur_covered_trout[];
extern u8 str_sher_s_plastic_sturgeon[];
extern u8 str_flossing[];
extern u8 str_a_shiny_button[];
extern u8 str_you_ll_ever_be[];
extern u8 str_a_smart_superhero[];
extern u8 str_you_re_as_smart_as_2[];
extern u8 str_you_have_reached_iq_level[];
extern u8 str_until_you_re_as_clever_as[];
extern u8 str_this_door_will_not_open_go_find[];
extern u8 str_more_marbles[];
extern u8 str_you_need_to_collect[];
extern u8 str_more_udders[];
extern u8 str_more_udders_in_jibber[];
extern u8 str_you_re_as_smart_as[];
extern u8 str_you_are_as_smart_as[];
extern u8 str_save_and_quit[];
extern u8 str_batter[];
extern u8 str_more_udder[];
extern u8 str_more_udder_in_jibber[];
extern u8 str_game_over[];
extern u8 str_all_marbles_found[];
extern u8 str_earthworm_jim_3d[];
extern u8 str_jibber[];
extern u8 str_head_farmer[];
extern u8 str_chicken_wrangler[];
extern u8 str_codey_nonsense[];
extern u8 str_weirdo_pictures[];
extern u8 str_crazy_ideas_sticky_tape_and[];
extern u8 str_crashes_bangs_whoops_and_tweeps[];
extern u8 str_groovy_tunes[];
extern u8 str_extra_strings_and_things[];
extern u8 str_throat_talent[];
extern u8 str_crash_test_dummies[];
extern u8 str_mr_fix_its[];
extern u8 str_glamour_boys[];
extern u8 str_executive_of_fear[];
extern u8 str_minions_of_darkness[];
extern u8 str_vis_toffs[];
extern u8 str_maternal_influence[];
extern u8 str_paid_to_like_the_game[];
extern u8 str_other_groovy_people[];
extern u8 str_interplay_production_team[];
extern u8 str_rockstar_production_team[];
extern u8 str_test_assistance_by_gearhead[];
extern u8 str_are_you_f33sure_ff0_you_want_to[];
extern u8 str_no_let_me_keep_playing_i_want[];
extern u8 str_yes_i_want_to_leave[];
extern u8 str_find[];
extern u8 str_more_marble_to_raise_iq[];
extern u8 str_more_marble[];
extern u8 str_you_join_us_in_county_hospital[];
extern u8 strMenuEmpty[];
extern u8 str_this_latest_cow_bashing_has[];
extern u8 str_things_look_pretty_bad_only_a[];
extern u8 str_at_his_bedside_close_family_and[];
extern u8 str_they_are_powerless_to_help_the[];
extern u8 str_now_the_battle_is_in_jim_s_mind[];
extern u8 D_800C5200[];

void *gTextOn[] = {
    strMenuOnTail, str_french, str_german, str_spanish,
    str_italian, strMenuOne,
};

void *gTextOff[] = {
    str_off, str_french, str_german, str_spanish,
    str_italian, strMenuZero,
};

void *gTextGameProgress[] = {
    str_game_progress, str_french, str_german, str_spanish,
    str_italian, str_blip, str_udders, str_french,
    str_german, str_spanish, str_italian, str_fire_baby,
};

void *gTextCountOf[] = {
    strMenuCountOf, str_french, str_german, str_spanish,
    str_italian, strMenuCountOf, str_marbles, str_french,
    str_german, str_spanish, str_italian, str_shiny,
    str_footsteps, str_french, str_german, str_spanish,
    str_italian, str_picasso, str_press_a_to_continue, str_french,
    str_german, str_spanish, str_italian, str_elderberry,
};

void *gTextMore[] = {
    str_more, str_french, str_german, str_spanish,
    str_italian, str_spoon_2,
};

void *gTextPickGame[] = {
    str_pick_a_game, str_french, str_german, str_spanish,
    str_italian, str_drop_dead, str_game, str_french,
    str_german, str_spanish, str_italian, str_fish,
};

void *gTextEmpty[] = {
    str_empty, str_french, str_german, str_spanish,
    str_italian, str_cracker, strMenuIqTail, str_french,
    str_german, str_spanish, str_italian, strMenuIqTail,
};

void *gTextMarbleRecord[] = {
    str_marble_record_broken, str_french, str_german, str_spanish,
    str_italian, str_spoon, str_pond_scum, str_french,
    str_german, str_spanish, str_italian, str_pond_scum,
    str_a_waffle, str_french, str_german, str_spanish,
    str_italian, strMenuComma, str_most_accountants, str_french,
    str_german, str_spanish, str_italian, strMenuComma,
    str_gorgonzola, str_french, str_german, str_spanish,
    str_italian, str_goat_s_spleen, str_a_spleen, str_french,
    str_german, str_spanish, str_italian, strMenuComma,
    str_a_chat_show_host, str_french, str_german, str_spanish,
    str_italian, strMenuComma, str_my_pet_hamster, str_french,
    str_german, str_spanish, str_italian, strMenuComma,
    str_nut_log, str_french, str_german, str_spanish,
    str_italian, strMenuComma, str_your_cousin_billy, str_french,
    str_german, str_spanish, str_italian, strMenuComma,
    str_a_fur_covered_trout, str_french, str_german, str_spanish,
    str_italian, strMenuComma, str_sher_s_plastic_sturgeon, str_french,
    str_german, str_spanish, str_italian, strMenuComma,
    str_flossing, str_french, str_german, str_spanish,
    str_italian, strMenuComma, str_a_shiny_button, str_french,
    str_german, str_spanish, str_italian, strMenuComma,
    str_you_ll_ever_be, str_french, str_german, str_spanish,
    str_italian, strMenuComma, str_a_smart_superhero, str_french,
    str_german, str_spanish, str_italian, strMenuComma,
};

void *gTextIqLevel[] = {
    str_you_re_as_smart_as_2, str_french, str_german, str_spanish,
    str_italian, str_you_have_reached_iq_level,
};

void *gTextUntilCleverAs[] = {
    str_until_you_re_as_clever_as, str_french, str_german, str_spanish,
    str_italian, str_until_you_re_as_clever_as, str_this_door_will_not_open_go_find, str_french,
    str_german, str_spanish, str_italian, str_this_door_will_not_open_go_find,
    str_more_marbles, str_french, str_german, str_spanish,
    str_italian, str_more_marbles,
};

void *gTextYouNeedToCollect[] = {
    str_you_need_to_collect, str_french, str_german, str_spanish,
    str_italian, str_you_need_to_collect, str_more_udders, str_french,
    str_german, str_spanish, str_italian, str_more_udders_in_jibber,
};

void *gTextAsSmartAs[] = {
    str_you_re_as_smart_as, str_french, str_german, str_spanish,
    str_italian, str_you_are_as_smart_as, str_save_and_quit, str_french,
    str_german, str_spanish, str_italian, str_batter,
    str_more_udder, str_french, str_german, str_spanish,
    str_italian, str_more_udder_in_jibber,
};

void *gTextGameOver[] = {
    str_game_over, str_french, str_german, str_spanish,
    str_italian, str_game_over,
};

void *gTextAllMarblesFound[] = {
    str_all_marbles_found, str_french, str_german, str_spanish,
    str_italian, str_all_marbles_found, str_earthworm_jim_3d, str_french,
    str_german, str_spanish, str_italian, str_jibber,
    str_head_farmer, str_french, str_german, str_spanish,
    str_italian, str_jibber, str_chicken_wrangler, str_french,
    str_german, str_spanish, str_italian, str_jibber,
    str_codey_nonsense, str_french, str_german, str_spanish,
    str_italian, str_jibber, str_weirdo_pictures, str_french,
    str_german, str_spanish, str_italian, str_jibber,
    str_crazy_ideas_sticky_tape_and, str_french, str_german, str_spanish,
    str_italian, str_jibber, str_crashes_bangs_whoops_and_tweeps, str_french,
    str_german, str_spanish, str_italian, str_jibber,
    str_groovy_tunes, str_french, str_german, str_spanish,
    str_italian, str_jibber, str_extra_strings_and_things, str_french,
    str_german, str_spanish, str_italian, str_jibber,
    str_throat_talent, str_french, str_german, str_spanish,
    str_italian, str_jibber, str_crash_test_dummies, str_french,
    str_german, str_spanish, str_italian, str_jibber,
    str_mr_fix_its, str_french, str_german, str_spanish,
    str_italian, str_jibber, str_glamour_boys, str_french,
    str_german, str_spanish, str_italian, str_jibber,
    str_executive_of_fear, str_french, str_german, str_spanish,
    str_italian, str_jibber, str_minions_of_darkness, str_french,
    str_german, str_spanish, str_italian, str_jibber,
    str_vis_toffs, str_french, str_german, str_spanish,
    str_italian, str_jibber, str_maternal_influence, str_french,
    str_german, str_spanish, str_italian, str_jibber,
    str_paid_to_like_the_game, str_french, str_german, str_spanish,
    str_italian, str_jibber, str_other_groovy_people, str_french,
    str_german, str_spanish, str_italian, str_jibber,
    str_interplay_production_team, str_french, str_german, str_spanish,
    str_italian, str_jibber, str_rockstar_production_team, str_french,
    str_german, str_spanish, str_italian, str_jibber,
    str_test_assistance_by_gearhead, str_french, str_german, str_spanish,
    str_italian, str_jibber,
};

void *gTextAreYouSure[] = {
    str_are_you_f33sure_ff0_you_want_to, str_french, str_german, str_spanish,
    str_italian, str_jibber, str_no_let_me_keep_playing_i_want, str_french,
    str_german, str_spanish, str_italian, str_jibber,
    str_yes_i_want_to_leave, str_french, str_german, str_spanish,
    str_italian, str_jibber, str_find, str_french,
    str_german, str_spanish, str_italian, str_jibber,
    str_more_marble_to_raise_iq, str_french, str_german, str_spanish,
    str_italian, str_jibber, str_more_marble, str_french,
    str_german, str_spanish, str_italian, str_more_marble,
    str_you_join_us_in_county_hospital, str_french, str_german, str_spanish,
    str_italian, strMenuEmpty, str_this_latest_cow_bashing_has, str_french,
    str_german, str_spanish, str_italian, strMenuEmpty,
    str_things_look_pretty_bad_only_a, str_french, str_german, str_spanish,
    str_italian, strMenuEmpty, str_at_his_bedside_close_family_and, str_french,
    str_german, str_spanish, str_italian, strMenuEmpty,
    str_they_are_powerless_to_help_the, str_french, str_german, str_spanish,
    str_italian, strMenuEmpty, str_now_the_battle_is_in_jim_s_mind, str_french,
    str_german, str_spanish, str_italian, strMenuEmpty,
};

void *gTimer = D_800C5200;

s32 gTimerMode[] = { 0, 0, 0 };
