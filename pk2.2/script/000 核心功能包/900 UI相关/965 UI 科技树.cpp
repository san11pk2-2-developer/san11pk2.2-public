namespace tech
{
    const uint8 AP_COST_TECH_RESEARCH = 50;
    // ====== 科技分类的相关定义 - 开始 ======
    // 科技分类的名称，数组index即为tech_type_id
    const array<string> TECH_TYPE_NAMES = {"枪兵", "戟兵", "弩兵", "骑兵", "通用", "建设", "兵器", "火攻", "内政"};
    // 科技分类自身的背景颜色
    const array<uint> TECH_TYPE_BG_COLORS = {0x80FF70FF, 0x80A060FF, 0x804080FF, 0x8040C0FF, 0x8060FFD0, 0x80FFC080, 0x80B0FF90, 0x80FF7070, 0x80FFFF00};
    // 科技分类对应科技节点的背景tex_id
    const array<int> TECH_TYPE_NODE_BG_TEX_IDS = {1097, 1106, 1115, 1124, 1151, 1160, 1133, 1142, 1550};
    // 科技分类对应科技节点的按钮tex_id
    const array<int> TECH_TYPE_NODE_BTN_TEX_IDS = {1033, 1041, 1049, 1057, 1081, 1089, 1065, 1073, 1518};
    // ====== 科技分类的相关定义 - 结束 ======
    // 科技等级的所需技巧/金
    const array<int> TECH_LVL_TP_COST = {500, 1000, 2000, 5000, 8000};
    const array<int> TECH_LVL_GOLD_COST = {500, 1000, 2000, 5000, 8000};

    // 每个科技类型的坐标和大小
    const array<pub::point_size> TECH_TYPES_APPEARANCE = {
        pub::point_size(10, 89, 70, 28),  // line 0
        pub::point_size(10, 165, 70, 28), // line 1
        pub::point_size(10, 241, 70, 28), // line 2
        pub::point_size(10, 317, 70, 28), // line 3
        pub::point_size(10, 372, 70, 28), // line 4
        pub::point_size(10, 410, 70, 28), // line 5
        pub::point_size(10, 469, 70, 28), // line 6
        pub::point_size(10, 524, 70, 28), // line 7
        pub::point_size(10, 583, 70, 28)  // line 8
    };

    // 每个科技节点的坐标
    const array<pk::point> TECH_NODES_APPEARANCE = {
        pk::point(106, 87),  // id: 0
        pk::point(221, 67),  // id: 1
        pk::point(336, 67),  // id: 2
        pk::point(451, 67),  // id: 3
        pk::point(566, 67),  // id: 4
        pk::point(221, 103), // id: 5
        pk::point(336, 103), // id: 6
        pk::point(451, 103), // id: 7
        pk::point(566, 103), // id: 8
        pk::point(106, 163), // id: 9
        pk::point(221, 143), // id: 10
        pk::point(336, 143), // id: 11
        pk::point(451, 143), // id: 12
        pk::point(566, 143), // id: 13
        pk::point(221, 179), // id: 14
        pk::point(336, 179), // id: 15
        pk::point(451, 179), // id: 16
        pk::point(566, 179), // id: 17
        pk::point(106, 239), // id: 18
        pk::point(221, 219), // id: 19
        pk::point(336, 219), // id: 20
        pk::point(451, 219), // id: 21
        pk::point(566, 219), // id: 22
        pk::point(221, 255), // id: 23
        pk::point(336, 255), // id: 24
        pk::point(451, 255), // id: 25
        pk::point(566, 255), // id: 26
        pk::point(106, 315), // id: 27
        pk::point(221, 295), // id: 28
        pk::point(336, 295), // id: 29
        pk::point(451, 295), // id: 30
        pk::point(566, 295), // id: 31
        pk::point(221, 331), // id: 32
        pk::point(336, 331), // id: 33
        pk::point(451, 331), // id: 34
        pk::point(566, 331), // id: 35
        pk::point(106, 370), // id: 36
        pk::point(221, 370), // id: 37
        pk::point(336, 370), // id: 38
        pk::point(451, 370), // id: 39
        pk::point(566, 370), // id: 40
        pk::point(106, 408), // id: 41
        pk::point(221, 408), // id: 42
        pk::point(336, 408), // id: 43
        pk::point(451, 408), // id: 44
        pk::point(566, 408), // id: 45
        pk::point(106, 467), // id: 46
        pk::point(221, 447), // id: 47
        pk::point(451, 447), // id: 48
        pk::point(566, 447), // id: 49
        pk::point(221, 483), // id: 50
        pk::point(451, 483), // id: 51
        pk::point(566, 483), // id: 52
        pk::point(106, 522), // id: 53
        pk::point(221, 522), // id: 54
        pk::point(451, 522), // id: 55
        pk::point(566, 522), // id: 56
        pk::point(106, 581), // id: 57
        pk::point(221, 561), // id: 58
        pk::point(451, 561), // id: 59
        pk::point(566, 561), // id: 60
        pk::point(221, 597), // id: 61
        pk::point(451, 597), // id: 62
        pk::point(566, 597)  // id: 63
    };

    // 科技节点间连线的坐标与大小
    const array<pub::point_size> TECH_NODE_CONN_LINES_APPEARANCE = {
        pub::point_size(167, 101, 36, 1),  // line 0
        pub::point_size(202, 81, 1, 40),   // line 1
        pub::point_size(203, 81, 368, 1),  // line 2
        pub::point_size(203, 119, 368, 1), // line 3
        pub::point_size(167, 177, 36, 1),  // line 4
        pub::point_size(202, 157, 1, 40),  // line 5
        pub::point_size(203, 157, 368, 1), // line 6
        pub::point_size(203, 195, 368, 1), // line 7
        pub::point_size(167, 253, 36, 1),  // line 8
        pub::point_size(202, 233, 1, 40),  // line 9
        pub::point_size(203, 233, 368, 1), // line 10
        pub::point_size(203, 271, 368, 1), // line 11
        pub::point_size(167, 329, 36, 1),  // line 12
        pub::point_size(202, 309, 1, 40),  // line 13
        pub::point_size(203, 309, 368, 1), // line 14
        pub::point_size(203, 347, 368, 1), // line 15
        pub::point_size(167, 384, 36, 1),  // line 16
        pub::point_size(203, 384, 368, 1), // line 17
        pub::point_size(167, 422, 36, 1),  // line 18
        pub::point_size(203, 422, 368, 1), // line 19
        pub::point_size(167, 481, 36, 1),  // line 20
        pub::point_size(202, 461, 1, 40),  // line 21
        pub::point_size(203, 461, 368, 1), // line 22
        pub::point_size(203, 499, 368, 1), // line 23
        pub::point_size(167, 536, 36, 1),  // line 24
        pub::point_size(203, 536, 368, 1), // line 25
        pub::point_size(167, 595, 36, 1),  // line 26
        pub::point_size(202, 575, 1, 40),  // line 27
        pub::point_size(203, 575, 368, 1), // line 28
        pub::point_size(203, 613, 368, 1)  // line 29
    };

    enum TechNodeStatus
    {
        EM_TECH_NODE_STATUS_NA = 0,
        EM_TECH_NODE_STATUS_READY,
        EM_TECH_NODE_STATUS_RESEARCHING,
        EM_TECH_NODE_STATUS_RESEARCHED,
    }

    enum TechTreeDisplayMode
    {
        EM_TECH_TREE_DISPLAY_MODE_VIEW = 0,
        EM_TECH_TREE_DISPLAY_MODE_RESEARCH,
        EM_TECH_TREE_DISPLAY_MODE_EDIT,
        EM_TECH_TREE_DISPLAY_MODE_DESIGN,
    }

    // DlgTechTree中的tech_node_button_released/pressed和tech_node_on_hover_enter/leave
    funcdef void TECH_NODE_BUTTON_ON_CLICK_T(pk::button@, array<pk::tech@> arr_selected_tech);
    funcdef void TECH_NODE_WIDGET_ON_HOVER_T(pk::widget@ self, pk::widget@ widget, pk::tech@ tech);

    /*
    // 如给定map_obj拥有此eff_id所对应的科技，则返回该tech_effect；反之返回null
    pk::tech_effect@ get_tech_effect_if_has(pk::map_object@ map_obj, int eff_id)
    {
        if (eff_id < 0 || eff_id >= 科技效果_末 || map_obj is null)
            return null;

        pk::tech_effect@ effect = pk::get_tech_effect(eff_id);
        if (pk::has_tech(map_obj, effect.tech_id))
        {
            return effect;
        }
        else
        {
            return null;
        }
    }

    // 判断势力是否拥有给定effect_id的科技
    bool has_tech_effect(pk::map_object@ map_obj, int eff_id)
    {
        if (eff_id < 0 || eff_id >= 科技效果_末 || map_obj is null)
            return false;

        pk::tech_effect@ effect = pk::get_tech_effect(eff_id);

        return tech::has_tech_effect(map_obj, effect);
    }

    bool has_tech_effect(pk::map_object@ map_obj, pk::tech_effect@ effect)
    {
        if (map_obj is null || effect is null)
            return false;

        return pk::has_tech(map_obj, effect.tech_id);
    }
    */

    // 获取全部科技列表
    array<pk::tech@> get_tech_list()
    {
        array<pk::tech@> arr_tech;

        for (uint i = 0; i < 科技_末; ++i)
        {
            pk::tech@ tech = pk::get_tech(i);
            arr_tech.insertLast(tech);
            // pk::trace("i: " + i + ", tech_id: " + tech.id + ", name: " + pk::decode(tech.name) + ", desc: " + pk::decode(tech.desc));
        }

        return arr_tech;
    }

    // 获取指定分类的科技列表
    array<pk::tech@> get_tech_list(int type)
    {
        array<pk::tech@> arr_tech;

        for (uint i = 0; i < 科技_末; ++i)
        {
            pk::tech@ tech = pk::get_tech(i);
            if (tech.type == type)
            {
                arr_tech.insertLast(tech);
            }
            // pk::trace("i: " + i + ", tech_id: " + tech.id + ", name: " + pk::decode(tech.name) + ", desc: " + pk::decode(tech.desc));
        }

        return arr_tech;
    }

    // 获取指定势力、指定科技的状态，以决定科技节点的显示方式
    TechNodeStatus get_tech_status(pk::force@ force, pk::tech@ tech)
    {
        if (force is null)
            return EM_TECH_NODE_STATUS_READY;

        int tech_id = tech.id;

        if (pk::has_tech(force, tech_id))
            return EM_TECH_NODE_STATUS_RESEARCHED;

        if (tech_id == force.researching_tech)
            return EM_TECH_NODE_STATUS_RESEARCHING;

        // 是否拥有前置科技
        int req_tech = tech.required_tech;
        if (req_tech < 0 || pk::has_tech(force, req_tech))
            return EM_TECH_NODE_STATUS_READY;

        return EM_TECH_NODE_STATUS_NA;
    }

    // 获取TechType
    TechType@ get_tech_type(int type)
    {
        if (type < 0 || type >= 9)
            return null;

        return TechType(type, TECH_TYPE_NAMES[type], TECH_TYPE_BG_COLORS[type], TECH_TYPE_NODE_BG_TEX_IDS[type], TECH_TYPE_NODE_BTN_TEX_IDS[type]);
    }

    /**
     * @brief 获取所有后续科技，并按 ID 从小到大排序
     */
    array<pk::tech@> get_all_subsequent_techs(pk::tech@ src_tech)
    {
        array<pk::tech@> results;
        if (src_tech is null)
            return results;

        // 1. 递归获取所有后代
        _search_subsequent_tech_recursive(src_tech.id, src_tech.type, src_tech.level, results);

        // 2. 按 tech_id 排序 (简单的冒泡排序，对于少量数据效率很高且不依赖额外库)
        uint n = results.length;
        for (uint i = 0; i < n; ++i)
        {
            for (uint j = 0; j < n - i - 1; ++j)
            {
                if (results[j].id > results[j + 1].id)
                {
                    pk::tech@ temp = results[j];
                    @results[j] = results[j + 1];
                    @results[j + 1] = temp;
                }
            }
        }

        return results;
    }

    pk::tech@ get_first_researchable_tech(pk::force@ force, pk::building@ building)
    {
        if (!pk::is_alive(force))
            return null;
        if (building is null)
            return null;
        // 首选有优惠的科技
        auto force_p = ch::get_force_p(force.get_id());
        auto tech_id = force_p.get_discount_tech_id();
        if (pk::is_valid_tech_id(tech_id))
        {
            pk::tech@ tech = pk::get_tech(tech_id);

            if (tech::is_tech_researchable(tech, force, building))
            {
                return tech;
            }
        }

        for (int i = 0; i < 科技_末; ++i)
        {
            pk::tech@ tech = pk::get_tech(i);
            if (tech is null)
                continue;

            if (tech::is_tech_researchable(tech, force, building))
            {
                return tech;
            }
            // TechNodeStatus status = tech::get_tech_status(force, tech);

            // if (status == EM_TECH_NODE_STATUS_READY && tech.tp_cost <= force.tp && int(tech.gold_cost) <= building.gold)
            // {
            //     return tech;
            // }
        }

        return null;
    }

    bool is_tech_researchable(pk::tech@ tech, pk::force@ force, pk::building@ building)
    {
        if (tech is null)
            return false;

        TechNodeStatus status = tech::get_tech_status(force, tech);

        if (status == EM_TECH_NODE_STATUS_READY && tech.tp_cost <= force.tp && int(tech.gold_cost) <= building.gold)
        {
            return true;
        }
        return false;
    }

    /**
     * @brief 内部递归搜索函数 (Recursive search for subsequent techs)
     * @param curr_id 当前科技 ID
     * @param type_id 类型 ID
     * @param min_lvl 最小等级
     * @param out_list 结果存储数组
     */
    void _search_subsequent_tech_recursive(int curr_id, int type_id, uint8 min_lvl, array<pk::tech@>& out_list)
    {
        for (int i = 0; i < 科技_末; ++i)
        {
            if (i == curr_id)
                continue;

            pk::tech@ t = pk::get_tech(i);
            if (t is null)
                continue;

            if (t.type == type_id && t.level >= min_lvl && t.required_tech_id == curr_id)
            {
                // 检查是否重复添加（防止技术树配置出现环路）
                bool is_new = true;
                for (uint j = 0; j < out_list.length; ++j)
                {
                    if (out_list[j].id == t.id)
                    {
                        is_new = false;
                        break;
                    }
                }

                if (is_new)
                {
                    out_list.insertLast(t);
                    _search_subsequent_tech_recursive(t.id, type_id, t.level, out_list);
                }
            }
        }
    }

    class DlgTechTree
    {
        private pub::XDialog@ _xdlg_main;
        private pk::dialog@ _parent_dlg, _dlg_main;
        pk::point dlg_main_pos;
        pk::size dlg_main_size;
        private pk::force@ _force;
        private array<pk::tech@> _arr_tech;
        private TechTreeDisplayMode _display_mode = EM_TECH_TREE_DISPLAY_MODE_VIEW;
        private array<pub::XWidget@> _arr_tech_type_widget;
        private array<TechNodeWidget@> _arr_tech_node_widget;
        private array<pub::XWidget@> _arr_tech_node_conn_line;
        // private array<int> _arr_selected_tech_id;
        // private array<pk::sprite9 @> _arr_selected_tech_bg;
        private array<int> _arr_widget_on_hover_allowed; // 允许执行widget_on_hover事件得白名单
        pk::image@ img_bg_researching_tech = null;
        private uint16 _available_tp = 0; // 研究科技的相关资源数量
        private int _available_gold = 0, _available_gold_discount = 100;
        private pk::sprite9@ _sp9_bg_simahui;
        private pk::face@ _face_simahui; // 司马徽研究

        // 定义回调函数
        TECH_NODE_BUTTON_ON_CLICK_T@ tech_node_on_button_released;
        TECH_NODE_BUTTON_ON_CLICK_T@ tech_node_on_button_pressed;
        TECH_NODE_WIDGET_ON_HOVER_T@ tech_node_on_hover_enter;
        TECH_NODE_WIDGET_ON_HOVER_T@ tech_node_on_hover_leave;

        int GRID_WIDTH = 116, GRID_HEIGHT = 38;

        DlgTechTree(pk::dialog@ parent_dlg, pk::point dlg_main_pos)
        {
            @_parent_dlg = parent_dlg;
            this.dlg_main_pos = dlg_main_pos;
            // this.dlg_main_size = dlg_main_size;
            this.dlg_main_size = pk::size(665, 643);
        }

        void create(TechTreeDisplayMode display_mode, pk::force@ force = null)
        {
            _display_mode = display_mode;
            @_xdlg_main = pub::XDialog("tech_tree");
            _xdlg_main.create(_parent_dlg, dlg_main_pos, dlg_main_size, false);
            @_dlg_main = _xdlg_main.dialog;
            @_force = force;

            // dialog销毁时手工置空引用
            pk::detail::funcref func = pk::widget_on_destroy_t(_callback_dlg_tech_tree_on_destroy);
            _dlg_main.on_widget_destroy(func);

            _arr_tech = tech::get_tech_list();
            _init_UI();
            _init_data();
            if (display_mode != EM_TECH_TREE_DISPLAY_MODE_DESIGN)
            {
                // 设计模式不触发任何widget events
                _reg_widget_events();
            }
        }

        // 显示主界面
        void open()
        {
            if (_xdlg_main is null || _dlg_main is null)
                return;

            _xdlg_main.open();
        }

        void delete ()
        {
            if (_xdlg_main is null || _dlg_main is null)
                return;

            _xdlg_main.delete();
            _reset();
        }

        void remove_from_global_map()
        {
            if (_xdlg_main is null)
                return;

            _xdlg_main.remove_from_global_map();
        }

        pk::tech@ find_tech_by_tech_node_widget(int widget_id)
        {
            int tech_node_idx = -1;
            uint arrLen = _arr_tech_node_widget.length;

            for (uint i = 0; i < arrLen; ++i)
            {
                TechNodeWidget@ tech_node_widget = _arr_tech_node_widget[i];
                if (tech_node_widget.btn_tech.id == widget_id)
                {
                    tech_node_idx = i;
                    break;
                }
                // if (tech_node_widget.sp9_fg.id == widget_id)
                // {
                //     tech_node_idx = i;
                //     break;
                // }
                if (tech_node_widget.sp9_bg.id == widget_id)
                {
                    tech_node_idx = i;
                    break;
                }
                if (tech_node_widget.img_tech.id == widget_id)
                {
                    tech_node_idx = i;
                    break;
                }
            }

            if (tech_node_idx < 0)
                return null;

            return _arr_tech[tech_node_idx];
        } // find_tech_by_tech_node_widget

        pub::XDialog@ get_xdlg_main()
        {
            return _xdlg_main;
        }

        // 获取所有已选择的tech_id
        array<int> get_selected_tech_ids()
        {
            array<int> arr_selected_tech_id;
            uint arrLen = _arr_tech_node_widget.length;

            for (uint i = 0; i < arrLen; ++i)
            {
                TechNodeWidget@ tech_node_widget = _arr_tech_node_widget[i];
                if (tech_node_widget.btn_tech.is_checked())
                {
                    arr_selected_tech_id.insertLast(i);
                }
            }

            return arr_selected_tech_id;
        }

        // 获取tech tree UI design信息
        string get_ui_design_info()
        {
            string output = "\t// 每个科技类型的坐标和大小\n\tconst array<pub::point_size> TECH_TYPES_APPEARANCE = {\n";
            uint arrLen = _arr_tech_type_widget.length;

            // 1. 科技类型
            for (uint i = 0; i < arrLen; ++i)
            {
                pub::XWidget@ xw = _arr_tech_type_widget[i];
                pk::point pos = xw.widget.get_pos();
                pk::size size = xw.widget.get_size();
                output += "\t\tpub::point_size(" + pos.x + ", " + pos.y + ", " + size.width + ", " + size.height + ")";
                output += (i < arrLen - 1 ? "," : "");
                output += " // line " + i + "\n";
            }

            output += "\t};\n\n";

            // 2. 科技节点的坐标
            output += "\t// 每个科技节点的坐标\n\tconst array<pk::point> TECH_NODES_APPEARANCE = {\n";
            arrLen = _arr_tech_node_widget.length;

            for (uint i = 0; i < arrLen; ++i)
            {
                TechNodeWidget@ tech_node_widget = _arr_tech_node_widget[i];
                pk::point pos = tech_node_widget.btn_tech.get_pos();
                output += "\t\tpk::point(" + pos.x + ", " + pos.y + ")";
                output += (i < arrLen - 1 ? "," : "");
                output += " // id: " + i + "\n";
            }

            output += "\t};\n\n";

            // 3. 科技节点间连线的坐标与大小
            output += "\t// 科技节点间连线的坐标与大小\n\tconst array<pub::point_size> TECH_NODE_CONN_LINES_APPEARANCE = {\n";
            //     pub::point_size(0, 0, 0, 0), pub::point_size(0, 0, 0, 0), pub::point_size(0, 0, 0, 0),
            // };
            // "
            arrLen = _arr_tech_node_conn_line.length;
            for (uint i = 0; i < arrLen; ++i)
            {
                pub::XWidget@ line = _arr_tech_node_conn_line[i];
                pk::point pos = line.widget.get_pos();
                pk::size size = line.widget.get_size();
                output += "\t\tpub::point_size(" + pos.x + ", " + pos.y + ", " + size.width + ", " + size.height + ")";
                output += (i < arrLen - 1 ? "," : "");
                output += " // line " + i + "\n";
            }

            output += "\t};\n\n";

            return output;
        }
        // 设置研究科技的相关资源数量
        void set_available_resource(uint16 available_tp, int available_gold, int gold_discount = 100)
        {
            _available_tp = available_tp;
            _available_gold = available_gold;
            _available_gold_discount = gold_discount;
        }

        void set_selected_tech_ids(array<int>@ arr_selected_tech_id)
        {
            if (arr_selected_tech_id is null)
                return;

            uint arrLen = arr_selected_tech_id.length;

            for (uint i = 0; i < arrLen; ++i)
            {
                int tech_id = arr_selected_tech_id[i];
                tech::TechNodeWidget@ tn = _arr_tech_node_widget[tech_id];
                tn.set_checked(true);

                @tn = null;
            }
        }

        void set_checked(int tech_id, bool checked)
        {
            if (tech_id < 0 || tech_id >= int(_arr_tech_node_widget.length))
                return;

            tech::TechNodeWidget@ tn = _arr_tech_node_widget[tech_id];
            tn.set_checked(checked);

            @tn = null;
        }

        private void _reset()
        {
            if (_dlg_main is null)
                return;

            _xdlg_main.remove_from_global_map();
            _xdlg_main.reset();
            @_parent_dlg = null;
            @_dlg_main = null;
            @_force = null;
            _arr_tech.resize(0);
            _arr_tech_type_widget.resize(0);
            _arr_tech_node_widget.resize(0);
            _arr_tech_node_conn_line.resize(0);
            _arr_widget_on_hover_allowed.resize(0);
            @img_bg_researching_tech = null;
            @_sp9_bg_simahui = null;
            @_face_simahui = null; // 司马徽研究
            _xdlg_main.reset();
            @_xdlg_main = null;
        }

        private void _callback_btn_tech_node_button_on_pressed(pk::button@ button)
        {
            // pk::trace("XXXXXXXXXXXX");
            int btn_id = button.id;
            int selected_tech_id = -1;
            pk::tech@ tech;
            array<pk::tech@> arr_selected_tech;

            // 清除全部选择
            if (_display_mode == EM_TECH_TREE_DISPLAY_MODE_RESEARCH)
            {
                clear_all_selected_tech_nodes();
            }

            // button.set_checked(true);

            if (_display_mode == EM_TECH_TREE_DISPLAY_MODE_EDIT || _display_mode == EM_TECH_TREE_DISPLAY_MODE_RESEARCH)
            {
                // pk::point pos = button.get_pos();
                // _arr_selected_tech_bg[0].set_pos(pos.x - 2, pos.y - 2);
                // _arr_selected_tech_bg[0].set_visible(true);

                @tech = this.find_tech_by_tech_node_widget(btn_id);
                selected_tech_id = tech.id;
                _arr_tech_node_widget[selected_tech_id].set_checked(true);
                // _arr_tech_node_widget[selected_tech_id].sp9_selected.set_visible(true);
                // _arr_selected_tech_id.insertLast(selected_tech_id);
                arr_selected_tech.insertLast(tech);
            }

            // 编辑科技表模式下，自动选中尚未完成的前置科技
            if (_display_mode == EM_TECH_TREE_DISPLAY_MODE_EDIT && tech !is null)
            {
                uint8 selected_tech_level = tech.level;
                for (uint8 i = 0; i < selected_tech_level; ++i)
                {
                    if (tech is null)
                    {
                        continue;
                    }

                    int required_tech_id = tech.required_tech_id;
                    @tech = null;
                    if (required_tech_id >= 0)
                    {
                        @tech = pk::get_tech(required_tech_id);
                        if (!pk::has_tech(_force, required_tech_id) && required_tech_id != _force.researching_tech)
                        {
                            pk::button@ btn_tech = _arr_tech_node_widget[required_tech_id].btn_tech;
                            // btn_tech.set_checked(true);
                            // _arr_tech_node_widget[required_tech_id].sp9_selected.set_visible(true);
                            if (!btn_tech.is_checked())
                                _arr_tech_node_widget[required_tech_id].set_checked(true);

                            // _arr_selected_tech_id.insertLast(tech.id);
                            arr_selected_tech.insertLast(tech);
                        }
                    }
                }
            }

            if (this.tech_node_on_button_pressed !is null)
            {
                this.tech_node_on_button_pressed(button, arr_selected_tech);
            }

            // pk::trace("YYYYYYYYYYYY");
        } // _callback_btn_tech_node_button_on_pressed

        private void _callback_btn_tech_node_button_on_released(pk::button@ button)
        {
            pk::tech@ tech;
            int btn_id = button.id;

            // pk::trace("RRRRRRRRRRRR");
            // 清除全部选择
            // clear_all_selected_tech_nodes();
            if (_display_mode == EM_TECH_TREE_DISPLAY_MODE_RESEARCH)
            {
                // 研究科技状态下, 正常只应触发btn_on_pressed事件。
                // 如触发了on_released事件，则表示玩家再次点击了已选中的科技节点
                // 因此需要继续选中此科技节点，就像玩家的点击未生效似的
                @tech = this.find_tech_by_tech_node_widget(btn_id);
                _arr_tech_node_widget[tech.id].set_checked(true);
            }

            // if (_display_mode == EM_TECH_TREE_DISPLAY_MODE_EDIT || _display_mode == EM_TECH_TREE_DISPLAY_MODE_RESEARCH)
            if (_display_mode == EM_TECH_TREE_DISPLAY_MODE_EDIT)
            {
                @tech = this.find_tech_by_tech_node_widget(btn_id);
                // pk::trace("on_release tech: " + pk::decode(tech.name));
                _arr_tech_node_widget[tech.id].set_checked(false);
                // pk::trace("on_release tech: " + pk::decode(tech.name) + ", already set to false");

                // _arr_tech_node_widget[tech.id].sp9_selected.set_visible(false);

                // 编辑模式下，同时清除后续科技
                if (_display_mode == EM_TECH_TREE_DISPLAY_MODE_EDIT)
                {
                    array<pk::tech@> arr_following_tech = tech::get_all_subsequent_techs(tech);
                    for (uint i = 0; i < arr_following_tech.length; ++i)
                    {
                        pk::tech@ following_tech = arr_following_tech[i];
                        tech::TechNodeWidget@ tn = _arr_tech_node_widget[following_tech.id];

                        if (tn.btn_tech.is_checked())
                        {
                            // pk::trace("正在清除: " + pk::decode(following_tech.name));
                            tn.set_checked(false);
                            // pk::trace("清除完毕: " + pk::decode(following_tech.name));
                        }

                        @tn = null;
                    }
                }
            }

            if (this.tech_node_on_button_released !is null)
            {
                this.tech_node_on_button_released(button, {tech});
            }

            // pk::trace("TTTTTTTTTTTTT");
        }

        private void _callback_tech_node_on_hover_enter(pk::widget@ self, pk::widget@ widget)
        {
            int widget_id = widget.id;
            if (_arr_widget_on_hover_allowed.find(widget_id) < 0)
                return;

            pk::tech@ tech = find_tech_by_tech_node_widget(widget_id);
            // pk::trace("FOUND TECH: " + tech.id + ", name: " + pk::decode(tech.name));
            if (this.tech_node_on_hover_enter !is null)
            {
                this.tech_node_on_hover_enter(self, widget, tech);
            }
        }

        private void _callback_tech_node_on_hover_leave(pk::widget@ self, pk::widget@ widget)
        {
            int widget_id = widget.id;
            if (_arr_widget_on_hover_allowed.find(widget_id) < 0)
                return;

            pk::tech@ tech = find_tech_by_tech_node_widget(widget_id);
            // pk::trace("FOUND TECH: " + tech.id + ", name: " + pk::decode(tech.name));
            if (this.tech_node_on_hover_leave !is null)
            {
                this.tech_node_on_hover_leave(self, widget, tech);
            }
        }

        private void _callback_dlg_tech_tree_on_destroy(pk::widget@ widget)
        {
            _reset();
            // pk::trace("DlgTechTree destroyed, widget_id: " + widget.id);
        }

        void clear_all_selected_tech_nodes()
        {
            // // 先把所有选择框设为invisible
            // for (uint i = 0; i < _arr_selected_tech_bg.length; ++i)
            // {
            //     _arr_selected_tech_bg[i].set_visible(false);
            // }
            // 再把除点击按钮外的所有按钮都设为unchecked
            for (uint i = 0; i < _arr_tech_node_widget.length; ++i)
            {
                TechNodeWidget@ tn_widget = _arr_tech_node_widget[i];
                if (tn_widget.btn_tech.is_checked() != false)
                    tn_widget.set_checked(false);

                @tn_widget = null;
            }
            // _arr_selected_tech_id.resize(0);
        }

        private void _reg_widget_events()
        {
            pk::detail::funcref func0 = pk::button_on_pressed_t(_callback_btn_tech_node_button_on_pressed);
            pk::detail::funcref func1 = pk::button_on_pressed_t(_callback_btn_tech_node_button_on_released);
            for (uint i = 0; i < _arr_tech_node_widget.length; i++)
            {
                pk::button@ btn = _arr_tech_node_widget[i].btn_tech;
                btn.on_button_pressed(func0);
                btn.on_button_released(func1);
            }

            func0 = pk::widget_on_hover_enter_t(_callback_tech_node_on_hover_enter);
            _dlg_main.on_widget_hover_enter(func0);
            func0 = pk::widget_on_hover_leave_t(_callback_tech_node_on_hover_leave);
            _dlg_main.on_widget_hover_leave(func0);
        }

        void set_tech_node_display_for_all(pk::force@ force)
        {
            array<int> arr_btn_group;

            @this.img_bg_researching_tech = null;
            // pk::trace("11111111111 force: " + pk::decode(pk::get_name(force)));
            // pk::trace("DlgTechTree set_tech_node_display_for_all, _display_mode: " + _display_mode);
            for (uint i = 0; i < _arr_tech.length; ++i)
            {
                pk::tech@ tech = _arr_tech[i];
                TechNodeStatus tech_status = tech::get_tech_status(force, tech);

                tech::TechNodeWidget@ tn_widget = _arr_tech_node_widget[i];
                // pk::trace("tech: " + tech.id + "-" + pk::decode(tech.name) + ", status: " + tech_status + ", _available_tp: " + _available_tp + ", _available_gold: " + _available_gold);
                tn_widget.set_display(tech_status, _display_mode, _available_tp, _available_gold, _available_gold_discount);
                arr_btn_group.insertLast(tn_widget.btn_tech.id);

                if (tech_status == EM_TECH_NODE_STATUS_RESEARCHING)
                {
                    @this.img_bg_researching_tech = @tn_widget.img_tech;
                }
            }

            // if (_display_mode == EM_TECH_TREE_DISPLAY_MODE_RESEARCH)
            // {
            //     _dlg_main.add_button_group(arr_btn_group);
            // }

            // tech::discounting_tech_id = pk::rand(20) - 10;
            // tech::discounting_tech_id = 1;
            // tech::discounting_tech_cost_type = pk::rand(科技优惠类别_末);
            // 设置司马徽头像
            if (_display_mode == EM_TECH_TREE_DISPLAY_MODE_RESEARCH || _display_mode == EM_TECH_TREE_DISPLAY_MODE_VIEW)
            {
                int force_id = force.get_id();
                auto force_p = ch::get_force_p(force_id);
                auto tech_id = pk::is_valid_force_id(force_id) ? force_p.get_discount_tech_id() : -1;
                if (pk::is_valid_tech_id(tech_id))
                {
                    // 仅显示当前势力的优惠科技，因为其它势力的优惠科技大多数情况会不同
                    int current_force_id = pk::get_current_turn_force_id();
                    if (current_force_id == force.id)
                    {
                        tech::TechNodeWidget@ tn_widget = _arr_tech_node_widget[tech_id];
                        pk::point pos = tn_widget.img_completed.get_pos();

                        _sp9_bg_simahui.set_pos(pos.x - 12, pos.y - 5);
                        _sp9_bg_simahui.set_visible(true);
                        _face_simahui.set_pos(pos.x - 10, pos.y - 3);
                        _face_simahui.set_visible(true);
                    }
                    else
                    {
                        _sp9_bg_simahui.set_visible(false);
                        _face_simahui.set_visible(false);
                    }
                }
                else
                {
                    _sp9_bg_simahui.set_visible(false);
                    _face_simahui.set_visible(false);
                }
            }
        }

        private void _init_data()
        {
            // 初始化_arr_widget_on_hover_allowed
            _arr_widget_on_hover_allowed.resize(0);
            for (uint i = 0; i < _arr_tech_node_widget.length; ++i)
            {
                tech::TechNodeWidget@ tn_widget = _arr_tech_node_widget[i];

                pk::button@ btn = tn_widget.btn_tech;
                _arr_widget_on_hover_allowed.insertLast(btn.id);

                if (_display_mode != EM_TECH_TREE_DISPLAY_MODE_DESIGN)
                {
                    pk::sprite9@ sp9 = tn_widget.sp9_bg;
                    _arr_widget_on_hover_allowed.insertLast(sp9.id);

                    pk::image@ img = tn_widget.img_tech;
                    _arr_widget_on_hover_allowed.insertLast(img.id);
                }
            }

            this.set_tech_node_display_for_all(_force);
        }

        private void _init_UI()
        {
            _init_UI_tech_tree_header();
            _init_UI_tech_tree_body();
            // _init_UI_tech_tree_body_by_calc();

            pub::XWidget@ xw;

            // 司马徽头像
            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 366);
            xw.size = pk::size(28, 34);
            @_sp9_bg_simahui = _xdlg_main.create_xsprite9(xw).sp9;
            _sp9_bg_simahui.set_visible(false);

            @xw = pub::XWidget(pub::X_DLG_ITEM_TYPE_FACE, -1);
            xw.size = pk::size(24, 30);
            @_face_simahui = _xdlg_main.create_xface(xw).face;
            _face_simahui.set_face_type(0, pk::rand(2)); // 0 - 肖像脸(32x40); 0/1 - 右侧(肖像脸)/左侧(肖像脸)
            _face_simahui.set_face(pk::get_person(武将_司马徽).face);
            _face_simahui.set_visible(false);

        } // _init_UI

        private void _init_UI_tech_tree_header()
        {
            pub::XWidget@ xw;
            int x = 0, y = 0;
            // int col_w = 116, col_h = 36;

            // 等级header
            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 411, "", "等级header背景1");
            xw.pos = pk::point(x, y);
            xw.size = pk::size(90, 32);
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 411, "", "等级header背景2");
            xw.pos = pk::point(x, y + 31);
            xw.size = pk::size(45, 28);
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 411, "", "等级header背景3");
            xw.pos = pk::point(x + 44, y + 31);
            xw.size = pk::size(46, 28);
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(DLG_ITEM_TYPE_TEXT, -1, "", "等级");
            xw.pos = pk::point(x, y);
            xw.size = pk::size(90, 32);
            xw.text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE;
            xw.text_font = FONT_BIG;
            _xdlg_main.create_xtext(xw);

            @xw = pub::XWidget(DLG_ITEM_TYPE_TEXT, -1, "", "技巧");
            xw.pos = pk::point(x, y + 32);
            xw.size = pk::size(45, 24);
            xw.text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE;
            _xdlg_main.create_xtext(xw);

            @xw = pub::XWidget(DLG_ITEM_TYPE_TEXT, -1, "", "金");
            xw.pos = pk::point(x + 45, y + 32);
            xw.size = pk::size(45, 24);
            xw.text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE;
            _xdlg_main.create_xtext(xw);

            x = 135;
            for (uint i = 0; i < 5; i++)
            {
                @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 411, "", "背景1");
                xw.pos = pk::point(x - 46 + i * (GRID_WIDTH - 1), y);
                xw.size = pk::size(GRID_WIDTH, 32);
                _xdlg_main.create_xsprite9(xw);

                @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 411, "", "背景2");
                xw.pos = pk::point(x - 46 + i * (GRID_WIDTH - 1), y + 31);
                xw.size = pk::size(int(GRID_WIDTH / 2), 28);
                _xdlg_main.create_xsprite9(xw);

                @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 411, "", "背景3");
                xw.pos = pk::point(x - 46 + int(GRID_WIDTH) / 2 - 1 + i * (GRID_WIDTH - 1), y + 31);
                xw.size = pk::size(int(GRID_WIDTH / 2) + 1, 28);
                _xdlg_main.create_xsprite9(xw);

                @xw = pub::XWidget(DLG_ITEM_TYPE_TEXT, -1, "lbl_tech_level_" + i, (i + 1) + "");
                xw.pos = pk::point(x + i * GRID_WIDTH, y);
                xw.size = pk::size(30, 32);
                xw.text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE;
                xw.text_font = FONT_BIG;
                _xdlg_main.create_xtext(xw);

                @xw = pub::XWidget(DLG_ITEM_TYPE_TEXT, -1, "txt_tech_tp_cost_" + i, TECH_LVL_TP_COST[i] + "");
                xw.pos = pk::point(x - 46 + i * (GRID_WIDTH - 1), y + 32);
                xw.size = pk::size(int(GRID_WIDTH / 2), 24);
                xw.text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE;
                _xdlg_main.create_xtext(xw);

                @xw = pub::XWidget(DLG_ITEM_TYPE_TEXT, -1, "txt_tech_gold_cost_" + i, TECH_LVL_GOLD_COST[i] + "");
                xw.pos = pk::point(x - 46 + int(GRID_WIDTH) / 2 - 1 + i * (GRID_WIDTH - 1), y + 32);
                xw.size = pk::size(int(GRID_WIDTH / 2), 24);
                xw.text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE;
                _xdlg_main.create_xtext(xw);

                if (i < 4)
                {
                    @xw = pub::XWidget(DLG_ITEM_TYPE_IMAGE, 948);
                    xw.pos = pk::point(x + int(GRID_WIDTH) / 2 - 1 + i * GRID_WIDTH, y + 8);
                    xw.size = pk::size(32, 16);
                    xw.z_order = 1200;
                    _xdlg_main.create_ximage(xw);
                }
            }
        }

        private void _init_UI_tech_tree_body()
        {
            _init_UI_tech_tree_body_main_bg();
            // 科技节点背景
            pub::XWidget@ xw;

            // 1. 画科技分类标签及文本
            for (uint i = 0; i < tech::TECH_TYPES_APPEARANCE.length; ++i)
            {
                if (i >= 科技分类_末)
                {
                    pk::trace("tech::TECH_TYPES_APPEARANCE.length: " + tech::TECH_TYPES_APPEARANCE.length + ", 超出: " + i);
                    break;
                }

                pub::point_size appearance = tech::TECH_TYPES_APPEARANCE[i];
                tech::TechType@ tech_type = tech::get_tech_type(i);

                @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 393, "", "背景");
                xw.pos = appearance.point;
                xw.size = appearance.size;
                // xw.color = TECH_TYPE_BG_COLORS[i];
                xw.color = tech_type.bg_color;
                @xw.widget = _xdlg_main.create_xsprite9(xw).sp9;
                _arr_tech_type_widget.insertLast(xw);

                @xw = pub::XWidget(DLG_ITEM_TYPE_TEXT, -1, "txt_tech_cat_" + i, tech_type.name);
                xw.pos = appearance.point;
                xw.size = appearance.size;
                xw.text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE;
                _xdlg_main.create_xtext(xw);

                @xw = null; // 显式释放引用
            }

            // 2. 画科技节点间的连接线
            for (uint i = 0; i < tech::TECH_NODE_CONN_LINES_APPEARANCE.length; ++i)
            {
                pub::point_size line = tech::TECH_NODE_CONN_LINES_APPEARANCE[i];

                @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 1124);
                xw.pos = line.point;
                xw.size = line.size;
                xw.color = pk::bgra32(0x80, 0x80, 0x60, 0xA0).c;
                @xw.widget = _xdlg_main.create_xsprite9(xw).sp9;
                _arr_tech_node_conn_line.insertLast(xw);

                @xw = null; // 显式释放引用
            }

            // 3. 画科技节点
            for (uint i = 0; i < tech::TECH_NODES_APPEARANCE.length; ++i)
            {
                if (i >= 科技_末)
                {
                    pk::trace("tech::TECH_NODES_APPEARANCE.length: " + tech::TECH_NODES_APPEARANCE.length + ", 超出: " + i);
                    break;
                }

                pk::point pos = tech::TECH_NODES_APPEARANCE[i];
                pk::tech@ tech = _arr_tech[i];
                tech::TechNodeWidget tech_node_widget(pos.x, pos.y, tech);

                tech_node_widget.create(_xdlg_main, _display_mode);
                _arr_tech_node_widget.insertLast(tech_node_widget);
            }
        }

        // 绘制科技树主体 - 按计算方式
        private void _init_UI_tech_tree_body_by_calc()
        {
            _init_UI_tech_tree_body_main_bg();

            // 科技节点背景
            pub::XWidget@ xw;
            int x = 0, y = 58;

            // // 已选择的TechNode的高亮框
            // pk::sprite9 @sp9;
            // for (uint i = 0; i < 科技等级_末; i++)
            // {
            //     @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 608, "", "");
            //     xw.color = 0x80FFB000; // 亮蓝色 0x8000FFFF
            //     xw.pos = pk::point(0, 0);
            //     xw.size = pk::size(84, 34);
            //     @sp9 = _xdlg_main.create_xsprite9(xw).sp9;
            //     sp9.set_visible(false);
            //     _arr_selected_tech_bg.insertLast(sp9);
            // }

            // 科技类别与节点
            y = 60;
            int x1 = 0, y1 = 0;
            int node_id = 0;

            // array<string> arr_tech_node;

            for (uint i = 0; i < 9; i++)
            {
                if (i < 4) // 枪、戟、弩、骑双线科技
                {
                    y1 = 29 + i * 2 * GRID_HEIGHT;
                }
                else if (i == 4 || i == 5) // 通用、建设：单线科技
                {
                    y1 = 8 + 4 * 2 * GRID_HEIGHT + (i - 4) * GRID_HEIGHT;
                }
                else if (i == 6) // 兵器：双线科技
                {
                    y1 = 29 + 3 * 2 * GRID_HEIGHT + (i - 4) * 2 * GRID_HEIGHT;
                }
                else if (i == 7) // 火攻：单线科技
                {
                    y1 = 8 + 5 * 2 * GRID_HEIGHT + GRID_HEIGHT + GRID_HEIGHT;
                }
                else // i == 8 内政：双线科技
                {
                    y1 = 29 + 6 * 2 * GRID_HEIGHT + GRID_HEIGHT;
                }

                // 获取tech_type
                tech::TechType@ tech_type = tech::get_tech_type(i);

                @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 393, "", "背景");
                xw.pos = pk::point(x + 10, y + y1);
                xw.size = pk::size(70, 28);
                // xw.color = TECH_TYPE_BG_COLORS[i];
                xw.color = tech_type.bg_color;
                @xw.widget = _xdlg_main.create_xsprite9(xw).sp9;
                _arr_tech_type_widget.insertLast(xw);

                @xw = pub::XWidget(DLG_ITEM_TYPE_TEXT, -1, "txt_tech_cat_" + i, tech_type.name);
                xw.pos = pk::point(x + 10, y + y1);
                xw.size = pk::size(70, 28);
                xw.text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE;
                _xdlg_main.create_xtext(xw);

                // 具体科技节点 - 1. 先画每个类别的第一行
                for (uint j = 0; j < 5; j++)
                {
                    x1 = GRID_WIDTH + j * (GRID_WIDTH - 1) - 10;
                    if (j == 0)
                    {
                        // 首列科技点均为一个，与类别标签相同高度
                        y1 = y1;
                    }
                    else
                    {
                        if (i < 4)
                        {
                            y1 = 19 + i * 2 * GRID_HEIGHT - 10;
                        }
                        else if (i == 4 || i == 5 || i == 7)
                        {
                            y1 = y1;
                        }
                        else if (i == 6)
                        {
                            y1 = 19 + 3 * 2 * GRID_HEIGHT + (i - 4) * 2 * GRID_HEIGHT - 10;
                        }
                        else if (i == 8)
                        {
                            y1 = 19 + 5 * 2 * GRID_HEIGHT + 3 * GRID_HEIGHT - 10;
                        }
                    }

                    if (j == 0)
                    {
                        // 画一条从一级科技出来的短横线
                        @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 1124);
                        xw.pos = pk::point(x + x1 + int(GRID_WIDTH / 2) + 3, y + y1 + 12);
                        xw.size = pk::size((GRID_WIDTH - 80), 1);
                        xw.color = pk::bgra32(0x80, 0x80, 0x60, 0xA0).c;
                        @xw.widget = _xdlg_main.create_xsprite9(xw).sp9;
                        _arr_tech_node_conn_line.insertLast(xw);
                    }
                    if (j == 1)
                    {
                        if (i <= 3 || i == 6 || i == 8)
                        {
                            // 画一条短竖线
                            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 1124);
                            xw.pos = pk::point(x + x1 - 19, y + y1 + 12);
                            xw.size = pk::size(1, GRID_HEIGHT + 2);
                            xw.color = pk::bgra32(0x80, 0x80, 0x60, 0xA0).c;
                            @xw.widget = _xdlg_main.create_xsprite9(xw).sp9;
                            _arr_tech_node_conn_line.insertLast(xw);
                        }

                        // 画一条从二级科技出来的长横线
                        @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 1124);
                        xw.pos = pk::point(x + x1 - 18, y + y1 + 12);
                        // if (i == 5)
                        // {
                        //     // 第6类'建筑'的第5列没有科技点，因此线短一些
                        //     xw.size = pk::size(2 * GRID_WIDTH + 20, 1);
                        // }
                        // else
                        // {
                        xw.size = pk::size(3 * GRID_WIDTH + 20, 1);
                        // }
                        xw.color = pk::bgra32(0x80, 0x80, 0x60, 0xA0).c;
                        @xw.widget = _xdlg_main.create_xsprite9(xw).sp9;
                        _arr_tech_node_conn_line.insertLast(xw);
                    }

                    if ((i >= 6 && j == 2))
                    {
                        // 第7、8、9类别的第3列没有科技点
                    }
                    else
                    {
                        // pk::trace("00000: " + node_id + ", [" + i + "][" + j + "]: " + arr_tech_node[node_id]);
                        pk::tech@ tech = _arr_tech[node_id];
                        tech::TechNodeWidget tech_node_widget(x + x1, y + y1, tech);
                        tech_node_widget.create(_xdlg_main, _display_mode);
                        _arr_tech_node_widget.insertLast(tech_node_widget);
                        node_id++;
                    }
                }

                // 具体科技节点 - 2. 再画某几个类别的第二行
                for (uint j = 1; j < 5; j++)
                {
                    x1 = GRID_WIDTH + j * (GRID_WIDTH - 1) - 10;
                    if (i <= 3 || i == 6 || i == 8)
                    {
                        if (j == 1)
                        {
                            // 再画一条从二级科技出来的长横线
                            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 1124);
                            xw.pos = pk::point(x + x1 - 18, y + y1 + 50);
                            // if (i == 5)
                            // {
                            //     // 第6类'建筑'的第5列没有科技点，因此线短一些
                            //     xw.size = pk::size(2 * GRID_WIDTH + 20, 1);
                            // }
                            // else
                            // {
                            xw.size = pk::size(3 * GRID_WIDTH + 20, 1);
                            // }
                            xw.color = pk::bgra32(0x80, 0x80, 0x60, 0xA0).c;
                            @xw.widget = _xdlg_main.create_xsprite9(xw).sp9;
                            _arr_tech_node_conn_line.insertLast(xw);
                        }

                        if (j >= 1)
                        {
                            if ((i >= 6 && j == 2))
                            {
                                // 第7、8、9类别的第3列没有科技点
                            }
                            else
                            {
                                // pk::trace("11111: " + node_id + "[" + i + "][" + j + "]: " + arr_tech_node[node_id]);
                                // 多创建一行科技节点
                                pk::tech@ tech = _arr_tech[node_id];
                                tech::TechNodeWidget tech_node_widget(x + x1, y + y1 + 36, tech);
                                tech_node_widget.create(_xdlg_main, _display_mode);
                                _arr_tech_node_widget.insertLast(tech_node_widget);
                                node_id++;
                            }
                        }
                    }
                }
            }
        }

        // 绘制科技树主体的主背景
        private void _init_UI_tech_tree_body_main_bg()
        {
            // 科技节点背景
            pub::XWidget@ xw;
            int x = 0, y = 58;
            // int col_w = 116, col_h = 36;

            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 411, "", "类别背景1");
            xw.pos = pk::point(x, y);
            xw.size = pk::size(90, dlg_main_size.height - 60);
            _xdlg_main.create_xsprite9(xw);

            @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 411, "", "类别背景2");
            xw.pos = pk::point(x + 89, y);
            xw.size = pk::size(dlg_main_size.width - 90 + 1, dlg_main_size.height - 60);
            _xdlg_main.create_xsprite9(xw);
        }
    } // class DlgTechTree

    class TechNodeWidget
    {
        private int _x, _y, _bg_tex_id, _btn_tech_tex_id;
        private string _tech_name;
        pk::tech@ tech;
        pk::sprite9@ sp9_selected;
        pk::sprite9@ sp9_bg;
        // pk::sprite9@ sp9_fg;
        pk::text@ txt_tech_name;
        pk::button@ btn_tech;
        pk::image@ img_tech;
        pk::image@ img_completed;
        TechNodeStatus _status = EM_TECH_NODE_STATUS_NA;

        TechNodeWidget(int x, int y, pk::tech@ tech, TechNodeStatus status = EM_TECH_NODE_STATUS_NA)
        {
            this._x = x;
            this._y = y;
            // this.bg_tex_id = bg_tex_id;
            // this.btn_tech_tex_id = _get_btn_tech_tex_id(bg_tex_id);
            @this.tech = tech;
            int tech_type_id = tech.type;

            tech::TechType@ tech_type = tech::get_tech_type(tech_type_id);
            // this.bg_tex_id = TECH_TYPE_NODE_BG_TEX_IDS[tech_type_id];
            // this.btn_tech_tex_id = TECH_TYPE_NODE_BTN_TEX_IDS[tech_type_id];
            this._bg_tex_id = tech_type.tech_node_bg_tex_id;
            this._btn_tech_tex_id = tech_type.tech_node_btn_tex_id;
            this._tech_name = pk::decode(tech.name);
            this._status = status;
        }

        void create(pub::XDialog@ xdlg_parent, TechTreeDisplayMode display_mode)
        {
            string tmp_str = "";
            pub::XWidget@ xw;

            if (display_mode != EM_TECH_TREE_DISPLAY_MODE_DESIGN)
            {
                @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, 608, "", "");
                xw.color = 0x80FFB000; // 亮蓝色 0x8000FFFF
                xw.pos = pk::point(_x - 2, _y - 3);
                xw.size = pk::size(84, 36);
                @this.sp9_selected = xdlg_parent.create_xsprite9(xw).sp9;
                sp9_selected.set_visible(false);

                @xw = pub::XWidget(DLG_ITEM_TYPE_IMAGE, 1031);
                xw.pos = pk::point(_x, _y);
                xw.size = pk::size(80, 32);
                @this.img_tech = xdlg_parent.create_ximage(xw).image;

                @xw = pub::XWidget(DLG_ITEM_TYPE_SPRITE9, this._bg_tex_id);
                xw.pos = pk::point(_x + 3, _y + 3);
                xw.size = pk::size(74, 26);
                @this.sp9_bg = xdlg_parent.create_xsprite9(xw).sp9;
            }

            // if (this.status == EM_TECH_NODE_STATUS_NA)
            // {
            //     sp9_bg.set_visible(false);
            //     tmp_str = "\x1b[20x";
            // }

            if (display_mode == EM_TECH_TREE_DISPLAY_MODE_DESIGN)
                tmp_str = _tech_name;
            else
                tmp_str = "        ";

            @xw = pub::XWidget(DLG_ITEM_TYPE_BUTTON3, this._btn_tech_tex_id, "", tmp_str);
            xw.pos = pk::point(_x, _y - 1);
            xw.size = pk::size(80, 36);
            xw.text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE;
            // if (display_mode == EM_TECH_TREE_DISPLAY_MODE_EDIT)
            // {
            xw.btn_style = BN_STYLE_TOGGLE;
            // }
            @this.btn_tech = xdlg_parent.create_xbutton(xw).btn;

            if (display_mode != EM_TECH_TREE_DISPLAY_MODE_DESIGN)
            {
                @xw = pub::XWidget(DLG_ITEM_TYPE_TEXT, -1, "", _tech_name);
                xw.pos = pk::point(_x + 3, _y + 1);
                xw.size = pk::size(74, 26);
                xw.text_align = TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE;
                @this.txt_tech_name = xdlg_parent.create_xtext(xw).text;

                @xw = pub::XWidget(DLG_ITEM_TYPE_IMAGE, 1297);
                xw.pos = pk::point(_x - 12, _y + 2);
                xw.size = pk::size(32, 24);
                @this.img_completed = xdlg_parent.create_ximage(xw).image;
            }
        }

        void set_checked(bool checked)
        {
            if (btn_tech.is_checked() != checked)
            {
                // pk::trace("111111111, btn_id: " + btn_tech.id + ", text: " + pk::decode(txt_tech_name.get_text()) + ", checked: " + checked + ", if_btn_already_checked: " + btn_tech.is_checked());
                btn_tech.set_checked(checked);
                // pk::trace("222222222");
            }
            // else
            // {
            //     pk::trace(pk::decode(txt_tech_name.get_text()) + " checked 状态相同，无需执行, checked: " + checked);
            // }

            // btn_tech.set_enabled(!checked);
            if (sp9_selected.is_visible() != checked)
                sp9_selected.set_visible(checked);

            if (checked)
            {
                // txt_tech_name.set_visible(false);
                txt_tech_name.set_pos(_x + 3, _y + 2);
                btn_tech.set_size(80, 34);
                // btn_tech.set_text(txt_tech_name.get_text());
            }
            else
            {
                // txt_tech_name.set_visible(true);
                txt_tech_name.set_pos(_x + 3, _y + 1);
                btn_tech.set_size(80, 36);
                // btn_tech.set_text("        ");
            }
        }

        void set_display(TechNodeStatus new_status, TechTreeDisplayMode display_mode, uint16 avail_tp = 0, int avail_gold = 0, int gold_discount = 100)
        {
            if (display_mode == EM_TECH_TREE_DISPLAY_MODE_DESIGN)
            {
                // 设计模式不需要设置显示状态
                return;
            }

            string tmp_str = pk::encode(_tech_name);

            this._status = new_status;
            this.img_tech.set_color(0x80808080); // 设为默认颜色, 避免闪烁后颜色改变

            switch (this._status)
            {
                case EM_TECH_NODE_STATUS_NA:
                    this.sp9_bg.set_visible(false);
                    // txt_tech_name.set_text("\x1b[20x" + tmp_str);
                    // txt_tech_name.set_text_color(0, 0xFF808080);
                    this.txt_tech_name.set_text_color(0, pk::bgra32(0x70, 0x70, 0x70, 0xFF).c);
                    if (display_mode == EM_TECH_TREE_DISPLAY_MODE_EDIT)
                    {
                        this.txt_tech_name.set_text_color(0, pk::bgra32(0xFF, 0xFF, 0xFF, 0xFF).c);
                        this.btn_tech.set_visible(true);
                    }
                    else
                    {
                        this.btn_tech.set_visible(false);
                    }
                    this.img_completed.set_visible(false);
                    break;
                case EM_TECH_NODE_STATUS_READY:
                    this.sp9_bg.set_visible(true);
                    this.sp9_bg.set_color(0x80808080);
                    // txt_tech_name.set_text(tmp_str);
                    this.txt_tech_name.set_text_color(0, pk::bgra32(0xB0, 0xB0, 0xB0, 0xFF).c);
                    if (display_mode == EM_TECH_TREE_DISPLAY_MODE_VIEW)
                    {
                        this.btn_tech.set_visible(false);
                    }
                    else
                    {
                        this.txt_tech_name.set_text_color(0, pk::bgra32(0xFF, 0xFF, 0xFF, 0xFF).c);
                        this.btn_tech.set_visible(true);
                        // pk::trace("tech: " + tech.id + ", name: " + pk::decode(tech.name) + ", avail_tp: " + avail_tp + ", avail_gold: " + avail_gold);
                        if (display_mode == EM_TECH_TREE_DISPLAY_MODE_RESEARCH)
                        {
                            if (avail_tp < this.tech.tp_cost || avail_gold < int(this.tech.gold_cost * gold_discount / 100.0f))
                            {
                                this.txt_tech_name.set_text_color(0, pk::bgra32(0xB0, 0xB0, 0xB0, 0xFF).c);
                                this.btn_tech.set_visible(false);
                            }
                        }
                    }
                    this.img_completed.set_visible(false);
                    break;
                case EM_TECH_NODE_STATUS_RESEARCHING:
                    this.sp9_bg.set_visible(true);
                    this.txt_tech_name.set_text_color(0, pk::bgra32(0xFF, 0xFF, 0xFF, 0xFF).c);
                    // txt_tech_name.set_text(tmp_str);
                    this.btn_tech.set_visible(false);
                    this.img_completed.set_visible(false);
                    break;
                case EM_TECH_NODE_STATUS_RESEARCHED:
                    this.sp9_bg.set_visible(true);
                    this.txt_tech_name.set_text_color(0, pk::bgra32(0xFF, 0xFF, 0xFF, 0xFF).c);
                    // txt_tech_name.set_text(tmp_str);
                    this.btn_tech.set_visible(false);
                    this.img_completed.set_visible(true);
                    break;
            }
        } // set_display

    } // class TechNodeWidget

    class TechType
    {
        int type = 0;
        string name = "";
        uint bg_color;
        int tech_node_bg_tex_id;
        int tech_node_btn_tex_id;

        TechType(int type, string name, uint bg_color, int tech_node_bg_tex_id, int tech_node_btn_tex_id)
        {
            this.type = type;
            this.name = name;
            this.bg_color = bg_color;
            this.tech_node_bg_tex_id = tech_node_bg_tex_id;
            this.tech_node_btn_tex_id = tech_node_btn_tex_id;
        }
    } // class TechType

    class ForceTechEdit
    {
        int force_id = -1;
        array<int> arr_tech_id_to_set;

        ForceTechEdit(int force_id, array<int> arr_tech_id_to_set)
        {
            this.force_id = force_id;
            for (uint i = 0; i < arr_tech_id_to_set.length; ++i)
            {
                this.arr_tech_id_to_set.insertLast(arr_tech_id_to_set[i]);
            }
        }
    }

} // namespace tech