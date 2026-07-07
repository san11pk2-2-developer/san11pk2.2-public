// ## 2026/1/11 # 闲卿 ---修复放弃伤兵二动
// ## 2024/10/18 # 闲卿 ---完成伤兵处置
// ## 2024/4/9 # 墨玉丹青 --- 分兵

namespace 处置伤兵
{

    const uint8 放弃伤兵士气下降数 = 10;
    const uint8 护送回城士气增长数最大值 = 10;
    const uint8 敌军附近范围 = 2;
    const uint16 最小护送人员 = 500;
    const uint16 最小护送伤兵 = 500;
    const array<string> 按钮文本 = {"士兵", "伤兵", "粮食"};
    class Main
    {

        pk::unit@ src_unit;
        pk::point src_pos_;
        pk::point over_pos;
        int temp_troops_unit;
        int temp_food_unit;
        // int temp_gold_unit;
        int temp_wounded_unit;
        int count_list;
        int temp_troops;
        int temp_food;
        int temp_gold;
        int temp_wounded;
        int province_id = 0;
        // int confirm_value;
        float deserter;
        // pk::person@ select_person;
        // pk::person@ select_person2;
        pk::dialog@ main_dialog;
        pk::list<pk::person@> fenbing_unit_list;
        array<pk::button@> button_wuzi(3, null); // 士兵,资金,兵粮
        array<pk::text@> text_wuzi(3, null);     // 士兵,资金,兵粮
        array<pk::slider@> troop_slider_all(3, null);
        array<pk::button@> button_wuzi_min(3, null); // 士兵,资金,兵粮
        array<pk::button@> button_wuzi_mid(3, null); // 士兵,资金,兵粮
        array<pk::button@> button_wuzi_max(3, null); // 士兵,资金,兵粮
        Main()
        {
            pk::menu_item main_fenbing_;
            main_fenbing_.menu = 菜单_部队;
            main_fenbing_.shortcut = "S";
            main_fenbing_.init = cast<pk::unit_menu_item_init_t@>(function(pk::unit@ unit, src_pos) {
                @main.src_unit = @unit;
                main.src_pos_ = src_pos;
                auto unit_p = ch::get_unit_p(unit.get_id());
                main.temp_troops_unit = 0;
                main.temp_food_unit = main.src_unit.food;
                // main.temp_wounded_unit = main.src_unit.gold;
                main.temp_wounded_unit = unit_p.wounded;
                main.temp_troops = 最小护送人员;
                main.temp_food = 0;
                main.temp_wounded = 最小护送伤兵;
                main.count_list = 0;
            });
            main_fenbing_.is_visible = cast<pk::menu_item_is_visible_t@>(function() { return main.isVisble(); });
            main_fenbing_.get_text = cast<pk::menu_item_get_text_t@>(function() { return pk::encode("处置伤兵"); });
            int 主菜单 = pk::add_menu_item(main_fenbing_);

            pk::menu_item 子菜单_就地放弃;
            子菜单_就地放弃.menu = 主菜单;
            子菜单_就地放弃.shortcut = "3";
            子菜单_就地放弃.is_visible = cast<pk::menu_item_is_enabled_t@>(function() { return main.isVisble(); });
            子菜单_就地放弃.is_enabled = cast<pk::menu_item_is_enabled_t@>(function() { return main.isEnabled_fq(); });
            子菜单_就地放弃.get_text = cast<pk::menu_item_get_text_t@>(function() { return pk::encode("就地放弃"); });
            // 子菜单_就地放弃.get_targets = cast<pk::unit_menu_item_get_targets_t@>(function() { return
            // main.get_targets_arr_fenbing_item(); });
            子菜单_就地放弃.handler = cast<pk::unit_menu_item_handler_t@>(function(dst_pos) { return main.handler_fq(dst_pos); });
            子菜单_就地放弃.get_desc = cast<pk::menu_item_get_desc_t@>(function() { return pk::encode(main.getDesc_fq()); });
            pk::add_menu_item(子菜单_就地放弃);

            pk::menu_item 子菜单_fenbing_item;
            子菜单_fenbing_item.menu = 主菜单;
            子菜单_fenbing_item.shortcut = "4";
            子菜单_fenbing_item.is_visible = cast<pk::menu_item_is_enabled_t@>(function() { return main.isVisble(); });
            子菜单_fenbing_item.is_enabled = cast<pk::menu_item_is_enabled_t@>(function() { return main.isEnabled(); });
            子菜单_fenbing_item.get_text = cast<pk::menu_item_get_text_t@>(function() { return pk::encode("护送回城"); });
            子菜单_fenbing_item.get_targets = cast<pk::unit_menu_item_get_targets_t@>(function() { return main.get_targets_arr_fenbing_item(); });
            子菜单_fenbing_item.handler = cast<pk::unit_menu_item_handler_t@>(function(dst_pos) { return main.handler_fenbing_item(dst_pos); });
            子菜单_fenbing_item.get_desc = cast<pk::menu_item_get_desc_t@>(function() { return pk::encode(main.getDesc_fenbing()); });
            pk::add_menu_item(子菜单_fenbing_item);

            pk::menu_item 子菜单_移交伤兵;
            子菜单_移交伤兵.menu = 主菜单;
            子菜单_移交伤兵.shortcut = "5";
            子菜单_移交伤兵.is_visible = cast<pk::menu_item_is_enabled_t@>(function() { return main.isVisble(); });
            子菜单_移交伤兵.is_enabled = cast<pk::menu_item_is_enabled_t@>(function() { return main.isEnabled_yj(); });
            子菜单_移交伤兵.get_text = cast<pk::menu_item_get_text_t@>(function() { return pk::encode("移交伤兵"); });
            子菜单_移交伤兵.get_targets = cast<pk::unit_menu_item_get_targets_t@>(function() { return main.get_targets_arr_yj(); });
            子菜单_移交伤兵.handler = cast<pk::unit_menu_item_handler_t@>(function(dst_pos) { return main.handler_yj(dst_pos); });
            子菜单_移交伤兵.get_desc = cast<pk::menu_item_get_desc_t@>(function() { return pk::encode(main.getDesc_yj()); });
            pk::add_menu_item(子菜单_移交伤兵);
        }
        bool isVisble()
        {
            if (pk::is_campaign() or pk::is_mission_running())
                return false;
            return true;
        }

        //---------------------------------------------------------------------------
        //  就地放弃
        //---------------------------------------------------------------------------
        string getDesc_fq()
        {
            auto unit_p = ch::get_unit_p(src_unit.get_id());
            if (unit_p.wounded == 0)
                return "没有伤兵";
            if (count_enemies_around(src_pos_) > 0)
                return "附近有敌军无法舍弃";

            return "执行舍弃伤兵";
        }

        bool isEnabled_fq()
        {
            auto unit_p = ch::get_unit_p(src_unit.get_id());
            if (unit_p.wounded == 0)
                return false;
            if (count_enemies_around(src_pos_) > 0)
                return false;
            return true;
        }

        bool handler_fq(pk::point dst_pos)
        {
            pk::int_bool deal0;
            auto unit_p = ch::get_unit_p(src_unit.get_id());
            pk::building@ building;
            if (pk::get_person(main.src_unit.leader).location < 据点_末)
                @building = pk::get_building(pk::get_person(main.src_unit.leader).location);
            else
                @building = pk::get_building(pk::get_person(main.src_unit.leader).service);
            province_id = pk::get_province_id(building.pos);
            deserter = ch::get_set_p(0).province_deserter[province_id];
            int max = unit_p.wounded;
            deal0 = pk::dialog::numberpad(pk::encode("放弃伤兵数"), 1, max, 1, pk::dialog::numberpad_t(numberpad_t));
            bool duel = deal0.second;
            if (duel)
            {
                unit_p.wounded -= deal0.first;
                pk::message_box(pk::encode("我军已难以带着这些伤兵了,此处较为安全,让他们自寻生路吧!"), pk::get_person(src_unit.leader));
                pk::message_box(pk::encode("将军难道要抛弃这些弟兄吗?!"), pk::get_person(武将_卫兵));
                pk::message_box(pk::encode("将军,士兵们有所动摇..."), pk::get_person(武将_文官));
                pk::add_energy(src_unit, -pk::min(放弃伤兵士气下降数, src_unit.energy), true);
                ch::add_province_deserter(province_id, +deal0.first); // 放弃的伤兵转为流民
            }
            // bool result = pk::get_fog_state();
            // if (!result)
            // {
            pk::set_action_done(main.src_unit);
            // }

            return true;
        }
        //---------------------------------------------------------------------------
        //  就地放弃 end
        //---------------------------------------------------------------------------

        //---------------------------------------------------------------------------
        //  护送回城
        //---------------------------------------------------------------------------
        string getDesc_fenbing()
        {
            pk::building@ area_building = pk::get_building(pk::get_building_id(main.src_pos_));
            auto unit_p = ch::get_unit_p(src_unit.get_id());
            int count = 0;
            if (main.src_unit.deputy[0] > -1)
                count++;
            if (main.src_unit.deputy[1] > -1)
                count++;
            // if (main.src_unit.troops < 2000 || main.src_unit.food < 4000 || count == 0)
            // 	return "部队需要同时满足士兵2k+,粮草4k+,武将数至少2,才能进行分兵!";
            if (count == 0)
                return "没有副将";
            if (count_enemies_around(src_pos_) > 0)
                return "附近有敌军无法护送";

            if (main.src_unit.get_force_id() != area_building.get_force_id())
                return "不在己方领土";

            if (unit_p.wounded < 最小护送伤兵)
                return pk::format("伤兵不足，需{}伤兵才可执行", 最小护送伤兵);

            if (src_unit.troops < 最小护送人员 + 1)
                return "护送人员不足";

            return "进行护送回城";
        }
        bool isEnabled()
        {
            pk::building@ area_building = pk::get_building(pk::get_building_id(main.src_pos_));
            auto unit_p = ch::get_unit_p(src_unit.get_id());
            int count = 0;
            if (main.src_unit.deputy[0] > -1)
                count++;
            if (main.src_unit.deputy[1] > -1)
                count++;
            if (count == 0)
                return false;
            if (unit_p.wounded < 最小护送伤兵)
                return false;
            if (count_enemies_around(src_pos_) > 0)
                return false;
            if (src_unit.troops < 最小护送人员 + 1)
                return false;
            if (main.src_unit.get_force_id() != area_building.get_force_id())
                return false;

            // if (main.src_unit.troops < 2000 || main.src_unit.food < 4000)
            // 	return false;
            return true;
        }

        pk::array<pk::point_int> get_targets_arr_fenbing_item()
        {
            int point_type = 3;
            pk::array<pk::point_int> targets;
            for (int i = 1; i < 2; i++)
            {
                array<pk::point> rings = pk::ring(src_pos_, i);
                for (int pos_index = 0; pos_index < int(rings.length); pos_index++)
                {
                    pk::point dst_pos = rings[pos_index];
                    pk::hex@ hex = pk::get_hex(dst_pos);
                    if (hex.has_building || hex.has_unit)
                        continue;
                    int terrain_id = hex.terrain;
                    if (!pk::is_valid_terrain_id(terrain_id))
                        continue;
                    if (!pk::is_terrain_enabled(terrain_id))
                        continue;
                    if (pk::is_on_fire(dst_pos))
                        continue;
                    targets.insertLast(pk::point_int(dst_pos, point_type));
                }
            }
            return targets;
        }

        bool handler_fenbing_item(pk::point dst_pos) // 选择目标
        {
            main.over_pos = dst_pos;
            pk::dialog@ dialog = create_dlg();

            if (fenbing_unit_list.count == 0)
                return true;
            open_dlg(dialog);
            // handler_fenbing_button(dst_pos);
            // main.main_dialog.close(1);
            return true;
        }

        void open_dlg(pk::dialog@ dialog)
        {
            // 信息变更_初始化();
            dialog.open();
            dialog.close(1);
            dialog.delete();
        }
        //---------------------------------------------------------------------------
        //  护送回城 end
        //---------------------------------------------------------------------------

        //---------------------------------------------------------------------------
        //  移交伤兵
        //---------------------------------------------------------------------------
        string getDesc_yj()
        {
            auto unit_p = ch::get_unit_p(src_unit.get_id());
            if (unit_p.wounded == 0)
                return "没有伤兵";
            if (count_enemies_around(src_pos_) > 0)
                return "附近有敌军无法移交";
            if (get_targets_arr_yj().length == 0)
                return "附近没有可用的友军";
            return "执行移交伤兵";
        }
        bool isEnabled_yj()
        {
            auto unit_p = ch::get_unit_p(src_unit.get_id());
            if (unit_p.wounded == 0)
                return false;
            if (count_enemies_around(src_pos_) > 0)
                return false;
            if (get_targets_arr_yj().length == 0)
                return false;
            return true;
        }

        pk::array<pk::point_int> get_targets_arr_yj()
        {
            pk::array<pk::point_int> target_pos;
            auto range = pk::ring(src_pos_, 1);
            for (int i = 0; i < int(range.length); i++)
            {
                pk::unit@ target_unit = pk::get_unit(range[i]);
                if (target_unit !is null and get_max_wounded_can_yj(main.src_unit, target_unit) <= 0)
                    continue;
                if (target_unit !is null and !pk::is_enemy(main.src_unit, target_unit))
                    target_pos.insertLast(pk::point_int(range[i], 0));
            }
            return target_pos;
        }

        bool handler_yj(pk::point dst_pos)
        {
            pk::int_bool deal0;
            pk::unit@ dst_unit = pk::get_unit(dst_pos);
            auto unit_dst = ch::get_unit_p(dst_unit.get_id());
            auto unit_p = ch::get_unit_p(src_unit.get_id());
            int max = get_max_wounded_can_yj(src_unit, dst_unit);
            deal0 = pk::dialog::numberpad(pk::encode("移交伤兵数"), 1, max, 1, pk::dialog::numberpad_t(numberpad_t));
            bool duel = deal0.second;
            if (duel)
            {
                // pk::message_box(pk::encode("报告将军！附近有我军运输队经过"), pk::get_person(武将_卫兵));
                // pk::message_box(pk::encode("我军已有一些兵士受伤，不如..."), pk::get_person(武将_文官));
                // pk::message_box(pk::encode(pk::format("{}将军且慢走，这些伤兵留着我这已是拖累",)),
                // pk::get_person(main.src_unit.leader)); pk::message_box(pk::encode("将军,士兵们有所动摇..."),
                // pk::get_person(武将_文官)); pk::add_energy(main.src_unit, pk::min(护送回城士气增长数最大值,
                // deal0.first/100), true);
                unit_p.wounded -= deal0.first;
                unit_dst.wounded += deal0.first;
                src_unit.update();
                dst_unit.update();
            }
            return true;
        }
        //---------------------------------------------------------------------------
        //  移交伤兵 end
        //---------------------------------------------------------------------------

        pk::dialog@ create_dlg()
        {
            int count = 0;
            if (main.src_unit.deputy[0] > -1)
                count++;
            if (main.src_unit.deputy[1] > -1)
                count++;
            pk::list<pk::person@> list;
            int person_id = -1;
            if (main.src_unit.deputy[0] > -1)
                list.add(pk::get_person(main.src_unit.deputy[0]));
            if (main.src_unit.deputy[1] > -1)
                list.add(pk::get_person(main.src_unit.deputy[1]));
            fenbing_unit_list = pk::person_selector(pk::encode("护送武将选择"), pk::encode("请选择进行护送的武将."), list, 1, count);
            main.temp_troops_unit = main.get_max_troops(main.src_unit, fenbing_unit_list);
            if (fenbing_unit_list.count == 0)
            {
                // main.main_dialog.close(1);
                pk::message_box(pk::encode("没有选择副将,无法进行护送!\n\x1b[17x若\x1b[16x屏幕卡住时\x1b[17x,按\x1b["
                                           "17x鼠标右键\x1b[1x即可恢复正常"),
                                pk::get_person(main.src_unit.leader));
                // main.src_unit.action_done = true;
                // if (int(pk::option["San11Option.EnableInfiniteAction"]) != 0)
                // main.src_unit.action_done = false;
                // 代码跑到此处部队仍会变成已行动，不理解原理
                @main_dialog = null;
                return null;
            }
            else
            {
                pk::dialog@ dialog = pk::new_dialog();
                @main_dialog = @dialog;
                pk::size dialog_size = pk::size(560, 100);
                main.count_list = fenbing_unit_list.count;
                auto buttons = UI::create_dlg_320(dialog, dialog_size, pk::encode("护送人员配置"));
                pk::button@ ok_button = buttons[0];
                pk::button@ esc_button = buttons[1];

                // 加入退出时置空所有引用的逻辑
                pk::detail::funcref func = pk::widget_on_destroy_t(_on_destory_main_dlg);
                // pk::detail::funcref func = cast<pk::widget_on_destroy_t@>(function(pk::widget@ self) {
                //     main.reset_main_dlg();
                //     pk::detail::funcref funcX = cast<pk::widget_on_destroy_t@>(function(pk::widget@ self) {
                //         // dummy function
                //         pk::trace("this is a dummy function.");
                //     });
                //     self.on_widget_destroy(funcX);
                // });
                dialog.on_widget_destroy(func);

                dialog.set_pos(pk::get_resolution().width / 2 - dialog_size.width / 2, pk::get_resolution().height / 2 - dialog_size.height / 2 - 60);
                pk::detail::funcref func0 = cast<pk::button_on_released_t@>(function(pk::button@ button) { main.main_dialog.close(1); });
                pk::detail::funcref func1 = cast<pk::button_on_released_t@>(function(pk::button@ button) {
                    pk::message_box(pk::encode("许多兄弟受伤了,副将护送他们回城吧!"), pk::get_person(main.src_unit.leader));
                    // pk::message_box(pk::encode("让我军副将护送回城一批吧"), pk::get_person(main.src_unit.leader));
                    // pk::message_box(pk::encode("......"), pk::get_person(武将_卫兵));
                    // pk::message_box(pk::encode("将士们不"), pk::get_person(武将_文官));
                    /*int temp_troops;
                    int temp_food;
                    int temp_gold;*/
                    pk::building@ building = pk::get_building(pk::get_person(main.src_unit.leader).service);
                    auto unit_p = ch::get_unit_p(main.src_unit.get_id());
                    auto start_weapon = main.src_unit.stock[0];
                    auto over_weapon = start_weapon.id;
                    // pk::trace(pk::format("兵器为{}",over_weapon));
                    if (over_weapon == 兵器_冲车 or over_weapon == 兵器_木兽 or over_weapon == 兵器_井阑 or over_weapon == 兵器_投石)
                        over_weapon = 兵器_剑;
                    float 下降比例 = 0.0f;
                    下降比例 = float(main.temp_troops) / float(main.temp_troops + main.temp_wounded);
                    int 下降士气数 = main.src_unit.energy - int(main.src_unit.energy * 下降比例);
                    // pk::trace(pk::format("运送士兵{},运送伤兵与士兵总和{}下降比例是{}",main.temp_troops,(main.temp_troops
                    // + main.temp_wounded),下降比例));
                    // pk::trace(pk::format("原士气{},减少了{}下降比例是{}",main.src_unit.energy,int(main.src_unit.energy*下降比例),下降比例));
                    // pk::trace(pk::format("下降士气数{}",下降士气数));
                    if (main.count_list == 1)
                    {
                        if (main.fenbing_unit_list[0].get_id() == main.src_unit.deputy[0])
                        {
                            pk::person@ unit_leader = pk::get_person(main.src_unit.deputy[0]);
                            pk::unit@ over_unit = pk::create_unit(building, unit_leader, null, null, main.temp_troops, over_weapon, 兵器_走舸, main.temp_gold, main.temp_food, main.over_pos);
                            auto unit_over = ch::get_unit_p(over_unit.get_id());
                            main.src_unit.deputy[0] = main.src_unit.deputy[1];
                            main.src_unit.deputy[1] = -1;
                            unit_p.wounded -= main.temp_wounded;
                            unit_over.wounded = main.temp_wounded;
                            over_unit.energy = main.src_unit.energy;
                            pk::add_troops(main.src_unit, -main.temp_troops, true);
                            // pk::add_gold(main.src_unit, -main.temp_wounded, true);
                            pk::add_food(main.src_unit, -main.temp_food, true);
                            pk::add_energy(over_unit, -下降士气数, true);
                            pk::add_energy(main.src_unit, pk::min(护送回城士气增长数最大值, main.temp_wounded / 100), true);
                            pk::set_action_done(over_unit);
                        }
                        else
                        {
                            pk::person@ unit_leader = pk::get_person(main.src_unit.deputy[1]);
                            pk::unit@ over_unit = pk::create_unit(building, unit_leader, null, null, main.temp_troops, over_weapon, 兵器_走舸, main.temp_gold, main.temp_food, main.over_pos);
                            auto unit_over = ch::get_unit_p(over_unit.get_id());
                            over_unit.energy = main.src_unit.energy;
                            main.src_unit.deputy[1] = -1;
                            unit_p.wounded -= main.temp_wounded;
                            unit_over.wounded = main.temp_wounded;
                            over_unit.energy = main.src_unit.energy;
                            pk::add_troops(main.src_unit, -main.temp_troops, true);
                            // pk::add_gold(main.src_unit, -main.temp_wounded, true);
                            pk::add_food(main.src_unit, -main.temp_food, true);
                            pk::add_energy(over_unit, -下降士气数, true);
                            pk::add_energy(main.src_unit, pk::min(护送回城士气增长数最大值, main.temp_wounded / 100), true);
                            pk::set_action_done(over_unit);
                        }
                    }
                    else if (main.count_list == 2)
                    {
                        if (pk::get_command(pk::get_person(main.src_unit.deputy[0])) >= pk::get_command(pk::get_person(main.src_unit.deputy[1])))
                        {
                            pk::person@ unit_leader = pk::get_person(main.src_unit.deputy[0]);
                            pk::person@ unit_leader2 = pk::get_person(main.src_unit.deputy[1]);
                            pk::unit@ over_unit = pk::create_unit(building, unit_leader, unit_leader2, null, main.temp_troops, over_weapon, 兵器_走舸, main.temp_gold, main.temp_food, main.over_pos);
                            auto unit_over = ch::get_unit_p(over_unit.get_id());
                            over_unit.energy = main.src_unit.energy;
                            main.src_unit.deputy[0] = -1;
                            main.src_unit.deputy[1] = -1;
                            unit_p.wounded -= main.temp_wounded;
                            unit_over.wounded = main.temp_wounded;
                            over_unit.energy = main.src_unit.energy;
                            pk::add_troops(main.src_unit, -main.temp_troops, true);
                            // pk::add_gold(main.src_unit, -main.temp_wounded, true);
                            pk::add_food(main.src_unit, -main.temp_food, true);
                            pk::add_energy(over_unit, -下降士气数, true);
                            pk::add_energy(main.src_unit, pk::min(护送回城士气增长数最大值, main.temp_wounded / 100), true);
                            pk::set_action_done(over_unit);
                        }
                        else
                        {
                            pk::person@ unit_leader = pk::get_person(main.src_unit.deputy[1]);
                            pk::person@ unit_leader2 = pk::get_person(main.src_unit.deputy[0]);
                            pk::unit@ over_unit = pk::create_unit(building, unit_leader, unit_leader2, null, main.temp_troops, over_weapon, 兵器_走舸, main.temp_gold, main.temp_food, main.over_pos);
                            auto unit_over = ch::get_unit_p(over_unit.get_id());
                            over_unit.energy = main.src_unit.energy;
                            main.src_unit.deputy[0] = -1;
                            main.src_unit.deputy[1] = -1;
                            unit_p.wounded -= main.temp_wounded;
                            unit_over.wounded = main.temp_wounded;
                            over_unit.energy = main.src_unit.energy;
                            pk::add_troops(main.src_unit, -main.temp_troops, true);
                            // pk::add_gold(main.src_unit, -main.temp_wounded, true);
                            pk::add_food(main.src_unit, -main.temp_food, true);
                            pk::add_energy(over_unit, -下降士气数, true);
                            pk::add_energy(main.src_unit, pk::min(护送回城士气增长数最大值, main.temp_wounded / 100), true);
                            pk::set_action_done(over_unit);
                        }
                    }

                    main.main_dialog.close(1);
                    pk::set_action_done(main.src_unit);
                    main.src_unit.update();
                    // pk::message_box(pk::encode("将士们作战更无畏了"), pk::get_person(武将_文官));
                });
                esc_button.on_button_released(func0);
                ok_button.on_button_released(func1);

                ok_button.set_text(pk::encode("回城"));
                esc_button.set_text(pk::encode("退出"));

                for (int number = 0; number < 3; number++)
                {

                    int x_slider = 80;
                    int y_slider = 40 + number * 28 + 30;

                    pk::sprite9@ imgb = main_dialog.create_sprite9(393);
                    imgb.set_size(pk::size(100, 24));
                    imgb.set_pos(x_slider + 256, y_slider - 4);
                    pk::button@ button_slider = main_dialog.create_button(1075);
                    button_slider.set_pos(x_slider - 50, y_slider - 3);
                    button_slider.set_size(pk::size(40, 26));
                    button_slider.set_text(pk::encode(按钮文本[number]));
                    @button_wuzi[number] = button_slider;
                    pk::text@ text_slider2_stemp = main_dialog.create_text();
                    text_slider2_stemp.set_pos(x_slider + 259, y_slider);
                    text_slider2_stemp.set_size(pk::size(90, 16));

                    switch (number)
                    {
                        case 0:
                            text_slider2_stemp.set_text(pk::encode(pk::format("{}", 最小护送人员 + "/" + main.temp_troops_unit)));
                            break;
                        case 1:
                            text_slider2_stemp.set_text(pk::encode(pk::format("{}", 最小护送伤兵 + "/" + main.temp_wounded_unit)));
                            break;
                        case 2:
                            text_slider2_stemp.set_text(pk::encode("0" + "/" + main.temp_food_unit));
                            break;
                    }

                    text_slider2_stemp.set_text_align(4);
                    @text_wuzi[number] = text_slider2_stemp;

                    pk::sprite9@ slider_imgb = main_dialog.create_sprite9(608);
                    slider_imgb.set_size(pk::size(254, 20));
                    slider_imgb.set_pos(pk::point(x_slider - 2, y_slider - 2));

                    pk::slider@ troop_slider = main_dialog.create_slider();
                    troop_slider.set_pos(pk::point(x_slider, y_slider));
                    troop_slider.set_size(pk::size(250, 16));
                    switch (number)
                    {
                        case 0:
                            troop_slider.set_min_max(最小护送人员, main.temp_troops_unit);
                            troop_slider.set_value(0);
                            break;
                        case 1:
                            troop_slider.set_min_max(最小护送伤兵, main.temp_wounded_unit);
                            troop_slider.set_value(0);
                            break;
                        case 2:
                            troop_slider.set_min_max(0, main.temp_food_unit);
                            troop_slider.set_value(0);
                            break;
                    }

                    @troop_slider_all[number] = troop_slider;

                    pk::button@ button_wuzi_min_btn = main_dialog.create_button(1481);
                    button_wuzi_min_btn.set_pos(pk::point(x_slider - 2 + 360, y_slider - 4));
                    button_wuzi_min_btn.set_size(pk::size(40, 26));
                    button_wuzi_min_btn.set_text(pk::encode("最小"));
                    @button_wuzi_min[number] = button_wuzi_min_btn;

                    pk::button@ button_wuzi_mid_btn = main_dialog.create_button(1480);
                    button_wuzi_mid_btn.set_pos(pk::point(x_slider - 2 + 360 + 43, y_slider - 4));
                    button_wuzi_mid_btn.set_size(pk::size(40, 26));
                    button_wuzi_mid_btn.set_text(pk::encode("一半"));
                    @button_wuzi_mid[number] = button_wuzi_mid_btn;

                    pk::button@ button_wuzi_max_btn = main_dialog.create_button(1478);
                    button_wuzi_max_btn.set_pos(pk::point(x_slider - 2 + 360 + 86, y_slider - 4));
                    button_wuzi_max_btn.set_size(pk::size(40, 26));
                    button_wuzi_max_btn.set_text(pk::encode("最大"));
                    @button_wuzi_max[number] = button_wuzi_max_btn;
                }
                pk::detail::funcref funcslider0 = cast<pk::slider_on_value_changed_t@>(function(self, value) {
                    main.text_wuzi[0].set_text(pk::format("{}/{}", value, main.temp_troops_unit));
                    main.temp_troops = value;
                });
                troop_slider_all[0].on_slider_value_changed(funcslider0);

                pk::detail::funcref funcslider1 = cast<pk::slider_on_value_changed_t@>(function(self, value) {
                    main.text_wuzi[1].set_text(pk::format("{}/{}", value, main.temp_wounded_unit));
                    main.temp_wounded = value;
                });
                troop_slider_all[1].on_slider_value_changed(funcslider1);

                pk::detail::funcref funcslider2 = cast<pk::slider_on_value_changed_t@>(function(self, value) {
                    main.text_wuzi[2].set_text(pk::format("{}/{}", value, main.temp_food_unit));
                    main.temp_food = value;
                });
                troop_slider_all[2].on_slider_value_changed(funcslider2);

                pk::detail::funcref funcslider_max_0 = cast<pk::slider_on_value_changed_t@>(function(self, value) {
                    main.text_wuzi[0].set_text(pk::format("{}/{}", main.temp_troops_unit, main.temp_troops_unit));
                    main.temp_troops = main.temp_troops_unit;
                    main.troop_slider_all[0].set_value(main.temp_troops);
                });
                button_wuzi_max[0].on_button_released(funcslider_max_0);

                pk::detail::funcref funcslider_max_1 = cast<pk::slider_on_value_changed_t@>(function(self, value) {
                    main.text_wuzi[1].set_text(pk::format("{}/{}", main.temp_wounded_unit, main.temp_wounded_unit));
                    main.temp_wounded = main.temp_wounded_unit;
                    main.troop_slider_all[1].set_value(main.temp_wounded);
                });
                button_wuzi_max[1].on_button_released(funcslider_max_1);

                pk::detail::funcref funcslider_max_2 = cast<pk::slider_on_value_changed_t@>(function(self, value) {
                    main.text_wuzi[2].set_text(pk::format("{}/{}", main.temp_food_unit, main.temp_food_unit));
                    main.temp_food = main.temp_food_unit;
                    main.troop_slider_all[2].set_value(main.temp_food);
                });
                button_wuzi_max[2].on_button_released(funcslider_max_2);

                pk::detail::funcref funcslider_mid_0 = cast<pk::slider_on_value_changed_t@>(function(self, value) {
                    if (main.temp_troops_unit > 0)
                        main.temp_troops = int(main.temp_troops_unit / 2);
                    main.troop_slider_all[0].set_value(main.temp_troops);
                    main.text_wuzi[0].set_text(pk::format("{}/{}", main.temp_troops, main.temp_troops_unit));
                });
                button_wuzi_mid[0].on_button_released(funcslider_mid_0);

                pk::detail::funcref funcslider_mid_1 = cast<pk::slider_on_value_changed_t@>(function(self, value) {
                    if (main.temp_wounded_unit > 0)
                        main.temp_wounded = int(main.temp_wounded_unit / 2);
                    main.troop_slider_all[1].set_value(main.temp_wounded);
                    main.text_wuzi[1].set_text(pk::format("{}/{}", main.temp_wounded, main.temp_wounded_unit));
                });
                button_wuzi_mid[1].on_button_released(funcslider_mid_1);

                pk::detail::funcref funcslider_mid_2 = cast<pk::slider_on_value_changed_t@>(function(self, value) {
                    if (main.temp_food_unit > 0)
                        main.temp_food = int(main.temp_food_unit / 2);
                    main.troop_slider_all[2].set_value(main.temp_food);
                    main.text_wuzi[2].set_text(pk::format("{}/{}", main.temp_food, main.temp_food_unit));
                });
                button_wuzi_mid[2].on_button_released(funcslider_mid_2);

                pk::detail::funcref funcslider_min_0 = cast<pk::slider_on_value_changed_t@>(function(self, value) {
                    main.temp_troops = 0;
                    main.troop_slider_all[0].set_value(main.temp_troops);
                    main.text_wuzi[0].set_text(pk::format("{}/{}", 最小护送人员, main.temp_troops_unit));
                });
                button_wuzi_min[0].on_button_released(funcslider_min_0);

                pk::detail::funcref funcslider_min_1 = cast<pk::slider_on_value_changed_t@>(function(self, value) {
                    main.temp_wounded = 0;
                    main.troop_slider_all[1].set_value(main.temp_wounded);
                    main.text_wuzi[1].set_text(pk::format("1/{}", main.temp_wounded_unit));
                });
                button_wuzi_min[1].on_button_released(funcslider_min_1);

                pk::detail::funcref funcslider_min_2 = cast<pk::slider_on_value_changed_t@>(function(self, value) {
                    main.temp_food = 0;
                    main.troop_slider_all[2].set_value(main.temp_food);
                    main.text_wuzi[2].set_text(pk::format("0/{}", main.temp_food_unit));
                });
                button_wuzi_min[2].on_button_released(funcslider_min_2);
                return dialog;
            }
        }

        int count_enemies_around(pk::point pos)
        {
            int count_enemy = 0;

            pk::array<pk::point> range = pk::range(pos, 1, 敌军附近范围);
            for (int i = 0; i < int(range.length); i++)
            {
                pk::unit@ unit_around = pk::get_unit(range[i]);
                if (unit_around !is null and pk::is_enemy(src_unit, unit_around))
                    count_enemy += 1;

                pk::building@ building_around = pk::get_building(range[i]);
                if (building_around !is null and pk::is_enemy(src_unit, building_around))
                    count_enemy += 1;
            }
            return count_enemy;
        }

        int get_max_wounded_can_yj(pk::unit@ src_unit, pk::unit@ dst_unit)
        {
            int max = 0;
            auto unit_p = ch::get_unit_p(src_unit.get_id());
            auto unit_dst = ch::get_unit_p(dst_unit.get_id());
            if (dst_unit.type == 部队类型_运输)
            {
                max = pk::min(unit_p.wounded, dst_unit.troops - unit_dst.wounded);
            }
            else
            {
                max = pk::min(unit_p.wounded, dst_unit.troops / 2 - unit_dst.wounded);
            }
            return max;
        }
        int get_max_troops(pk::unit@ src_unit, pk::list<pk::person@> person_list)
        {
            // pk::func67_t@ prev_callback_67;
            int max = 0;
            int t0 = src_unit.troops;
            int t1 = 0;
            int t2 = 0;
            if (person_list.count == 1)
            {
                t1 = pk::get_command(person_list[0]);
                if (t0 < t1)
                {
                    max = t0 - 1;
                }
                else
                {
                    max = t1;
                }
            }
            else if (person_list.count == 2)
            {
                t1 = pk::get_command(person_list[0]);
                t2 = pk::get_command(person_list[1]);
                if (t0 < t1 and t0 < t2)
                {
                    max = t0 - 1;
                }
                else if (t1 < t2)
                {
                    max = t2;
                }
                else if (t1 > t2)
                {
                    max = t1;
                }
            }
            return max;
        }

        string numberpad_t(int line, int original_value, int current_value)
        {
            return pk::encode("");
        }

        private void _on_destory_main_dlg(pk::widget@ widget)
        {
            this.reset_main_dlg();
            //     pk::detail::funcref funcX = cast<pk::widget_on_destroy_t@>(function(pk::widget@ self) {
            //         // dummy function
            //         pk::trace("this is a dummy function.");
            //     });
            //     self.on_widget_destroy(funcX);

            // pk::trace("处置伤兵..._on_destory_main_dlg");
        }

        void reset_main_dlg()
        {
            // @src_unit = null;
            @main_dialog = null;
            fenbing_unit_list.clear();
            @button_wuzi[0] = null; // 士兵,资金,兵粮
            @button_wuzi[1] = null;
            @button_wuzi[2] = null;
            @text_wuzi[0] = null; // 士兵,资金,兵粮
            @text_wuzi[1] = null;
            @text_wuzi[2] = null;
            @troop_slider_all[0] = null;
            @troop_slider_all[1] = null;
            @troop_slider_all[2] = null;
            @button_wuzi_min[0] = null; // 士兵,资金,兵粮
            @button_wuzi_min[1] = null;
            @button_wuzi_min[2] = null;
            @button_wuzi_mid[0] = null; // 士兵,资金,兵粮
            @button_wuzi_mid[1] = null;
            @button_wuzi_mid[2] = null;
            @button_wuzi_max[0] = null; // 士兵,资金,兵粮
            @button_wuzi_max[1] = null;
            @button_wuzi_max[2] = null;
        }
    }

    Main main;
} // namespace 处置伤兵