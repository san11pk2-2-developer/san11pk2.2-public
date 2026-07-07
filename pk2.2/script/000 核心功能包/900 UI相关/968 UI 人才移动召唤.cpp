namespace 人才移动召唤
{
    bool 调试模式 = false;
    Main main;

    class Main
    {
        private pk::dlg_move@ _dlg_move;
        private pk::dlg_summon@ _dlg_summon;
        private int _dlg165_p = -1, _dlg168_p = -1;

        Main()
        {
            pk::bind(210, pk::trigger210_t(onDialogInit));
            pk::bind(229, pk::trigger229_t(onDialogMove));
            pk::bind(232, pk::trigger232_t(onDialogSummon));
            pk::bind(241, pk::trigger241_t(onWidgetDestroy)); // dlg销毁时处理野指针
        }

        void onDialogInit(pk::dialog@ dlg, int dlg_id)
        {
            if (dlg_id == 165)
            {
                if (调试模式)
                    pk::trace("968 UI 人才移动: onDialogInit, start");

                // 人才移动界面init
                _dlg165_init(dlg);
                _dlg165_p = dlg.p;

                if (调试模式)
                    pk::trace("968 UI 人才移动: onDialogInit, end");
            }
            else if (dlg_id == 168)
            {
                if (调试模式)
                    pk::trace("968 UI 人才召唤: onDialogInit, start");

                // 技能界面init
                _dlg168_init(dlg);
                _dlg168_p = dlg.p;

                if (调试模式)
                    pk::trace("968 UI 人才召唤: onDialogInit, end");
            }
        }

        void onWidgetDestroy(int widget_p)
        {
            if (widget_p == _dlg165_p) // 165: 人才移动
            {
                @_dlg_move = null;
                _dlg165_p = -1;
                // pk::trace("968 UI 人才移动: onWidgetDestroy, end");
            }
            else if (widget_p == _dlg168_p) // 168: 人才召唤
            {
                @_dlg_summon = null;
                _dlg168_p = -1;
                // pk::trace("968 UI 人才召唤: onWidgetDestroy, end");
            }
        }

        void onDialogMove(pk::dlg_move@ dlg_move)
        {
            // pk::message_box("dlg_deploy is triggered");
            if (调试模式)
                pk::trace("968 UI 人才移动: onDialogMove, start");

            @_dlg_move = dlg_move;

            if (调试模式)
                pk::trace("968 UI 人才移动: onDialogMove, end");
        }

        void onDialogSummon(pk::dlg_summon@ dlg_summon)
        {
            // pk::message_box("dlg_deploy is triggered");
            if (调试模式)
                pk::trace("968 UI 人才召唤: onDialogSummon, start");

            @_dlg_summon = dlg_summon;

            if (调试模式)
                pk::trace("968 UI 人才召唤: onDialogSummon, end");
        }

        private void _dlg165_init(pk::dialog@ dlg)
        {
            // 隐藏原版"实行武将"按钮
            pk::widget@ wdgt = dlg.find_child(8559); // "实行武将"按钮
            pk::point pos = wdgt.get_pos();
            pk::size size = wdgt.get_size();
            wdgt.set_visible(false);

            pk::button@ btn = dlg.create_button(190);
            btn.set_pos(pos);
            btn.set_size(size);
            btn.set_text(pk::encode("实行武将"));
            pk::detail::funcref func = pk::button_on_released_t(_on_btn_released_select_person);
            btn.on_button_released(func);

            // 实行人数下移，只用移动背景框，里面的文字会关联自动下移
            @wdgt = dlg.find_child(8561); // 实行人数的背景框
            pos = wdgt.get_pos();
            wdgt.set_pos(pos.x, pos.y + 34);

            @wdgt = dlg.find_child(8562); // 实行人数的文本
            wdgt.set_pos(pos.x + 11, pos.y + 34 + 3);

            @btn = dlg.create_button(190);
            btn.set_pos(pos);
            btn.set_size(78, 26);
            btn.set_text(pk::encode("实行组队"));
            func = pk::button_on_released_t(_on_btn_released_select_person_by_auto_army);
            btn.on_button_released(func);
        }

        private void _dlg168_init(pk::dialog@ dlg)
        {
            // 隐藏原版"实行武将"按钮
            pk::widget@ wdgt = dlg.find_child(8659); // "实行武将"按钮
            pk::point pos = wdgt.get_pos();
            pk::size size = wdgt.get_size();
            wdgt.set_visible(false);

            pk::button@ btn = dlg.create_button(190);
            btn.set_pos(pos);
            btn.set_size(size);
            btn.set_text(pk::encode("实行武将"));
            pk::detail::funcref func = pk::button_on_released_t(_on_btn_released_select_person);
            btn.on_button_released(func);

            // 实行人数下移
            @wdgt = dlg.find_child(8661); // 实行人数的背景框
            pos = wdgt.get_pos();
            wdgt.set_pos(pos.x, pos.y + 34);

            @wdgt = dlg.find_child(8662); // 实行人数的文本
            wdgt.set_pos(pos.x + 11, pos.y + 34 + 3);

            @btn = dlg.create_button(190);
            btn.set_pos(pos);
            btn.set_size(78, 26);
            btn.set_text(pk::encode("实行组队"));
            func = pk::button_on_released_t(_on_btn_released_select_person_by_auto_army);
            btn.on_button_released(func);
        }

        private void _on_btn_released_select_person(pk::button@ btn)
        {
            if (_dlg_move is null && _dlg_summon is null)
                return;

            array<pk::building@> arr_building = _get_src_buildings();
            pub::dlg_selector_action_type action_type;
            pk::building@ base;
            pk::list<pk::person@> src_person_list;
            pk::list<pk::person@> existing_actors;

            if (_dlg_move !is null)
            {
                action_type = pub::武将列表类型_移动;
                @base = _dlg_move.src;
                src_person_list = _dlg_move.idle_person;
                existing_actors = _dlg_move.actors;
            }
            else if (_dlg_summon !is null)
            {
                action_type = pub::武将列表类型_召唤;
                @base = _dlg_summon.base;
                src_person_list = _dlg_summon.idle_person;
                existing_actors = _dlg_summon.actors;
            }

            pk::list<pk::person@> selected_actors = pub::selector_person(src_person_list, action_type, 1, src_person_list.count, existing_actors, "", "", {}, {}, {}, base.id);

            if (selected_actors.count == 0)
            {
                return;
            }

            if (_dlg_move !is null)
            {
                _dlg_move.actors = selected_actors;
            }
            else if (_dlg_summon !is null)
            {
                _dlg_summon.actors = selected_actors;
            }

            // 3. 更新UI
            _update_dlg(btn);
        }

        private void _on_btn_released_select_person_by_auto_army(pk::button@ btn)
        {
            if (_dlg_move is null && _dlg_summon is null)
                return;

            array<pk::building@> src_buildings = _get_src_buildings();
            pub::dlg_selector_action_type action_type = (_dlg_move !is null) ? pub::DLG_SELECTOR_ACT_AA_MOVE : pub::DLG_SELECTOR_ACT_AA_SUMMON;

            // if (_dlg_move !is null)
            // {
            //     src_buildings.insertLast(_dlg_move.src);
            //     // pk::message_box("_dlg_move");
            // }
            // else if (_dlg_summon !is null)
            // {
            //     action_type = pub::DLG_SELECTOR_ACT_AA_SUMMON;
            //     for (int i = 0; i < 据点_末; ++i)
            //     {
            //         pk::building@ base = pk::get_building(i);
            //         if (base.get_force_id() != _dlg_summon.base.get_force_id())
            //             continue;

            //         // 排除召唤到据点
            //         if (base.id != _dlg_summon.base.id)
            //             src_buildings.insertLast(base);
            //     }
            //     // pk::message_box("_dlg_summon");
            // }

            array<pub::AutoArmyData> arr_army_data = pub::get_auto_army_data(src_buildings, -1);
            array<int> select_items = pub::selector_auto_army(arr_army_data, action_type);

            uint selected_count = select_items.length;
            // pk::message_box("select_items.length: " + selected_count);

            if (selected_count == 0)
                return;

            // 获取无重复的待移动武将
            array<int> unique_selected_members;

            // 1. 首先将已选的武将加入
            pk::list<pk::person@> existing_actors;
            if (_dlg_move !is null)
            {
                existing_actors = _dlg_move.actors;
            }
            else if (_dlg_summon !is null)
            {
                existing_actors = _dlg_summon.actors;
            }

            for (int i = 0; i < existing_actors.count; ++i)
            {
                pk::person@ person = existing_actors[i];
                unique_selected_members.insertLast(person.id);
            }

            // 2. 在选择的自动组队中，获取无重复的将领
            for (uint i = 0; i < selected_count; ++i)
            {
                int item = select_items[i];
                pub::AutoArmyData army = arr_army_data[item];
                array<int> avail_members = army.get_avail_member_ids();

                for (int j = 0; j < 3; ++j)
                {
                    int member_id = avail_members[j];
                    if (member_id == -1)
                        continue;

                    if (unique_selected_members.find(member_id) >= 0)
                        continue;

                    unique_selected_members.insertLast(member_id);
                    pk::person@ person = pk::get_person(member_id);
                    if (_dlg_move !is null)
                    {
                        _dlg_move.actors.add(person);
                    }
                    else if (_dlg_summon !is null)
                    {
                        _dlg_summon.actors.add(person);
                    }
                }
            }

            // 3. 更新UI
            _update_dlg(btn);
        }

        private array<pk::building@> _get_src_buildings()
        {
            array<pk::building@> src_buildings;

            if (_dlg_move !is null)
            {
                src_buildings.insertLast(_dlg_move.src);
            }
            else if (_dlg_summon !is null)
            {
                for (int i = 0; i < 据点_末; ++i)
                {
                    pk::building@ base = pk::get_building(i);
                    if (base.get_force_id() != _dlg_summon.base.get_force_id())
                        continue;

                    // 排除召唤到据点
                    if (base.id != _dlg_summon.base.id)
                        src_buildings.insertLast(base);
                }
            }

            return src_buildings;
        }

        private void _update_dlg(pk::button@ btn)
        {
            if (_dlg_move !is null)
            {
                _dlg_move.update();
                if (_dlg_move.actors.count > 0 && _dlg_move.dst !is null)
                {
                    pk::dialog@ dlg = cast<pk::dialog@>(btn.get_parent());
                    if (dlg !is null)
                    {
                        pk::widget@ btn_ok = dlg.find_child(8567);
                        if (btn_ok !is null)
                            btn_ok.set_enabled(true);
                    }
                }
            }
            else if (_dlg_summon !is null)
            {
                _dlg_summon.update();
                if (_dlg_summon.actors.count > 0)
                {
                    pk::dialog@ dlg = cast<pk::dialog@>(btn.get_parent());
                    if (dlg !is null)
                    {
                        pk::widget@ btn_ok = dlg.find_child(8667);
                        if (btn_ok !is null)
                            btn_ok.set_enabled(true);
                    }
                }
            }
        }

        private array<pk::person@> _select_person_to_move(pk::building@ from_building, pk::list<pk::person@> idle_person_list)
        {
            array<pk::person@> selected_person;
            int count = idle_person_list.count;

            if (count == 0)
            {
                return selected_person;
            }

            uint index = pk::rand(count);
            selected_person.insertLast(idle_person_list[index]);
            return selected_person;
        }
    }
} // namespace 人才移动召唤