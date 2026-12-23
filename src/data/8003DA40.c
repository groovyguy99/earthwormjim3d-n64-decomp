#include "common.h"

extern u8 str_brain[];
extern u8 D_800C1CC8[];
extern u8 str_frenchshort[];
extern u8 str_frenchlong[];
extern u8 str_germanshort[];
extern u8 str_germanlong[];
extern u8 str_spanishshort[];
extern u8 str_italianshort[];
extern u8 str_yabber[];
extern u8 str_mansion_lobby[];
extern u8 str_dobson[];
extern u8 str_jabber[];
extern u8 str_poultrygeist_too[];
extern u8 str_spanishlong[];
extern u8 str_italianlong[];
extern u8 str_jibber_2[];
extern u8 str_psycrow[];
extern u8 str_fatty_roswell[];
extern u8 str_poultrygeist_2[];
extern u8 str_poultrygeist[];
extern u8 str_nibble[];
extern u8 str_mansion_exterior[];
extern u8 str_fear[];
extern u8 str_nacka[];
extern u8 str_poultrygeist_ii_theyre_back[];
extern u8 str_lord_of_the_fries[];
extern u8 str_hungry_tonite[];
extern u8 str_are_you_hungry_tonite[];
extern u8 str_monkey_for_a_head[];
extern u8 str_professor_monkey_for_a_head[];
extern u8 str_death_wormed_up[];
extern u8 str_boogie_nights[];
extern u8 str_boogie_nights_of_the_living_dead[];
extern u8 str_final_boogie[];
extern u8 str_disco_inferno[];
extern u8 str_aggression_hub[];
extern u8 str_agg_boss[];
extern u8 str_hamburger_hill[];
extern u8 str_bob_and_no_4[];
extern u8 str_bob_and_number_four[];
extern u8 str_final_boss[];
extern u8 str_barn_to_be_wild[];
extern u8 str_bse_combat_b[];
extern u8 str_agg_level_2[];
extern u8 str_coop_d_etat[];
extern u8 str_happiness_hub[];
extern u8 str_fantasy_hub[];
extern u8 str_fear_hub[];
extern u8 str_good_bad_elderly[];
extern u8 str_the_good_the_bad_and_the_elderly[];
extern u8 str_violent_death_valley[];

void *D_800A6FF0 = str_brain;

void *D_800A6FF4 = D_800C1CC8;

void *D_800A6FF8 = str_frenchshort;

void *D_800A6FFC = str_frenchlong;

void *D_800A7000 = str_germanshort;

void *D_800A7004 = str_germanlong;

void *D_800A7008 = str_spanishshort;

void *D_800A700C = D_800C1CC8;

void *D_800A7010 = str_italianshort;

void *D_800A7014 = D_800C1CC8;

void *D_800A7018 = str_yabber;

void *D_800A701C[] = {
    D_800C1CC8, str_mansion_lobby, D_800C1CC8, str_frenchshort,
    D_800C1CC8, str_germanshort, D_800C1CC8, str_spanishshort,
    D_800C1CC8, str_italianshort, D_800C1CC8, str_dobson,
    str_jabber, str_poultrygeist_too, str_poultrygeist_too, str_frenchshort,
    str_frenchlong, str_germanshort, str_germanlong, str_spanishshort,
    str_spanishlong, str_italianshort, str_italianlong, str_jibber_2,
    str_jabber, str_psycrow, str_psycrow, str_frenchshort,
    str_frenchlong, str_germanshort, str_germanlong, str_spanishshort,
    str_spanishlong, str_italianshort, str_italianlong, str_jibber_2,
    str_jabber, str_fatty_roswell, str_fatty_roswell, str_frenchshort,
    str_frenchlong, str_germanshort, str_germanlong, str_spanishshort,
    str_spanishlong, str_italianshort, str_italianlong, str_jibber_2,
    str_jabber, str_poultrygeist_2, str_poultrygeist, str_frenchshort,
    str_frenchlong, str_germanshort, str_germanlong, str_spanishshort,
    str_spanishlong, str_italianshort, str_italianlong, str_nibble,
    str_jabber, str_mansion_exterior, str_fear, str_frenchshort,
    str_frenchlong, str_germanshort, str_germanlong, str_spanishshort,
    str_spanishlong, str_italianshort, str_italianlong, str_nacka,
    str_jabber, str_poultrygeist_too, str_poultrygeist_ii_theyre_back, str_frenchshort,
    str_frenchlong, str_germanshort, str_germanlong, str_spanishshort,
    str_spanishlong, str_italianshort, str_italianlong, str_jibber_2,
    str_jabber, str_lord_of_the_fries, str_lord_of_the_fries, str_frenchshort,
    str_frenchlong, str_germanshort, str_germanlong, str_spanishshort,
    str_spanishlong, str_italianshort, str_italianlong, str_jibber_2,
    str_jabber, str_hungry_tonite, str_are_you_hungry_tonite, str_frenchshort,
    str_frenchlong, str_germanshort, str_germanlong, str_spanishshort,
    str_spanishlong, str_italianshort, str_italianlong, str_jibber_2,
    str_jabber, str_monkey_for_a_head, str_professor_monkey_for_a_head, str_frenchshort,
    str_frenchlong, str_germanshort, str_germanlong, str_spanishshort,
    str_spanishlong, str_italianshort, str_italianlong, str_jibber_2,
    str_jabber, str_death_wormed_up, str_death_wormed_up, str_frenchshort,
    str_frenchlong, str_germanshort, str_germanlong, str_spanishshort,
    str_spanishlong, str_italianshort, str_italianlong, str_jibber_2,
    str_jabber, str_boogie_nights, str_boogie_nights_of_the_living_dead, str_frenchshort,
    str_frenchlong, str_germanshort, str_germanlong, str_spanishshort,
    str_spanishlong, str_italianshort, str_italianlong, str_jibber_2,
    str_jabber, str_boogie_nights, str_boogie_nights_of_the_living_dead, str_frenchshort,
    str_frenchlong, str_germanshort, str_germanlong, str_spanishshort,
    str_spanishlong, str_italianshort, str_italianlong, str_jibber_2,
    str_jabber, str_final_boogie, str_disco_inferno, str_frenchshort,
    str_frenchlong, str_germanshort, str_germanlong, str_spanishshort,
    str_spanishlong, str_italianshort, str_italianlong, str_jibber_2,
    str_jabber, str_aggression_hub, D_800C1CC8, str_frenchshort,
    D_800C1CC8, str_germanshort, D_800C1CC8, str_spanishshort,
    D_800C1CC8, str_italianshort, D_800C1CC8, str_jibber_2,
    D_800C1CC8, str_agg_boss, str_hamburger_hill, str_frenchshort,
    str_frenchlong, str_germanshort, str_germanlong, str_spanishshort,
    str_spanishlong, str_italianshort, str_italianlong, str_jibber_2,
    str_jabber, str_bob_and_no_4, str_bob_and_number_four, str_frenchshort,
    str_frenchlong, str_germanshort, str_germanlong, str_spanishshort,
    str_spanishlong, str_italianshort, str_italianlong, str_jibber_2,
    str_jabber, str_final_boss, D_800C1CC8, str_frenchshort,
    D_800C1CC8, str_germanshort, D_800C1CC8, str_spanishshort,
    D_800C1CC8, str_italianshort, D_800C1CC8, str_jibber_2,
    D_800C1CC8, str_barn_to_be_wild, str_barn_to_be_wild, str_frenchshort,
    str_frenchlong, str_germanshort, str_germanlong, str_spanishshort,
    str_spanishlong, str_italianshort, str_italianlong, str_jibber_2,
    str_jabber, str_bse_combat_b, str_agg_level_2, str_frenchshort,
    str_frenchlong, str_germanshort, str_germanlong, str_spanishshort,
    str_spanishlong, str_italianshort, str_italianlong, str_jibber_2,
    str_jabber, str_coop_d_etat, str_coop_d_etat, str_frenchshort,
    str_frenchlong, str_germanshort, str_germanlong, str_spanishshort,
    str_spanishlong, str_italianshort, str_italianlong, str_jibber_2,
    str_jabber, str_happiness_hub, D_800C1CC8, str_frenchshort,
    D_800C1CC8, str_germanshort, D_800C1CC8, str_spanishshort,
    D_800C1CC8, str_italianshort, D_800C1CC8, str_jibber_2,
    D_800C1CC8, str_fantasy_hub, D_800C1CC8, str_frenchshort,
    D_800C1CC8, str_germanshort, D_800C1CC8, str_spanishshort,
    D_800C1CC8, str_italianshort, D_800C1CC8, str_jibber_2,
    str_jabber, str_fear_hub, D_800C1CC8, str_frenchshort,
    D_800C1CC8, str_germanshort, D_800C1CC8, str_spanishshort,
    D_800C1CC8, str_italianshort, D_800C1CC8, str_jibber_2,
    D_800C1CC8, str_good_bad_elderly, str_the_good_the_bad_and_the_elderly, str_frenchshort,
    str_frenchlong, str_germanshort, str_germanlong, str_spanishshort,
    str_spanishlong, str_italianshort, str_italianlong, str_jibber_2,
    str_jabber, str_violent_death_valley, str_violent_death_valley, str_frenchshort,
    str_frenchlong, str_germanshort, str_germanlong, str_spanishshort,
    str_spanishlong, str_italianshort, str_italianlong, str_jibber_2,
    str_jabber,
};

s16 D_800A7500[] = {
    1, 0, 0, 1, 0, 2, 0, 3, 0, 4, 0, 5,
    0, 6, 0, 7, 0, 8, 0, 9, 0, 10, 0, 11,
    0, 12, 0, 13, 0, 14, 0, 15, 0, 16, 0, 17,
    0, 18, 0, 19, 0, 20, 0, 21, 0, 22, 0, 23,
    0, 24, 1, 25, 2, 26, 1, -1, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 3, 0, 0, 1, 0, 2,
    0, 3, 0, 4, 0, 5, 0, 6, 1, 7, 2, 8,
    2, 9, 1, 10, 0, 11, 0, 12, 0, 13, 0, 14,
    0, 15, 0, 16, 1, 17, 2, 18, 2, 19, 1, 20,
    0, 21, 0, 22, 0, 23, 0, 24, 0, 25, 0, 26,
    0, 27, 0, 28, 0, 29, 0, 30, 0, 31, 0, 32,
    0, 33, 0, 34, 0, 35, 0, 36, 1, 37, 2, 38,
    1, 39, 0, 40, 0, 41, 0, 42, 0, 43, 0, 44,
    0, 45, 0, 46, 0, 47, 0, 48, 0, 49, 0, 50,
    0, 51, 1, 52, 2, 53, 1, 54, 0, 55, 0, 56,
    0, 57, 0, 58, 0, 59, 0, 60, 0, 61, 0, 62,
    0, 63, 0, 64, 0, 65, 0, 66, 0, 67, 0, 68,
    0, 69, 0, 70, 0, 71, 0, 72, 0, 73, 0, 74,
    0, 75, 0, 76, 1, 77, 2, 78, 1, 79, 0, 80,
    0, 81, 0, 82, 0, 83, 0, 84, 0, 85, 0, 86,
    0, 87, 0, 88, 0, 89, 0, 90, 0, 91, 0, 92,
    0, 93, 0, 94, 0, 95, 0, 96, 1, 97, 2, 98,
    1, 99, 0, 100, 0, 101, 0, 102, 0, 103, 0, 104,
    0, 105, 0, 106, 0, 107, 0, 108, 0, 109, 0, 110,
    0, 111, 0, 112, 0, 113, 0, 114, 0, 115, 0, 116,
    0, 117, 0, 118, 0, 119, 0, 120, 0, 121, 0, 122,
    0, 123, 0, 124, 0, 125, 0, 126, 0, 127, 0, 128,
    0, 129, 0, 130, 0, 131, 0, 132, 0, 133, 0, 134,
    0, 135, 0, 136, 0, 137, 0, 138, 0, 139, 0, -1,
    6, 0, 0, 1, 0, 2, 0, 3, 0, 4, 0, 5,
    0, 6, 0, 7, 0, 8, 0, 9, 0, 10, 0, 11,
    0, 12, 0, 13, 0, 14, 0, 15, 0, 16, 0, 17,
    0, 18, 0, 19, 0, 20, 0, 21, 2, 22, 2, 23,
    2, 24, 2, 25, 1, 26, 0, 27, 0, 28, 0, -1,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 20, 0, 2, 1, 2, 2,
    2, 3, 2, 4, 0, 5, 3, 6, 4, 7, 3, 8,
    0, 9, 0, 10, 2, 11, 2, 12, 2, -1, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    22, 0, 2, 1, 2, 2, 2, 3, 2, 4, 0, 5,
    3, 6, 4, 7, 3, 8, 0, 9, 0, 10, 2, 11,
    2, 12, 2, 13, 2, 14, 2, 15, 6, 16, 6, 17,
    6, 18, 6, 19, 6, 20, 6, 21, 2, 22, 2, 23,
    2, 24, 2, 25, 2, 26, 2, 27, 2, 28, 2, 29,
    2, 30, 2, 31, 2, 32, 7, 33, 7, 34, 7, 35,
    7, 36, 7, 37, 7, 38, 7, 39, 7, 40, 7, 41,
    7, 42, 7, 43, 7, 44, 7, 45, 7, 46, 7, 47,
    7, 48, 7, 49, 7, 50, 7, 51, 7, 52, 7, 53,
    7, 54, 7, 55, 7, 56, 7, 57, 7, 58, 7, 59,
    7, 60, 7, 61, 7, 62, 7, -1, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 26, 0, 0, 1, 0, 2,
    0, 3, 0, 4, 0, 5, 1, 6, 2, 7, 2, 8,
    2, 9, 5, 10, 5, 11, 5, 12, 5, 13, 5, 14,
    5, 15, 2, 16, 2, 17, 2, 18, 2, 19, 0, 20,
    0, -1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    -1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, -1514, -17647, -21074, 9352,
    31230, 21211, 9539, -6852, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
};

u32 gMenuStickHeld[] = { 0x00010000, 0x00000000, 0x00000000, 0x00000000 };
