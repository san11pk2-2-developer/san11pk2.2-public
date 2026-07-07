﻿// ## 2023/08/30 # 黑店小小二 # 添加道具菜单 ##
// ## 2023/06/06 # 江东新风 # 测试ui ##

namespace UI_BUILDING
{

    const array<string> desc_148 = {"类型", "将军", "资金", "兵粮", "人口", "耐久", "士兵"};

    class Portwidget
    {
        array<pk::sprite9@> bbg0(2, null);
        array<pk::sprite9@> bbg1(2, null);
        array<pk::text@> btext0(2, null);
        array<pk::text@> btext1(2, null);
        array<string> title_str = {"治安", "士气"};

        void init()
        {
            for (int i = 0; i < 2; ++i)
            {
                @bbg0[i] = @null;
                @bbg1[i] = @null;
                @btext0[i] = @null;
                @btext1[i] = @null;
            }
        }
    };

    class Citywidget
    {
        array<pk::sprite9@> bbg0(1, null);
        array<pk::sprite9@> bbg1(1, null);
        array<pk::text@> btext0(1, null);
        array<pk::text@> btext1(1, null);
        array<string> title_str = {"士气"};
        pk::text@ hp_text_b;

        void init()
        {
            for (int i = 0; i < 1; ++i)
            {
                @bbg0[i] = @null;
                @bbg1[i] = @null;
                @btext0[i] = @null;
                @btext1[i] = @null;
            }
        }
    };

    class Main
    {
        // dlg126相关
        pk::button@ nbtn_126_ = @null;
        pk::force@ force126_ = @null;

        // dlg128相关
        pk::button@ nbtn_128_ = @null;
        pk::district@ district128_ = @null;

        // dlg129相关
        pk::button@ nbtn_129_ = @null;
        pk::city@ city129_ = @null;
        pk::text@ city_tech_name = @null;
        pk::text@ city_tech_desc = @null;
        pk::text@ city_pol = @null;
        pk::text@ city_mil_pol = @null;
        pk::text@ city_wounded = @null;
        pk::text@ building_pol = @null;
        pk::text@ building_mil_pol = @null;
        pk::text@ building_wounded = @null;

        // dlg148相关
        array<pk::sprite9@> bbg0_(7, null);
        array<pk::sprite9@> bbg1_(7, null);
        array<pk::text@> btext0_(7, null);
        array<pk::text@> btext1_(7, null);

        // dlg149相关
        Portwidget portwidget;

        // dlg146相关
        // pk::text@ public_order_text = @null;
        Citywidget citywidget;

        // 用于trigger241 widget_destroy
        private int _dlg126_p = -1, _dlg128_p = -1, _dlg129_p = -1, _dlg140_p = -1, _dlg141_p = -1;
        private int _dlg146_p = -1, _dlg148_p = -1, _dlg149_p = -1;

        Main()
        {
            pk::bind(210, pk::trigger210_t(dialog_init));
            pk::bind(211, pk::trigger211_t(DLG126_SETFORCE));
            pk::bind(212, pk::trigger212_t(DLG128_SETDISTRICT));
            pk::bind(213, pk::trigger213_t(DLG129_SETCITY));
            pk::bind(214, pk::trigger214_t(DLG141_SETCITY));
            pk::bind(220, pk::trigger220_t(BUILDING_HUD_INIT));
            pk::bind(222, pk::trigger222_t(DLG146_SET_CITY));
            pk::bind(223, pk::trigger223_t(DLG148_SET_BUILDING));
            pk::bind(224, pk::trigger224_t(DLG149_SET_PORT));
            pk::bind(241, pk::trigger241_t(widget_destroy)); // dlg销毁时处理野指针
        }

        void dialog_init(pk::dialog@ dlg, int dlg_id)
        {
            if (dlg_id == 148)
            {
                hook148(dlg);
                _dlg148_p = dlg.p;
            }
            else if (dlg_id == 129)
            {
                hook129(dlg);
                _dlg129_p = dlg.p;
            }
            else if (dlg_id == 128)
            {
                hook128(dlg);
                _dlg128_p = dlg.p;
            }
            else if (dlg_id == 126)
            {
                hook126(dlg);
                _dlg126_p = dlg.p;
            }
            else if (dlg_id == 140)
            {
                hook140(dlg);
                _dlg140_p = dlg.p;
            }
            else if (dlg_id == 141)
            {
                hook141(dlg);
                _dlg141_p = dlg.p;
            }
            else if (dlg_id == 146)
            {
                hook146(dlg);
                _dlg146_p = dlg.p;
            }
            else if (dlg_id == 149)
            {
                hook149(dlg);
                _dlg149_p = dlg.p;
            }
        }

        void widget_destroy(int widget_p)
        {
            if (widget_p == _dlg148_p) // 设施悬浮框
            {
                reset148();
            }
            else if (widget_p == _dlg129_p) // 都市情报
            {
                reset129();
            }
            else if (widget_p == _dlg128_p) // 军团情报
            {
                reset128();
            }
            else if (widget_p == _dlg126_p) // 势力情报
            {
                reset126();
            }
            else if (widget_p == _dlg140_p) // 都市情报-状态子dlg
            {
                reset140();
            }
            else if (widget_p == _dlg141_p) // 港关情报-状态子dlg
            {
                reset141();
            }
            else if (widget_p == _dlg146_p) // 都市悬浮框
            {
                reset146();
            }
            else if (widget_p == _dlg149_p) // 港关悬浮框
            {
                reset149();
            }
        }

        void DLG126_SETFORCE(pk::force@ force)
        {
            @force126_ = @force;
        }

        void DLG128_SETDISTRICT(pk::district@ district)
        {
            @district128_ = @district;
        }

        void DLG129_SETCITY(pk::city@ city)
        {
            @city129_ = @city;
            int city_id = city.get_id();
            array<string> city_tech_data = city_tech::tech[city_id];
            city_tech_name.set_text(pk::encode(city_tech_data[0]));
            city_tech_desc.set_text(pk::encode(city_tech_data[1]));

            int base_id = city.get_id();
            auto base_t = ch::get_base_p(base_id);
            bool need_hide = check_force(pk::city_to_building(city));
            city_pol.set_text(pk::format("{}", need_hide ? '?' : (pk::format("{}", base_t.population))));
            city_mil_pol.set_text(pk::format("{}", need_hide ? '?' : (pk::format("{}", base_t.mil_pop_all))));
            city_wounded.set_text(pk::format("{}", need_hide ? '?' : (pk::format("{}", base_t.wounded))));
        }

        void DLG141_SETCITY(pk::building@ building)
        {
            int base_id = building.get_id();
            auto base_t = ch::get_base_p(base_id);
            bool need_hide = check_force(building);
            building_pol.set_text(pk::format("{}", need_hide ? '?' : (pk::format("{}", base_t.population))));
            building_mil_pol.set_text(pk::format("{}", need_hide ? '?' : (pk::format("{}", base_t.mil_pop_all))));
            building_wounded.set_text(pk::format("{}", need_hide ? '?' : (pk::format("{}", base_t.wounded))));
        }

        void DLG146_SET_CITY(pk::building@ building)
        {
            pk::dialog@ dlg146_ = pk::get_dialog(146);
            if (dlg146_ !is null)
            {
                int building_id = building.get_id();
                if (building_id < 42)
                {
                    // dialog延长
                    dlg146_.set_size(pk::size(150, 229 + 24));
                    pk::widget@ bg = dlg146_.find_child(7188);
                    bg.set_size(138, 225 + 24);

                    // 边线和点延长
                    pk::widget@ widget = dlg146_.find_child(7223);
                    widget.set_size(4, 205 + 24);
                    @widget = dlg146_.find_child(7224);
                    widget.set_size(4, 205 + 24);
                    @widget = dlg146_.find_child(7221);
                    widget.set_pos(0, 225 + 24);
                    @widget = dlg146_.find_child(7225);
                    widget.set_pos(12, 217 + 24);
                    @widget = dlg146_.find_child(7226);
                    widget.set_pos(134, 217 + 24);

                    // 组件下移
                    @widget = dlg146_.find_child(7202);
                    widget.set_pos(7, 152 + 24);
                    @widget = dlg146_.find_child(7232);
                    widget.set_pos(7, 152 + 24 * 2);
                    @widget = dlg146_.find_child(7204);
                    widget.set_pos(7, 152 + 24 * 3);
                    @widget = dlg146_.find_child(7216);
                    widget.set_pos(51, 152 + 24);
                    @widget = dlg146_.find_child(7234);
                    widget.set_pos(51, 152 + 24 * 2);
                    @widget = dlg146_.find_child(7218);
                    widget.set_pos(51, 152 + 24 * 3);

                    @widget = dlg146_.find_child(7203);
                    widget.set_pos(7 + 5, 152 + 24 + 3);
                    @widget = dlg146_.find_child(7233);
                    widget.set_pos(7 + 5, 152 + 24 * 2 + 3);
                    @widget = dlg146_.find_child(7205);
                    widget.set_pos(7 + 5, 152 + 24 * 3 + 3);

                    @widget = dlg146_.find_child(7217);
                    widget.set_pos(51 + 12 + 3, 152 + 24 + 3);
                    @widget = dlg146_.find_child(7235);
                    widget.set_pos(51 + 36, 152 + 24 * 2 + 3);
                    @widget = dlg146_.find_child(7219);
                    widget.set_pos(51 + 28, 152 + 24 * 3 + 3);

                    for (int i = 0; i < 1; ++i)
                    {
                        citywidget.bbg0[i].set_visible(true);
                        citywidget.btext0[i].set_visible(true);
                        citywidget.btext0[i].set_text(pk::encode(citywidget.title_str[i]));
                        citywidget.bbg1[i].set_visible(true);
                        citywidget.btext1[i].set_visible(true);
                        if (i == 0)
                            citywidget.btext1[i].set_text(pk::format("{}/{}", pk::get_energy(building), pk::get_max_energy(building)));
                    }
                }
            }
            // if (pk::get_fog_state() or public_order_text is null) return ;
            // pk::city@ city = pk::building_to_city(building);
            // int public_order = city.public_order;
            // int color = 0;
            // if (public_order < 50) color = 22;
            // else if (public_order < 70) color = 17;
            // else if (public_order < 90) color = 1;
            // else if (public_order <= 99) color = 28;
            // public_order_text.set_text(pk::format("\x1b[{}x{}\x1b[0x/{}", color, city.public_order, 100));
        }

        void DLG148_SET_BUILDING(pk::building@ building)
        {
            // pk::trace("DLG148_SET_BUILDING:" + dlg148_.get_p());
            pk::dialog@ dlg148_ = pk::get_dialog(148);
            if (dlg148_ !is null)
            {
                // pk::trace("DLG148_SET_BUILDING");
                int spec_id = ch::get_spec_id(building);
                if (ch::is_valid_spec_id(spec_id) and ch::is_spec_type(building))
                {
                    // 设置组件延长--应该放到set里而不是init
                    dlg148_.set_size(pk::size(148, 203 + 24));
                    pk::widget@ bg = dlg148_.find_child(7283);
                    bg.set_size(136, 199 + 24);

                    pk::widget@ widget = dlg148_.find_child(7292);
                    widget.set_size(4, 199 - 12 + 24);
                    @widget = dlg148_.find_child(7293);
                    widget.set_size(4, 199 - 12 + 24);
                    @widget = dlg148_.find_child(7294);
                    widget.set_pos(12, 199 + 24);
                    @widget = dlg148_.find_child(7297);
                    widget.set_pos(0, 191 + 24);
                    @widget = dlg148_.find_child(7298);
                    widget.set_pos(128, 191 + 24);

                    @widget = dlg148_.find_child(7286);
                    widget.set_visible(false);
                    @widget = dlg148_.find_child(7287);
                    widget.set_visible(false);
                    @widget = dlg148_.find_child(7290);
                    widget.set_visible(false);
                    @widget = dlg148_.find_child(7291);
                    pk::text@ hp_w = @widget;
                    string hp_text = hp_w.get_text();
                    widget.set_visible(false);

                    for (int i = 0; i < 7; ++i)
                    {
                        bbg0_[i].set_visible(true);   // 府的情况下再显示
                        btext0_[i].set_visible(true); // 府的情况下再显示
                        bbg1_[i].set_visible(true);   // 府的情况下再显示
                        btext1_[i].set_visible(true); // 府的情况下再显示
                    }

                    int building_force_id = building.get_force_id();
                    int current_force_id = pk::get_current_turn_force_id();
                    bool show_data = (pk::is_valid_force_id(building_force_id) and pk::get_force(building_force_id).is_player() and current_force_id == building_force_id) or (int(pk::core::info(building, -1)) == 255);
                    auto spec_t = ch::get_spec_p(spec_id);
                    int person_id = spec_t.person;
                    // const array<string> desc_148 = { "将军", "资金", "兵粮","人口","耐久","士兵","类型"};
                    @widget = dlg148_.find_child(7285);
                    pk::text@ name_w = @widget;
                    widget.set_size(90, 16);
                    string spec_desc = pk::is_valid_person_id(person_id) ? "县城" : "县城";
                    name_w.set_text(pk::format("{}", pk::encode(ch::get_spec_name(spec_id)), pk::encode(spec_desc)));

                    // 添加县城类型信息
                    int county_type = COUNTY_LIST[spec_id][1];
                    string type_name = ch::get_spec_type_name(county_type);
                    
                    btext1_[0].set_text(pk::encode(type_name));

                    string name = pk::is_valid_person_id(person_id) ? pk::get_name(pk::get_person(person_id)) : pk::encode("无");
                    btext1_[1].set_text(!show_data ? pk::encode('？') : name);

                    btext1_[2].set_text(pk::format("{}", !show_data ? pk::encode('？') : pk::format("{}", pk::is_valid_person_id(person_id) ? spec_t.gold : 0)));
                    btext1_[3].set_text(pk::format("{}", !show_data ? pk::encode('？') : pk::format("{}", pk::is_valid_person_id(person_id) ? spec_t.food : 0)));
                    btext1_[4].set_text(pk::format("{}", !show_data ? pk::encode('？') : pk::format("{}", spec_t.population)));
                    btext1_[5].set_text(hp_text);
                    btext1_[6].set_text(pk::format("{}", !show_data ? pk::encode('？') : pk::format("{}", spec_t.troops > 0 ? spec_t.troops : 0)));
                }
                else
                {
                    // 设置组件延长--应该放到set里而不是init
                    dlg148_.set_size(pk::size(140, 79));
                    pk::widget@ bg = dlg148_.find_child(7283);
                    bg.set_size(132, 75);

                    pk::widget@ widget = dlg148_.find_child(7292);
                    widget.set_size(4, 59);
                    @widget = dlg148_.find_child(7293);
                    widget.set_size(4, 59);
                    @widget = dlg148_.find_child(7294);
                    widget.set_pos(12, 79);
                    @widget = dlg148_.find_child(7297);
                    widget.set_pos(0, 71);
                    @widget = dlg148_.find_child(7298);
                    widget.set_pos(128, 71);

                    if (!pk::is_trap_type(building) and building.facility != 设施_堤防)
                    {
                        @widget = dlg148_.find_child(7286);
                        widget.set_visible(true);
                        @widget = dlg148_.find_child(7287);
                        widget.set_visible(true);
                        @widget = dlg148_.find_child(7290);
                        widget.set_visible(true);
                        @widget = dlg148_.find_child(7291);
                        widget.set_visible(true);
                    }

                    for (int i = 0; i < 6; ++i)
                    {
                        bbg0_[i].set_visible(false);   // 府的情况下再显示
                        btext0_[i].set_visible(false); // 府的情况下再显示
                        bbg1_[i].set_visible(false);   // 府的情况下再显示
                        btext1_[i].set_visible(false); // 府的情况下再显示
                    }
                }
            }
        }

        void DLG149_SET_PORT(pk::building@ building)
        {
            pk::dialog@ dlg149_ = pk::get_dialog(149);
            if (dlg149_ !is null)
            {
                // pk::trace("DLG148_SET_BUILDING");
                int building_id = building.get_id();
                if (building_id >= 城市_末 and building_id < 据点_末)
                {
                    // dialog延长
                    dlg149_.set_size(pk::size(150, 205 + 48));
                    pk::widget@ bg = dlg149_.find_child(7304);
                    bg.set_size(138, 203 + 48);

                    // 边线和点延长
                    pk::widget@ widget = dlg149_.find_child(7331);
                    widget.set_size(4, 181 + 48);
                    @widget = dlg149_.find_child(7332);
                    widget.set_size(4, 181 + 48);
                    @widget = dlg149_.find_child(7337);
                    widget.set_pos(0, 193 + 48);
                    @widget = dlg149_.find_child(7334);
                    widget.set_pos(12, 201 + 48);
                    @widget = dlg149_.find_child(7338);
                    widget.set_pos(134, 193 + 48);

                    // 组件下移
                    @widget = dlg149_.find_child(7314);
                    widget.set_pos(7, 128 + 48);
                    @widget = dlg149_.find_child(7342);
                    widget.set_pos(7, 128 + 24 * 3);
                    @widget = dlg149_.find_child(7316);
                    widget.set_pos(7, 128 + 24 * 3);
                    @widget = dlg149_.find_child(7326);
                    widget.set_pos(51, 128 + 48);
                    @widget = dlg149_.find_child(7344);
                    widget.set_pos(51, 128 + 24 * 3);
                    @widget = dlg149_.find_child(7328);
                    widget.set_pos(51, 128 + 24 * 4);

                    @widget = dlg149_.find_child(7315);
                    widget.set_pos(7 + 5, 128 + 48 + 3);
                    @widget = dlg149_.find_child(7343);
                    widget.set_pos(7 + 5, 128 + 24 * 3 + 3);
                    @widget = dlg149_.find_child(7317);
                    widget.set_pos(7 + 5, 128 + 24 * 4 + 3);
                    @widget = dlg149_.find_child(7327);
                    widget.set_pos(51 + 12, 128 + 48 + 3);
                    @widget = dlg149_.find_child(7345);
                    widget.set_pos(51 + 36, 128 + 24 * 3 + 3);
                    @widget = dlg149_.find_child(7329);
                    widget.set_pos(51 + 28, 128 + 24 * 4 + 3);

                    auto base_t = ch::get_base_p(building_id);
                    for (int i = 0; i < 2; ++i)
                    {
                        portwidget.bbg0[i].set_visible(true);
                        portwidget.btext0[i].set_visible(true);
                        portwidget.btext0[i].set_text(pk::encode(portwidget.title_str[i]));
                        portwidget.bbg1[i].set_visible(true);
                        portwidget.btext1[i].set_visible(true);
                        if (i == 0)
                            portwidget.btext1[i].set_text(pk::format("{}/{}", base_t.public_order, 100));
                        else if (i == 1)
                            portwidget.btext1[i].set_text(pk::format("{}/{}", pk::get_energy(building), pk::get_max_energy(building)));
                    }
                }
            }
        }

        void BUILDING_HUD_INIT(pk::building@ building, pk::hud_container@ hud_container)
        {
            int spec_id = ch::get_spec_id(building);
            if (ch::is_valid_spec_id(spec_id) and ch::is_spec_type(building))
            {
                string name = ch::get_spec_name(spec_id);
                // pk::info("width:" + hud_container.get_size().width + ";" + hud_container.get_size().height);
                pk::text_hud@ text = hud_container.create_text();
                text.set_text(pk::encode(name));
                text.set_pos(5, 3);
                if (UI::show_spec_icon == 1)
                {
                    int county_type = COUNTY_LIST[spec_id][1];
                    int icon_id = -1;
                    string path;
                    switch (county_type)
                    {
                        case 县城类型_普通:
                            icon_id = -1;
                            break;
                        case 县城类型_军镇:
                            // icon_id = 453;
                            path = 'spec-37.png';
                            break;
                        case 县城类型_港口:
                            // icon_id = -1;
                            path = '';
                            break;
                        case 县城类型_富邑:
                            // icon_id = 452;
                            path = 'spec-3.png';
                            break;
                        case 县城类型_粮乡:
                            // icon_id = 702;
                            path = 'spec-4.png';
                            break;
                        case 县城类型_众邑:
                            // icon_id = 454;
                            path = 'spec-5.png';
                            break;
                        case 县城类型_异族:
                            // icon_id = 753;
                            path = 'spec-6.png';
                            break;
                        case 县城类型_拱卫:
                            // icon_id = -1;
                            path = 'spec-8.png';
                            break;
                        default:
                            icon_id = -1;
                            break;
                    }
                    if (icon_id >= 0)
                    {
                        pk::image_hud@ attr_img = hud_container.create_image(icon_id);
                        attr_img.set_size(pk::size(25, 25));
                        attr_img.set_pos(75, 0);
                    }
                    if (!path.isEmpty())
                    {
                        // path
                        pk::image_hud@ image = hud_container.create_image(0);
                        image.set_z_order(999);
                        image.set_image(pk::core_dir + "data/ui/" + path, false);
                        image.set_pos(75, -3);
                        image.set_size(pk::size(30, 30));
                    }
                }

                int building_force_id = building.get_force_id();
                int current_force_id = pk::get_current_turn_force_id();
                // 显示同盟停战信息
                if (pk::is_valid_force_id(building_force_id))
                {
                    // is_ally_or_ceasefire
                    if (current_force_id != building_force_id and pk::is_ally_or_ceasefire(building_force_id, current_force_id))
                    {
                        pk::image_hud@ img;
                        pk::force@ building_force = pk::get_force(building_force_id);

                        if (building_force.ally[current_force_id])
                            @img = hud_container.create_image(1386);
                        else
                            @img = hud_container.create_image(1418);

                        img.set_size(pk::size(16, 16));
                        img.set_pos(54, 3);
                    }
                }

                if ((pk::is_valid_force_id(building_force_id) and pk::get_force(building_force_id).is_player() and current_force_id == building_force_id) or int(pk::core::info(building, -1)) == 255)
                {
                    pk::number_hud@ num = hud_container.create_number();
                    num.set_value(ch::get_spec_p(spec_id).troops);
                    num.set_max_width(6);
                    num.set_pos(23, 20);
                }
            }
        }

        void hook146(pk::dialog@ dialog)
        {
            // if (pk::get_fog_state()) return ;
            //
            // @public_order_text = dialog.find_child(7215);

            citywidget.init();

            for (int i = 0; i < 1; ++i)
            {
                pk::sprite9@ bg0 = dialog.create_sprite9(393);
                bg0.set_size(42, 22);
                bg0.set_pos(7, 152 + 24 * i);
                bg0.set_visible(true);
                @citywidget.bbg0[i] = @bg0;

                pk::text@ text0 = dialog.create_text();
                text0.set_size(32, 16);
                text0.set_pos(7 + 5, 152 + 24 * i + 3);
                text0.set_text(pk::encode(citywidget.title_str[i]));
                text0.set_visible(true);
                @citywidget.btext0[i] = @text0;

                pk::sprite9@ bg1 = dialog.create_sprite9(411);
                bg1.set_size(88, 22);
                bg1.set_pos(51, 152 + 24 * i);
                bg1.set_visible(true);
                @citywidget.bbg1[i] = @bg1;

                pk::text@ text1 = dialog.create_text();
                text1.set_size(78, 16);
                text1.set_pos(51 + 5, 152 + 24 * i + 3);
                text1.set_text_align(2);
                text1.set_visible(true);
                @citywidget.btext1[i] = @text1;
            }
        }

        void hook148(pk::dialog@ dialog)
        {
            for (int i = 0; i < 7; ++i)
            {
                pk::sprite9@ bg0 = dialog.create_sprite9(393);
                bg0.set_size(42, 22);
                bg0.set_pos(7, 54 + 24 * i);
                bg0.set_visible(false); // 府的情况下再显示
                @bbg0_[i] = @bg0;

                pk::text@ text0 = dialog.create_text();
                text0.set_size(32, 16);
                text0.set_pos(7 + 5, 54 + 24 * i + 3);
                text0.set_text(pk::encode(desc_148[i]));
                text0.set_visible(false);
                @btext0_[i] = @text0;

                pk::sprite9@ bg1 = dialog.create_sprite9(411);
                bg1.set_size(82, 22);
                bg1.set_pos(51, 54 + 24 * i);
                bg1.set_visible(false);
                @bbg1_[i] = @bg1;

                pk::text@ text1 = dialog.create_text();
                text1.set_size(72, 16);
                text1.set_pos(51 + 5, 54 + 24 * i + 3);
                text1.set_text_align(2);
                text1.set_visible(false);
                @btext1_[i] = @text1;
            }

            // 搜索对应setDLG最快的方法是搜索对应组件text的id
            //
            // 7285是阵的名字

            // pk::sprite9@ bg = dialog.create_sprite9(411);
            // bg.set_size(pk::size(148,201));//原132，75
            //
            // bg.set_pos(pk::point(0, 0));
        }

        void hook149(pk::dialog@ dialog)
        {
            portwidget.init();

            for (int i = 0; i < 2; ++i)
            {
                pk::sprite9@ bg0 = dialog.create_sprite9(393);
                bg0.set_size(42, 22);
                bg0.set_pos(7, 128 + 24 * i);
                bg0.set_visible(true); // 府的情况下再显示
                @portwidget.bbg0[i] = @bg0;

                pk::text@ text0 = dialog.create_text();
                text0.set_size(32, 16);
                text0.set_pos(7 + 5, 128 + 24 * i + 3);
                text0.set_text(pk::encode(desc_148[i]));
                text0.set_visible(true);
                @portwidget.btext0[i] = @text0;

                pk::sprite9@ bg1 = dialog.create_sprite9(411);
                bg1.set_size(88, 22);
                bg1.set_pos(51, 128 + 24 * i);
                bg1.set_visible(true);
                @portwidget.bbg1[i] = @bg1;

                pk::text@ text1 = dialog.create_text();
                text1.set_size(78, 16);
                text1.set_pos(51 + 5, 128 + 24 * i + 3);
                text1.set_text_align(2);
                text1.set_visible(true);
                @portwidget.btext1[i] = @text1;
            }
        }

        void hook126(pk::dialog@ dialog)
        {
            pk::button@ btn5795 = dialog.find_child(5795);
            pk::button@ btn5800 = dialog.find_child(5800);
            pk::button@ btn5801 = dialog.find_child(5801);
            pk::button@ btn5802 = dialog.find_child(5802);
            pk::button@ btn5805 = dialog.find_child(5805);

            btn5800.set_pos(253 + 76, 652);     // 部队
            btn5801.set_pos(253 + 76 * 2, 652); // 武将
            btn5802.set_pos(253 + 76 * 4, 652); // 外交
            btn5795.set_pos(253 + 76 * 5, 652); // 技巧表
            btn5805.set_pos(253 + 76 * 6, 652); // 能力表

            pk::button@ nbtn_126 = dialog.create_button(214);
            @nbtn_126_ = @nbtn_126;
            nbtn_126.set_pos(253, 652);
            nbtn_126.set_size(68, 36);
            nbtn_126.set_text(pk::encode("县城"));
            // 没有县城时，灰色？
            pk::detail::funcref func0 = cast<pk::button_on_released_t@>(function(pk::button@ button) {
                main.show_force_spec_listview(main.force126_);
                // 隐藏主菜单
            });
            nbtn_126.on_button_released(func0);

            pk::button@ nbtn_item = dialog.create_button(214); // 国库
            nbtn_item.set_pos(253 + 76 * 3, 652);
            nbtn_item.set_size(68, 36);
            nbtn_item.set_text(pk::encode("道具"));
            func0 = cast<pk::button_on_released_t@>(function(pk::button@ button) {
                pk::list<pk::item@> force_item_list;
                pk::list<pk::item@> select_item_list;
                for (int i = 0; i < 901; i += 1)
                {
                    pk::item@ item = pk::get_item(i);
                    if (item !is null and item.status == 宝物状态_登场)
                    {
                        pk::person@ person = pk::get_person(item.owner);
                        if (person !is null && person.get_force_id() == main.force126_.get_id())
                        {
                            force_item_list.add(item);
                        }
                        else if (item.owner >= 武将_末 and (item.owner - 武将_末) == main.force126_.get_id())
                        {
                            force_item_list.add(item);
                        }
                    }
                }

                pk::list<pk::item@> item_list = pk::item_selector(pk::encode('势力道具'), pk::encode('势力武将所有道具以及国库道具'), force_item_list, 0, 0, select_item_list, 1);
            });
            nbtn_item.on_button_released(func0);
        }

        void hook128(pk::dialog@ dialog)
        {
            pk::button@ btn5953 = dialog.find_child(5953);
            pk::button@ btn5954 = dialog.find_child(5954);

            btn5953.set_pos(177, 652);      //(btn5953.get_pos().x +76, btn5953.get_pos().y);
            btn5954.set_pos(177 + 76, 652); // (btn5954.get_pos().x + 76, btn5954.get_pos().y);

            pk::button@ nbtn_128 = dialog.create_button(214);
            @nbtn_128_ = @nbtn_128;
            nbtn_128.set_pos(101, 652);
            nbtn_128.set_size(68, 36);
            nbtn_128.set_text(pk::encode("县城"));
            // 没有县城时，灰色？
            pk::detail::funcref func0 = cast<pk::button_on_released_t@>(function(pk::button@ button) {
                main.show_district_spec_listview(main.district128_);
                // 隐藏主菜单
            });
            nbtn_128.on_button_released(func0);
        }

        void hook129(pk::dialog@ dialog)
        {
            pk::button@ btn6027 = dialog.find_child(6027);
            pk::button@ btn6025 = dialog.find_child(6025);

            btn6025.set_pos(177 + 76, 652); //(btn6025.get_pos().x +76, btn6025.get_pos().y);
            btn6027.set_pos(177, 652);      // (btn6027.get_pos().x + 76, btn6027.get_pos().y);

            pk::button@ nbtn_129 = dialog.create_button(214);
            @nbtn_129_ = @nbtn_129;
            nbtn_129.set_pos(101, 652);
            nbtn_129.set_size(68, 36);
            nbtn_129.set_text(pk::encode("县城"));
            // 没有县城时，灰色？
            pk::detail::funcref func0 = cast<pk::button_on_released_t@>(function(pk::button@ button) {
                main.show_city_spec_listview(main.city129_);
                // 隐藏主菜单
            });
            nbtn_129.on_button_released(func0);

            pk::widget@ box = dialog.find_child(5984);

            pk::sprite9@ city_tech_name_sp9 = dialog.create_sprite9(357);
            city_tech_name_sp9.set_pos(469, 88 + box.get_pos().y);
            city_tech_name_sp9.set_size(90, 28);
            @city_tech_name = dialog.create_text();
            city_tech_name.set_pos(469, 88 + box.get_pos().y + 3);
            city_tech_name.set_size(90, 22);
            city_tech_name.set_text_align(0x4 | 0x20);

            pk::sprite9@ city_tech_desc_sp9 = dialog.create_sprite9(411);
            city_tech_desc_sp9.set_pos(560, 88 + box.get_pos().y);
            city_tech_desc_sp9.set_size(374, 28);
            @city_tech_desc = dialog.create_text();
            city_tech_desc.set_pos(560 + 3, 88 + box.get_pos().y + 3);
            city_tech_desc.set_size(361, 22);
            city_tech_desc.set_text_align(0x1 | 0x20);
        }

        void hook140(pk::dialog@ dialog)
        {
            pk::widget@ widget6640 = dialog.find_child(6640);
            pk::widget@ widget6648 = dialog.find_child(6648);

            pk::image@ img6640 = dialog.create_image(713);
            img6640.set_pos(330, 166);
            img6640.set_size(16, 16);

            pk::image@ img6648 = dialog.create_image(714);
            img6648.set_pos(330, 281);
            img6648.set_size(16, 16);

            pk::sprite0@ top_line = dialog.create_sprite0(427);
            top_line.set_pos(346, 166);
            top_line.set_size(157, 16);

            pk::sprite0@ btm_line = dialog.create_sprite0(427);
            btm_line.set_pos(346, 281);
            btm_line.set_size(157, 16);

            pk::sprite0@ right_line = dialog.create_sprite0(434);
            right_line.set_pos(503, 182);
            right_line.set_size(16, 99);

            widget6640.set_pos(widget6640.get_pos().x + 173, widget6640.get_pos().y);
            widget6648.set_pos(widget6648.get_pos().x + 173, widget6648.get_pos().y);

            pk::sprite9@ btn_pol = dialog.create_sprite9(393);
            btn_pol.set_size(74, 22);
            btn_pol.set_pos(346, 181);
            pk::text@ btn_pol_text = dialog.create_text();
            btn_pol_text.set_size(64, 16);
            btn_pol_text.set_pos(351, 184);
            btn_pol_text.set_text_align(0x4 | 0x20);
            btn_pol_text.set_text(pk::encode("常规人口"));

            pk::sprite9@ btn_pol_val = dialog.create_sprite9(411);
            btn_pol_val.set_size(82, 22);
            btn_pol_val.set_pos(422, 181);
            pk::text@ btn_pol_val_text = dialog.create_text();
            btn_pol_val_text.set_size(72, 16);
            btn_pol_val_text.set_pos(427, 184);
            btn_pol_val_text.set_text_align(0x2 | 0x20);
            btn_pol_val_text.set_text("");

            @city_pol = @btn_pol_val_text;

            pk::sprite9@ btn_mil_pol = dialog.create_sprite9(393);
            btn_mil_pol.set_size(74, 22);
            btn_mil_pol.set_pos(346, 207);
            pk::text@ btn_mil_pol_text = dialog.create_text();
            btn_mil_pol_text.set_size(64, 16);
            btn_mil_pol_text.set_pos(351, 210);
            btn_mil_pol_text.set_text_align(0x4 | 0x20);
            btn_mil_pol_text.set_text(pk::encode("兵役人口"));

            pk::sprite9@ btn_mil_pol_val = dialog.create_sprite9(411);
            btn_mil_pol_val.set_size(82, 22);
            btn_mil_pol_val.set_pos(422, 207);
            pk::text@ btn_mil_pol_val_text = dialog.create_text();
            btn_mil_pol_val_text.set_size(72, 16);
            btn_mil_pol_val_text.set_pos(427, 210);
            btn_mil_pol_val_text.set_text_align(0x2 | 0x20);
            btn_mil_pol_val_text.set_text("");

            @city_mil_pol = @btn_mil_pol_val_text;

            pk::sprite9@ btn_wounded = dialog.create_sprite9(393);
            btn_wounded.set_size(74, 22);
            btn_wounded.set_pos(346, 233);
            pk::text@ btn_wounded_text = dialog.create_text();
            btn_wounded_text.set_size(64, 16);
            btn_wounded_text.set_pos(351, 236);
            btn_wounded_text.set_text_align(0x4 | 0x20);
            btn_wounded_text.set_text(pk::encode("据点伤兵"));

            pk::sprite9@ btn_wounded_val = dialog.create_sprite9(411);
            btn_wounded_val.set_size(82, 22);
            btn_wounded_val.set_pos(422, 233);
            pk::text@ btn_wounded_val_text = dialog.create_text();
            btn_wounded_val_text.set_size(72, 16);
            btn_wounded_val_text.set_pos(427, 236);
            btn_wounded_val_text.set_text_align(0x2 | 0x20);
            btn_wounded_val_text.set_text("");

            @city_wounded = @btn_wounded_val_text;
        }

        void hook141(pk::dialog@ dialog)
        {
            dialog.set_size(dialog.get_size().width, 300);
            pk::widget@ widget6748 = dialog.find_child(6748);
            // pk::widget@ widget6751 = dialog.find_child(6751);
            // widget6751.set_pos(widget6751.get_pos().x, 281);

            array<int> ids0 = {6749, 6817, 6750};
            for (int i = 0; i < 3; i += 1)
            {
                pk::sprite0@ sprite = dialog.find_child(ids0[i]);
                sprite.set_size(16, 99);
            }

            array<int> ids1 = {6751, 6752, 6816, 6819, 6753};
            for (int i = 0; i < 5; i += 1)
            {
                pk::sprite0@ sprite = dialog.find_child(ids1[i]);
                sprite.set_pos(sprite.get_pos().x, 281);
            }

            array<int> ids2 = {6748, 6750, 6753};
            for (int i = 0; i < 3; i += 1)
            {
                pk::sprite0@ sprite = dialog.find_child(ids2[i]);
                sprite.set_pos(sprite.get_pos().x + 46, sprite.get_pos().y);
            }

            array<int> ids3 = {6819, 6820};
            for (int i = 0; i < 2; i += 1)
            {
                pk::sprite0@ sprite = dialog.find_child(ids3[i]);
                sprite.set_size(sprite.get_size().width + 46, 16);
            }

            for (int i = 6811; i <= 6815; i += 1)
            {
                pk::widget@ widget = dialog.find_child(i);
                widget.set_pos(widget.get_pos().x - 141, widget.get_pos().y + 52);
            }

            pk::sprite9@ btn_pol = dialog.create_sprite9(393);
            btn_pol.set_size(74, 22);
            btn_pol.set_pos(157, 181);
            pk::text@ btn_pol_text = dialog.create_text();
            btn_pol_text.set_size(64, 16);
            btn_pol_text.set_pos(162, 184);
            btn_pol_text.set_text_align(0x4 | 0x20);
            btn_pol_text.set_text(pk::encode("常规人口"));

            pk::sprite9@ btn_pol_val = dialog.create_sprite9(411);
            btn_pol_val.set_size(82, 22);
            btn_pol_val.set_pos(233, 181);
            pk::text@ btn_pol_val_text = dialog.create_text();
            btn_pol_val_text.set_size(72, 16);
            btn_pol_val_text.set_pos(238, 184);
            btn_pol_val_text.set_text_align(0x2 | 0x20);
            btn_pol_val_text.set_text("");

            @building_pol = @btn_pol_val_text;

            pk::sprite9@ btn_mil_pol = dialog.create_sprite9(393);
            btn_mil_pol.set_size(74, 22);
            btn_mil_pol.set_pos(157, 207);
            pk::text@ btn_mil_pol_text = dialog.create_text();
            btn_mil_pol_text.set_size(64, 16);
            btn_mil_pol_text.set_pos(162, 210);
            btn_mil_pol_text.set_text_align(0x4 | 0x20);
            btn_mil_pol_text.set_text(pk::encode("兵役人口"));

            pk::sprite9@ btn_mil_pol_val = dialog.create_sprite9(411);
            btn_mil_pol_val.set_size(82, 22);
            btn_mil_pol_val.set_pos(233, 207);
            pk::text@ btn_mil_pol_val_text = dialog.create_text();
            btn_mil_pol_val_text.set_size(72, 16);
            btn_mil_pol_val_text.set_pos(238, 210);
            btn_mil_pol_val_text.set_text_align(0x2 | 0x20);
            btn_mil_pol_val_text.set_text("");

            @building_mil_pol = @btn_mil_pol_val_text;

            pk::sprite9@ btn_wounded = dialog.create_sprite9(393);
            btn_wounded.set_size(74, 22);
            btn_wounded.set_pos(157, 233);
            pk::text@ btn_wounded_text = dialog.create_text();
            btn_wounded_text.set_size(64, 16);
            btn_wounded_text.set_pos(162, 236);
            btn_wounded_text.set_text_align(0x4 | 0x20);
            btn_wounded_text.set_text(pk::encode("据点伤兵"));

            pk::sprite9@ btn_wounded_val = dialog.create_sprite9(411);
            btn_wounded_val.set_size(82, 22);
            btn_wounded_val.set_pos(233, 233);
            pk::text@ btn_wounded_val_text = dialog.create_text();
            btn_wounded_val_text.set_size(72, 16);
            btn_wounded_val_text.set_pos(238, 236);
            btn_wounded_val_text.set_text_align(0x2 | 0x20);
            btn_wounded_val_text.set_text("");

            @building_wounded = @btn_wounded_val_text;
        }

        void show_city_spec_listview(pk::city@ city)
        {
            auto arr = ch::get_city_able_spec_int16(city);
            UI::spec_selector(pk::encode("县城一览"), pk::encode("县城一览"), arr, 0, 0);
        }

        void show_force_spec_listview(pk::force@ force)
        {
            auto arr = ch::get_force_able_spec_int16(force);
            UI::spec_selector(pk::encode("县城一览"), pk::encode("县城一览"), arr, 0, 0);
        }

        void show_district_spec_listview(pk::district@ district)
        {
            auto arr = ch::get_district_able_spec_int16(district);
            UI::spec_selector(pk::encode("县城一览"), pk::encode("县城一览"), arr, 0, 0);
        }

        bool check_force(pk::building@ building)
        {
            int base_id = building.get_id();
            auto base_t = ch::get_base_p(base_id);
            if (!ch::get_set_p(0).get_mod_set(信息迷雾系统_开关))
                return false;
            if (building.is_player())
                return false;
            if (pk::is_player_controlled(building))
                return false;
            if (building.get_force_id() == pk::get_current_turn_force_id())
                return false;
            return base_t.spy_lv[pk::get_current_turn_force_id()] == 0;
        }

        void reset126()
        {
            @nbtn_126_ = null;
            _dlg126_p = -1;
            // pk::trace("reset126 DONE");
        }

        void reset128()
        {
            @nbtn_128_ = null;
            _dlg128_p = -1;
            // pk::trace("reset128 DONE");
        }

        void reset129()
        {
            @nbtn_129_ = null;
            @city_tech_name = null;
            @city_tech_desc = null;
            _dlg129_p = -1;
            // pk::trace("reset129 DONE");
        }

        void reset140()
        {
            @city_pol = null;
            @city_mil_pol = null;
            @city_wounded = null;
            _dlg140_p = -1;
            // pk::trace("reset140 DONE");
        }

        void reset141()
        {
            @building_pol = null;
            @building_mil_pol = null;
            @building_wounded = null;
            _dlg141_p = -1;
            // pk::trace("reset141 DONE");
        }

        void reset146()
        {
            citywidget.init();
            _dlg146_p = -1;
            // pk::trace("reset146 DONE");
        }

        void reset148()
        {
            for (uint i = 0; i < bbg0_.length; ++i)
            {
                @bbg0_[i] = null;
                @btext0_[i] = null;
                @bbg1_[i] = null;
                @btext1_[i] = null;
            }
            _dlg148_p = -1;
            // pk::trace("reset148 DONE");
        }

        void reset149()
        {
            portwidget.init();
            _dlg149_p = -1;
            // pk::trace("reset149 DONE");
        }

    }

    Main main;

} // namespace UI_BUILDING