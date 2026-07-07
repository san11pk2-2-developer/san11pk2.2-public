namespace tech
{
    bool 编辑科技_设计模式 = false;

    TriggerTechSheet g_trigger_tech_sheet;

    class TriggerTechSheet
    {
        private int _dlg_close_btn_id = -1;
        private int _dlg_close_time = -1;
        array<tech::ForceTechEdit@> arr_edit_force_tech;
        private pk::dialog@ _dlg187_subdlg2;
        private int _dlg187_new_main_close_btn_id = -1;
        // private tech::MiniDlgCmdInfo@ _dlg78_mdlg_cmd = null;
        // bool dlg78_mini_dlg_if_show = false;
        // int dlg78_mini_dlg_cmd = 武将任务_技巧研究;
        // int dlg78_mini_dlg_cmd_target = -1;

        // pub::UIDesigner @_xUIDesigner;
        // pub::XDialog @_xdlg_tmp;

        TriggerTechSheet()
        {
            // 💡HINT: 2026.01.31: 使用_onDlgOpen而不使用_onDlgInit的原因：
            // dlg80(查看技巧表)里有一些不知道哪里加的widget(35923 ~ 36097)，
            // 可以在_onDlgOpen中隐藏，但无法在_onDlgInit中隐藏
            pk::bind(238, pk::trigger238_t(_onDlgOpen)); // dlg open相关
        }

        private void _onDlgOpen(pk::dialog@ dlg)
        {
            int dlg_id = dlg.get_dlg_id();

            if (dlg_id == 78) // person_selector
            {
                // _hook78(dlg);
            }
            else if (dlg_id == 80) // 技巧表-查看
            {
                _hook80(dlg);
            }
            else if (dlg_id == 90) // 技巧表-研究
            {
                _hook90(dlg);
            }
            else if (dlg_id == 126) // 势力情报
            {
                _hook126(dlg);
            }
            else if (dlg_id == 187) // 编辑势力
            {
                _hook187(dlg);
            }
        }

        // Dialog 列表一览
        // private void _hook78(pk::dialog@ dlg)
        // {
        // if (dlg is null)
        //     return;

        // if (!dlg78_mini_dlg_if_show)
        //     return;

        // pk::listview@ lv = cast<pk::listview@>(dlg.find_child(2946));
        // if (lv is null)
        //     return;

        // pk::point pos = lv.get_pos();
        // pk::size size = lv.get_size();

        // pos.x = pos.x + size.width - 193;
        // pos.y = pos.y + 35;

        // @_dlg78_mdlg_cmd = tech::MiniDlgCmdInfo();
        // _dlg78_mdlg_cmd.create(dlg, pos, pk::size(175, 74));
        // pk::detail::funcref func;

        // _dlg78_set_mini_dlg_cmd_info(lv);
        // if (dlg78_mini_dlg_cmd == 武将任务_技巧研究 && dlg78_mini_dlg_cmd_target >= 0)
        // {
        //     func = pk::listview_on_item_clicked_t(_dlg78_callback_lv_on_item_clicked);
        //     lv.on_item_clicked(func);

        //     func = pk::button_on_released_t(_dlg78_callback_btn_select_all_or_none_on_released);
        //     pk::button@ btn = cast<pk::button@>(dlg.find_child(2948)); // 一并选择
        //     if (btn !is null)
        //     {
        //         btn.on_button_released(func);
        //     }
        //     @btn = cast<pk::button@>(dlg.find_child(2949)); // 一并取消
        //     if (btn !is null)
        //     {
        //         btn.on_button_released(func);
        //     }
        // }

        // // dlg78关闭时同时置空g_trigger_tech_sheet._dlg78_mdlg_cmd
        // func = pk::widget_on_destroy_t(_dlg78_callback_mini_dlg_on_destory);
        // _dlg78_mdlg_cmd.get_dialog().on_widget_destroy(func);

        // dlg78_mini_dlg_if_show = false;
        // dlg78_mini_dlg_cmd = 武将任务_技巧研究;
        // // dlg78_mini_dlg_cmd_target = -1;
        // }

        // 技巧表-查看
        private void _hook80(pk::dialog@ dlg)
        {
            if (dlg is null)
                return;

            int dlg_id = 80;
            _dlg_close_time = pk::game::get_time();
            _dlg_close_btn_id = 3301; // 关闭按钮

            // 隐藏原版dlg全部元素
            int start_id = pk::get_dlg_childstart(dlg_id);
            int child_count = pk::get_dlg_childcount(dlg_id);
            // pk::trace("start_id: " + start_id + ", count: " + child_count + ", calculated end_id: " + (start_id + child_count - 1));
            for (int i = start_id; i < start_id + child_count; i++)
            {
                pk::widget@ widget = dlg.find_child(i);
                if (widget is null || i == _dlg_close_btn_id)
                {
                    if (i == _dlg_close_btn_id)
                    {
                        widget.set_size(0, 0); // 把关闭按钮大小设为0而不是invisible，否则无法模拟left_click
                    }
                    continue;
                }

                widget.set_visible(false);
            }

            // 35923 ~ 36097 不知道是什么地方加的，cpp里没找到
            // id貌似是固定的，cpp里加的id应该是会有小幅变化，难道是威力加强版或者scp里加的？
            for (int i = 35923; i <= 36097; i++)
            {
                pk::widget@ widget = dlg.find_child(i);
                if (widget is null)
                    continue;

                widget.set_visible(false);
            }

            // 获取势力列表listview
            pk::listview@ lv_force = cast<pk::listview@>(dlg.find_child(2965));
            if (lv_force is null)
                return;

            // 原版UI的listview.get_selected_items()返回的是对象的指针，
            // 所以改为使用get_selected_items2()
            array<pk::object@>@ selected_items2 = lv_force.get_selected_items2();
            pk::force@ force = null;

            if (selected_items2 is null || selected_items2.length == 0)
            {
                // 当前势力为贼势力，目前仅在联机模式会出现这种情况
                int bandit_force_id = pk::get_current_turn_force_id();

                if (bandit_force_id >= 0)
                    @force = pk::get_force(bandit_force_id);
            }
            else
            {
                // 🔵INFO: gemini推荐使用cast做转换，因为对比is_instance，cast的优点：
                // 1. 安全性更高;
                // 2. 较快，AS 内部直接处理。而is_instance多了一次is_instance调用;
                // 3. 符合标准，这是 AS 开发的推荐写法。
                // is_instance防御性强，常用于处理复杂的继承关系或引擎Bug。
                // 🔵INFO: 2026.03.28 按照风神建议还是使用obj.is_instance
                pk::object@ obj = selected_items2[0];
                @force = obj.is_instance(pk::force::type_id) ? obj : null;
            }

            if (force is null)
                return;

            // 💡HINT: 使用on_widget_update关闭原版dialog
            // 无法在onDlgOpen事件中直接关闭原版dialog，猜测onDlgOpen事件实际是onDlgOpen_Before而不是onDlgOpen_After
            // 因此即使在onDlgOpen事件中关闭了原版dialog，原版dialog还会重新打开
            // 实测在onDlgOpen事件使用以下方法均无法'关闭'原版dialog
            // dlg.set_visible(true); dlg.close(1);
            // dlg.delete(); // 🟠WARN: 因为后续原版dlg依然会打开，这里如果delete后会闪退
            // pk::left_click(btn, true); 🟠WARN: 模拟点击关闭按钮3301也不生效

            // 💡HINT: 因此目前考虑两种真正关闭原版dialog的方法：
            // 1. 隐藏原版dlg所有widget，加入DlgTechSheetView中除main_dlg外的widget，resize原版dlg;
            // 2. 隐藏原版dlg所有widget，原版dlg中加入listview来'延迟'关闭原版dlg(模拟点击关闭按钮3301)，继续使用正常的DlgTechSheetView
            // 目前采用方法2，原因1) 不用修改DlgTechSheetView; 2) 关闭原版dlg方式不变(模拟点击关闭按钮3301)，防止遗漏原版关闭时可能有的逻辑

            // 💡HINT: 不能使用原版自带listview，因为自带listview不会执行绑定的get_column_data/get_citem_data
            // pk::listview @lv_force = cast<pk::listview @>(dlg.find_child(2965));
            // List - 12807
            // pk::listview@ lv = dlg.create_listview(1, 1, 1, LV_STYLE_COLUMNHEADER);
            // pk::detail::funcref func = pk::get_column_data_t(_callback_close_dlg_on_lv_get_column_data);
            // lv.get_column_data(func);
            pk::widget@ widget = dlg.find_child(_dlg_close_btn_id);
            pk::detail::funcref func = pk::widget_on_update_t(_callback_close_dlg_on_widget_update);
            widget.on_widget_update(func);

            dlg.set_visible(false);
            _open_dlg_tech_sheet_view(force);
        }

        // 技巧表-研究
        private void _hook90(pk::dialog@ dlg)
        {
            if (dlg is null)
                return;

            int dlg_id = 90;
            _dlg_close_time = pk::game::get_time();
            _dlg_close_btn_id = 4257; // 关闭按钮

            // 隐藏原版dlg全部元素
            int start_id = pk::get_dlg_childstart(dlg_id);
            int child_count = pk::get_dlg_childcount(dlg_id);
            // pk::trace("start_id: " + start_id + ", count: " + child_count + ", calculated end_id: " + (start_id + child_count - 1));
            for (int i = start_id; i < start_id + child_count; i++)
            {
                pk::widget@ widget = dlg.find_child(i);
                if (widget is null || i == _dlg_close_btn_id)
                {
                    if (i == _dlg_close_btn_id)
                    {
                        widget.set_size(0, 0); // 把关闭按钮大小设为0而不是invisible，否则无法模拟left_click
                    }
                    continue;
                }

                widget.set_visible(false);
            }

            // 类似dlg80，以下这些不知道是什么地方加的，cpp里没找到，而且id还是不连续的
            array<int> additional_widgets = {36907, 36913, 36919, 36925, 36931, 36937, 36984, 36990};
            for (uint i = 0; i < additional_widgets.length; i++)
            {
                pk::widget@ widget = dlg.find_child(additional_widgets[i]);
                if (widget is null)
                    continue;

                widget.set_visible(false);
            }

            pk::widget@ widget = dlg.find_child(_dlg_close_btn_id);
            pk::detail::funcref func = pk::widget_on_update_t(_callback_close_dlg_on_widget_update);
            widget.on_widget_update(func);

            dlg.set_visible(false);

            if (auto_IA_menu::main.building_ is null)
            {
                pk::message_box(pk::encode("无效据点"));
                return;
            }

            _open_dlg_tech_sheet_research();
        }

        private void _hook126(pk::dialog@ dlg)
        {
            if (dlg is null)
                return;

            // 原版技巧表按钮
            pk::widget@ widget = dlg.find_child(5795);
            if (widget !is null)
            {
                pk::button@ btn = cast<pk::button@>(widget);
                if (btn !is null)
                {
                    btn.set_text(pk::encode("科技表"));
                }
            }
        }

        private void _hook187(pk::dialog@ dlg)
        {
            if (dlg is null)
                return;

            pk::detail::funcref func;
            // 清空arr_edit_force_tech
            this.arr_edit_force_tech.resize(0);

            // 获取原版势力列表
            pk::listview@ lv = cast<pk::listview@>(dlg.find_child(9702));
            if (lv !is null)
            {
                func = cast<pk::listview_on_item_clicked_t@>(function(self, index, selected) {
                    pk::dialog@ dlg187 = pk::get_dialog(187);
                    // 如果有编辑的科技，则把原版决定按钮设为enabled
                    if (g_trigger_tech_sheet.arr_edit_force_tech.length > 0)
                    {
                        // 同时把原版决定按钮enable
                        pk::widget@ widget = dlg187.find_child(9703);
                        if (widget !is null)
                        {
                            widget.set_enabled(true);
                        }
                    }
                });
                lv.on_item_clicked(func);
            }

            // 获取原版"技巧"按钮
            pk::widget@ widget = dlg.find_child(9671);
            pk::point pos = widget.get_pos();
            pk::size size = widget.get_size();
            widget.set_visible(false);

            // 💡HINT: 貌似dlg187绑定了trigger231(ON_BUTTON_RELEASED)，
            // 所以在这个dlg新加的任何按钮点击后都会触发这个内部绑定的trigger231。
            // 因此需单独建一个subdlg放"新.技巧"按钮，以防止点下按钮后dlg187会自动trigger231，而关闭dlg187
            pk::dialog@ subdlg1 = dlg.create_dialog(false);
            // subdlg1.set_pos(pos.x + size.width + 10, pos.y);
            subdlg1.set_pos(pos);
            subdlg1.set_size(size);
            // subdlg.set_pos(pos.x + size.width + 10, pos.y);
            // subdlg.set_size(size.width + 60, size.height + 100);

            // 添加"新.科技"按钮
            pk::button@ btn = subdlg1.create_button(238);
            // btn.set_pos(pos.x + size.width + 10, pos.y);
            btn.set_pos(0, 0);
            btn.set_size(size);
            btn.set_text(pk::encode("科技"));
            func = pk::button_on_released_t(_dlg187_callback_btn_edit_tech_on_released);
            btn.on_button_released(func);

            // 获取原版"决定"按钮
            @btn = cast<pk::button@>(dlg.find_child(9703));
            if (btn !is null)
            {
                func = pk::button_on_released_t(_dlg187_callback_btn_main_ok_on_released);
                btn.on_button_released(func);
            }

            // 获取原版"返回"按钮
            @widget = dlg.find_child(9704);
            pos = widget.get_pos();
            size = widget.get_size();

            // 为避免subdlg1遮挡势力选择列表而致使无法选择最下几行，故需新建一个subdlg
            pk::dialog@ subdlg2 = dlg.create_dialog(false);
            subdlg2.set_pos(pos);
            subdlg2.set_size(size);
            subdlg2.set_visible(false); // 默认不可见
            func = pk::widget_on_destroy_t(_dlg187_callback_subdlg_on_destory);
            subdlg2.on_widget_destroy(func);
            @_dlg187_subdlg2 = subdlg2;

            // 添加"新.返回"按钮
            @btn = subdlg2.create_button(180);
            btn.set_pos(0, 0);
            btn.set_size(size);
            btn.set_text(pk::encode("返回"));
            func = cast<pk::button_on_released_t@>(function(pk::button@ button) {
                pk::dialog@ dlg = button.get_parent().get_parent();
                // 获取原版"决定"按钮
                pk::widget@ widget = dlg.find_child(9703);
                uint arr_len = g_trigger_tech_sheet.arr_edit_force_tech.length;
                if (widget !is null && arr_len > 0)
                {
                    bool choice = pk::yes_no(pk::encode("所编辑的数据尚未保存,\n请问是否确定?"));
                    if (!choice)
                        return;
                }

                g_trigger_tech_sheet.arr_edit_force_tech.resize(0);
                dlg.close(1);
                // dlg.delete();
            });
            btn.on_button_released(func);
            _dlg187_new_main_close_btn_id = btn.get_id();

        } // _hook187

        private void _open_dlg_tech_sheet_view(pk::force@ force)
        {
            // 打开新版DlgTechSheetView
            DlgTechSheetView dlg_tech_sheet_view(force);
            dlg_tech_sheet_view.open();
            dlg_tech_sheet_view.delete();
        }

        private void _open_dlg_tech_sheet_research()
        {
            // 打开新版DlgTechSheetResearch
            DlgTechSheetResearch dlg_tech_sheet_research(auto_IA_menu::main.building_);
            dlg_tech_sheet_research.open();
            dlg_tech_sheet_research.delete();
        }

        private void _open_dlg_tech_sheet_edit(pk::force@ force, pk::dialog@ from_dlg = null)
        {
            if (force is null)
                return;

            array<int>@ arr_prev_force_tech_edit;
            int force_index = -1;
            int force_id = -1;

            // 检查force之前是否有edit_force_tech数据
            force_id = force.id;
            uint arr_len = g_trigger_tech_sheet.arr_edit_force_tech.length;
            for (int i = arr_len - 1; i >= 0; --i)
            {
                tech::ForceTechEdit@ item = g_trigger_tech_sheet.arr_edit_force_tech[i];
                if (item.force_id == force_id)
                {
                    force_index = i;
                }
            }

            // 获取之前的edit_force_tech数据
            if (force_index >= 0)
            {
                @arr_prev_force_tech_edit = g_trigger_tech_sheet.arr_edit_force_tech[force_index].arr_tech_id_to_set;
            }

            // 打开新版DlgTechSheetEdit
            DlgTechSheetEdit dlg_tech_sheet_edit(force);
            dlg_tech_sheet_edit.open(@arr_prev_force_tech_edit);

            // 删除之前的edit_force_tech数据
            if (force_index >= 0)
            {
                g_trigger_tech_sheet.arr_edit_force_tech.removeAt(force_index);
            }

            // 加入新的edit_force_tech数据
            if (dlg_tech_sheet_edit._arr_selected_tech_id.length > 0)
            {
                tech::ForceTechEdit@ force_tech = tech::ForceTechEdit(force_id, dlg_tech_sheet_edit._arr_selected_tech_id);
                g_trigger_tech_sheet.arr_edit_force_tech.insertLast(force_tech);
            }

            if (from_dlg !is null && _dlg187_subdlg2 !is null)
            {
                if (pk::is_alive(_dlg187_subdlg2, false))
                {
                    // 如果编辑了任何科技，则使用新返回按钮
                    pk::widget@ widget = from_dlg.find_child(9703);
                    if (g_trigger_tech_sheet.arr_edit_force_tech.length > 0)
                    {
                        _dlg187_subdlg2.set_visible(true); // 这里是把subdlg2设为可见而不是设'新返回按钮'
                        // 同时把原版决定按钮enable
                        if (widget !is null)
                        {
                            widget.set_enabled(true);
                        }
                    }
                    else
                    {
                        // 由于势力编辑画面可以编辑多个势力的爵位和技巧，因此无法简单使用text 9688/9684来判断数据是否被编辑过
                        _dlg187_subdlg2.set_visible(false);
                    }
                    // }
                }
            }

            dlg_tech_sheet_edit.delete();
        }

        // 更新势力所编辑的科技
        private void _update_edited_force_tech()
        {
            uint arr_len = g_trigger_tech_sheet.arr_edit_force_tech.length;
            if (arr_len > 0)
            {
                string msg;
                for (uint i = 0; i < arr_len; ++i)
                {
                    tech::ForceTechEdit@ force_tech = g_trigger_tech_sheet.arr_edit_force_tech[i];
                    int force_id = force_tech.force_id;
                    if (!pk::is_valid_force_id(force_id))
                        continue;

                    pk::force@ force = pk::get_force(force_id);
                    msg += pk::decode(pk::get_name(pk::get_force(force_tech.force_id)));
                    for (uint j = 0; j < force_tech.arr_tech_id_to_set.length; ++j)
                    {
                        int tech_id = force_tech.arr_tech_id_to_set[j];
                        pk::tech@ tech = pk::get_tech(tech_id);
                        if (tech !is null)
                        {
                            force.apply_tech(tech_id, true);
                            msg += tech.id + "-" + pk::decode(tech.name) + ", ";
                        }
                    }
                    force.update();
                    msg += "\n";
                }

                // pk::trace("=======================");
                // pk::trace(msg);
                // pk::trace("=======================");
                g_trigger_tech_sheet.arr_edit_force_tech.resize(0);
            }
        }

        // private void _dlg78_set_mini_dlg_cmd_info(pk::listview@ lv)
        // {
        //     pk::tech@ tech = pk::get_tech(dlg78_mini_dlg_cmd_target);
        //     array<pk::object@>@ selected_items2 = lv.get_selected_items2();
        //     string time_cost = "-";
        //     if (selected_items2 !is null && selected_items2.length != 0)
        //     {
        //         array<pk::person@> arr_selected_person;
        //         for (uint i = 0; i < selected_items2.length; ++i)
        //         {
        //             // pk::person@ person = cast<pk::person@>(selected_items2[i]);
        //             pk::object@ obj = selected_items2[i];
        //             pk::person@ person = obj.is_instance(pk::person::type_id) ? obj : null;
        //             if (person !is null)
        //             {
        //                 arr_selected_person.insertLast(person);
        //             }
        //         }

        //         time_cost = pk::get_tech_time_cost(arr_selected_person, tech) * 10 + "";
        //     }

        //     _dlg78_mdlg_cmd.set_field_value(0, tech.name);
        //     _dlg78_mdlg_cmd.set_field_value(1, time_cost + pk::encode(" 日"));
        // }

        // private void _dlg78_callback_btn_select_all_or_none_on_released(pk::button@ button)
        // {
        //     pk::dialog@ dlg = cast<pk::dialog@>(button.get_parent());
        //     pk::listview@ listview = cast<pk::listview@>(dlg.find_child(2946));

        //     if (listview !is null)
        //     {
        //         _dlg78_set_mini_dlg_cmd_info(listview);
        //     }
        // }

        // private void _dlg78_callback_mini_dlg_on_destory(pk::widget@ widget)
        // {
        //     // pk::trace("_dlg78_mdlg_cmd is set to null");
        //     @_dlg78_mdlg_cmd = null;
        // }

        // private void _dlg78_callback_lv_on_item_clicked(pk::abstract_listview@ listview, int index, bool selected)
        // {
        //     _dlg78_set_mini_dlg_cmd_info(listview);
        // }

        private void _dlg114_callback_btn_view_tech_button_on_released(pk::button@ button)
        {
            int current_force_id = pk::get_current_turn_force_id();
            pk::force@ current_force = pk::get_force(current_force_id);

            _open_dlg_tech_sheet_view(current_force);
        }

        // private void _dlg126_callback_btn_edit_tech_on_released(pk::button@ button)
        // {
        //     pk::dialog@ dlg = cast<pk::dialog@>(button.get_parent());

        //     if (dlg is null)
        //         return;

        //     // 获取势力列表listview
        //     pk::listview@ lv = cast<pk::listview@>(dlg.find_child(5721));
        //     if (lv is null)
        //         return;

        //     // 原版UI的listview.get_selected_items()返回的是对象的指针，
        //     // 所以改为使用get_selected_items2()
        //     array<pk::object@>@ selected_items2 = lv.get_selected_items2();

        //     if (selected_items2 is null || selected_items2.length == 0)
        //         return;

        //     pk::force@ force = cast<pk::force@>(selected_items2[0]);

        //     if (force is null)
        //         return;

        //     // pk::message_box("selected force: " + pk::get_name(force));
        //     _open_dlg_tech_sheet_edit(force);
        // } // _dlg126_callback_btn_edit_tech_on_released

        private void _dlg187_callback_btn_edit_tech_on_released(pk::button@ button)
        {
            // 由于在dlg187中添加了subdlg，btn_edit_tech是在subdlg中，
            // 因此需要2次.get_parent()才能定位到dlg187
            pk::dialog@ dlg = cast<pk::dialog@>(button.get_parent().get_parent());

            if (dlg is null)
                return;

            // 获取势力列表listview
            pk::listview@ lv = cast<pk::listview@>(dlg.find_child(9702));
            if (lv is null)
                return;

            // 原版UI的listview.get_selected_items()返回的是对象的指针，
            // 所以改为使用get_selected_items2()
            array<pk::object@>@ selected_items2 = lv.get_selected_items2();

            if (selected_items2 is null || selected_items2.length == 0)
                return;

            // pk::force@ force = cast<pk::force@>(selected_items2[0]);
            pk::object@ obj = selected_items2[0];
            pk::force@ force = obj.is_instance(pk::force::type_id) ? obj : null;

            if (force is null)
                return;

            // pk::message_box("selected force: " + pk::get_name(force));
            _open_dlg_tech_sheet_edit(force, dlg);
        } // _dlg187_callback_btn_edit_tech_on_released

        private void _dlg187_callback_btn_main_ok_on_released(pk::button@ button)
        {
            _update_edited_force_tech();
        }

        private void _dlg187_callback_subdlg_on_destory(pk::widget@ widget)
        {
            // pk::trace("_dlg187_subdlg2 is set to null");
            @_dlg187_subdlg2 = null;
        }

        private void _callback_close_dlg_on_widget_update(pk::widget@ widget, uint delta)
        {
            int curr_time = pk::game::get_time();
            if (curr_time - _dlg_close_time < 50)
            {
                return;
            }

            // pk::trace("11111111");
            _dlg_close_time = curr_time;
            pk::dialog@ dlg = cast<pk::dialog@>(widget.get_parent());
            if (dlg !is null)
            {
                // pk::trace("closing dlg from get_column_data_t, btn_id: " + _dlg_close_btn_id + " START ...");
                pk::button@ btn = cast<pk::button@>(dlg.find_child(_dlg_close_btn_id)); // 关闭按钮
                if (btn !is null)
                {
                    pk::left_click(btn, true);
                    // pk::trace("已模拟点击关闭按钮...");
                }
                // pk::trace("closing dlg from get_column_data_t, btn_id: " + _dlg_close_btn_id + " END ...");
            }
        }

        /*
        private void _hook_dlg_for_UIDesign(pk::dialog @dlg)
        {
            if (dlg is null)
                return;

            @_xdlg_tmp = pub::XDialog("dlg_to_design");
            @_xdlg_tmp.dialog = @dlg;
            @_xUIDesigner = pub::UIDesigner(_xdlg_tmp.dialog, pk::point(800, 60));
            pk::detail::funcref func00 = cast<pk::widget_on_hover_enter_t @>(function(pk::widget @self, pk::widget @widget) {
                // pk::trace("on_hover_enter, self: " + self.get_id() + ", self pos: (" + self.get_pos().x + ", " + self.get_pos().y + "); widget:" + widget.get_id() + "pos: (" + widget.get_pos().x + ", " + widget.get_pos().y + ")");
                g_listener_tech_sheet._xUIDesigner.widget_on_hovere_enter(g_listener_tech_sheet._xdlg_tmp, self, widget);
            });
            pk::detail::funcref func01 = cast<pk::widget_on_hover_leave_t @>(function(pk::widget @self, pk::widget @widget){

            });
            _xdlg_tmp.dialog.on_widget_hover_enter(func00);

            pk::detail::funcref func02 = cast<pk::button_on_pressed_t @>(function(pk::button @button) { g_listener_tech_sheet._xUIDesigner.button_on_pressed(button); });
            pk::detail::funcref func03 = cast<pk::button_on_released_t @>(function(pk::button @button) { g_listener_tech_sheet._xUIDesigner.button_on_released(button); });
            _xUIDesigner.set_button_events(func02, func03);

            pk::detail::funcref funcslider = cast<pk::slider_on_value_changed_t @>(function(self, value) { g_listener_tech_sheet._xUIDesigner.slider_on_value_changed(g_listener_tech_sheet._xdlg_tmp, self, value); });
            _xUIDesigner.set_slider_events(funcslider);
        }
        */

    } // class BindTriggerListener_TechSheet

    class DlgTechSheetEdit
    {
        private pub::XDialog@ _xdlg_main;
        private pk::dialog@ _dlg_main;
        private DlgTechTree@ _dlg_tech_tree;
        private pk::force@ _force;
        array<int> _arr_selected_tech_id;
        private pk::text@ _txt_tech_desc;
        private pk::button@ _btn_main_ok;

        // private pub::UIDesigner @_xUIDesigner;

        int TOP_MARGIN = 57;
        int PANEL_WIDTH = 685, PANEL_HEIGHT = 653;
        int DIALOG_WIDTH = PANEL_WIDTH + 20;
        int DIALOG_HEIGHT = 115 + PANEL_HEIGHT;

        DlgTechSheetEdit(pk::force@ force)
        {
            @_force = force;
        }

        // 显示主界面
        void open(array<int>@ arr_selected_tech_id)
        {
            _init_UI();
            _init_data();
            _arr_selected_tech_id.resize(0);
            if (arr_selected_tech_id !is null)
            {
                _arr_selected_tech_id.resize(arr_selected_tech_id.length);
                for (uint i = 0; i < arr_selected_tech_id.length; i++)
                {
                    _arr_selected_tech_id[i] = arr_selected_tech_id[i];
                }
            }
            _dlg_tech_tree.set_selected_tech_ids(@arr_selected_tech_id);

            // @_xUIDesigner = pub::UIDesigner(_xdlg_main.dialog, pk::point(DIALOG_WIDTH - 280, 0));
            // _reg_UIDesigner_events();

            _xdlg_main.open();
        }

        void delete ()
        {
            _xdlg_main.delete();
            _reset();
        }

        private void _reset()
        {
            if (_xdlg_main is null)
                return;

            _dlg_tech_tree.remove_from_global_map();
            _xdlg_main.reset();

            @_xdlg_main = null;
            @_dlg_main = null;
            @_dlg_tech_tree = null;
            @_force = null;
            _arr_selected_tech_id.resize(0);
            @_txt_tech_desc = null;
            @_btn_main_ok = null;
        }

        private void _callback_on_tech_hovered_enter(pk::widget@ self, pk::widget@ widget, pk::tech@ tech)
        {
            // pk::trace("HOVERED TECH: " + tech.id + ", name: " + pk::decode(tech.name));
            _txt_tech_desc.set_text(tech.desc);
        }

        private void _callback_on_tech_hovered_leave(pk::widget@ self, pk::widget@ widget, pk::tech@ tech)
        {
            // pk::trace("HOVERED TECH: " + tech.id + ", name: " + pk::decode(tech.name));
            _txt_tech_desc.set_text("");
        }

        private void _callback_dlg_tech_sheet_edit_on_destroy(pk::widget@ widget)
        {
            _reset();
            // pk::trace("DlgTechSheetEdit destroyed");
        }

        // private void _callback_btn_tech_node_button_on_pressed(pk::button@ button, array<pk::tech@> arr_selected_tech)
        // {
        //     // @_arr_selected_tech = arr_selected_tech;
        //     // if (_arr_selected_tech !is null && _arr_selected_tech.length > 0)
        //     // {
        //     //     _btn_main_ok.set_enabled(true);
        //     // }
        //     // else
        //     // {
        //     //     _btn_main_ok.set_enabled(false);
        //     // }
        // }

        // private void _callback_btn_tech_node_button_on_released(pk::button@ button, array<pk::tech@> arr_selected_tech)
        // {
        //     // @_arr_selected_tech = null;
        //     // _btn_main_ok.set_enabled(false);
        // }

        // 执行科技编辑
        private void _callback_btn_main_ok_button_on_released(pk::button@ button)
        {
            if (_force is null)
                return;

            array<int> arr_selected_tech_id = _dlg_tech_tree.get_selected_tech_ids();
            uint arr_len = arr_selected_tech_id.length;

            // if (arr_len == 0)
            // {
            //     pk::message_box(pk::encode("请选择科技"));
            //     return;
            // }

            _arr_selected_tech_id.resize(0);
            string msg;

            for (uint i = 0; i < arr_len; i++)
            {
                int tech_id = arr_selected_tech_id[i];
                pk::tech@ tech = pk::get_tech(tech_id);
                if (tech !is null)
                {
                    _arr_selected_tech_id.insertLast(tech_id);
                    msg += tech_id + "-" + tech.name + "; ";
                }
            }

            if (arr_len > 0)
            {
                // pk::message_box(pk::encode("已为\x1b[1x") + pk::get_name(_force) + pk::encode("\x1b[0x势力选择了科技: \x1b[2x") + msg + "\x1b[0x");
            }
            else
            {
                pk::message_box(pk::encode("没有编辑任何科技"));
            }

            _xdlg_main.dialog.close(1);
            // string msg;

            // for (uint i = 0; i < _arr_selected_tech.length; i++)
            // {
            //     pk::tech @tech = _arr_selected_tech[i];
            //     int tech_id = tech.id;
            //     msg += tech_id + "-" + tech.name + "; ";
            //     // 🟡🟡TODO set_tech对0~35号科技无效
            //     // _force.set_tech_researched(tech_id); // 🐛🐛BUG: 不起作用？
            //     // _force.set_tech(tech_id, true);
            //     _force.set_force_tech(tech_id, true);
            // }
            // _force.update();
            // pk::message_box(pk::encode("已为\x1b[1x") + pk::get_name(_force) + pk::encode("\x1b[0x势力启用科技: \x1b[2x") + msg + "\x1b[0x");
            // _dlg_tech_tree.clear_all_selected_tech_nodes();
            // _dlg_tech_tree.set_tech_node_display_for_all(_force);
            // @_arr_selected_tech = null;
            // _btn_main_ok.set_enabled(false);
        }

        private void _callback_btn_main_close_button_on_released(pk::button@ button)
        {
            // _arr_selected_tech_id.resize(0);
            _xdlg_main.dialog.close(1);
        }

        private void _callback_btn_exp_ui_design_button_on_released(pk::button@ button)
        {
            string output = _dlg_tech_tree.get_ui_design_info();
            pk::trace("\n" + output);
            pk::message_box("Export done, pls check core2.log");
        }

        private void _init_data() {}

        private void _init_UI()
        {
            pk::size resolution = pk::get_resolution();
            @_xdlg_main = pub::UI::create_basic_dlg(pk::point((resolution.width - DIALOG_WIDTH) / 2, (resolution.height - DIALOG_HEIGHT) / 2), pk::size(DIALOG_WIDTH, DIALOG_HEIGHT), "xdlg_edit_tech", "编辑科技\x1b[1x" + pk::decode(pk::get_name(_force)) + "\x1b[0x", false);
            @_dlg_main = _xdlg_main.dialog;

            // dialog销毁时手工置空引用
            pk::detail::funcref func = pk::widget_on_destroy_t(_callback_dlg_tech_sheet_edit_on_destroy);
            _dlg_main.on_widget_destroy(func);

            _init_UI_panel();

            pk::button@ btn;
            pub::XWidget@ xw;

            // 科技描述
            @xw = pub::XWidget(DLG_ITEM_TYPE_TEXT, -1, "txt_tech_desc");
            xw.pos = pk::point(260, DIALOG_HEIGHT - 42);
            xw.size = pk::size(DIALOG_WIDTH - 260 - 20, 32);
            @_txt_tech_desc = _xdlg_main.create_xtext(xw).text;

            // 决定按钮
            @xw = pub::XWidget(DLG_ITEM_TYPE_BUTTON3, 172, "btn_main_ok", "决定");
            xw.pos = pk::point(25, DIALOG_HEIGHT - 47);
            xw.size = pk::size(90, 44);
            xw.text_font = FONT_BIG;
            xw.text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE;
            @_btn_main_ok = _xdlg_main.create_xbutton(xw).btn;
            func = pk::button_on_released_t(_callback_btn_main_ok_button_on_released);
            _btn_main_ok.on_button_released(func);

            // 关闭按钮
            @xw = pub::XWidget(DLG_ITEM_TYPE_BUTTON3, 180, "btn_main_close", "返回");
            xw.pos = pk::point(115, DIALOG_HEIGHT - 47);
            xw.size = pk::size(96, 44);
            xw.text_font = FONT_BIG;
            xw.text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE;
            @btn = _xdlg_main.create_xbutton(xw).btn;
            func = pk::button_on_released_t(_callback_btn_main_close_button_on_released);
            btn.on_button_released(func);

            if (tech::编辑科技_设计模式)
            {
                // 导出UI设计
                // 关闭按钮
                @xw = pub::XWidget(DLG_ITEM_TYPE_BUTTON3, 214, "btn_exp_ui_design", "导出UI设计");
                xw.pos = pk::point(DIALOG_WIDTH - 102, DIALOG_HEIGHT - 50);
                xw.size = pk::size(96, 32);
                @btn = _xdlg_main.create_xbutton(xw).btn;
                func = pk::button_on_released_t(_callback_btn_exp_ui_design_button_on_released);
                btn.on_button_released(func);
            }
        }

        private void _init_UI_panel()
        {
            pub::XWidget@ xw;
            int x = 10, y = TOP_MARGIN;

            // 右侧面板
            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 608);
            xw.pos = pk::point(x, y);
            xw.size = pk::size(PANEL_WIDTH, PANEL_HEIGHT);
            _xdlg_main.create_xsprite9(xw);

            TechTreeDisplayMode display_mode = tech::EM_TECH_TREE_DISPLAY_MODE_EDIT;
            if (tech::编辑科技_设计模式)
                display_mode = tech::EM_TECH_TREE_DISPLAY_MODE_DESIGN;

            @_dlg_tech_tree = DlgTechTree(_dlg_main, pk::point(x + 10, TOP_MARGIN + 6));
            _dlg_tech_tree.create(display_mode, _force);
            // @_dlg_tech_tree.tech_node_on_button_pressed = TECH_NODE_BUTTON_ON_CLICK_T(_callback_btn_tech_node_button_on_pressed);
            // @_dlg_tech_tree.tech_node_on_button_released = TECH_NODE_BUTTON_ON_CLICK_T(_callback_btn_tech_node_button_on_released);
            @_dlg_tech_tree.tech_node_on_hover_enter = TECH_NODE_WIDGET_ON_HOVER_T(_callback_on_tech_hovered_enter);
            @_dlg_tech_tree.tech_node_on_hover_leave = TECH_NODE_WIDGET_ON_HOVER_T(_callback_on_tech_hovered_leave);

            // 将dlg_tech_tree._xdlg_main添加到主对话框_xdlg_main中，以便于UIDesigner使用
            _xdlg_main.arr_sub_xdlg.insertLast(_dlg_tech_tree.get_xdlg_main());
        }

        /*
        // ====================================================================
        // UIDesigner相关事件及回调函数 - 开始
        // ====================================================================
        // region
        private void _reg_UIDesigner_events()
        {
            pk::detail::funcref func00 = pk::widget_on_hover_enter_t(_callback_ui_designer_widget_on_hover_enter);
            _xdlg_main.dialog.on_widget_hover_enter(func00);

            pk::detail::funcref func02 = pk::button_on_pressed_t(_callback_ui_designer_button_on_pressed);
            pk::detail::funcref func03 = pk::button_on_released_t(_callback_ui_designer_button_on_released);
            _xUIDesigner.set_button_events(func02, func03);

            pk::detail::funcref funcslider = pk::slider_on_value_changed_t(_callback_ui_designer_slider_on_value_changed);
            _xUIDesigner.set_slider_events(funcslider);
        }

        private void _callback_ui_designer_widget_on_hover_enter(pk::widget @self, pk::widget @widget)
        {
            // pk::trace("on_hover_enter, self: " + self.get_id() + ", self pos: (" + self.get_pos().x + ", " + self.get_pos().y + "); widget:" + widget.get_id() + "pos: (" + widget.get_pos().x + ", " + widget.get_pos().y + ")");
            //  pk::trace("setting _callback_ui_designer_widget_on_hover_enter: " + _xdlg_main.dialog.get_id());
            _xUIDesigner.widget_on_hovere_enter(_xdlg_main, self, widget);
        }

        private void _callback_ui_designer_button_on_pressed(pk::button @button)
        {
            _xUIDesigner.button_on_pressed(button);
        }

        private void _callback_ui_designer_button_on_released(pk::button @button)
        {
            _xUIDesigner.button_on_released(button);
        }

        private void _callback_ui_designer_slider_on_value_changed(pk::slider @slider, int value)
        {
            _xUIDesigner.slider_on_value_changed(_xdlg_main, slider, value);
        }
        // endregion
        // ====================================================================
        // UIDesigner相关事件及回调函数 - 结束
        // ====================================================================
        */
    } // class DlgTechSheetEdit

    class DlgTechSheetResearch
    {
        private pub::XDialog@ _xdlg_main;
        private pk::dialog@ _dlg_main;
        private DlgTechTree@ _dlg_tech_tree;
        private pk::building@ _src_building;
        private pk::force@ _force;
        array<pk::tech@>@ _arr_selected_tech;
        private pk::button@ _btn_main_ok;
        private array<pk::person@> _arr_actor;
        private array<pk::face@> _arr_face_actor;
        private array<pk::text@> _arr_txt_actor_name, _arr_txt_actor_skill;
        private bool _actor_has_指导 = false;

        // private pub::UIDesigner@ _xUIDesigner;

        int TOP_MARGIN = 57;
        int LEFT_PANEL_WIDTH = 280, LEFT_PANEL_HEIGHT = 653;
        int RIGHT_PANEL_WIDTH = 685, RIGHT_PANEL_HEIGHT = LEFT_PANEL_HEIGHT;
        int DIALOG_WIDTH = LEFT_PANEL_WIDTH + RIGHT_PANEL_WIDTH + 20;
        int DIALOG_HEIGHT = 115 + LEFT_PANEL_HEIGHT;

        DlgTechSheetResearch(pk::building@ src_building)
        {
            @_src_building = src_building;
            int force_id = _src_building.force;

            if (pk::is_valid_force_id(force_id))
            {
                @_force = pk::get_force(force_id);
            }
        }

        // 显示主界面
        void open()
        {
            _init_UI();
            _init_data();

            // @_xUIDesigner = pub::UIDesigner(_xdlg_main.dialog, pk::point(DIALOG_WIDTH - 280, 0));
            // _reg_UIDesigner_events();

            _xdlg_main.open();
        }

        void delete ()
        {
            _xdlg_main.delete();
            _reset();
        }

        private void _reset()
        {
            if (_xdlg_main is null)
                return;

            _dlg_tech_tree.remove_from_global_map();
            _xdlg_main.reset();

            @_xdlg_main = null;
            @_dlg_main = null;
            @_dlg_tech_tree = null;
            @_src_building = null;
            @_force = null;
            _arr_selected_tech.resize(0);
            @_btn_main_ok = null;
            _arr_actor.resize(0);
            _actor_has_指导 = false;
            _arr_face_actor.resize(0);
            _arr_txt_actor_name.resize(0);
            _arr_txt_actor_skill.resize(0);
        }

        private array<pk::person@> _get_best_actors(int tech_id)
        {
            array<pk::person@> arr_actor;
            pk::research_tech_cmd_info cmd_research;
            @cmd_research.base = _src_building;
            cmd_research.tech = tech_id;

            int result = cmd_research.get_best_actors();
            for (int i = 0; i < result; ++i)
            {
                pk::person@ actor = cmd_research.get_actors(i);
                arr_actor.insertLast(actor);
            }

            return arr_actor;
        }

        private void _set_research_actor(array<pk::person@> arr_actor)
        {
            if (arr_actor.length == 0)
                return;

            _arr_actor.resize(0);
            _actor_has_指导 = false;
            int gold_discount = 100;

            for (uint i = 0; i < 3; i++)
            {
                pk::face@ face = _arr_face_actor[i];
                pk::text@ txt_person_name = _arr_txt_actor_name[i];
                pk::text@ txt_person_skill = _arr_txt_actor_skill[i];

                if (i < arr_actor.length)
                {
                    pk::person@ actor = arr_actor[i];
                    if (_actor_has_指导 == false && ch::has_skill(actor, 特技_指导))
                    {
                        _actor_has_指导 = true;
                        gold_discount = pk::core::skill_constant_value(特技_指导);
                    }

                    // 显示actor
                    face.set_face(pk::get_face_id_ex(actor));
                    txt_person_name.set_text(pk::get_name(actor));

                    pk::skill@ skill = pk::get_skill(actor.skill);
                    if (skill !is null)
                    {
                        txt_person_skill.set_text(pk::get_name(skill));
                    }
                    else
                    {
                        txt_person_skill.set_text("");
                    }
                    _arr_actor.insertLast(actor);
                }
                else
                {
                    face.set_face(-1);
                    txt_person_name.set_text("");
                    txt_person_skill.set_text("");
                }
            }

            pk::tech@ tech = _arr_selected_tech[0];
            if (_src_building.gold < int(tech.gold_cost * gold_discount / 100.0f))
            {
                // 如果之前因指导金减半而选择的科技，现在去除指导武将后据点金不足，则取消之前选择的科技
                _dlg_tech_tree.set_checked(tech.id, false);
                @tech = null;
                _arr_selected_tech.resize(0);
            }

            _set_tech_info_display(tech);

            // 💡HINT: 2026.05.06
            // 由于是否拥有gold_discount，会影响tech_node是否可研发，因此在这里重置全部科技点的显示
            _dlg_tech_tree.set_available_resource(_force.tp, _src_building.gold, gold_discount);
            _dlg_tech_tree.set_tech_node_display_for_all(_force);

            if (_arr_selected_tech.length > 0 && _arr_actor.length > 0)
            {
                _btn_main_ok.set_enabled(true);
            }
            else
            {
                _btn_main_ok.set_enabled(false);
            }
        } // _set_research_actor

        // 设置TechNode的信息显示: 技巧、金、必要科技、相关能力、效果
        private void _set_tech_info_display(pk::tech@ tech)
        {

            if (tech !is null)
            {
                int tech_id = tech.id;
                uint16 tech_gold_cost = tech.gold_cost;
                string tp_cost_color, gold_cost_color, time_cost_color;

                if (_actor_has_指导)
                {
                    // pk::trace("tech_gold_cost: " + tech_gold_cost + ", 特技_指导: " + pk::core::skill_constant_value(特技_指导));
                    tech_gold_cost = uint16(pk::core::skill_constant_value(特技_指导) / 100.0f * tech_gold_cost);
                    gold_cost_color = "\x1b[1x";
                }

                // 加入获取对应势力的科技优惠设定
                auto force_id = _src_building.force;
                auto force_p = ch::get_force_p(force_id);
                int discount_tech_id = pk::is_valid_force_id(force_id) ? force_p.get_discount_tech_id() : -1;
                if (discount_tech_id == tech_id)
                {
                    int cost_type = force_p.get_discount_cost_type();
                    switch (cost_type)
                    {
                        case tech::科技优惠类别_金:
                            gold_cost_color = "\x1b[2x";
                            if (_actor_has_指导) // 同时享有折扣和指导
                                gold_cost_color = "\x1b[17x";
                            break;
                        case tech::科技优惠类别_技巧点:
                            tp_cost_color = "\x1b[2x";
                            break;
                        case tech::科技优惠类别_时间:
                            time_cost_color = "\x1b[2x";
                            break;
                        default:
                            break;
                    }
                }
                _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "txt_tp_cost", tp_cost_color + tech.tp_cost + "\x1b[0x/" + _force.tp);
                _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "txt_gold_cost", gold_cost_color + tech_gold_cost + "\x1b[0x/" + _src_building.gold);

                int req_tech_id = tech.required_tech;
                if (req_tech_id >= 0)
                {
                    pk::tech@ req_tech = pk::get_tech(req_tech_id);
                    _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "txt_required_tech", req_tech.name);
                }
                else
                {
                    _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "txt_required_tech", "");
                }

                int related_stat = tech.get_stat_type();
                if (related_stat >= 武将能力_统率 && related_stat < 武将能力_末)
                {
                    _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "txt_related_stat", pk::encode(ch::get_stat_name(related_stat)));
                }
                else
                {
                    _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "txt_related_stat", "");
                }

                _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "txt_tech_desc", tech.desc, true);
                int time_cost = pk::get_tech_time_cost(_arr_actor, tech);
                _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "txt_time_cost", time_cost_color + time_cost * 10 + pk::encode("\x1b[0x 日"), true);
            }
            else
            {
                _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "txt_tp_cost", "---/" + _force.tp);
                _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "txt_gold_cost", "---/" + _src_building.gold);
                _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "txt_required_tech", "");
                _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "txt_related_stat", "");
                _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "txt_tech_desc", "");
                _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "txt_time_cost", "");
            }
        } // _set_tech_info_display

        // 选择实行将领
        private void _callback_btn_select_actor_button_on_released(pk::button@ button)
        {
            if (_arr_selected_tech is null || _arr_selected_tech.length == 0)
                return;

            pk::tech@ tech = _arr_selected_tech[0];
            // 11	研究(武将, 统率, 政治, 智力, 武力, 指导)
            // 12	研究(武将, 统率, 指导)
            // 13	研究(武将, 政治, 指导)
            // 14	研究(武将, 智力, 指导)
            // 15	研究(武将, 武力, 指导)
            int list_type = 11;
            switch (tech.stat_type)
            {
                case 武将能力_统率:
                    list_type = 12;
                    break;
                case 武将能力_政治:
                    list_type = 13;
                    break;
                case 武将能力_智力:
                    list_type = 14;
                    break;
                case 武将能力_武力:
                    list_type = 15;
            }

            pk::list<pk::person@> lst_person = pk::get_idle_person_list(_src_building);
            pk::list<pk::person@> lst_dflt_selected_person;
            for (uint i = 0; i < _arr_actor.length; ++i)
            {
                lst_dflt_selected_person.push_back(_arr_actor[i]);
            }

            列表一览UI::main.dlg78_mini_dlg_if_show = true;
            列表一览UI::main.dlg78_mini_dlg_cmd = 武将任务_技巧研究;
            列表一览UI::main.dlg78_mini_dlg_cmd_target = tech.id;

            _xdlg_main.dialog.set_visible(false);
            pk::list<pk::person@> lst_actor = pk::person_selector(pk::encode("执行官选择"), pk::encode("选择科技研究的执行官."), lst_person, 1, 3, lst_dflt_selected_person, list_type);
            _xdlg_main.dialog.set_visible(true);
            if (lst_actor.count == 0)
                return;

            _set_research_actor(pk::list_to_array(lst_actor));
        }

        private void _callback_btn_tech_node_button_on_pressed(pk::button@ button, array<pk::tech@> arr_selected_tech)
        {
            // pk::trace("AAAAA TechResearch _callback_btn_tech_node_button_on_pressed, arr_selected_tech.length: " + arr_selected_tech.length);
            @_arr_selected_tech = arr_selected_tech;

            if (_arr_selected_tech !is null)
            {
                pk::tech@ tech = _arr_selected_tech[0];
                int tech_id = tech.id;
                array<pk::person@> arr_best_actor = _get_best_actors(tech_id);
                _set_research_actor(arr_best_actor);
            }
            // pk::trace("AAAAA end");
        }

        // private void _callback_btn_tech_node_button_on_released(pk::button@ button, array<pk::tech@> arr_selected_tech)
        // {
        //     // @_arr_selected_tech = null;
        //     // _set_tech_info_display(null);
        //     // _btn_main_ok.set_enabled(false);
        // }

        private void _callback_on_tech_hovered_enter(pk::widget@ self, pk::widget@ widget, pk::tech@ tech)
        {
            _set_tech_info_display(tech);
        }

        private void _callback_on_tech_hovered_leave(pk::widget@ self, pk::widget@ widget, pk::tech@ tech)
        {
            if (_arr_selected_tech is null || _arr_selected_tech.length == 0)
                _set_tech_info_display(null);
            else
                _set_tech_info_display(_arr_selected_tech[0]);
        }

        private void _callback_dlg_tech_sheet_research_on_destroy(pk::widget@ widget)
        {
            _reset();
            // pk::trace("DlgTechSheetResearch destroyed");
        }

        // 执行科技研究
        private void _callback_btn_main_ok_button_on_released(pk::button@ button)
        {
            if (_arr_selected_tech is null || _arr_selected_tech.length == 0)
            {
                pk::message_box(pk::encode("请选择科技"));
                return;
            }

            if (_arr_actor.length == 0)
            {
                pk::message_box(pk::encode("请选择执行将领"));
                return;
            }

            string msg;
            pk::research_tech_cmd_info cmd_research;
            @cmd_research.base = _src_building;
            cmd_research.tech = _arr_selected_tech[0].id;
            for (uint i = 0; i < _arr_actor.length; ++i)
            {
                @cmd_research.actors[i] = _arr_actor[i];
                pk::person@ actor = _arr_actor[i];
                msg += "actor " + i + ": " + pk::get_name(actor) + "; ";
            }

            // pk::message_box("actors: " + msg);

            pk::command(cmd_research);
            _xdlg_main.dialog.close(1);
        }

        private void _callback_btn_main_close_button_on_released(pk::button@ button)
        {
            _xdlg_main.dialog.close(1);
        }

        private void _init_data()
        {
            // get first research tech
            pk::tech@ tech = tech::get_first_researchable_tech(_force, _src_building);

            if (tech is null)
                return;

            @_arr_selected_tech = {tech};
            int tech_id = tech.id;

            array<pk::person@> arr_best_actor = _get_best_actors(tech_id);
            _set_research_actor(arr_best_actor);

            _dlg_tech_tree.set_selected_tech_ids({tech_id});
        }

        private void _init_UI()
        {
            pk::size resolution = pk::get_resolution();
            @_xdlg_main = pub::UI::create_basic_dlg(pk::point((resolution.width - DIALOG_WIDTH) / 2, (resolution.height - DIALOG_HEIGHT) / 2), pk::size(DIALOG_WIDTH, DIALOG_HEIGHT), "xdlg_research_tech", "科技研究", false);
            @_dlg_main = _xdlg_main.dialog;

            // dialog销毁时手工置空引用
            pk::detail::funcref func = pk::widget_on_destroy_t(_callback_dlg_tech_sheet_research_on_destroy);
            _dlg_main.on_widget_destroy(func);

            _init_UI_left_panel();
            _init_UI_right_panel();

            pk::button@ btn;
            pub::XWidget@ xw;
            // 执行按钮
            @xw = pub::XWidget(DLG_ITEM_TYPE_BUTTON3, 172, "btn_main_ok", "执行");
            xw.pos = pk::point(25, DIALOG_HEIGHT - 47);
            xw.size = pk::size(90, 44);
            xw.text_font = FONT_BIG;
            xw.text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE;
            @_btn_main_ok = _xdlg_main.create_xbutton(xw).btn;
            func = pk::button_on_released_t(_callback_btn_main_ok_button_on_released);
            _btn_main_ok.on_button_released(func);

            // 关闭按钮
            @xw = pub::XWidget(DLG_ITEM_TYPE_BUTTON3, 180, "btn_main_close", "返回");
            xw.pos = pk::point(120, DIALOG_HEIGHT - 47);
            xw.size = pk::size(96, 44);
            xw.text_font = FONT_BIG;
            xw.text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE;
            @btn = _xdlg_main.create_xbutton(xw).btn;
            func = pk::button_on_released_t(_callback_btn_main_close_button_on_released);
            btn.on_button_released(func);
        }

        private void _init_UI_left_panel()
        {
            pk::face@ face;
            pk::text@ text;
            pk::button@ btn;
            pub::XWidget@ xw;
            int x = 10, y = TOP_MARGIN;
            string str_tmp;

            // 左侧面板
            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 608);
            xw.pos = pk::point(x, y);
            xw.size = pk::size(LEFT_PANEL_WIDTH, LEFT_PANEL_HEIGHT);
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 393, "", "技巧标签背景");
            xw.pos = pk::point(x + 5, y + 6);
            xw.size = pk::size(71, 28);
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "lbl_tp_cost", "技巧");
            xw.text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE;
            xw.pos = pk::point(x + 5, y + 6);
            xw.size = pk::size(71, 28);
            _xdlg_main.create_xtext(xw);

            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 327, "", "技巧文本背景");
            xw.pos = pk::point(x + 80, y + 6);
            xw.size = pk::size(116, 28);
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "txt_tp_cost", "---/" + _force.tp);
            xw.text_align = TEXT_ALIGN_LEFT | TEXT_ALIGN_MIDDLE;
            xw.pos = pk::point(x + 85, y + 6);
            xw.size = pk::size(106, 28);
            _xdlg_main.create_xtext(xw);

            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 393, "", "金标签背景");
            xw.pos = pk::point(x + 5, y + 40);
            xw.size = pk::size(71, 28);
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "lbl_gold_cost", "金");
            xw.text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE;
            xw.pos = pk::point(x + 5, y + 40);
            xw.size = pk::size(71, 28);
            _xdlg_main.create_xtext(xw);

            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 327, "", "金文本背景");
            xw.pos = pk::point(x + 80, y + 40);
            xw.size = pk::size(116, 28);
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "txt_gold_cost", "---/" + _src_building.gold);
            xw.text_align = TEXT_ALIGN_LEFT | TEXT_ALIGN_MIDDLE;
            xw.pos = pk::point(x + 85, y + 40);
            xw.size = pk::size(106, 28);
            _xdlg_main.create_xtext(xw);

            // x = 16 + 5; y = TOP_MARGIN + face_h + 2*face_padding + 16;
            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 393, "", "必要科技标签背景");
            xw.pos = pk::point(x + 5, y + 74);
            xw.size = pk::size(71, 28);
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "lbl_required_tech", "必要科技");
            xw.text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE;
            xw.pos = pk::point(x + 5, y + 74);
            xw.size = pk::size(71, 28);
            _xdlg_main.create_xtext(xw);

            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 327, "", "必要科技文本背景");
            xw.pos = pk::point(x + 80, y + 74);
            xw.size = pk::size(116, 28);
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "txt_required_tech");
            xw.text_align = TEXT_ALIGN_LEFT | TEXT_ALIGN_MIDDLE;
            xw.pos = pk::point(x + 85, y + 74);
            xw.size = pk::size(106, 28);
            _xdlg_main.create_xtext(xw);

            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 393, "", "相关能力标签背景");
            xw.pos = pk::point(x + 5, y + 108);
            xw.size = pk::size(71, 28);
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "lbl_related_stat", "相关能力");
            xw.text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE;
            xw.pos = pk::point(x + 5, y + 108);
            xw.size = pk::size(71, 28);
            _xdlg_main.create_xtext(xw);

            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 327, "", "相关能力文本背景");
            // xw.color = 0x80FFE090;
            xw.pos = pk::point(x + 80, y + 108);
            xw.size = pk::size(116, 28);
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "txt_related_stat");
            xw.text_align = TEXT_ALIGN_LEFT | TEXT_ALIGN_MIDDLE;
            xw.pos = pk::point(x + 85, y + 108);
            xw.size = pk::size(106, 28);
            _xdlg_main.create_xtext(xw);

            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 393, "", "效果标签背景");
            xw.pos = pk::point(x + 5, y + 142);
            xw.size = pk::size(71, 28);
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "lbl_tech_desc", "效果");
            xw.text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE;
            xw.pos = pk::point(x + 5, y + 142);
            xw.size = pk::size(71, 28);
            _xdlg_main.create_xtext(xw);

            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 327, "", "效果文本背景");
            // xw.color = 0x80FFE090;
            xw.pos = pk::point(x + 5, y + 172);
            xw.size = pk::size(LEFT_PANEL_WIDTH - 12, 50);
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "txt_tech_desc");
            xw.text_align = TEXT_ALIGN_LEFT | TEXT_ALIGN_TOP;
            xw.pos = pk::point(x + 10, y + 178);
            xw.size = pk::size(LEFT_PANEL_WIDTH - 15, 44);
            _xdlg_main.create_xtext(xw);

            y = TOP_MARGIN + 240;

            int face_w = 64, face_h = 80, face_padding = 4;
            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 375, "", "头像主边框");
            xw.pos = pk::point(x + 5, y);
            xw.size = pk::size(LEFT_PANEL_WIDTH - 12, face_h + 2 * face_padding + 70);
            // xw.color = 0x80FFC000;
            _xdlg_main.create_xsprite9(xw);

            for (uint i = 0; i < 3; i++)
            {
                int pos_x = x + 15 + i * (face_w + 25);
                @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 411, "", "actor" + i + "头像边框");
                xw.pos = pk::point(pos_x, y + 5);
                xw.size = pk::size(face_w + 2 * face_padding, face_h + 2 * face_padding);
                // xw.color = 0x80FFC000;
                _xdlg_main.create_xsprite9(xw);

                @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_FACE, -1, "face_actor" + i, "actor" + i + "头像");
                xw.pos = pk::point(pos_x + face_padding, y + 5 + face_padding);
                xw.size = pk::size(face_w, face_h);
                @face = _xdlg_main.create_xface(xw).face;
                face.set_face_type(1, 0); // 1 - 肖像脸(64x80); 0 - 右侧(肖像脸)
                _arr_face_actor.insertLast(face);

                @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 393, "", "将领名背景");
                // xw.color = 0x80FFE090;
                xw.pos = pk::point(pos_x, y + face_h + 2 * face_padding + 9);
                xw.size = pk::size(face_w + 2 * face_padding, 24);
                _xdlg_main.create_xsprite9(xw);

                @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "txt_actor" + i + "_name");
                xw.text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE;
                xw.pos = pk::point(pos_x, y + face_h + 2 * face_padding + 9);
                xw.size = pk::size(face_w + 2 * face_padding, 24);
                @text = _xdlg_main.create_xtext(xw).text;
                _arr_txt_actor_name.insertLast(text);

                @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 357, "", "将领特技背景");
                // xw.color = 0x80FFE090;
                xw.pos = pk::point(pos_x - 10, y + face_h + 2 * face_padding + 35);
                xw.size = pk::size(face_w + 2 * face_padding + 20, 30);
                _xdlg_main.create_xsprite9(xw);

                @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "txt_actor" + i + "_skill");
                xw.text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE;
                xw.pos = pk::point(pos_x - 10, y + face_h + 2 * face_padding + 35);
                xw.size = pk::size(face_w + 2 * face_padding + 20, 30);
                @text = _xdlg_main.create_xtext(xw).text;
                _arr_txt_actor_skill.insertLast(text);
            }

            y = y + face_h + 2 * face_padding + 75;
            @xw = pub::XWidget(DLG_ITEM_TYPE_BUTTON3, 214, "", "实行将领");
            xw.pos = pk::point(x + 5, y);
            xw.size = pk::size(90, 32);
            @btn = _xdlg_main.create_xbutton(xw).btn;
            pk::detail::funcref func0 = pk::button_on_released_t(_callback_btn_select_actor_button_on_released);
            btn.on_button_released(func0);

            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 393, "", "期间标签背景");
            xw.pos = pk::point(x + 105, y);
            xw.size = pk::size(50, 28);
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "lbl_time_cost", "期间");
            xw.text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE;
            xw.pos = pk::point(x + 105, y);
            xw.size = pk::size(50, 28);
            _xdlg_main.create_xtext(xw);

            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 327, "", "期间文本背景");
            xw.pos = pk::point(x + 159, y);
            xw.size = pk::size(60, 28);
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "txt_time_cost", "");
            xw.text_align = TEXT_ALIGN_LEFT | TEXT_ALIGN_MIDDLE;
            xw.pos = pk::point(x + 164, y);
            xw.size = pk::size(50, 28);
            _xdlg_main.create_xtext(xw);

            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 393, "", "行动力标签背景");
            xw.pos = pk::point(x + 5, y + 34);
            xw.size = pk::size(90, 28);
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "lbl_ap_cost", "行动力");
            xw.text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE;
            xw.pos = pk::point(x + 5, y + 34);
            xw.size = pk::size(90, 28);
            _xdlg_main.create_xtext(xw);

            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 327, "", "行动力文本背景");
            xw.pos = pk::point(x + 105, y + 34);
            xw.size = pk::size(116, 28);
            _xdlg_main.create_xsprite9(xw);

            int district_id = _src_building.district;
            pk::district@ district = pk::get_district(district_id);
            str_tmp = district is null ? "" : district.ap + "";

            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "txt_ap_cost", AP_COST_TECH_RESEARCH + "/" + str_tmp);
            xw.text_align = TEXT_ALIGN_LEFT | TEXT_ALIGN_MIDDLE;
            xw.pos = pk::point(x + 110, y + 34);
            xw.size = pk::size(106, 28);
            _xdlg_main.create_xtext(xw);

        } // _init_UI_left_panel

        private void _init_UI_right_panel()
        {
            pub::XWidget@ xw;
            int x = LEFT_PANEL_WIDTH + 14, y = TOP_MARGIN;

            // 右侧面板
            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 608);
            xw.pos = pk::point(x, y);
            xw.size = pk::size(RIGHT_PANEL_WIDTH, RIGHT_PANEL_HEIGHT);
            _xdlg_main.create_xsprite9(xw);

            @_dlg_tech_tree = DlgTechTree(_dlg_main, pk::point(LEFT_PANEL_WIDTH + 24, TOP_MARGIN + 6));
            _dlg_tech_tree.set_available_resource(_force.tp, _src_building.gold);
            _dlg_tech_tree.create(tech::EM_TECH_TREE_DISPLAY_MODE_RESEARCH, _force);
            @_dlg_tech_tree.tech_node_on_button_pressed = TECH_NODE_BUTTON_ON_CLICK_T(_callback_btn_tech_node_button_on_pressed);
            // @_dlg_tech_tree.tech_node_on_button_released = TECH_NODE_BUTTON_ON_CLICK_T(_callback_btn_tech_node_button_on_released);
            @_dlg_tech_tree.tech_node_on_hover_enter = TECH_NODE_WIDGET_ON_HOVER_T(_callback_on_tech_hovered_enter);
            @_dlg_tech_tree.tech_node_on_hover_leave = TECH_NODE_WIDGET_ON_HOVER_T(_callback_on_tech_hovered_leave);
            // 将dlg_tech_tree._xdlg_main添加到主对话框_xdlg_main中，以便于UIDesigner使用
            _xdlg_main.arr_sub_xdlg.insertLast(_dlg_tech_tree.get_xdlg_main());
        }

        /*
        // ====================================================================
        // UIDesigner相关事件及回调函数 - 开始
        // ====================================================================
        // region
        private void _reg_UIDesigner_events() {
            pk::detail::funcref func00 = pk::widget_on_hover_enter_t(_callback_ui_designer_widget_on_hover_enter);
            _xdlg_main.dialog.on_widget_hover_enter(func00);

            pk::detail::funcref func02 = pk::button_on_pressed_t(_callback_ui_designer_button_on_pressed);
            pk::detail::funcref func03 = pk::button_on_released_t(_callback_ui_designer_button_on_released);
            _xUIDesigner.set_button_events(func02, func03);

            pk::detail::funcref funcslider = pk::slider_on_value_changed_t(_callback_ui_designer_slider_on_value_changed);
            _xUIDesigner.set_slider_events(funcslider);
        }

        private void _callback_ui_designer_widget_on_hover_enter(pk::widget@ self, pk::widget@ widget) {
            //pk::trace("on_hover_enter, self: " + self.get_id() + ", self pos: (" + self.get_pos().x + ", " + self.get_pos().y + "); widget:" + widget.get_id() + "pos: (" + widget.get_pos().x + ", " + widget.get_pos().y + ")");
            // pk::trace("setting _callback_ui_designer_widget_on_hover_enter: " + _xdlg_main.dialog.get_id());
            _xUIDesigner.widget_on_hovere_enter(_xdlg_main, self, widget);
        }

        private void _callback_ui_designer_button_on_pressed(pk::button@ button) {
            _xUIDesigner.button_on_pressed(button);
        }

        private void _callback_ui_designer_button_on_released(pk::button@ button) {
            _xUIDesigner.button_on_released(button);
        }

        private void _callback_ui_designer_slider_on_value_changed(pk::slider@ slider, int value) {
            _xUIDesigner.slider_on_value_changed(_xdlg_main, slider, value);
        }
        // endregion
        // ====================================================================
        // UIDesigner相关事件及回调函数 - 结束
        // ====================================================================
        */
    } // class DlgTechSheetResearch

    class DlgTechSheetView
    {
        private pub::XDialog@ _xdlg_main;
        private pk::dialog@ _dlg_main;
        private DlgTechTree@ _dlg_tech_tree;
        private pk::force@ _init_force;
        private pk::face@ _face_kunshu;
        // private pub::XDlgTable@ _xt_force_list;
        private pk::listview@ _lv_force;
        private array<int> _arr_force_id, _arr_force_tech_count;
        private array<string> _arr_force_name, _arr_force_relation;

        // 研究中科技节点的背景图像的闪烁动画相关参数
        private uint8 _curr_color_val = 0x80;
        private uint8 _color_step = 0x10; // 步长
        private bool _is_color_inc = true;
        private int _last_blink_time = 0;
        private int _blink_interval = 40;

        // private pub::UIDesigner @_xUIDesigner;

        int TOP_MARGIN = 57;
        int LV_FORCE_WIDTH = 102, LEFT_PANEL_WIDTH = 220, LEFT_PANEL_HEIGHT = 653;
        int RIGHT_PANEL_WIDTH = 675, RIGHT_PANEL_HEIGHT = LEFT_PANEL_HEIGHT;
        int DIALOG_WIDTH = LV_FORCE_WIDTH + LEFT_PANEL_WIDTH + RIGHT_PANEL_WIDTH + 25;
        int DIALOG_HEIGHT = 115 + LEFT_PANEL_HEIGHT;

        DlgTechSheetView(pk::force@ force)
        {
            @_init_force = force;
        }

        // 显示主界面
        void open()
        {
            // for (uint i = 0; i < 64; ++i)
            // {
            //     pk::tech @tech = pk::get_tech(i);
            //     pk::trace("tech: " + tech.id + ", name: " + pk::decode(pk::get_name(tech)) + ", type: " + tech.type + ", tp_cost: " + tech.tp_cost + ", gold_cost: " + tech.gold_cost + ", time_cost: " + tech.time_cost + ", desc: " + pk::decode(tech.desc));
            // }

            _init_UI();
            _init_data();

            // @_xUIDesigner = pub::UIDesigner(_xdlg_main.dialog, pk::point(DIALOG_WIDTH - 280, 0));
            // _reg_UIDesigner_events();

            _xdlg_main.open();
        }

        void delete ()
        {
            _xdlg_main.delete();
            _reset();
        }

        private void _reset()
        {
            if (_xdlg_main is null)
                return;

            _dlg_tech_tree.remove_from_global_map();
            _xdlg_main.reset();
            @_xdlg_main = null;
            @_dlg_main = null;
            @_dlg_tech_tree = null;
            @_init_force = null;
            @_face_kunshu = null;
            @_lv_force = null;
            _arr_force_id.resize(0);
            _arr_force_tech_count.resize(0);
            _arr_force_name.resize(0);
            _arr_force_relation.resize(0);
        }

        private void _set_force_tech_sheet(pk::force@ force)
        {
            pk::person@ kunshu = pk::get_person(force.kunshu);

            _face_kunshu.set_face(pk::get_face_id_ex(kunshu));
            _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "txt_kunshu_name", pk::get_name(kunshu));

            // set texts for researching tech
            int researching_tech_id = force.researching_tech;
            if (researching_tech_id != -1)
            {
                pk::tech@ tech = pk::get_tech(researching_tech_id);
                _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "txt_wip_tech_name", tech.name);
                _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "txt_tech_remain_time", force.researching_tech_timer * 10 + pk::encode(" 日"));
            }
            else
            {
                _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "txt_wip_tech_name", "");
                _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "txt_tech_remain_time", "");
            }

            _dlg_tech_tree.set_tech_node_display_for_all(force);
        } // _set_force_tech_sheet

        // 设置TechNode的信息显示: 必要科技、相关能力、效果
        private void _set_tech_info_display(pk::tech@ tech)
        {
            if (tech !is null)
            {
                int req_tech_id = tech.required_tech;
                if (req_tech_id >= 0)
                {
                    pk::tech@ req_tech = pk::get_tech(req_tech_id);
                    _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "txt_required_tech", req_tech.name);
                }
                else
                {
                    _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "txt_required_tech", "");
                }

                int related_stat = tech.get_stat_type();
                if (related_stat >= 武将能力_统率 && related_stat < 武将能力_末)
                {
                    _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "txt_related_stat", pk::encode(ch::get_stat_name(related_stat)));
                }
                else
                {
                    _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "txt_related_stat", "");
                }

                // _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "txt_related_stat", tech.);
                _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "txt_tech_desc", tech.desc, true);
            }
            else
            {
                _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "txt_required_tech", "");
                _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "txt_related_stat", "");
                _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "txt_tech_desc", "");
            }
        } // _set_tech_info_display

        private pk::listview_item _callback_lv_force_get_item_data(pk::listview@ listview, int column, int row)
        {
            // Researching tech的闪烁动画
            _blink_researching_tech_node();

            if (row + 1 > int(_arr_force_id.length))
                return pk::listview_item("");

            switch (column)
            {
                case 0:
                    return pk::listview_item(_arr_force_name[row]);
                default:
                    return pk::listview_item("");
            }
        }

        private void _callback_lv_force_on_item_clicked(pk::abstract_listview@ listview, int index, bool selected)
        {
            if (!selected)
                return;

            pk::force@ force = pk::get_force(_arr_force_id[index]);
            _set_force_tech_sheet(force);

            // 清空"必要技巧"、"相关能力"和"效果"
            _set_tech_info_display(null);
        }

        private void _callback_btn_main_close_button_on_released(pk::button@ button)
        {
            _xdlg_main.dialog.close(1);
        }

        private void _callback_on_tech_hovered_enter(pk::widget@ self, pk::widget@ widget, pk::tech@ tech)
        {
            // pk::trace("HOVERED TECH: " + tech.id + ", name: " + pk::decode(tech.name));
            _set_tech_info_display(tech);
        }

        private void _callback_on_tech_hovered_leave(pk::widget@ self, pk::widget@ widget, pk::tech@ tech)
        {
            // pk::trace("HOVERED TECH: " + tech.id + ", name: " + pk::decode(tech.name));
            _set_tech_info_display(null);
        }

        private void _callback_dlg_tech_sheet_view_on_destroy(pk::widget@ widget)
        {
            _reset();
            // pk::message_box("DlgTechSheetView destroyed, widget_id: " + widget.id);
            // pk::trace("DlgTechSheetView destroyed, widget_id: " + widget.id);
        }

        // 研究中的科技节点闪烁
        private void _blink_researching_tech_node()
        {
            int curr_time = pk::game::get_time();
            if (_last_blink_time + _blink_interval < curr_time && @_dlg_tech_tree.img_bg_researching_tech != null)
            {
                // 1. 计算下一帧的颜色数值
                if (_is_color_inc)
                {
                    if (_curr_color_val + _color_step >= 0xFF)
                    {
                        _curr_color_val = 0xFF;
                        _is_color_inc = false; // 触顶，切换为减少
                    }
                    else
                    {
                        _curr_color_val += _color_step;
                    }
                }
                else
                {
                    if (_curr_color_val <= 0x40 + _color_step)
                    {
                        _curr_color_val = 0x40;
                        _is_color_inc = true; // 触底，切换为增加
                    }
                    else
                    {
                        _curr_color_val -= _color_step;
                    }
                }
                _dlg_tech_tree.img_bg_researching_tech.set_color(pk::bgra32(_curr_color_val, _curr_color_val, _curr_color_val, 0x80).c);
                _last_blink_time = curr_time;
                // pk::trace("000000 changing color: " + _curr_color_val);
            }
        }

        void _init_data()
        {
            string tmp;
            int current_force_id = _init_force.get_id();
            // pk::force @current_force = pk::get_force(current_force_id);
            int lv_idx = -1;

            _set_force_tech_sheet(_init_force);

            pk::list<pk::force@> force_list = pk::get_force_list(false); // 不包含贼势力
            for (int i = 0; i < force_list.count; i++)
            {
                pk::force@ force = force_list[i];
                int force_id = force.get_id();

                _arr_force_id.insertLast(force_id);
                _arr_force_name.insertLast(pk::get_name(force));
                // _arr_force_tech_count.insertLast(_arr_force_id[i] % 64);
                // tmp = pub::get_diplomacy_relation_colored(player_force.get_relations(_arr_force_id[i]));
                // _arr_force_relation.insertLast(tmp);
                if (force_id == current_force_id)
                {
                    lv_idx = i;
                }
            }

            _lv_force.set_item_count(_arr_force_id.length);
            if (lv_idx >= 0)
            {
                _lv_force.set_item_selected(lv_idx, true);
            }
        }

        private void _init_UI()
        {
            pk::size resolution = pk::get_resolution();
            @_xdlg_main = pub::UI::create_basic_dlg(pk::point((resolution.width - DIALOG_WIDTH) / 2, (resolution.height - DIALOG_HEIGHT) / 2), pk::size(DIALOG_WIDTH, DIALOG_HEIGHT), "xdlg_view_tech", "科技表", false);
            @_dlg_main = _xdlg_main.dialog;

            // dialog销毁时手工置空引用
            pk::detail::funcref func = pk::widget_on_destroy_t(_callback_dlg_tech_sheet_view_on_destroy);
            _dlg_main.on_widget_destroy(func);

            _init_UI_force_list();
            _init_UI_left_panel();
            _init_UI_right_panel();

            pk::button@ btn;
            pub::XWidget@ xw;
            // 关闭按钮
            @xw = pub::XWidget(DLG_ITEM_TYPE_BUTTON3, 180, "btn_main_close", "返回");
            xw.pos = pk::point(60, DIALOG_HEIGHT - 47);
            xw.size = pk::size(96, 44);
            xw.text_font = FONT_BIG;
            xw.text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE;
            @btn = _xdlg_main.create_xbutton(xw).btn;
            func = pk::button_on_released_t(_callback_btn_main_close_button_on_released);
            btn.on_button_released(func);
        }

        private void _init_UI_force_list()
        {
            int x = 12, y = TOP_MARGIN;
            @_lv_force = _dlg_main.create_listview(3, 1, 1, LV_STYLE_COLUMNHEADER | LV_STYLE_VSCROLL);
            _lv_force.set_pos(x, y);
            _lv_force.set_size(LV_FORCE_WIDTH, LEFT_PANEL_HEIGHT);

            pk::detail::funcref func0 = cast<pk::get_column_data_t@>(function(pk::listview@ listview, int column) {
                switch (column)
                {
                    case 0:
                        return pk::listview_column(pk::encode("势力"), 80, LV_ALIGN_LEFT, LV_SORT_ASC);
                    default:
                        return pk::listview_column("");
                }
            });
            _lv_force.get_column_data(func0);

            func0 = pk::get_item_data_t(_callback_lv_force_get_item_data);
            _lv_force.get_item_data(func0);

            func0 = pk::listview_on_item_clicked_t(_callback_lv_force_on_item_clicked);
            _lv_force.on_item_clicked(func0);

            _lv_force.set_column({0, 1, 2});
        } // _init_UI_force_list

        private void _init_UI_left_panel()
        {
            pub::XWidget@ xw;
            int x = 16 + LV_FORCE_WIDTH, y = TOP_MARGIN;

            // 左侧面板
            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 608);
            xw.pos = pk::point(x, y);
            xw.size = pk::size(LEFT_PANEL_WIDTH, LEFT_PANEL_HEIGHT);
            _xdlg_main.create_xsprite9(xw);

            int face_w = 64, face_h = 80, face_padding = 4;
            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 375, "", "君主头像边框"); // 盒子边框
            xw.pos = pk::point(x + 5, y + 6);
            xw.size = pk::size(face_w + 2 * face_padding, face_h + 2 * face_padding);
            // xw.color = 0x80FFC000;
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_FACE, -1, "face_kunshu", "君主头像");
            xw.pos = pk::point(x + 5 + face_padding, y + 6 + face_padding);
            xw.size = pk::size(face_w, face_h);
            @_face_kunshu = _xdlg_main.create_xface(xw).face;
            _face_kunshu.set_face_type(1, 0); // 1 - 肖像脸(64x80); 0 - 右侧(肖像脸)

            x = 16 + LV_FORCE_WIDTH + face_w + 2 * face_padding + 10;
            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 327, "", "君主名背景");
            // xw.color = 0x80FFE090;
            xw.pos = pk::point(x, y + 6);
            xw.size = pk::size(LEFT_PANEL_WIDTH - face_w - 2 * face_padding - 15, 36);
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "txt_kunshu_name", "");
            xw.text_align = TEXT_ALIGN_LEFT | TEXT_ALIGN_MIDDLE;
            xw.text_font = FONT_BIG;
            xw.pos = pk::point(x + 5, y + 6);
            xw.size = pk::size(LEFT_PANEL_WIDTH - face_w - 2 * face_padding - 25, 36);
            _xdlg_main.create_xtext(xw);

            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 393, "", "研究中标签背景");
            xw.pos = pk::point(x, y + 46);
            xw.size = pk::size(57, 24);
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "lbl_wip_tech_name", "研究中");
            xw.text_align = TEXT_ALIGN_LEFT | TEXT_ALIGN_MIDDLE;
            xw.pos = pk::point(x + 5, y + 46);
            xw.size = pk::size(55, 24);
            _xdlg_main.create_xtext(xw);

            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 327, "", "研究中文本背景");
            xw.pos = pk::point(x + 60, y + 46);
            xw.size = pk::size(73, 24);
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "txt_wip_tech_name", "");
            xw.text_align = TEXT_ALIGN_LEFT | TEXT_ALIGN_MIDDLE;
            xw.pos = pk::point(x + 65, y + 46);
            xw.size = pk::size(63, 24);
            _xdlg_main.create_xtext(xw);

            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 393, "", "剩余标签背景");
            xw.pos = pk::point(x, y + 73);
            xw.size = pk::size(57, 24);
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "lbl_tech_remain_time", "剩余");
            xw.text_align = TEXT_ALIGN_LEFT | TEXT_ALIGN_MIDDLE;
            xw.pos = pk::point(x + 5, y + 73);
            xw.size = pk::size(55, 24);
            _xdlg_main.create_xtext(xw);

            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 327, "", "剩余文本背景");
            xw.pos = pk::point(x + 60, y + 73);
            xw.size = pk::size(73, 24);
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "txt_tech_remain_time", "");
            xw.text_align = TEXT_ALIGN_LEFT | TEXT_ALIGN_MIDDLE;
            xw.pos = pk::point(x + 65, y + 73);
            xw.size = pk::size(63, 24);
            _xdlg_main.create_xtext(xw);

            x = 16 + LV_FORCE_WIDTH + 5;
            y = TOP_MARGIN + face_h + 2 * face_padding + 16;
            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 393, "", "必要技巧标签背景");
            xw.pos = pk::point(x, y);
            xw.size = pk::size(72, 24);
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "lbl_required_tech", "必要科技");
            xw.text_align = TEXT_ALIGN_LEFT | TEXT_ALIGN_MIDDLE;
            xw.pos = pk::point(x + 5, y);
            xw.size = pk::size(70, 24);
            _xdlg_main.create_xtext(xw);

            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 327, "", "必要科技文本背景");
            xw.pos = pk::point(x + 75, y);
            xw.size = pk::size(75, 24);
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "txt_required_tech", "");
            xw.text_align = TEXT_ALIGN_LEFT | TEXT_ALIGN_MIDDLE;
            xw.pos = pk::point(x + 80, y);
            xw.size = pk::size(70, 24);
            _xdlg_main.create_xtext(xw);

            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 393, "", "相关能力标签背景");
            xw.pos = pk::point(x, y + 30);
            xw.size = pk::size(72, 24);
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "lbl_related_stat", "相关能力");
            xw.text_align = TEXT_ALIGN_LEFT | TEXT_ALIGN_MIDDLE;
            xw.pos = pk::point(x + 5, y + 30);
            xw.size = pk::size(70, 24);
            _xdlg_main.create_xtext(xw);

            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 327, "", "相关能力文本背景");
            // xw.color = 0x80FFE090;
            xw.pos = pk::point(x + 75, y + 30);
            xw.size = pk::size(75, 24);
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "txt_related_stat");
            xw.text_align = TEXT_ALIGN_LEFT | TEXT_ALIGN_MIDDLE;
            xw.pos = pk::point(x + 80, y + 30);
            xw.size = pk::size(70, 24);
            _xdlg_main.create_xtext(xw);

            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 393, "", "效果标签背景");
            xw.pos = pk::point(x, y + 60);
            xw.size = pk::size(42, 24);
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "lbl_tech_desc", "效果");
            xw.text_align = TEXT_ALIGN_LEFT | TEXT_ALIGN_MIDDLE;
            xw.pos = pk::point(x + 5, y + 60);
            xw.size = pk::size(40, 24);
            _xdlg_main.create_xtext(xw);

            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 327, "", "效果文本背景");
            // xw.color = 0x80FFE090;
            xw.pos = pk::point(x, y + 88);
            xw.size = pk::size(LEFT_PANEL_WIDTH - 10, 50);
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "txt_tech_desc", "");
            xw.text_align = TEXT_ALIGN_LEFT | TEXT_ALIGN_TOP;
            xw.pos = pk::point(x + 5, y + 91);
            xw.size = pk::size(LEFT_PANEL_WIDTH - 20, 44);
            _xdlg_main.create_xtext(xw);

        } // _init_UI_left_panel

        private void _init_UI_right_panel()
        {
            pub::XWidget@ xw;
            int x = LV_FORCE_WIDTH + LEFT_PANEL_WIDTH + 19, y = TOP_MARGIN;

            // 右侧面板
            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 608);
            xw.pos = pk::point(x, y);
            xw.size = pk::size(RIGHT_PANEL_WIDTH, RIGHT_PANEL_HEIGHT);
            _xdlg_main.create_xsprite9(xw);

            @_dlg_tech_tree = DlgTechTree(_dlg_main, pk::point(LV_FORCE_WIDTH + LEFT_PANEL_WIDTH + 24, TOP_MARGIN + 6));
            _dlg_tech_tree.create(tech::EM_TECH_TREE_DISPLAY_MODE_VIEW, _init_force);
            @_dlg_tech_tree.tech_node_on_hover_enter = TECH_NODE_WIDGET_ON_HOVER_T(_callback_on_tech_hovered_enter);
            @_dlg_tech_tree.tech_node_on_hover_leave = TECH_NODE_WIDGET_ON_HOVER_T(_callback_on_tech_hovered_leave);
        }

        /*
        // ====================================================================
        // UIDesigner相关事件及回调函数 - 开始
        // ====================================================================
        // region
        private void _reg_UIDesigner_events()
        {
            pk::detail::funcref func00 = pk::widget_on_hover_enter_t(_callback_ui_designer_widget_on_hover_enter);
            _xdlg_main.dialog.on_widget_hover_enter(func00);

            pk::detail::funcref func02 = pk::button_on_pressed_t(_callback_ui_designer_button_on_pressed);
            pk::detail::funcref func03 = pk::button_on_released_t(_callback_ui_designer_button_on_released);
            _xUIDesigner.set_button_events(func02, func03);

            pk::detail::funcref funcslider = pk::slider_on_value_changed_t(_callback_ui_designer_slider_on_value_changed);
            _xUIDesigner.set_slider_events(funcslider);
        }

        private void _callback_ui_designer_widget_on_hover_enter(pk::widget @self, pk::widget @widget)
        {
            // pk::trace("on_hover_enter, self: " + self.get_id() + ", self pos: (" + self.get_pos().x + ", " + self.get_pos().y + "); widget:" + widget.get_id() + "pos: (" + widget.get_pos().x + ", " + widget.get_pos().y + ")");
            _xUIDesigner.widget_on_hovere_enter(_xdlg_main, self, widget);
        }

        private void _callback_ui_designer_button_on_pressed(pk::button @button)
        {
            _xUIDesigner.button_on_pressed(button);
        }

        private void _callback_ui_designer_button_on_released(pk::button @button)
        {
            _xUIDesigner.button_on_released(button);
        }

        private void _callback_ui_designer_slider_on_value_changed(pk::slider @slider, int value)
        {
            _xUIDesigner.slider_on_value_changed(_xdlg_main, slider, value);
        }
        // endregion
        // ====================================================================
        // UIDesigner相关事件及回调函数 - 结束
        // ====================================================================
        */
    } // class DlgTechSheetView

} // namespace tech