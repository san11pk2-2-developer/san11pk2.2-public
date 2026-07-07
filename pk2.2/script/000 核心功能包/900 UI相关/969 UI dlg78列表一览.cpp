namespace 列表一览UI
{
    Main main;

    class Main
    {
        private 列表一览UI::MiniDlgCmdInfo@ _dlg78_mdlg_cmd = null;
        bool dlg78_mini_dlg_if_show = false;
        int dlg78_mini_dlg_cmd = 武将任务_技巧研究;
        int dlg78_mini_dlg_cmd_target = -1;

        array<array<int>> _lv_lines_int;
        array<array<string>> _lv_lines_string;

        private int _dlg78_p = -1;

        Main()
        {
            pk::bind(238, pk::trigger238_t(onDlgOpen));       // dlg open相关
            pk::bind(241, pk::trigger241_t(onWidgetDestroy)); // dlg销毁时处理野指针
        }

        private void onDlgOpen(pk::dialog@ dlg)
        {
            int dlg_id = dlg.get_dlg_id();

            if (dlg_id == 78) // 列表一览
            {
                _hook78(dlg);
                _dlg78_p = dlg.p;
            }
        }

        void onWidgetDestroy(int widget_p)
        {
            if (widget_p == _dlg78_p) // 78: 列表一览
            {
                _reset();
                // pk::trace("dlg78 destroyed");
            }
        }

        private void _hook78(pk::dialog@ dlg)
        {
            if (dlg is null)
                return;

            string title_text, btn1_text;
            pk::text@ txt = cast<pk::text@>(dlg.find_child(2907));     // 标题
            pk::button@ btn = cast<pk::button@>(dlg.find_child(2936)); // 按钮1
            if (txt is null || btn is null)
            {
                // 如找不到2907或2936，属于未知情况，退出
                return;
            }
            else
            {
                title_text = pk::decode(txt.get_text());
                btn1_text = pk::decode(btn.get_text());
            }

            // pk::trace("dlg78, title_text: " + title_text + ", btn1_text: " + btn1_text);
            pk::listview@ main_lv = cast<pk::listview@>(dlg.find_child(2946));
            if (main_lv is null || main_lv.item_count <= 0)
                return;

            // 🔵INFO: 不能通过`pk::object@ obj = main_lv.get_item_obj(0)`再`obj.is_instance(pk::force::type_id)`
            //          判断dlg78的列表数据类型，因为在游戏开始画面，新开游戏，加载剧本时，
            //          main_lv.get_item_obj(0)返回的obj是一个非法的object指针，调用is_instance会闪退
            if (dlg78_mini_dlg_cmd == 武将任务_技巧研究 && dlg78_mini_dlg_cmd_target >= 0)
            {
                if (title_text == "执行官选择" && btn1_text == "研究")
                {
                    _hook_person_selector_research_tech(dlg, main_lv);
                }
            }
            else if (((title_text == "势力一览" || title_text == "势力选择" || title_text == "选择要求和的势力" || title_text == "选择要送礼的势力" || title_text == "选择要对抗的势力" || title_text == "选择要亲善的势力") && btn1_text == "状态") || (title_text == "选择对象势力" && btn1_text == "对象"))
            {
                _hook_force_selector(dlg, main_lv);
            }
        }

        private void _hook_person_selector_research_tech(pk::dialog@ dlg, pk::listview@ main_lv)
        {
            if (!dlg78_mini_dlg_if_show)
                return;

            pk::point pos = main_lv.get_pos();
            pk::size size = main_lv.get_size();

            pos.x = pos.x + size.width - 193;
            pos.y = pos.y + 35;

            @_dlg78_mdlg_cmd = 列表一览UI::MiniDlgCmdInfo();
            _dlg78_mdlg_cmd.create(dlg, pos, pk::size(175, 74));
            pk::detail::funcref func;

            _set_mini_dlg_person_cmd_research(main_lv);

            func = pk::listview_on_item_clicked_t(_on_lv_item_clicked_person_cmd_research);
            main_lv.on_item_clicked(func);

            func = pk::button_on_released_t(_on_btn_released_person_cmd_search_select_all_or_none);
            pk::button@ btn = cast<pk::button@>(dlg.find_child(2948)); // 一并选择
            if (btn !is null)
            {
                btn.on_button_released(func);
            }
            @btn = cast<pk::button@>(dlg.find_child(2949)); // 一并取消
            if (btn !is null)
            {
                btn.on_button_released(func);
            }

            dlg78_mini_dlg_if_show = false;
            dlg78_mini_dlg_cmd = 武将任务_技巧研究;
        }

        private void _hook_force_selector(pk::dialog@ dlg, pk::listview@ main_lv)
        {
            // 上方按钮
            array<int> arr_widget_id = {2945, 2926, 2927, 2928, 2929, 2930, 2931, 2932, 2933, 2934};
            pk::widget@ w;

            for (uint i = 0; i < arr_widget_id.length; ++i)
            {
                @w = dlg.find_child(arr_widget_id[i]);
                if (w !is null)
                {
                    w.set_visible(false);
                }
            }

            // 上方按钮区域减少高度
            int adj_h = 31;
            @w = dlg.find_child(2917); // 背景
            w.set_size(772, 73 - adj_h);

            @w = dlg.find_child(2920); // 左边框
            w.set_size(8, 36);

            @w = dlg.find_child(2921); // 右边框
            w.set_size(8, 36);

            @w = dlg.find_child(2921); // 右边框
            w.set_size(8, 36);

            @w = dlg.find_child(2919); // 底框
            w.set_pos(26, 112);

            @w = dlg.find_child(2925); // 左下拐角
            w.set_pos(18, 112);

            @w = dlg.find_child(2922); // 右下拐角
            w.set_pos(789, 112);

            pk::point pos = main_lv.get_pos();
            pk::size size = main_lv.get_size();

            main_lv.set_pos(pos.x, pos.y - adj_h);
            main_lv.set_size(size.width, size.height + adj_h);

            // _lv_lines_int.resize(0);
            // _lv_lines_string.resize(0);

            // for (int i = 0; i < main_lv.item_count; ++i)
            // {
            //     pk::object@ obj = main_lv.get_item_obj(i);
            //     pk::force@ force = obj;

            //     array<int> line_int;
            //     array<string> line_string;

            //     _lv_lines_int.insertLast(line_int);
            //     _lv_lines_string.insertLast(line_string);
            // }

            // pk::trace("_lv_lines_int: " + _lv_lines_int.length);
        }

        private void _set_mini_dlg_person_cmd_research(pk::listview@ lv)
        {
            pk::tech@ tech = pk::get_tech(dlg78_mini_dlg_cmd_target);
            array<pk::object@>@ selected_items2 = lv.get_selected_items2();
            string time_cost = "-";
            if (selected_items2 !is null && selected_items2.length != 0)
            {
                array<pk::person@> arr_selected_person;
                for (uint i = 0; i < selected_items2.length; ++i)
                {
                    // pk::person@ person = cast<pk::person@>(selected_items2[i]);
                    pk::object@ obj = selected_items2[i];
                    pk::person@ person = obj.is_instance(pk::person::type_id) ? obj : null;
                    if (person !is null)
                    {
                        arr_selected_person.insertLast(person);
                    }
                }

                time_cost = pk::get_tech_time_cost(arr_selected_person, tech) * 10 + "";
            }

            _dlg78_mdlg_cmd.set_field_value(0, tech.name);
            _dlg78_mdlg_cmd.set_field_value(1, time_cost + pk::encode(" 日"));
        }

        private void _on_btn_released_person_cmd_search_select_all_or_none(pk::button@ button)
        {
            pk::dialog@ dlg = cast<pk::dialog@>(button.get_parent());
            pk::listview@ listview = cast<pk::listview@>(dlg.find_child(2946));

            if (listview !is null)
            {
                _set_mini_dlg_person_cmd_research(listview);
            }
        }

        private void _on_lv_item_clicked_person_cmd_research(pk::abstract_listview@ listview, int index, bool selected)
        {
            _set_mini_dlg_person_cmd_research(listview);
        }

        private void _reset()
        {
            @_dlg78_mdlg_cmd = null;
            dlg78_mini_dlg_if_show = false;
            dlg78_mini_dlg_cmd = 武将任务_技巧研究;
            dlg78_mini_dlg_cmd_target = -1;
        }
    }

    class MiniDlgCmdInfo
    {
        private pub::XDialog@ _xdlg_main;
        private pk::dialog@ _parent_dlg, _dlg_main;
        private pk::point _dlg_pos;
        private pk::size _dlg_size;

        MiniDlgCmdInfo() {}

        void create(pk::dialog@ parent_dlg, pk::point dlg_pos, pk::size dlg_size)
        {
            @_parent_dlg = parent_dlg;
            _dlg_pos = dlg_pos;
            _dlg_size = dlg_size;

            _init_UI();
        }

        void delete ()
        {
            if (_xdlg_main is null || _dlg_main is null)
                return;

            _xdlg_main.delete();
            _reset();
        }

        pk::dialog@ get_dialog()
        {
            return _dlg_main;
        }

        // filed_id开始于0
        void set_field_lable(int field_id, string label_text)
        {
            _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "field_" + field_id + "_label_txt", label_text);
        }

        // filed_id开始于0
        void set_field_value(int field_id, string value_text)
        {
            _xdlg_main.set_text(pub::X_DLG_ITEM_TYPE_DYN_TEXT, "field_" + field_id + "_value_txt", value_text);
        }

        void set_visible(bool visible)
        {
            _dlg_main.set_visible(visible);
        }

        private void _on_destroy_mini_dlg_cmd_info(pk::widget@ widget)
        {
            _reset();
            // pk::message_box("DlgTechSheetView destroyed, widget_id: " + widget.id);
            // pk::trace("_on_destroy_mini_dlg_cmd_info destroyed, widget_id: " + widget.id);
        }

        private void _init_UI()
        {
            @_xdlg_main = pub::XDialog("mini_dlg_cmd_brief");
            _xdlg_main.create(_parent_dlg, _dlg_pos, _dlg_size, false);
            @_dlg_main = _xdlg_main.dialog;

            pub::XWidget@ xw;

            // 背景
            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 499);
            xw.pos = pk::point(0, 0);
            xw.size = _dlg_size;
            pk::sprite9@ sp9 = _xdlg_main.create_xsprite9(xw).sp9;

            // 💡HINT: 对于subdlg, 在dlg绑定的on_destroy貌似不会被触发，因此绑定到widget上
            pk::detail::funcref func = pk::widget_on_destroy_t(_on_destroy_mini_dlg_cmd_info);
            sp9.on_widget_destroy(func);

            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 608);
            xw.pos = pk::point(0, 0);
            xw.size = _dlg_size;
            _xdlg_main.create_xsprite9(xw);

            // field_0_label_bg 背景
            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 393, "field_0_label_bg");
            xw.pos = pk::point(10, 10);
            xw.size = pk::size(50, 24);
            _xdlg_main.create_xsprite9(xw);

            // field_0_label_txt
            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "field_0_label_txt", "执行");
            xw.pos = pk::point(10, 10);
            xw.size = pk::size(50, 24);
            xw.text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE;
            _xdlg_main.create_xtext(xw);

            // field_0_value_bg 背景
            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 411, "field_0_value_bg");
            xw.pos = pk::point(65, 10);
            xw.size = pk::size(100, 24);
            _xdlg_main.create_xsprite9(xw);

            // field_0_value_txt
            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "field_0_value_txt");
            xw.pos = pk::point(70, 10);
            xw.size = pk::size(90, 24);
            xw.text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE;
            _xdlg_main.create_xtext(xw);

            // field_1_label_bg 背景
            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 393, "field_1_label_bg");
            xw.pos = pk::point(10, 40);
            xw.size = pk::size(50, 24);
            _xdlg_main.create_xsprite9(xw);

            // field_1_label_txt
            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "field_1_label_txt", "期间");
            xw.pos = pk::point(10, 40);
            xw.size = pk::size(50, 24);
            xw.text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE;
            _xdlg_main.create_xtext(xw);

            // field_1_value_bg 背景
            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 411, "field_1_value_bg");
            xw.pos = pk::point(65, 40);
            xw.size = pk::size(100, 24);
            _xdlg_main.create_xsprite9(xw);

            // field_1_value_txt
            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_DYN_TEXT, -1, "field_1_value_txt");
            xw.pos = pk::point(70, 40);
            xw.size = pk::size(90, 24);
            xw.text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE;
            _xdlg_main.create_xtext(xw);
        }

        private void _reset()
        {
            @_xdlg_main = null;
            @_dlg_main = null;
        }
    }
} // namespace 列表一览UI