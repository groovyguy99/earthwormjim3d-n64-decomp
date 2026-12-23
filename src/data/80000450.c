#include "common.h"

extern u8 str_kirk_ewing[];
extern u8 str_robbie_graham[];
extern u8 str_lead_beard[];
extern u8 str_dr_jonny_dobson[];
extern u8 str_consultante_de_la_france[];
extern u8 str_chris_mullender[];
extern u8 str_consultant_heart_specialist[];
extern u8 str_dr_richard_reavy[];
extern u8 str_waldo_docherty[];
extern u8 str_dr_kenny_mitchell[];
extern u8 str_graham_templeton[];
extern u8 str_dr_gary_ushaw[];
extern u8 str_lead_northener[];
extern u8 str_paul_munro[];
extern u8 str_made_worm_move[];
extern u8 str_mike_jones[];
extern u8 str_pencils[];
extern u8 str_dave_hill[];
extern u8 str_leanne_adams[];
extern u8 str_mark_lard_estell[];
extern u8 str_steve_the_janitor_ianetta[];
extern u8 str_jim_mcleish[];
extern u8 str_brian_smith[];
extern u8 str_chief_crustacean_wrangler[];
extern u8 str_chris_darling[];
extern u8 str_lead_anxiety[];
extern u8 str_peter_shea[];
extern u8 str_hayden_duvall[];
extern u8 str_ralph_fulton[];
extern u8 str_stephen_kit_kat_hewitt[];
extern u8 str_eric_spod_holmes[];
extern u8 str_brian_roberts[];
extern u8 str_dave_savage[];
extern u8 str_michael_bomber_traquair[];
extern u8 str_pump_meister[];
extern u8 str_stewart_clark[];
extern u8 str_lee_banyard[];
extern u8 str_allan_mcglone[];
extern u8 str_ged_grimes_jack_s_hoose[];
extern u8 str_accordion[];
extern u8 str_john_huband[];
extern u8 str_guitar_mandolin_dobro[];
extern u8 str_chris_marra[];
extern u8 str_guitar_vocoder_vocal[];
extern u8 str_gregor_philp[];
extern u8 str_trumpet_solos[];
extern u8 str_ryan_quigley[];
extern u8 str_dan_the_worm_castellanetta[];
extern u8 str_eric_meyers[];
extern u8 str_ronnie_golden[];
extern u8 str_norman_mccallum[];
extern u8 str_lead_heid[];
extern u8 str_roland_smalley[];
extern u8 str_matthew_bett[];
extern u8 str_martin_connor[];
extern u8 str_malcolm_fraser[];
extern u8 str_chris_peck[];
extern u8 str_craig_smith[];
extern u8 str_philip_stephens[];
extern u8 str_brian_cotter[];
extern u8 str_jonathan_crilly[];
extern u8 str_freek_leemhuis[];
extern u8 str_david_keningale[];
extern u8 str_neil_pollock[];
extern u8 str_scott_s_m_maxwell[];
extern u8 str_dave_lee[];
extern u8 str_russell_murray[];
extern u8 str_chief_executive_officer[];
extern u8 str_chris_van_der_kuyl[];
extern u8 str_chief_operations_officer[];
extern u8 str_peter_baillie[];
extern u8 str_chief_financial_officer[];
extern u8 str_tony_robison[];
extern u8 str_vp_software[];
extern u8 str_paddy_burns[];
extern u8 str_vp_creative[];
extern u8 str_vp_development[];
extern u8 str_scott_maxwell[];
extern u8 str_head_of_art[];
extern u8 str_jamie_bryan[];
extern u8 str_head_of_audio[];
extern u8 str_office_manager[];
extern u8 str_roni_percy[];
extern u8 str_marjacq[];
extern u8 str_bastion[];
extern u8 str_tvi[];
extern u8 str_tony_bickley[];
extern u8 str_pauline_boniface[];
extern u8 str_nick_dey[];
extern u8 str_alasdair_macauley[];
extern u8 str_dunfermline_high[];
extern u8 str_vikki_mccluskey[];
extern u8 str_louise_baillie[];
extern u8 str_chink[];
extern u8 str_brian_gomez[];
extern u8 str_brian_fargo[];
extern u8 str_peter_bilotta[];
extern u8 str_www_vis_plc_com[];
extern u8 str_v_p_of_p_d[];
extern u8 str_trish_wright[];
extern u8 str_senior_producer[];
extern u8 str_matt_findley[];
extern u8 str_art_director[];
extern u8 str_rob_nesler[];
extern u8 str_diarmid_clarke[];
extern u8 str_assistant_producer[];
extern u8 str_nana_penemo[];
extern u8 str_sam_houser[];
extern u8 str_jeronimo_barrera[];
extern u8 str_david_nottingham[];
extern u8 str_kevin_gill[];
extern u8 str_jamie_king[];
extern u8 str_jennifer_kolbe[];
extern u8 str_director_of_qa[];
extern u8 str_scott_d_shust[];
extern u8 str_layne_burd[];
extern u8 str_rich_lewis[];
extern u8 str_aaron_rigby[];
extern u8 str_carolyn_wahl[];
extern u8 str_presented_in_worm_o_rama[];
extern u8 str_end[];
extern u8 D_800C0058[];
extern u8 str_ooops_let_me_go_back[];
extern u8 str_french[];
extern u8 str_german[];
extern u8 str_spanish[];
extern u8 str_italian[];
extern u8 str_return[];
extern u8 str_save_and_goto_brain[];
extern u8 D_800BFFFC[];
extern u8 str_i_want_to_end_it_all[];
extern u8 str_brian[];
extern u8 str_really_quit[];
extern u8 str_batter[];
extern u8 str_no_dont_go[];
extern u8 D_800BFFB4[];
extern u8 str_yes_yes_yes[];
extern u8 D_800BFFA4[];
extern u8 str_how_am_i_doing_doc[];
extern u8 str_pleasure[];
extern u8 str_other_random_stuff[];
extern u8 str_gobble_gobble[];
extern u8 str_stuff[];
extern u8 str_plink[];
extern u8 str_tunes[];
extern u8 str_loon[];
extern u8 str_smell[];
extern u8 str_ouch[];

u32 gCutsceneKeysYaw[] = {
    0x00000000, 0x00000000, 0x00840000, 0x00000000, 0x00870000, 0xC21D3333, 0x008C0000, 0xC21D3333,
    0x008F0000, 0xC29ECCCD, 0x00940000, 0xC29ECCCD, 0x00970000, 0xC2D16666, 0x009C0000, 0xC2D16666,
    0x009F0000, 0xC335B333, 0x00A40000, 0xC335B333, 0x00A70000, 0xC354E666, 0x00AC0000, 0xC354E666,
    0x00AF0000, 0xC38BC000, 0x00B40000, 0xC38BC000, 0x00B70000, 0xC3976666, 0x00BC0000, 0xC3976666,
    0x00BF0000, 0xC3AA9999, 0x00C70000, 0xC3AA9999, 0x03E80000, 0x00000000,
};

u32 gCutsceneKeysZ[] = {
    0x00000000, 0xC149999A, 0x00040000, 0xC149999A, 0x00050000, 0xC11F999A, 0x00080000, 0xC1066666,
    0x000C0000, 0xC1066666, 0x000D0000, 0xC0B8CCCD, 0x00100000, 0xC0866666, 0x00140000, 0xC0866666,
    0x00150000, 0xBFC9999A, 0x00180000, 0x00000000, 0x001C0000, 0x00000000, 0x001D0000, 0x40280000,
    0x00200000, 0x40866666, 0x00240000, 0x40866666, 0x00250000, 0x40DA6666, 0x00280000, 0x41066666,
    0x002C0000, 0x41066666, 0x002D0000, 0x41306666, 0x00300000, 0x4149999A, 0x00340000, 0x4149999A,
    0x00350000, 0x4173999A, 0x00380000, 0x41866666, 0x003C0000, 0x41866666, 0x003D0000, 0x419B6666,
    0x00400000, 0x41A80000, 0x00840000, 0x41A80000, 0x00870000, 0x419EAE7D, 0x008C0000, 0x419EAE7D,
    0x008F0000, 0x41B1D08C, 0x00940000, 0x41B1D08C, 0x00970000, 0x41B5EA2B, 0x009C0000, 0x41B5EA2B,
    0x009F0000, 0x41B0E6CA, 0x00A40000, 0x41B0E6CA, 0x00A70000, 0x41BDBE03, 0x00AC0000, 0x41BDBE03,
    0x00AF0000, 0x41B5EA30, 0x00B40000, 0x41B5EA30, 0x00B70000, 0x41B40D16, 0x03E80000, 0x00000000,
};

u32 gCutsceneKeysX[] = {
    0x00000000, 0x40230069, 0x00840000, 0x40230069, 0x00870000, 0x3FF2339C, 0x008C0000, 0x3FF2339C,
    0x008F0000, 0x40230069, 0x00940000, 0x40230069, 0x00970000, 0x4082E258, 0x009C0000, 0x4082E258,
    0x009F0000, 0x404A3151, 0x00A40000, 0x404A3151, 0x00A70000, 0x40139A95, 0x00AC0000, 0x40139A95,
    0x00AF0000, 0x3F4F5254, 0x00B40000, 0x3F4F5254, 0x00B70000, 0x3F6B50B1, 0x00BC0000, 0x3F6B50B1,
    0x00BF0000, 0x401EDA66, 0x00C60000, 0x401EDA66, 0x00C70000, 0x401EDA66, 0x03E80000, 0x00000000,
};

u32 gCutsceneKeysY[] = {
    0x00000000, 0x3C016F00, 0x00840000, 0x3C016F00, 0x00BC0000, 0x3C016F00, 0x00BF0000, 0xBD76D331,
    0x00C60000, 0xBD76D331, 0x00C70000, 0x42228824, 0x03E80000, 0x00000000,
};

f32 D_800A55B0 = 0.9f;

s16 D_800A55B4 = 80;

s16 D_800A55B6 = 52;

u32 D_800A55B8[] = {
    0x00000000, 0x3F4CCCCD, 0x001E0035, 0x00000000,
    0x3F19999A, 0x00280000, (u32)str_kirk_ewing, 0x3F4CCCCD,
    0x001E0036, 0x00000000, 0x3F19999A, 0x003C0000,
    (u32)str_robbie_graham, 0x3F4CCCCD, 0x001E0037, 0x00000000,
    0x3F333333, 0x00190000, (u32)str_lead_beard, 0x3F19999A,
    0x00280000, (u32)str_dr_jonny_dobson, 0x3F333333, 0x00280000,
    (u32)str_consultante_de_la_france, 0x3F19999A, 0x00280000, (u32)str_chris_mullender,
    0x3F333333, 0x00280000, (u32)str_consultant_heart_specialist, 0x3F19999A,
    0x00280000, (u32)str_dr_richard_reavy, 0x3F19999A, 0x00140000,
    (u32)str_waldo_docherty, 0x3F19999A, 0x00140000, (u32)str_dr_kenny_mitchell,
    0x3F19999A, 0x00140000, (u32)str_graham_templeton, 0x3F19999A,
    0x003C0000, (u32)str_dr_gary_ushaw, 0x3F4CCCCD, 0x001E0038,
    0x00000000, 0x3F333333, 0x00190000, (u32)str_lead_northener,
    0x3F19999A, 0x00280000, (u32)str_paul_munro, 0x3F333333,
    0x00190000, (u32)str_made_worm_move, 0x3F19999A, 0x00280000,
    (u32)str_mike_jones, 0x3F333333, 0x00190000, (u32)str_pencils,
    0x3F19999A, 0x00280000, (u32)str_dave_hill, 0x3F19999A,
    0x00140000, (u32)str_leanne_adams, 0x3F19999A, 0x00140000,
    (u32)str_mark_lard_estell, 0x3F19999A, 0x00280000, (u32)str_steve_the_janitor_ianetta,
    0x3F19999A, 0x00140000, (u32)str_jim_mcleish, 0x3F19999A,
    0x00280000, (u32)str_brian_smith, 0x3F333333, 0x00280000,
    (u32)str_chief_crustacean_wrangler, 0x3F19999A, 0x003C0000, (u32)str_chris_darling,
    0x3F333333, 0x003C0039, 0x00000000, 0x3F333333,
    0x00190000, (u32)str_lead_anxiety, 0x3F19999A, 0x00280000,
    (u32)str_peter_shea, 0x3F19999A, 0x00140000, (u32)str_hayden_duvall,
    0x3F19999A, 0x00140000, (u32)str_ralph_fulton, 0x3F19999A,
    0x00140000, (u32)str_stephen_kit_kat_hewitt, 0x3F19999A, 0x00140000,
    (u32)str_eric_spod_holmes, 0x3F19999A, 0x00140000, (u32)str_brian_roberts,
    0x3F19999A, 0x00140000, (u32)str_dave_savage, 0x3F19999A,
    0x003C0000, (u32)str_michael_bomber_traquair, 0x3F4CCCCD, 0x0032003A,
    0x00000000, 0x3F333333, 0x00190000, (u32)str_pump_meister,
    0x3F19999A, 0x00280000, (u32)str_stewart_clark, 0x3F19999A,
    0x00140000, (u32)str_lee_banyard, 0x3F19999A, 0x003C0000,
    (u32)str_allan_mcglone, 0x3F4CCCCD, 0x001E003B, 0x00000000,
    0x3F19999A, 0x003C0000, (u32)str_ged_grimes_jack_s_hoose, 0x3F4CCCCD,
    0x0032003C, 0x00000000, 0x3F333333, 0x00190000,
    (u32)str_accordion, 0x3F19999A, 0x00280000, (u32)str_john_huband,
    0x3F333333, 0x00190000, (u32)str_guitar_mandolin_dobro, 0x3F19999A,
    0x00280000, (u32)str_chris_marra, 0x3F333333, 0x00190000,
    (u32)str_guitar_vocoder_vocal, 0x3F19999A, 0x00280000, (u32)str_gregor_philp,
    0x3F333333, 0x00190000, (u32)str_trumpet_solos, 0x3F19999A,
    0x003C0000, (u32)str_ryan_quigley, 0x3F4CCCCD, 0x001E003D,
    0x00000000, 0x3F19999A, 0x00280000, (u32)str_dan_the_worm_castellanetta,
    0x3F19999A, 0x00140000, (u32)str_eric_meyers, 0x3F19999A,
    0x00140000, (u32)str_ronnie_golden, 0x3F19999A, 0x00140000,
    (u32)str_norman_mccallum, 0x3F19999A, 0x003C0000, (u32)str_stewart_clark,
    0x3F4CCCCD, 0x001E003E, 0x00000000, 0x3F333333,
    0x00190000, (u32)str_lead_heid, 0x3F19999A, 0x00280000,
    (u32)str_roland_smalley, 0x3F19999A, 0x00140000, (u32)str_matthew_bett,
    0x3F19999A, 0x00140000, (u32)str_martin_connor, 0x3F19999A,
    0x00140000, (u32)str_malcolm_fraser, 0x3F19999A, 0x00140000,
    (u32)str_chris_peck, 0x3F19999A, 0x00140000, (u32)str_craig_smith,
    0x3F19999A, 0x003C0000, (u32)str_philip_stephens, 0x3F4CCCCD,
    0x001E003F, 0x00000000, 0x3F19999A, 0x00140000,
    (u32)str_brian_cotter, 0x3F19999A, 0x00140000, (u32)str_jonathan_crilly,
    0x3F19999A, 0x003C0000, (u32)str_freek_leemhuis, 0x3F4CCCCD,
    0x001E0040, 0x00000000, 0x3F19999A, 0x00140000,
    (u32)str_david_keningale, 0x3F19999A, 0x003C0000, (u32)str_neil_pollock,
    0x3F4CCCCD, 0x001E0041, 0x00000000, 0x3F19999A,
    0x003C0000, (u32)str_scott_s_m_maxwell, 0x3F4CCCCD, 0x001E0042,
    0x00000000, 0x3F19999A, 0x00140000, (u32)str_dave_lee,
    0x3F19999A, 0x003C0000, (u32)str_russell_murray, 0x3F4CCCCD,
    0x001E0043, 0x00000000, 0x3F333333, 0x00280000,
    (u32)str_chief_executive_officer, 0x3F19999A, 0x00280000, (u32)str_chris_van_der_kuyl,
    0x3F333333, 0x00280000, (u32)str_chief_operations_officer, 0x3F19999A,
    0x00280000, (u32)str_peter_baillie, 0x3F333333, 0x00280000,
    (u32)str_chief_financial_officer, 0x3F19999A, 0x00280000, (u32)str_tony_robison,
    0x3F333333, 0x00190000, (u32)str_vp_software, 0x3F19999A,
    0x00280000, (u32)str_paddy_burns, 0x3F333333, 0x00190000,
    (u32)str_vp_creative, 0x3F19999A, 0x00280000, (u32)str_kirk_ewing,
    0x3F333333, 0x00190000, (u32)str_vp_development, 0x3F19999A,
    0x00280000, (u32)str_scott_maxwell, 0x3F333333, 0x00190000,
    (u32)str_head_of_art, 0x3F19999A, 0x00280000, (u32)str_jamie_bryan,
    0x3F333333, 0x00190000, (u32)str_head_of_audio, 0x3F19999A,
    0x00280000, (u32)str_stewart_clark, 0x3F333333, 0x00190000,
    (u32)str_office_manager, 0x3F19999A, 0x003C0000, (u32)str_roni_percy,
    0x3F4CCCCD, 0x001E0044, 0x00000000, 0x3F19999A,
    0x003C0000, (u32)str_marjacq, 0x3F4CCCCD, 0x00320045,
    0x00000000, 0x3F19999A, 0x00140000, (u32)str_bastion,
    0x3F19999A, 0x003C0000, (u32)str_tvi, 0x3F4CCCCD,
    0x001E0046, 0x00000000, 0x3F19999A, 0x00140000,
    (u32)str_tony_bickley, 0x3F19999A, 0x00140000, (u32)str_pauline_boniface,
    0x3F19999A, 0x00140000, (u32)str_nick_dey, 0x3F19999A,
    0x00140000, (u32)str_alasdair_macauley, 0x3F19999A, 0x00140000,
    (u32)str_dunfermline_high, 0x3F19999A, 0x00140000, (u32)str_vikki_mccluskey,
    0x3F19999A, 0x00140000, (u32)str_louise_baillie, 0x3F19999A,
    0x00140000, (u32)str_chink, 0x3F19999A, 0x00140000,
    (u32)str_brian_gomez, 0x3F19999A, 0x00140000, (u32)str_brian_fargo,
    0x3F19999A, 0x003C0000, (u32)str_peter_bilotta, 0x3F4CCCCD,
    0x003C0000, (u32)str_www_vis_plc_com, 0x3F4CCCCD, 0x00320047,
    0x00000000, 0x3F333333, 0x00190000, (u32)str_v_p_of_p_d,
    0x3F19999A, 0x00280000, (u32)str_trish_wright, 0x3F333333,
    0x00190000, (u32)str_senior_producer, 0x3F19999A, 0x00280000,
    (u32)str_matt_findley, 0x3F333333, 0x00190000, (u32)str_art_director,
    0x3F19999A, 0x00280000, (u32)str_rob_nesler, 0x3F333333,
    0x00190000, (u32)str_senior_producer, 0x3F19999A, 0x00280000,
    (u32)str_diarmid_clarke, 0x3F333333, 0x00190000, (u32)str_assistant_producer,
    0x3F19999A, 0x003C0000, (u32)str_nana_penemo, 0x3F4CCCCD,
    0x00320048, 0x00000000, 0x3F19999A, 0x00140000,
    (u32)str_sam_houser, 0x3F19999A, 0x00140000, (u32)str_jeronimo_barrera,
    0x3F19999A, 0x00140000, (u32)str_david_nottingham, 0x3F19999A,
    0x00140000, (u32)str_kevin_gill, 0x3F19999A, 0x00140000,
    (u32)str_jamie_king, 0x3F19999A, 0x003C0000, (u32)str_jennifer_kolbe,
    0x3F4CCCCD, 0x00320049, 0x00000000, 0x3F333333,
    0x00190000, (u32)str_director_of_qa, 0x3F19999A, 0x00280000,
    (u32)str_scott_d_shust, 0x3F19999A, 0x00140000, (u32)str_layne_burd,
    0x3F19999A, 0x00140000, (u32)str_rich_lewis, 0x3F19999A,
    0x00140000, (u32)str_aaron_rigby, 0x3F19999A, 0x00500000,
    (u32)str_carolyn_wahl, 0x3F19999A, 0x01F40000, (u32)str_presented_in_worm_o_rama,
    0x3F19999A, 0x01F40000, (u32)str_end, 0x00000000,
    0x00000000, 0x00000000,
};

s32 D_800A5CA0[] = { 0, 0, 0, 0 };

u8 gMusicStreamRestart[] = { 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };

s32 gCutEventDefs = 0;

u32 D_800A5CC4[] = {
    0x000021A3, 0x000021A3, 0x0000425E, 0x00006401, 0x00006254, 0x0000C655, 0x00004295, 0x000108EA,
    0x00002230, 0x00012B1A, 0x00006329, 0x00018E43, 0x000084BD, 0x00021300, 0x0000A67E, 0x0002B97E,
    0x00010971, 0x0003C2EF, 0x000109A5, 0x0004CC94, 0x0000847F, 0x00055113, 0x00002106, 0x00057219,
    0x0000217B, 0x00059394, 0x0000217E, 0x0005B512, 0x00002106, 0x0005D618, 0x0000210C, 0x0005F724,
    0x0000216A, 0x0006188E, 0x000043CF, 0x00065C5D, 0x000043B1, 0x0006A00E, 0x0000444A, 0x0006E458,
    0x0000881E, 0x00076C76, 0x0000871E, 0x0007F394, 0x0000ED1E, 0x0008E0B2, 0x000022CA, 0x0009037C,
    0x000086E9, 0x00098A65, 0x00008754, 0x000A11B9, 0x00008683, 0x000A983C, 0x0000229B, 0x000ABAD7,
    0x00010EE2, 0x000BC9B9, 0x00010CEF, 0x000CD6A8, 0x00002F11, 0x000D05B9, 0x0000E243, 0x000DE7FC,
    0x0000718F, 0x000E598B, 0x000070CA, 0x000ECA55, 0x000070E6, 0x000F3B3B, 0x00007121, 0x000FAC5C,
    0x0000E22F, 0x00108E8B, 0x00007221, 0x001100AC, 0x00007057, 0x00117103, 0x00007089, 0x0011E18C,
    0x00006E51, 0x00124FDD, 0x0000E253, 0x00133230, 0x0000713A, 0x0013A36A, 0x000070E3, 0x0014144D,
    0x0000713B, 0x00148588, 0x00008BF5, 0x0015117D, 0x00008A9E, 0x00159C1B, 0x000089FC, 0x00162617,
    0x0000CFC8, 0x0016F5DF, 0x0000688E, 0x00175E6D, 0x000021FF, 0x0017806C, 0x00002406, 0x0017A472,
    0x0001136D, 0x0018B7DF, 0x000068C0, 0x0019209F, 0x0000229E, 0x0019433D, 0x0000223D, 0x0019657A,
    0x00011482, 0x001A79FC, 0x0000334D, 0x001AAD49, 0x000057BD, 0x001B0506, 0x00008BAE, 0x001B90B4,
    0x000056DE, 0x001BE792, 0x00001C4B, 0x001C03DD, 0x00001C2D, 0x001C200A, 0x000071A8, 0x001C91B2,
    0x00001C3C, 0x001CADEE, 0x00001C95, 0x001CCA83, 0x0000631F, 0x001D2DA2, 0x00002A89, 0x001D582B,
    0x00002A88, 0x001D82B3, 0x00001C4B, 0x001D9EFE, 0x00001CA6, 0x001DBBA4, 0x00001C4F, 0x001DD7F3,
    0x00001C24, 0x001DF417, 0x0000711B, 0x001E6532, 0x000071E0, 0x001ED712, 0x000071A6, 0x001F48B8,
    0x00007081, 0x001FB939, 0x00007222, 0x00202B5B, 0x00007185, 0x00209CE0, 0x00007168, 0x00210E48,
    0x0000710E, 0x00217F56, 0x000071F3, 0x0021F149, 0x00007138, 0x00226281, 0x0000718B, 0x0022D40C,
    0x00007176, 0x00234582, 0x00007158, 0x0023B6DA, 0x00007096, 0x00242770, 0x00007265, 0x002499D5,
    0x00003821, 0x0024D1F6, 0x00019B7F, 0x00266D75, 0x00019CC7, 0x00280A3C, 0x00019B30, 0x0029A56C,
    0x00004D14, 0x0029F280, 0x000048B3, 0x002A3B33, 0x00004933, 0x002A8466, 0x000090EA, 0x002B1550,
    0x000169E1, 0x002C7F31, 0x0000DA23, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
};

void *gTextTable[] = {
    D_800C0058, D_800C0058, D_800C0058, D_800C0058,
    D_800C0058, D_800C0058, str_ooops_let_me_go_back, str_french,
    str_german, str_spanish, str_italian, str_return,
    str_save_and_goto_brain, str_french, str_german, str_spanish,
    str_italian, D_800BFFFC, str_i_want_to_end_it_all, str_french,
    str_german, str_spanish, str_italian, str_brian,
    str_really_quit, str_french, str_german, str_spanish,
    str_italian, str_batter, str_no_dont_go, str_french,
    str_german, str_spanish, str_italian, D_800BFFB4,
    str_yes_yes_yes, str_french, str_german, str_spanish,
    str_italian, D_800BFFA4, str_how_am_i_doing_doc, str_french,
    str_german, str_spanish, str_italian, str_pleasure,
    str_other_random_stuff, str_french, str_german, str_spanish,
    str_italian, str_gobble_gobble, str_stuff, str_french,
    str_german, str_spanish, str_italian, str_plink,
    str_tunes, str_french, str_german, str_spanish,
    str_italian, str_loon, str_smell, str_french,
    str_german, str_spanish, str_italian, str_ouch,
};
