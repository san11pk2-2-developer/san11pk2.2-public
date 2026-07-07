// ## 2026/02/21 # 星辰刻岁 #
/*
   1. 'xx编制'按钮增加下拉列表以选择已保存的组队信息
   2. 添加按钮可按兵粮天数设置携带的兵粮
*/
// #include "../000 基本函数/000 结构体及信息储存读取.cpp"
// #include "../000 基本函数/010 S11中文常量.cpp"
// #include "../000 基本函数/012 全局函数.cpp"
// #include "../000 基本函数/165 部队粮食消耗.cpp"
// #include "../600 自动内政相关/600 自动内政-一级菜单.cpp"
// #include "../800 核心特性/814 自动组队.cpp"
// #include "../800 核心特性/820 公共库_基础.cpp"

namespace march
{
    bool 调试模式 = false;
    bool 启用拖放更换主副将 = false;

    Main main;

    class Main
    {
        private pk::dlg_deploy@ _dlg_deploy;
        private pk::dialog@ _subdlg_halo;
        private pk::building@ _building;
        private pk::point _dlg_pos;
        private int _selected_auto_army_idx = -1;
        private bool _if_show_auto_army_selector = false;
        private bool _dlg160_if_hovered_on_auto_army_construction_btn = false;
        private int _btn_open_auto_army_dlg_id = -1, _btn_add_or_upd_auto_army_info_id = -1;
        private pk::button@ _btn_dropdown_troops, _btn_dropdown_gold, _btn_dropdown_food_in_days;
        private int _btn_troops_inc1_id = -1, _btn_troops_dec1_id = -1;
        private pub::DlgSelector@ _dlg_selector;
        private int _dlg_selector_btn_delete_auto_army_id = -1;
        private int _dlg_selector_lv_hovered_idx = -1;
        private array<pk::button@> _arr_new_auto_army_button;
        private array<int> _arr_new_auto_army_button_id;
        private array<int> _arr_new_auto_army_button_weapon_id;
        // 原版军粮天数的text，以及新增的四级战法text
        private pk::text@ _text_food_in_days, _txt_tactic_lv4;
        private int _btn_show_halo_id = -1;
        private array<pk::text@> _arr_txt_halo_value;
        private uint _fixed_food_in_days = 200;
        private bool _is_changing_troops = false;
        // private int _dlg160_timer = 0;
        // // 记录之前和当前所选的将领，用于更新dlg160上的将领三特技
        // private array<int> _dlg160_arr_prev_member(3, -1);
        // private array<int> _dlg160_arr_curr_member(3, -1);
        // 主将第2、3特技，副将1第2、3特技，以及副将2的第2、3特技
        private array<pk::text@> _arr_text_member_skill(6, null);
        private array<int> _arr_member_skill_text_bg_id;
        private pk::text@ _txt_bottom_desc;
        // private array<pk::button@> _dlg160_arr_origin_auto_army_button;
        // private array<pk::button@> _dlg160_arr_origin_auto_army_related_img_btn;
        // private int _dlg160_selected_weapon_id = -1;
        // private array<int> _dlg160_arr_member_from_selector(3, -1);

        // === 拖放将领头像相关 ===
        private pk::sprite9@ _drag_shield = null;
        private pk::face@ _drag_virtual_face = null;
        array<int> _arr_draggable_face_wdg_id = {7943, 7942, 7941};
        array<int> _arr_draggable_face_bg_id = {7903, 7902, 7901};
        array<pk::face@> _arr_draggable_face_wdg;
        array<pk::sprite9@> _arr_draggable_face_bg_wdg;
        array<pk::widget@> _arr_droppable_zone;     // 拖放的目的地控件
        array<pk::sprite9@> _arr_droppable_zone_bg; // 拖放的目的地控件的外框背景
        // pk::point original_pos;                          // 记录被拖拽控件在拖拽前的起始位置
        private pk::point _drag_offset;
        private bool _is_dragging = false;
        private int _dragging_member_idx = -1, _dropping_member_idx = -1;

        private int _dlg160_p = -1;

        Main()
        {
            pk::reset_func(56);
            // pk::set_func(56, pk::func56_t(march_cmd_info_improve));

            pk::bind(228, pk::trigger228_t(onDialogDeploy));
            pk::bind(238, pk::trigger238_t(onDialogOpen));
            pk::bind(210, pk::trigger210_t(onDialogInit));
            pk::bind(241, pk::trigger241_t(onWidgetDestroy)); // dlg销毁时处理野指针
        }

        /* 2026.03.12 不再需要修改func56_t
        void march_cmd_info_improve(pk::march_cmd_info& in info)
        {
            if (info.member[0] == -1)
                return;
            if (info.base is null)
                return;

            if (调试模式)
                pk::trace(pk::format("pos1,info.member[0]:{},info.member[1]:{}", ch::get_person_name(info.member[0]), ch::get_person_name(info.member[1])));

            if (自动_组队::采用记忆组队 && _if_show_auto_army_selector)
            {
                int weapon_id = info.weapon_id[0];
                if (weapon_id == 兵器_战马)
                {
                    // 有两种可能：1. 骑兵编制; 2. 建设编制。这里尽量区分出'建设编制'
                    // if (info.troops == 3000 && info.base.troops > 3000 && info.base.weapon_amount[weapon_id] > 3000)
                    if (_dlg160_if_hovered_on_auto_army_construction_btn)
                    {
                        // 当前据点可出骑兵数大于3000，但默认建议的出兵数仍为3000骑，则默认为是'建设编制'
                        // _dlg160_arr_curr_member[0] = info.member[0];
                        // _dlg160_arr_curr_member[1] = info.member[1];
                        // _dlg160_arr_curr_member[2] = info.member[2];
                        return;
                    }
                }

                array<AutoArmySelectorInfo> arr_selector_info = get_auto_army_selector_info(info.base, weapon_id);
                // 没有可用的自动组队数据，直接返回系统自动建议的组队信息
                if (arr_selector_info.length == 0)
                    return;

                // 只有一条自动组队数据，无需选择直接返回这条数据
                if (arr_selector_info.length == 1)
                {
                    AutoArmySelectorInfo@ selector_info = arr_selector_info[0];
                    array<int> member_ids = selector_info.get_avail_member_ids();
                    for (uint i = 0; i < 3; ++i)
                    {
                        info.member[i] = member_ids[i];
                    }

                    return;
                }

                pub::DlgSelectorParam param = march::get_dlg_selector_param(arr_selector_info, weapon_id);
                pub::DlgSelector dlg_selector(param);
                dlg_selector.create(pk::point(_dlg_pos.x + 23 + 102 * (info.weapon_id[0] - 1), _dlg_pos.y + 78 + 30), pk::size(680, 320));
                // 排序
                dlg_selector.sort(6, LV_SORT_DSC); // 按组队频次排序
                dlg_selector.sort(7, LV_SORT_DSC); // 按部队中的可用将领数
                dlg_selector.sort(4, LV_SORT_DSC); // 按适性排序

                dlg_selector.open();
                array<int> select_items = dlg_selector.get_selected_items();
                dlg_selector.delete();

                if (select_items.length == 0)
                {
                    // 用户未作任何选择
                    info.member[0] = -1;
                    info.member[1] = -1;
                    info.member[2] = -1;
                    return;
                }

                AutoArmySelectorInfo@ selected = arr_selector_info[select_items[0]];
                array<int> avail_member_ids = selected.get_avail_member_ids();
                info.member[0] = avail_member_ids[0];
                info.member[1] = avail_member_ids[1];
                info.member[2] = avail_member_ids[2];

                // _dlg160_arr_curr_member[0] = info.member[0];
                // _dlg160_arr_curr_member[1] = info.member[1];
                // _dlg160_arr_curr_member[2] = info.member[2];
                return;
            }
        }
        */

        void onDialogDeploy(pk::dlg_deploy@ dlg_deploy)
        {
            // pk::message_box("dlg_deploy is triggered");
            if (调试模式)
                pk::trace("967 UI 出征: onDialogDeploy, start");

            @_dlg_deploy = dlg_deploy;

            if (调试模式)
                pk::trace("967 UI 出征: onDialogDeploy, end");
        }

        void onDialogOpen(pk::dialog@ dlg)
        {
            int dlg_id = dlg.get_dlg_id();

            if (dlg_id == 160)
            {
                if (调试模式)
                    pk::trace("967 UI 出征: onDialogOpen, start");

                // 部队出征界面open
                _dlg160_open(dlg);

                if (调试模式)
                    pk::trace("967 UI 出征: onDialogOpen, end");
            }
        }

        void onDialogInit(pk::dialog@ dlg, int dlg_id)
        {
            if (dlg_id == 160)
            {
                if (调试模式)
                    pk::trace("967 UI 出征: onDialogInit, start");

                // 部队出征界面init
                _dlg160_init(dlg);
                _dlg160_p = dlg.p;

                if (调试模式)
                    pk::trace("967 UI 出征: onDialogInit, end");
            }
        }

        void onWidgetDestroy(int widget_p)
        {
            if (widget_p == _dlg160_p) // 160: 出征UI
            {
                reset_160();
            }
        }

        // 手工置空所有引用，避免野指针
        void reset_160()
        {
            _if_show_auto_army_selector = false;
            _dlg160_if_hovered_on_auto_army_construction_btn = false;

            @_dlg_deploy = null;
            @_subdlg_halo = null;
            @_building = null;
            _btn_open_auto_army_dlg_id = -1;
            _btn_add_or_upd_auto_army_info_id = -1;
            @_btn_dropdown_troops = null;
            _btn_troops_inc1_id = -1;
            _btn_troops_dec1_id = -1;
            @_dlg_selector = null;
            _dlg_selector_btn_delete_auto_army_id = -1;
            _dlg_selector_lv_hovered_idx = -1;
            @_btn_dropdown_gold = null;
            @_btn_dropdown_food_in_days = null;
            _arr_new_auto_army_button.resize(0);
            _arr_new_auto_army_button_id.resize(0);
            _arr_new_auto_army_button_weapon_id.resize(0);
            // 原版军粮天数的text，以及新增的四级战法text
            @_text_food_in_days = null;
            _fixed_food_in_days = 200;
            _is_changing_troops = false;
            @_txt_tactic_lv4 = null;
            _btn_show_halo_id = -1;
            _arr_txt_halo_value.resize(0);
            // 原版武将特技的text，用于显示武将三特技。这个数组因为有初始化size，因此不能resize(0)
            for (uint i = 0; i < _arr_text_member_skill.length; ++i)
            {
                @_arr_text_member_skill[i] = null;
            }

            _arr_member_skill_text_bg_id.resize(0);
            @_txt_bottom_desc = null;

            @_drag_shield = null;
            @_drag_virtual_face = null;
            _arr_draggable_face_wdg.resize(0);
            _arr_draggable_face_bg_wdg.resize(0);
            _arr_droppable_zone.resize(0);    // 拖放的目的地控件
            _arr_droppable_zone_bg.resize(0); // 拖放的目的地控件的外框背景
            _is_dragging = false;
            _dragging_member_idx = -1;
            _dropping_member_idx = -1;

            _dlg160_p = -1;
            // pk::trace("967 UI 出征, dlg160 destoryed");
        }

        // 添加widget不能放在onDialogOpen中，否则在出征时右键退回会重复添加widget
        // 分离widget创建和事件注册，避免因未知原因导致在dlg init后，widget注册的事件(如btn_on_released)会被莫名触发
        private void _dlg160_init(pk::dialog@ dlg160)
        {
            if (dlg160 is null)
                return;

            // if (auto_IA_menu::main.building_ is null)
            //     return;

            // @_building = auto_IA_menu::main.building_;
            _selected_auto_army_idx = -1;

            pk::detail::funcref func;
            pk::widget@ widget;
            // bool has_tech_木兽 = pk::has_tech(_building, pk::get_tech_effect(科技效果_解锁兵器木兽).tech_id);
            // bool has_tech_投石 = pk::has_tech(_building, pk::get_tech_effect(科技效果_解锁兵器投石).tech_id);
            // 7953: 枪兵编制, 7952: 戟兵编制, 7951: 弩兵编制, 7950: 骑兵编制, 7949: 建设编制
            array<int> arr_ori_auto_army_btn_id = {7953, 7952, 7951, 7950};       // 隐藏原版枪戟弩骑的编制按钮，保留建设
            array<int> arr_ori_auto_army_image_btn_id = {7997, 8000, 8003, 8006}; // 只需要枪戟弩骑
            // array<string> arr_new_auto_army_btn_name = {"枪兵", "戟兵", "弩兵", "骑兵", has_tech_木兽 ? "木兽" : "冲车", has_tech_投石 ? "投石" : "井阑"};
            // _arr_new_auto_army_button_weapon_id = {兵器_枪, 兵器_戟, 兵器_弩, 兵器_战马, has_tech_木兽 ? 兵器_木兽 : 兵器_冲车, has_tech_投石 ? 兵器_投石 : 兵器_井阑};
            _arr_new_auto_army_button.resize(0);
            _arr_new_auto_army_button_id.resize(0);

            // 2026.04.08 对于原版dlg，改用trigger241置空所有引用
            // // dlg160加入退出时置空所有引用的逻辑
            // func = pk::widget_on_destroy_t(_dlg160_main_dlg_on_destory);
            // dlg160.on_widget_destroy(func);

            pk::point pos = dlg160.find_child(7953).get_pos(); // 以原版"枪兵编制"位置做为定位
            pk::size size;
            int x = pos.x, y = pos.y;

            // 加入dummy btn，什么都不做，只是为了避免'自动编制'按钮被莫名触发on_released
            // pk::button@ btn = dlg160.create_button(214);
            // btn.set_visible(false);

            // 加入'自动编制'按钮
            pk::button@ btn = dlg160.create_button(1618);
            // @_btn_open_auto_army_dlg = dlg160.create_button(1618);
            btn.set_pos(x - 17, y);
            btn.set_size(75, 28);
            btn.set_text(pk::encode("自动编制"));
            _btn_open_auto_army_dlg_id = btn.id;

            // func = pk::button_on_released_t(_btn_open_auto_army_setting_dlg_on_released);
            // _btn_open_auto_army_dlg.on_button_released(func);

            // int min_troops = pk::get_stat_param().min_troops[0]; // 0 - 常规部队
            // bool troops_sufficient = (_building.troops >= min_troops);
            // 加入6个新的自动编制按钮
            for (uint i = 0; i < 6; ++i)
            {
                // 隐藏原版按钮
                if (i < arr_ori_auto_army_btn_id.length)
                {
                    @widget = dlg160.find_child(arr_ori_auto_army_btn_id[i]);
                    if (widget !is null)
                        widget.set_visible(false);
                }

                pk::button@ btn1 = dlg160.create_button(286);
                btn1.set_pos(x + 63 + i * 63, y);
                btn1.set_size(60, 29);
                // btn1.set_text(pk::encode(arr_new_auto_army_btn_name[i]));
                // func = pk::button_on_released_t(_btn_select_auto_army_on_released);
                // btn1.on_button_released(func);
                _arr_new_auto_army_button.insertLast(btn1);
                _arr_new_auto_army_button_id.insertLast(btn1.id);

                // int weapon_id = _arr_new_auto_army_button_weapon_id[i];
                // // pk::trace(pk::decode(pk::get_name(_building)) + "的" + ch::get_weapon_name2(weapon_id) + "库存为：" + _building.weapon_amount[weapon_id]);
                // bool is_枪戟弩骑 = (weapon_id <= 兵器_战马);
                // bool weapon_sufficient = is_枪戟弩骑 ? (_building.weapon_amount[weapon_id] >= min_troops) : (_building.weapon_amount[weapon_id] >= 1);

                // // 设置enabled/disabled
                // if (!(troops_sufficient && weapon_sufficient))
                // {
                //     btn1.set_enabled(false);
                //     if (is_枪戟弩骑)
                //     {
                //         // 枪戟弩骑同时disable image button
                //         pk::button@ img_btn = cast<pk::button@>(dlg160.find_child(arr_ori_auto_army_image_btn_id[i]));
                //         if (img_btn !is null)
                //             img_btn.set_enabled(false);
                //     }
                // }
            }

            // 原版'建设编制'按钮(7949)改变大小和位置
            @btn = cast<pk::button@>(dlg160.find_child(7949));
            if (btn !is null)
            {
                btn.set_pos(x + 63 + 6 * 63, y);
                btn.set_size(60, 29);

                // if (!troops_sufficient)
                // {
                //     btn.set_enabled(false);
                // }

                // func = pk::button_on_released_t(_btn_auto_army_construction_on_released);
                // btn.on_button_released(func);
            }

            // 原版'武将选择'按钮(7940)
            @btn = cast<pk::button@>(dlg160.find_child(7940));
            if (btn !is null)
            {
                // func = pk::button_on_released_t(_btn_select_members_on_released);
                // btn.on_button_released(func);

                pos = btn.get_pos();
                btn.set_pos(pos.x, pos.y - 5);

                // if (!troops_sufficient)
                // {
                //     btn.set_enabled(false);
                // }
            }

            // '武将选择'按钮下的背景(7839)
            @widget = dlg160.find_child(7839);
            pos = widget.get_pos();
            size = widget.get_size();
            widget.set_pos(pos.x, pos.y - 5);
            widget.set_size(size.width, size.height + 5);

            array<int> arr_widget_id;

            // // 7个陆上武器切换image_button
            // arr_widget_id = {7994, 7997, 8000, 8003, 8006, 8009, 8012};
            // for (uint i = 0; i < arr_widget_id.length; ++i)
            // {
            //     pk::image_button@ img_btn = cast<pk::image_button@>(dlg160.find_child(arr_widget_id[i]));
            //     if (img_btn !is null)
            //     {
            //         func = pk::button_on_released_t(_imgbtn_change_weapon_on_released);
            //         img_btn.on_button_released(func);
            //     }
            // }

            arr_widget_id = {7841, 7842}; // 7841: 主将信息主外框; 7842: 副将信息主外框
            array<int> arr_x = {80, 240};
            array<int> arr_w = {138, 282};
            // 主、副将信息主外框调整位置与大小
            for (uint i = 0; i < arr_widget_id.length; ++i)
            {
                @widget = dlg160.find_child(arr_widget_id[i]);
                if (widget !is null)
                {
                    widget.set_pos(arr_x[i], 113);
                    widget.set_size(arr_w[i], 140);
                }
            }

            // 主将、副将1统一上移
            arr_widget_id = {7948, 7903, 7943, 7895, 7946, 7902, 7942, 7896, 7945};
            for (uint i = 0; i < arr_widget_id.length; i++)
            {
                @widget = dlg160.find_child(arr_widget_id[i]);

                pos = widget.get_pos();
                widget.set_pos(pos.x, pos.y - 5);
            }

            // '副将'文本(7947)向上向右
            @widget = dlg160.find_child(7947);
            pos = widget.get_pos();
            widget.set_pos(pos.x + 16, pos.y - 5);

            // 新增特技标签和外框
            pk::sprite9@ sp9 = dlg160.create_sprite9(384);
            sp9.set_pos(29, 260);
            sp9.set_size(42, 24);

            pk::text@ text = dlg160.create_text();
            text.set_pos(34, 264);
            text.set_size(32, 16);
            text.set_text(pk::encode("特技"));

            // 主将、副将1、2的特技底框
            arr_x = {80, 240, 384};
            for (int i = 0; i < 3; i++)
            {
                @sp9 = dlg160.create_sprite9(375);
                sp9.set_pos(arr_x[i], 260);
                sp9.set_size(138, 24);
            }

            // 记录9个特技文本**背景**的widget id
            _arr_member_skill_text_bg_id.resize(0);

            // 主将、副将1特技背景统一调整位置大小与z_order，并添加特技2、特技3的背景和文本
            arr_widget_id = {7898, 7899};
            arr_x = {87, 245};
            for (uint i = 0; i < arr_widget_id.length; i++)
            {
                @widget = dlg160.find_child(arr_widget_id[i]);
                pos = widget.get_pos();
                size = widget.get_size();

                widget.set_pos(arr_x[i], pos.y + 4);
                // widget.set_size(size.width + 52, size.height);
                widget.set_size(size.width - 30, size.height);
                widget.set_z_order(3000);

                // 记录9个特技文本**背景**的widget id
                _arr_member_skill_text_bg_id.insertLast(arr_widget_id[i]);

                for (uint j = 0; j < 2; j++)
                {
                    pk::sprite9@ sp9_1 = dlg160.create_sprite9(357);
                    sp9_1.set_pos(arr_x[i] + (j + 1) * 42, pos.y + 4);
                    sp9_1.set_size(44, 22);
                    _arr_member_skill_text_bg_id.insertLast(sp9_1.id);

                    pk::text@ text_1 = dlg160.create_text();
                    text_1.set_pos(arr_x[i] + 5 + (j + 1) * 42, pos.y + 7);
                    text_1.set_size(36, 16);

                    @_arr_text_member_skill[i * 2 + j] = text_1;
                    // if (i == 0 || j == 0)
                    //     text_1.set_text(pk::encode("测试"));
                }
            }

            // 主将、副将1特技文本
            arr_widget_id = {7938, 7937};
            arr_x = {91, 249};
            for (uint i = 0; i < arr_widget_id.length; i++)
            {
                pk::text@ text_1 = cast<pk::text@>(dlg160.find_child(arr_widget_id[i]));
                pos = text_1.get_pos();
                size = text_1.get_size();

                text_1.set_pos(arr_x[i], pos.y + 4);
                // text_1.set_size(size.width + 70, size.height);
                text_1.set_size(size.width - 12, size.height);
                // text_1.set_text_align(TEXT_ALIGN_LEFT | TEXT_ALIGN_MIDDLE);
                text_1.set_z_order(3000);
                // @_arr_text_member_skill[i] = text_1;
            }

            // 副将2头像、姓名位置整体向上向右
            arr_widget_id = {7901, 7941, 7897, 7944};
            for (uint i = 0; i < arr_widget_id.length; i++)
            {
                @widget = dlg160.find_child(arr_widget_id[i]);
                if (widget !is null)
                {
                    pos = widget.get_pos();
                    widget.set_pos(pos.x + 32, pos.y - 5);
                }
            }

            // 副将2特技位置大小和z_order
            @widget = dlg160.find_child(7900); // 副将2特技背景
            arr_x = {431, 473};
            if (widget !is null)
            {
                widget.set_pos(389, 260);
                // widget.set_size(size.width + 52, size.height);
                widget.set_size(44, 22);
                widget.set_z_order(3000);

                // 记录9个特技文本**背景**的widget id
                _arr_member_skill_text_bg_id.insertLast(widget.id);

                // 加入特技2、特技3的背景和文本
                for (uint j = 0; j < 2; j++)
                {
                    pk::sprite9@ sp9_1 = dlg160.create_sprite9(357);
                    sp9_1.set_pos(arr_x[j], 260);
                    sp9_1.set_size(44, 22);

                    _arr_member_skill_text_bg_id.insertLast(sp9_1.id);

                    pk::text@ text_1 = dlg160.create_text();
                    text_1.set_pos(arr_x[j] + 5, 263);
                    text_1.set_size(36, 16);

                    @_arr_text_member_skill[4 + j] = text_1;
                    // text_1.set_text(pk::encode("测试"));
                }
            }

            @widget = dlg160.find_child(7936); // 副将2特技文本
            if (widget !is null)
            {
                widget.set_pos(393, 263);
                widget.set_size(36, 16);
                widget.set_z_order(3000);

                // @_arr_text_member_skill[2] = cast<pk::text@>(widget);
            }

            // 加入特技描述
            @_txt_bottom_desc = dlg160.create_text();
            _txt_bottom_desc.set_pos(290, 700);
            _txt_bottom_desc.set_size(600, 20);

            // // 当鼠标移入/移出主将/副将的'特技'时，显示特技描述
            // func = pk::widget_on_hover_enter_t(_dlg160_widget_on_hover_enter);
            // dlg160.on_widget_hover_enter(func);
            // func = pk::widget_on_hover_leave_t(_dlg160_widget_on_hover_leave);
            // dlg160.on_widget_hover_leave(func);

            // 加入兵力下拉选择
            @widget = dlg160.find_child(7887); // 兵力文本的外框
            pos = widget.get_pos();
            size = widget.get_size();

            @_btn_dropdown_troops = dlg160.create_button(588); // 透明按钮
            _btn_dropdown_troops.set_pos(pos);
            _btn_dropdown_troops.set_size(size);
            _btn_dropdown_troops.set_text("                    ");
            // func = pk::button_on_released_t(_btn_dropdown_troops_on_released);
            // _btn_dropdown_troops.on_button_released(func);

            // 加入兵力+1/-1按钮
            // func = pk::button_on_released_t(_btn_troops_inc_dec_1_on_released);

            @btn = dlg160.create_button(659); // 小上箭头
            btn.set_pos(pos.x + size.width + 10, pos.y + int((size.height - 16) / 2));
            btn.set_size(16, 16);
            // btn.on_button_released(func);
            _btn_troops_inc1_id = btn.id;

            @btn = dlg160.create_button(667); // 小下箭头
            btn.set_pos(pos.x + size.width + 32, pos.y + int((size.height - 16) / 2));
            btn.set_size(16, 16);
            // btn.on_button_released(func);
            _btn_troops_dec1_id = btn.id;

            // 加入金下拉选择
            @widget = dlg160.find_child(7889); // 金文本的外框
            pos = widget.get_pos();
            size = widget.get_size();

            @_btn_dropdown_gold = dlg160.create_button(588); // 透明按钮
            _btn_dropdown_gold.set_pos(pos);
            _btn_dropdown_gold.set_size(size);
            _btn_dropdown_gold.set_text("                    ");
            // func = pk::button_on_released_t(_btn_dropdown_gold_on_released);
            // _btn_dropdown_gold.on_button_released(func);

            // 加入军粮天数
            @_text_food_in_days = cast<pk::text@>(dlg160.find_child(7894)); // 军粮天数的文本框
            pos = _text_food_in_days.get_pos();
            _text_food_in_days.set_pos(pos.x + 5, pos.y);

            @widget = dlg160.find_child(7893); // 军粮天数的外框
            widget.set_visible(false);

            @_btn_dropdown_food_in_days = dlg160.create_button(1249);
            _btn_dropdown_food_in_days.set_pos(pos.x - 5, pos.y - 5);
            _btn_dropdown_food_in_days.set_size(31, 31);
            _btn_dropdown_food_in_days.set_text("        \n        ");
            // func = pk::button_on_released_t(_btn_dropdown_food_in_days_on_released);
            // _btn_dropdown_food_in_days.on_button_released(func);

            // 加入按钮'保存当前组队'
            @btn = dlg160.create_button(214);
            btn.set_pos(430, 654);
            btn.set_size(120, 32);
            btn.set_text(pk::encode("保存当前组队"));
            _btn_add_or_upd_auto_army_info_id = btn.id;
            // func = pk::button_on_released_t(_btn_add_or_upd_auto_army_info_on_released);
            // _btn_add_or_upd_auto_army_info.on_button_released(func);

            // 部队光环
            @widget = dlg160.find_child(7906); // '部队能力'标签的外框
            if (widget !is null)
            {
                // 原版'陆上', '水上'按钮
                // func = pk::button_on_pressed_t(_btn_land_stat_on_released);
                // @btn = cast<pk::button@>(dlg160.find_child(8036));
                // btn.on_button_pressed(func);

                // func = pk::button_on_pressed_t(_btn_sea_stat_on_released);
                // @btn = cast<pk::button@>(dlg160.find_child(8037));
                // btn.on_button_pressed(func);

                // 新按钮: 光环
                pos = widget.get_pos();
                @btn = dlg160.create_button(238);
                btn.set_pos(pos.x + 260, pos.y - 2);
                btn.set_size(78, 28);
                btn.set_text(pk::encode("光环"));
                _btn_show_halo_id = btn.id;
                // func = pk::button_on_pressed_t(_btn_show_halo_on_released);
                // btn.on_button_pressed(func);
                dlg160.add_button_group(2, {btn.id});

                // _subdlg_halo
                @_subdlg_halo = dlg160.create_dialog(false);
                _subdlg_halo.set_pos(pos.x + 88, y + 32);
                _subdlg_halo.set_size(336, 154);

                // 背景
                pk::sprite0@ sp0 = _subdlg_halo.create_sprite0(426);
                // sp0.set_pos(pos.x + 50, y + 132);
                sp0.set_size(298, 154);
                sp0.set_color(0xF0777777);
                // 背景边框
                pk::sprite9@ sp9_1 = _subdlg_halo.create_sprite9(608);
                sp9_1.set_size(298, 154);

                pk::text@ text_1;
                x = 10;
                y = 10;
                array<string> arr_halo_name = {"光环范围", "基础光环", "战法暴击", "暴击伤害", "计策成功", "计策识破", "辅助攻击", "气力回复"};
                _arr_txt_halo_value.resize(0);
                for (int i = 0; i < 4; ++i)
                {
                    y = 10 + i * 28;
                    for (int j = 0; j < 2; ++j)
                    {
                        x = 10 + j * 145;
                        // 标签
                        @sp9_1 = _subdlg_halo.create_sprite9(393);
                        sp9_1.set_pos(x, y);
                        sp9_1.set_size(80, 22);
                        @text_1 = _subdlg_halo.create_text();
                        text_1.set_pos(x, y);
                        text_1.set_size(80, 22);
                        text_1.set_text_align(TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE);
                        text_1.set_text(pk::encode(arr_halo_name[i * 2 + j]));

                        // 数值
                        @sp9_1 = _subdlg_halo.create_sprite9(411);
                        sp9_1.set_pos(x + 85, y);
                        sp9_1.set_size(50, 22);
                        @text_1 = _subdlg_halo.create_text();
                        text_1.set_pos(x + 85, y);
                        text_1.set_size(50, 22);
                        text_1.set_text_align(TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE);
                        _arr_txt_halo_value.insertLast(text_1);
                    }
                }

                _subdlg_halo.set_visible(false);
            }

            // 调整'气力'、'战法'的位置，以显示'第四级战法'
            @widget = dlg160.find_child(7909); // '气力'标签的外框
            widget.set_pos(811, 272);
            @widget = dlg160.find_child(7961); // '气力'标签的文本
            widget.set_pos(816, 275);
            @widget = dlg160.find_child(7911); // '气力'值的外框
            widget.set_pos(855, 272);
            @widget = dlg160.find_child(7962); // '气力'值的文本
            widget.set_pos(864, 275);

            // 原版战法相关widget左移101
            for (uint i = 7984; i <= 7991; i++)
            {
                @widget = dlg160.find_child(i);
                widget.set_pos(widget.get_pos().x - 101, widget.get_pos().y);
            }

            // 增加四级战法widget
            @sp9 = dlg160.create_sprite9(411);
            sp9.set_pos(874, 302);
            sp9.set_size(74, 22);
            @_txt_tactic_lv4 = dlg160.create_text();
            _txt_tactic_lv4.set_pos(879, 305);
            _txt_tactic_lv4.set_size(64, 16);
            _txt_tactic_lv4.set_text_align(TEXT_ALIGN_CENTER | TEXT_ALIGN_MIDDLE);

            // 增加拖放相关的widgets
            // pk::detail::funcref on_move, on_lbtn_down, on_lbtn_up;
            // on_move = pk::widget_on_mouse_move_t(_on_mouse_move_drag_drop);
            // on_lbtn_down = pk::widget_on_lbutton_down_t(_on_mouse_lbtn_down_drag_drop);
            // on_lbtn_up = pk::widget_on_lbutton_up_t(_on_mouse_lbtn_up_drag_drop);

            // --- 1. 创建半透明的face做为拖拽时的显示 ---
            @_drag_virtual_face = dlg160.create_face();
            _drag_virtual_face.set_face_size(pk::size(64, 80));
            _drag_virtual_face.set_face_type(1, 0); // 1: 肖像脸(64x80); 0: 右侧(肖像脸)
            _drag_virtual_face.set_color(0x50808080);
            _drag_virtual_face.set_z_order(10000);
            _drag_virtual_face.set_visible(false);

            // --- 2. 创建透明的sp9做为遮罩层 ---
            @_drag_shield = dlg160.create_sprite9(717);
            _drag_shield.set_size(dlg160.get_size());
            // _drag_shield.set_pass_mouse_events(false); // 拦截所有事件
            _drag_shield.set_visible(false); // 初始隐藏
            _drag_shield.set_z_order(10001);
            _drag_shield.set_visible(false);
            // _drag_shield.on_widget_mouse_move(on_move);
            // _drag_shield.on_widget_lbutton_up(on_lbtn_up);

            // // --- 3. 三个face绑定mouse_move和mouse_lbtn_down事件
            // _arr_draggable_face_wdg.resize(0);
            // for (int i = 0; i < 3; ++i)
            // {
            //     pk::face@ face0 = cast<pk::face@>(dlg160.find_child(_arr_draggable_face_wdg_id[i]));
            //     face0.on_widget_mouse_move(on_move);
            //     face0.on_widget_lbutton_down(on_lbtn_down);
            //     _arr_draggable_face_wdg.insertLast(face0);

            //     pk::sprite9@ sp9_0 = cast<pk::sprite9@>(dlg160.find_child(_arr_draggable_face_bg_id[i]));
            //     if (i == 0)
            //     {
            //         pk::detail::funcref func0 = pk::widget_on_update_t(_on_widget_update_face0_bg);
            //         sp9_0.on_widget_update(func0);
            //     }
            //     _arr_draggable_face_bg_wdg.insertLast(sp9_0);
            // }
        }

        // 单独处理widget的事件注册和状态设置
        private void _dlg160_open(pk::dialog@ dlg160)
        {
            if (dlg160 is null)
                return;

            // onDialogDeploy在onDialogOpen之前执行，因此这时_dlg_deploy不应为null
            if (_dlg_deploy is null || _dlg_deploy.base is null)
                return;

            @_building = _dlg_deploy.base;
            // _selected_auto_army_idx = -1;
            // pk::trace("======= _building: " + pk::decode(pk::get_name(_building)));

            pk::detail::funcref func;
            pk::widget@ widget;
            bool has_tech_木兽 = pk::has_tech(_building, pk::get_tech_effect(科技效果_解锁兵器木兽).tech_id);
            bool has_tech_投石 = pk::has_tech(_building, pk::get_tech_effect(科技效果_解锁兵器投石).tech_id);
            // 7953: 枪兵编制, 7952: 戟兵编制, 7951: 弩兵编制, 7950: 骑兵编制, 7949: 建设编制
            array<int> arr_ori_auto_army_btn_id = {7953, 7952, 7951, 7950};       // 隐藏原版枪戟弩骑的编制按钮，保留建设
            array<int> arr_ori_auto_army_image_btn_id = {7997, 8000, 8003, 8006}; // 只需要枪戟弩骑
            array<string> arr_new_auto_army_btn_name = {"枪兵", "戟兵", "弩兵", "骑兵", has_tech_木兽 ? "木兽" : "冲车", has_tech_投石 ? "投石" : "井阑"};
            _arr_new_auto_army_button_weapon_id = {兵器_枪, 兵器_戟, 兵器_弩, 兵器_战马, has_tech_木兽 ? 兵器_木兽 : 兵器_冲车, has_tech_投石 ? 兵器_投石 : 兵器_井阑};

            pk::point pos = dlg160.find_child(7953).get_pos(); // 以原版"枪兵编制"位置做为定位
            pk::size size;
            int x = pos.x, y = pos.y;

            // '自动编制'按钮
            pk::button@ btn = dlg160.find_child(_btn_open_auto_army_dlg_id);
            func = pk::button_on_released_t(_btn_open_auto_army_setting_dlg_on_released);
            btn.on_button_released(func);
            // 由于SHIFT+右键可以控制电脑势力，因此只有玩家势力的据点才可以打开"自动组队设置"dlg
            if (!_building.is_player())
                btn.set_enabled(false);

            int min_troops = pk::get_stat_param().min_troops[0]; // 0 - 常规部队
            bool troops_sufficient = (_building.troops >= min_troops);

            // 设置新的自动编制按钮的文本、on_released及enabled/disabled，同时设置原版枪戟弩骑img btn的enabled/disabled
            for (uint i = 0; i < arr_new_auto_army_btn_name.length; ++i)
            {
                pk::button@ btn1 = _arr_new_auto_army_button[i];
                btn1.set_text(pk::encode(arr_new_auto_army_btn_name[i]));
                func = pk::button_on_released_t(_btn_select_auto_army_on_released);
                btn1.on_button_released(func);

                int weapon_id = _arr_new_auto_army_button_weapon_id[i];
                // pk::trace(pk::decode(pk::get_name(_building)) + "的" + ch::get_weapon_name2(weapon_id) + "库存为：" + _building.weapon_amount[weapon_id]);
                bool is_枪戟弩骑 = (weapon_id <= 兵器_战马);
                bool weapon_sufficient = is_枪戟弩骑 ? (_building.weapon_amount[weapon_id] >= min_troops) : (_building.weapon_amount[weapon_id] >= 1);

                // 设置enabled/disabled
                if (!(troops_sufficient && weapon_sufficient))
                {
                    btn1.set_enabled(false);
                    if (is_枪戟弩骑)
                    {
                        // 枪戟弩骑同时disable image button
                        pk::button@ img_btn = cast<pk::button@>(dlg160.find_child(arr_ori_auto_army_image_btn_id[i]));
                        if (img_btn !is null)
                            img_btn.set_enabled(false);
                    }
                }
            }

            // 原版'建设编制'按钮(7949)设置文本及on_released
            @btn = cast<pk::button@>(dlg160.find_child(7949));
            if (btn !is null)
            {
                btn.set_text(pk::encode("建设")); // 改变文字需放到onDialogOpen中
                if (!troops_sufficient)
                {
                    btn.set_enabled(false);
                }

                func = pk::button_on_released_t(_btn_auto_army_construction_on_released);
                btn.on_button_released(func);
            }

            // 原版'武将选择'按钮(7940)
            @btn = cast<pk::button@>(dlg160.find_child(7940));
            if (btn !is null)
            {
                func = pk::button_on_released_t(_btn_select_members_on_released);
                btn.on_button_released(func);

                if (!troops_sufficient)
                {
                    btn.set_enabled(false);
                }
            }

            array<int> arr_widget_id;

            // 7个陆上武器切换image_button
            arr_widget_id = {7994, 7997, 8000, 8003, 8006, 8009, 8012};
            for (uint i = 0; i < arr_widget_id.length; ++i)
            {
                pk::image_button@ img_btn = cast<pk::image_button@>(dlg160.find_child(arr_widget_id[i]));
                if (img_btn !is null)
                {
                    func = pk::button_on_released_t(_imgbtn_change_weapon_on_released);
                    img_btn.on_button_released(func);
                }
            }

            // 当鼠标移入/移出主将/副将的'特技'时，显示特技描述
            func = pk::widget_on_hover_enter_t(_dlg160_widget_on_hover_enter);
            dlg160.on_widget_hover_enter(func);
            func = pk::widget_on_hover_leave_t(_dlg160_widget_on_hover_leave);
            dlg160.on_widget_hover_leave(func);

            // 2026.05.15 调整兵力时，兵粮根据天数自动调整
            func = pk::button_on_released_t(_btn_numpad_troops_on_released);
            @btn = dlg160.find_child(7956); // btn_numpad_troops
            btn.on_button_released(func);

            func = pk::button_on_released_t(_btn_numpad_food_on_released);
            @btn = dlg160.find_child(7954); // btn_numpad_food
            btn.on_button_released(func);

            pk::slider@ slider_troops = cast<pk::slider@>(dlg160.find_child(7882));
            func = pk::slider_on_value_changed_t(_on_sld_value_changed_troops);
            slider_troops.on_slider_value_changed(func);

            pk::slider@ slider_food = cast<pk::slider@>(dlg160.find_child(7886));
            func = pk::slider_on_value_changed_t(_on_sld_value_changed_food);
            slider_food.on_slider_value_changed(func);

            // 加入兵力下拉选择
            func = pk::button_on_released_t(_btn_dropdown_troops_on_released);
            _btn_dropdown_troops.on_button_released(func);

            // 加入兵力+1/-1按钮
            func = pk::button_on_released_t(_btn_troops_inc_dec_1_on_released);

            @btn = dlg160.find_child(_btn_troops_inc1_id); // 小上箭头
            btn.on_button_released(func);

            @btn = dlg160.find_child(_btn_troops_dec1_id); // 小下箭头
            btn.on_button_released(func);

            // 金下拉选择
            func = pk::button_on_released_t(_btn_dropdown_gold_on_released);
            _btn_dropdown_gold.on_button_released(func);

            // 军粮天数
            func = pk::button_on_released_t(_btn_dropdown_food_in_days_on_released);
            _btn_dropdown_food_in_days.on_button_released(func);

            // 加入按钮'保存当前组队'
            @btn = dlg160.find_child(_btn_add_or_upd_auto_army_info_id);
            func = pk::button_on_released_t(_btn_add_or_upd_auto_army_info_on_released);
            btn.on_button_released(func);
            // 由于SHIFT+右键可以控制电脑势力，因此只有玩家势力的据点才可以点击"保存当前组队"
            if (!_building.is_player() || pk::get_current_turn_force_id() < 0)
                btn.set_enabled(false);

            // 部队光环
            @widget = dlg160.find_child(7906); // '部队能力'标签的外框
            if (widget !is null)
            {
                // 原版'陆上', '水上'按钮
                func = pk::button_on_pressed_t(_btn_land_stat_on_pressed);
                @btn = cast<pk::button@>(dlg160.find_child(8036));
                btn.on_button_pressed(func);

                func = pk::button_on_pressed_t(_btn_sea_stat_on_pressed);
                @btn = cast<pk::button@>(dlg160.find_child(8037));
                btn.on_button_pressed(func);

                // 新按钮: 光环
                @btn = dlg160.find_child(_btn_show_halo_id);
                func = pk::button_on_pressed_t(_btn_show_halo_on_pressed);
                btn.on_button_pressed(func);
            }

            // 绑定拖放相关的事件
            if (启用拖放更换主副将)
            {
                pk::detail::funcref on_move, on_lbtn_down, on_lbtn_up;
                on_move = pk::widget_on_mouse_move_t(_on_mouse_move_drag_drop);
                on_lbtn_down = pk::widget_on_lbutton_down_t(_on_mouse_lbtn_down_drag_drop);
                on_lbtn_up = pk::widget_on_lbutton_up_t(_on_mouse_lbtn_up_drag_drop);

                // --- 1. 创建透明的sp9做为遮罩层 ---
                _drag_shield.on_widget_mouse_move(on_move);
                _drag_shield.on_widget_lbutton_up(on_lbtn_up);

                // --- 3. 三个face绑定mouse_move和mouse_lbtn_down事件
                _arr_draggable_face_wdg.resize(0);
                for (int i = 0; i < 3; ++i)
                {
                    pk::face@ face0 = cast<pk::face@>(dlg160.find_child(_arr_draggable_face_wdg_id[i]));
                    face0.on_widget_mouse_move(on_move);
                    face0.on_widget_lbutton_down(on_lbtn_down);
                    _arr_draggable_face_wdg.insertLast(face0);

                    pk::sprite9@ sp9_0 = cast<pk::sprite9@>(dlg160.find_child(_arr_draggable_face_bg_id[i]));
                    if (i == 0)
                    {
                        pk::detail::funcref func0 = pk::widget_on_update_t(_on_widget_update_face0_bg);
                        sp9_0.on_widget_update(func0);
                    }
                    _arr_draggable_face_bg_wdg.insertLast(sp9_0);
                }
            }

            // 据点只有一个武将时，点出征后，原版逻辑会自动选择他为主将，此时也需要设置'光环'信息
            // Issue #1547
            if (_dlg_deploy.members[0] != -1)
            {
                _dlg160_update_UI_display_halo_info();
            }
        }

        // 更新dlg160上的组件显示
        private void _dlg160_update_UI_display()
        {
            // 更新武将特技
            _dlg160_update_UI_display_member_skill();

            // 更新光环信息
            _dlg160_update_UI_display_halo_info();

            // 更新四级战法信息
            _dlg160_update_UI_display_tactics_info();

            // 重设_fixed_food_in_days
            string tmp = pub::string::trim(_text_food_in_days.get_text());
            uint days2 = parseInt(tmp);
            _fixed_food_in_days = days2;
        }

        // 更新武将特技
        private void _dlg160_update_UI_display_member_skill()
        {
            for (uint i = 0; i < 3; ++i)
            {
                int member_id = _dlg_deploy.members[i];
                pk::person@ person;
                if (member_id != -1)
                {
                    @person = pk::get_person(member_id);
                }

                for (uint j = 0; j < 2; ++j)
                {
                    pk::text@ text = _arr_text_member_skill[i * 2 + j];

                    if (member_id == -1)
                    {
                        text.set_text("");
                        continue;
                    }
                    string skill_name = pub::person::get_skill_name(person, 2 + j);
                    text.set_text(skill_name);
                }

                // if (person is null)
                // {
                //     pk::trace("武将" + i + "为空");
                // }
                // else
                // {
                //     pk::trace("武将" + i + ": " + pk::decode(pk::get_name(person)) + ", skill 1: " + person.skill + ", skill 2: " + person.skill2 + ", skill 3: " + person.skill3);
                // }
            }
        }

        // 更新光环信息
        private void _dlg160_update_UI_display_halo_info()
        {
            // array<string> arr_halo_name = {"光环范围", "基础光环", "战法暴击", "暴击伤害", "计策成功", "计策识破", "辅助攻击", "气力回复"};
            int leader_id = _dlg_deploy.members[0];
            pk::person@ leader;
            bool has_halo = false;
            int 基础光环范围 = 0;

            if (leader_id >= 0)
            {
                @leader = pk::get_person(leader_id);
                基础光环范围 = pk::get_halo_range(leader, 0);

                if (基础光环范围 > 0)
                {
                    has_halo = true;
                }
                string tmp;

                pk::text@ text = _arr_txt_halo_value[0];
            }

            int 战法暴击光环范围 = pk::get_halo_range(leader, 1);
            int 暴击伤害光环范围 = pk::get_halo_range(leader, 2);
            int 计策成功率光环范围 = pk::get_halo_range(leader, 3);
            int 计策识破率光环范围 = pk::get_halo_range(leader, 4);
            int 辅助攻击光环范围 = pk::get_halo_range(leader, 5);
            int 气力回复光环范围 = pk::get_halo_range(leader, 6);

            string info_光环范围 = (has_halo) ? pk::format("\x1b[2x{}\x1b[0x", 基础光环范围) : "\x1b[29x无\x1b[0x";
            string info_基础光环 = (has_halo) ? pk::format("\x1b[2x+{}\x1b[0x", halo::func_光环效果(leader, 0)) : "\x1b[29x无\x1b[0x";
            string info_战法暴击光环 = (战法暴击光环范围 > 0) ? pk::format("\x1b[2x+{}%\x1b[0x", halo::func_光环效果(leader, 1)) : "\x1b[29x无\x1b[0x";
            string info_暴击伤害光环 = (暴击伤害光环范围 > 0) ? pk::format("\x1b[2x+{}%\x1b[0x", halo::func_光环效果(leader, 2)) : "\x1b[29x无\x1b[0x";
            string info_计策成功率光环 = (计策成功率光环范围 > 0) ? pk::format("\x1b[2x+{}%\x1b[0x", halo::func_光环效果(leader, 3)) : "\x1b[29x无\x1b[0x";
            string info_计策识破率光环 = (计策识破率光环范围 > 0) ? pk::format("\x1b[2x+{}%\x1b[0x", halo::func_光环效果(leader, 4)) : "\x1b[29x无\x1b[0x";
            string info_辅助攻击光环 = (辅助攻击光环范围 > 0) ? pk::format("\x1b[2x+{}%\x1b[0x", halo::func_光环效果(leader, 5)) : "\x1b[29x无\x1b[0x";
            string info_气力回复光环 = (气力回复光环范围 > 0) ? pk::format("\x1b[2x+{}\x1b[0x", halo::func_光环效果(leader, 6)) : "\x1b[29x无\x1b[0x";

            if (leader_id >= 0)
            {
                _arr_txt_halo_value[0].set_text(pk::encode(info_光环范围));
                _arr_txt_halo_value[1].set_text(pk::encode(info_基础光环));
                _arr_txt_halo_value[2].set_text(pk::encode(info_战法暴击光环));
                _arr_txt_halo_value[3].set_text(pk::encode(info_暴击伤害光环));
                _arr_txt_halo_value[4].set_text(pk::encode(info_计策成功率光环));
                _arr_txt_halo_value[5].set_text(pk::encode(info_计策识破率光环));
                _arr_txt_halo_value[6].set_text(pk::encode(info_辅助攻击光环));
                _arr_txt_halo_value[7].set_text(pk::encode(info_气力回复光环));
            }
            else
            {
                for (uint i = 0; i < 8; ++i)
                {
                    _arr_txt_halo_value[i].set_text("");
                }
            }
        }

        // 更新四级战法信息
        private void _dlg160_update_UI_display_tactics_info()
        {
            int land_weapon_id = _dlg_deploy.weapon_id[0];
            pk::equipment@ equip = pk::get_equipment(land_weapon_id);
            int target_tac_id = -1;

            if (land_weapon_id == 兵器_枪)
                target_tac_id = 战法_贯穿;
            else if (land_weapon_id == 兵器_戟)
                target_tac_id = 战法_阻击;
            else if (land_weapon_id == 兵器_弩)
                target_tac_id = 战法_毒箭;
            else if (land_weapon_id == 兵器_战马)
                target_tac_id = 战法_连突;

            if (target_tac_id >= 0)
            {
                pk::tactics@ tac = pk::get_tactics(target_tac_id);
                array<pk::person@> arr_person;

                for (uint i = 0; i < 3; ++i)
                {
                    int member_id = _dlg_deploy.members[i];
                    if (member_id < 0)
                        break;

                    pk::person@ person = pk::get_person(member_id);
                    arr_person.insertLast(person);
                }
                int best_tekisei = pub::get_best_tekisei(arr_person, pk::weapon_id_to_heishu(land_weapon_id));
                string tmp_str;

                if (tac.tekisei > best_tekisei)
                    tmp_str = "\x1b[20x";

                _txt_tactic_lv4.set_text(tmp_str + tac.name);
            }
            else
            {
                _txt_tactic_lv4.set_text("");
            }
        }

        private void _imgbtn_change_weapon_on_released(pk::button@ btn)
        {
            int land_weapon_id = 兵器_剑;

            if (_dlg_deploy !is null)
                land_weapon_id = _dlg_deploy.weapon_id[0];

            if (land_weapon_id >= 兵器_枪 && land_weapon_id <= 兵器_战马)
            {
                _dlg160_update_UI_display_tactics_info();
            }
            else
            {
                _txt_tactic_lv4.set_text("");
            }
        }

        private void _btn_numpad_troops_on_released(pk::button@ btn)
        {
            pk::dialog@ parent_dlg = cast<pk::dialog@>(btn.get_parent());
            if (parent_dlg is null)
                return;

            pk::slider@ slider_troops = cast<pk::slider@>(parent_dlg.find_child(7882));
            pk::slider@ slider_food = cast<pk::slider@>(parent_dlg.find_child(7886));
            int troops = slider_troops.get_value();
            // pk::message_box("weapon_amount0: " + _dlg_deploy.get_weapon_amount(0) + ", slider_troops: " + slider_troops.get_value());
            int food = pub::unit::calc_required_food(troops, _fixed_food_in_days);
            // pk::trace(pk::format("troops: {}, _fixed_food_in_days: {}, 军粮数: {}", value, _fixed_food_in_days, food));
            _is_changing_troops = true;
            slider_food.set_value(food, true);
            _is_changing_troops = false;
        }

        private void _btn_numpad_food_on_released(pk::button@ btn)
        {
            string tmp = pub::string::trim(_text_food_in_days.get_text());
            uint days2 = parseInt(tmp);
            _fixed_food_in_days = days2;
        }

        private void _btn_dropdown_troops_on_released(pk::button@ btn)
        {
            pk::dialog@ parent_dlg = cast<pk::dialog@>(btn.get_parent());
            pub::DlgSelectorParam param;

            array<array<string>> arr_troops = {{"1000"}, {"2000"}, {"3000"}, {"5000"}, {"7000"}, {"8000"}, {"10000"}};
            param.line_data = arr_troops;
            param.cols_header = {pk::encode("兵力")};
            param.cols_width = {60};
            param.cols_align = {LV_ALIGN_RIGHT};
            param.cols_sort = {LV_SORT_ASC};
            param.vis_cols = {0};
            param.listview_style = LV_STYLE_COLUMNHEADER;

            pub::DlgSelector selector(param);
            selector.create(parent_dlg.get_pos(), parent_dlg.get_size(), btn.get_pos(), btn.get_size());
            selector.open();
            array<int> selected_items = selector.get_selected_items();
            selector.delete();

            if (selected_items.length == 0)
                return;

            int troops = parseInt(arr_troops[selected_items[0]][0]);
            pk::slider@ slider_troops = cast<pk::slider@>(parent_dlg.find_child(7882));

            slider_troops.set_value(troops);
        }

        private void _btn_troops_inc_dec_1_on_released(pk::button@ btn)
        {
            int adder = 0;

            if (btn.id == _btn_troops_inc1_id)
                adder = 1;
            else if (btn.id == _btn_troops_dec1_id)
                adder = -1;

            if (adder == 0)
                return;

            pk::dialog@ parent_dlg = cast<pk::dialog@>(btn.get_parent());

            if (_dlg_deploy is null)
                return;

            pk::slider@ slider_troops = cast<pk::slider@>(parent_dlg.find_child(7882));

            if (slider_troops is null)
                return;

            slider_troops.set_value(slider_troops.get_value() + adder);
        }

        private void _btn_dropdown_gold_on_released(pk::button@ btn)
        {
            pk::dialog@ parent_dlg = cast<pk::dialog@>(btn.get_parent());
            pub::DlgSelectorParam param;

            array<array<string>> arr_gold = {{"500"}, {"1000"}, {"1500"}, {"2000"}, {"3000"}, {"5000"}, {"8000"}};
            param.line_data = arr_gold;
            param.cols_header = {pk::encode("金")};
            param.cols_width = {60};
            param.cols_align = {LV_ALIGN_RIGHT};
            param.cols_sort = {LV_SORT_ASC};
            param.vis_cols = {0};
            param.listview_style = LV_STYLE_COLUMNHEADER;

            pub::DlgSelector selector(param);
            selector.create(parent_dlg.get_pos(), parent_dlg.get_size(), btn.get_pos(), btn.get_size());
            selector.open();
            array<int> selected_items = selector.get_selected_items();
            selector.delete();

            if (selected_items.length == 0)
                return;

            int gold = parseInt(arr_gold[selected_items[0]][0]);
            pk::slider@ slider_gold = cast<pk::slider@>(parent_dlg.find_child(7884));

            slider_gold.set_value(gold);
        }

        private void _btn_dropdown_food_in_days_on_released(pk::button@ btn)
        {
            pk::dialog@ parent_dlg = cast<pk::dialog@>(btn.get_parent());
            string tmp = pk::encode("日");
            pub::DlgSelectorParam param;

            array<array<string>> arr_food = {{"30" + tmp}, {"60" + tmp}, {"90" + tmp}, {"120" + tmp}, {"180" + tmp}, {"240" + tmp}, {"360" + tmp}};
            param.line_data = arr_food;
            param.cols_header = {pk::encode("天数")};
            param.cols_width = {50};
            param.cols_align = {LV_ALIGN_CENTER};
            param.cols_sort = {LV_SORT_ASC};
            param.vis_cols = {0};

            pub::DlgSelector selector(param);
            selector.create(parent_dlg.get_pos(), parent_dlg.get_size(), btn.get_pos(), btn.get_size());
            selector.open();
            array<int> selected_items = selector.get_selected_items();
            selector.delete();

            if (selected_items.length == 0)
                return;

            _fixed_food_in_days = parseUInt(arr_food[selected_items[0]][0]);
            pk::slider@ slider_troops = cast<pk::slider@>(parent_dlg.find_child(7882));
            pk::slider@ slider_food = cast<pk::slider@>(parent_dlg.find_child(7886));
            int troops = slider_troops.get_value();
            // float 每旬耗粮 = troops * UNIT_FOOD_USE::基础耗粮 / 1000.0f;
            // int food = int(_fixed_food_in_days / 10 * 每旬耗粮);
            int food = pub::unit::calc_required_food(troops, _fixed_food_in_days);
            // pk::trace(pk::format("troops: {}, 基础耗粮: {}, 每旬耗粮: {}, 军粮数: {}", troops, UNIT_FOOD_USE::基础耗粮, 每旬耗粮, int(days / 10 * 每旬耗粮)));

            slider_food.set_value(food, true);

            // // 有时系统计算的军粮天数会少10天，这里再次检查下
            // tmp = pub::string::trim(_text_food_in_days.get_text());
            // uint days2 = parseInt(tmp);
            // if (days2 < _fixed_food_in_days)
            // {
            //     slider_food.set_value(food + 10, true);
            // }
            // pk::message_box(arr_menu_items[selected_items[0]][0]);
        }

        private void _btn_add_or_upd_auto_army_info_on_released(pk::button@ btn)
        {
            if (_dlg_deploy is null || _dlg_deploy.members[0] == -1)
                return;

            if (调试模式)
                pk::message_box("_selected_auto_army_idx: " + _selected_auto_army_idx);

            int action = 0; // 0: add; 1: update
            uint arr_auto_army_len = 组队数_末;

            // 2026.04.29 逻辑改为检查当前组队是否已存在，存在则更新，反之添加
            int idx_to_upd = pub::get_same_auto_army(_dlg_deploy.weapon_id[0], {_dlg_deploy.members[0], _dlg_deploy.members[1], _dlg_deploy.members[2]});
            if (idx_to_upd >= 0)
            {
                action = 1;
                if (调试模式)
                    pk::message_box("_selected_auto_army_idx=" + _selected_auto_army_idx + ", weapon and leader are same, action: " + action);
            }

            /*
            if (_selected_auto_army_idx >= 0)
            {
                // 默认玩家想要更新auto_army
                action = 1;

                // 检查当前选择的组队和auto_army_idx中是否具有一致性
                autoarmyinfo ori_army = ch::get_autoarmy_p(_selected_auto_army_idx);

                // 先检查兵器是否一致
                if (!pub::is_same_weapon(ori_army.ground_weapon, _dlg_deploy.weapon_id[0]))
                {
                    action = 0;
                    if (调试模式)
                        pk::message_box("_selected_auto_army_idx=" + _selected_auto_army_idx + " weapon is diff, action: " + action);
                }
                else
                {
                    // 兵器一致，且主将一致，则认为是'更新'
                    if (ori_army.member[0] == _dlg_deploy.members[0])
                    {
                        action = 1;
                        idx_to_upd = _selected_auto_army_idx;
                        if (调试模式)
                            pk::message_box("_selected_auto_army_idx=" + _selected_auto_army_idx + ", weapon and leader are same, action: " + action);
                    }
                    else
                    {
                        // 兵器一致，主将不一致，则认为是'添加'
                        action = 0;
                        if (调试模式)
                            pk::message_box("_selected_auto_army_idx=" + _selected_auto_army_idx + ", weapon is same but leader is diff, action: " + action);
                    }
                }
            }
            else
            {
                // 添加前先检查是否已有重复的auto_army
                idx_to_upd = pub::get_same_auto_army(_dlg_deploy.weapon_id[0], {_dlg_deploy.members[0], _dlg_deploy.members[1], _dlg_deploy.members[2]});
                if (idx_to_upd >= 0)
                {
                    action = 1;
                    if (调试模式)
                        pk::message_box("_selected_auto_army_idx=" + _selected_auto_army_idx + ", weapon and leader are same, action: " + action);
                }

                // for (uint i = 0; i < arr_auto_army_len; ++i)
                // {
                //     autoarmyinfo ori_army = ch::get_autoarmy_p(i);

                //     if (ori_army.member[0] == -1)
                //     {
                //         // 组队信息已到最后一个
                //         idx_to_upd = i;
                //         break;
                //     }

                //     if (pub::is_same_weapon(ori_army.ground_weapon, _dlg_deploy.weapon_id[0]))
                //     {
                //         array<int> ori_members = {int(ori_army.member[0]), int(ori_army.member[1]), int(ori_army.member[2])};
                //         array<int> selected_members = {_dlg_deploy.members[0], _dlg_deploy.members[1], _dlg_deploy.members[2]};
                //         pk::trace("ori_members: " + ori_members[0] + ", " + ori_members[1] + ", " + ori_members[2] + ", selected_members: " + selected_members[0] + ", " + selected_members[1] + ", " + selected_members[2]);

                //         if (pub::array::is_set_equal_3(ori_members, selected_members))
                //         {
                //             action = 1;
                //             idx_to_upd = i;
                //             if (调试模式)
                //                 pk::message_box("_selected_auto_army_idx=-1 but found same auto_army: " + i + ", action: " + action);
                //             break;
                //         }
                //     }
                // }
            }
            */

            if (action == 0 && arr_auto_army_len > 0 && ch::get_autoarmy_p(arr_auto_army_len - 1).member[0] != -1)
            {
                pk::message_box(pk::encode("自动组队已满,无法添加"));
                return;
            }

            if (调试模式)
                pk::message_box("action ready: " + action + (action == 1 ? ", upd: " + _selected_auto_army_idx + ", idx_to_upd: " + idx_to_upd : ""));

            if (action == 0)
            {
                // 查找最后一个有效的auto_army
                for (uint i = 0; i < arr_auto_army_len; ++i)
                {
                    autoarmyinfo ori_army = ch::get_autoarmy_p(i);
                    if (ori_army is null)
                        continue;

                    if (ori_army.member[0] == -1)
                    {
                        // 组队信息已到最后一个
                        idx_to_upd = i;
                        break;
                    }
                }
            }

            int troops, gold, food;
            pk::dialog@ dlg160 = pk::get_dialog(160);

            if (dlg160 !is null)
            {
                pk::slider@ slider_troops = cast<pk::slider@>(dlg160.find_child(7882));
                troops = slider_troops.get_value();

                pk::slider@ slider_gold = cast<pk::slider@>(dlg160.find_child(7884));
                gold = slider_gold.get_value();

                pk::slider@ slider_food = cast<pk::slider@>(dlg160.find_child(7886));
                food = slider_food.get_value();
            }

            autoarmyinfo@ army_to_upd = ch::get_autoarmy_p(idx_to_upd);
            army_to_upd.member[0] = _dlg_deploy.members[0];
            army_to_upd.member[1] = _dlg_deploy.members[1];
            army_to_upd.member[2] = _dlg_deploy.members[2];
            army_to_upd.ground_weapon = _dlg_deploy.weapon_id[0];
            army_to_upd.sea_weapon = _dlg_deploy.weapon_id[1];
            army_to_upd.troops = uint16(troops);
            army_to_upd.gold = uint16(gold);
            army_to_upd.food = uint16(food);

            _selected_auto_army_idx = idx_to_upd;
        }

        private void _btn_show_halo_on_pressed(pk::button@ btn)
        {
            _subdlg_halo.set_visible(true);
        }

        private void _btn_land_stat_on_pressed(pk::button@ btn)
        {
            _subdlg_halo.set_visible(false);
            _txt_tactic_lv4.set_visible(true);
        }

        private void _btn_sea_stat_on_pressed(pk::button@ btn)
        {
            _subdlg_halo.set_visible(false);
            _txt_tactic_lv4.set_visible(false);
        }

        private void _dlg_selector_lv_on_item_hovered(pk::abstract_listview@ lv, int new_index, int old_index)
        {
            // 这里记录的实际是移出lv_item的index，因为是从lv_item移出到delete btn
            if (old_index >= 0)
            {
                pk::listview@ lv0 = cast<pk::listview@>(lv);
                _dlg_selector_lv_hovered_idx = lv0.get_row(old_index);
            }

            // if (new_index >= 0)
            // {
            //     new_index_row = lv0.get_row(new_index);
            // }

            if (_dlg_selector_btn_delete_auto_army_id < 0 || new_index < 0)
                return;

            pk::dialog@ dlg = cast<pk::dialog@>(lv.get_parent());
            if (dlg is null)
                return;

            pk::widget@ btn = dlg.find_child(_dlg_selector_btn_delete_auto_army_id);
            if (btn is null)
                return;

            pk::point pos = lv.get_pos();
            pk::size size = lv.get_size();
            // btn.set_pos(pos.x + 73, pos.y + 40 + new_index * 20);
            btn.set_pos(pos.x + size.width - 51, pos.y + 40 + new_index * 20);
            btn.set_visible(true);
        }

        /*
        // 2026.04.29 此方法已移入selector_auto_army中，这里不再需要
        private void _dlg_selector_btn_delete_on_released(pk::button@ btn)
        {
            if (_dlg_selector_lv_hovered_idx < 0)
                return;

            uint arr_len = 组队数_末;

            if (_dlg_selector_lv_hovered_idx >= int(arr_len))
                return;

            array<pub::AutoArmyData> arr_army_data = pub::get_auto_army_data({_building}, _dlg_deploy.create_type);

            pub::AutoArmyData@ army_to_del = arr_army_data[_dlg_selector_lv_hovered_idx];
            // string member0 = army_to_del.member_names[0];
            // string member1 = army_to_del.member_names[1];
            // string member2 = army_to_del.member_names[2];

            // pk::message_box(pk::format("lv idx: {}, auto_army_idx: {}, army: {}, {}, {}, autoarmy_ex: {}", _dlg_selector_lv_hovered_idx, army_to_del.auto_army_idx, member0, member1, member2, autoarmy_ex.length));

            // print_auto_army_ex();
            ch::remove_autoarmy_p(army_to_del.auto_army_idx);
            // print_auto_army_ex();

            _dlg_selector.delete_line_data(_dlg_selector_lv_hovered_idx);
            _dlg_selector_lv_hovered_idx = -1;
            btn.set_visible(false);
        }
        */

        // private void _dlg160_main_dlg_on_destory(pk::widget@ widget)
        // {
        //     this.reset();
        //     // pk::trace("dlg160 destoryed");
        // }

        // 鼠标移到特技**背景**时，显示特技描述
        private void _dlg160_widget_on_hover_enter(pk::widget@ self, pk::widget@ widget)
        {
            int widget_id = widget.id;
            int index = _arr_member_skill_text_bg_id.find(widget_id);

            // pk::trace("111111111 widget_id: " + widget_id + ", self_id: " + self.id + ", _arr_member_skill_text_id.length: " + _arr_member_skill_text_bg_id.length);
            if (index < 0)
                return;

            array<int> arr_skill_id;
            for (int i = 0; i < 3; ++i)
            {
                int member_id = _dlg_deploy.members[i];

                if (member_id == -1)
                {
                    arr_skill_id.insertLast(-1);
                    arr_skill_id.insertLast(-1);
                    arr_skill_id.insertLast(-1);
                    continue;
                }

                pk::person@ person = pk::get_person(member_id);
                arr_skill_id.insertLast(person.skill);
                arr_skill_id.insertLast(person.skill2);
                arr_skill_id.insertLast(person.skill3);
            }

            int skill_id = arr_skill_id[index];

            if (skill_id < 0)
                _txt_bottom_desc.set_text("");

            pk::skill@ skill = pk::get_skill(arr_skill_id[index]);
            if (skill !is null)
            {
                _txt_bottom_desc.set_text(pk::format("{}\x1b[0x: {}", skill.name, skill.desc));
            }
        }

        private void _dlg160_widget_on_hover_leave(pk::widget@ self, pk::widget@ widget)
        {
            int widget_id = widget.id;
            int index = _arr_member_skill_text_bg_id.find(widget_id);

            if (index >= 0)
            {
                _txt_bottom_desc.set_text("");
            }
        }

        private void _on_mouse_move_drag_drop(pk::widget@ self, pk::widget@ target, int flags, pk::point mouse_pos)
        {
            int widget_id = self.id;

            if (widget_id != _drag_shield.id)
            {
                if (_arr_draggable_face_wdg_id.find(widget_id) < 0)
                    return;

                // pk::trace("00000000000");
                pk::face@ face = cast<pk::face@>(self);
                if (face is null || face.get_face() == -1)
                    return;
            }

            // pk::trace("111111111 widget_id: " + widget_id);
            if (flags == 1) // 按住鼠标左键
            {
                // pk::trace("AAAAAAAAAAAAAAA");
                pk::set_cursor_image(11);
            }
            else
            {
                pk::set_cursor_image(9);
                // pk::trace("BBBBBBBBBBBBBB");
            }

            // pk::trace("222222222 _is_dragging: " + _is_dragging);
            if (_is_dragging && _drag_virtual_face !is null)
            {
                // 此时 mouse_pos 是相对于 drag_shield (即 dialog) 的坐标
                int16 new_x = int16(mouse_pos.x - _drag_offset.x);
                int16 new_y = int16(mouse_pos.y - _drag_offset.y);

                _drag_virtual_face.set_pos(new_x, new_y);
                // pk::trace("333333333");
            }
            // pk::trace("4444444444");
        }

        private void _on_mouse_lbtn_down_drag_drop(pk::widget@ self, pk::widget@ target, int flags, pk::point mouse_pos)
        {
            // pk::trace(pk::format("on_mouse_lbtn_down, flags {}, mouse_pos: {}, {}", flags, mouse_pos.x, mouse_pos.y));
            // // 记录当前拖拽的widget
            // @active_drag_widget = self;
            // this.original_pos = self.get_pos(); // 记录当前位置用于回弹
            // mouse_pos是鼠标点击位置与控件左上角的偏移量
            int self_id = self.id;
            int index = _arr_draggable_face_wdg_id.find(self_id);
            if (index < 0)
                return;

            pk::face@ self_face = _arr_draggable_face_wdg[index];
            int self_person_id = _dlg_deploy.members[index];
            int self_face_id = -1;
            if (self_face is null || self_person_id < 0)
                return;

            self_face_id = pk::get_face_id_ex(self_person_id);
            _drag_offset.x = mouse_pos.x;
            _drag_offset.y = mouse_pos.y;
            _is_dragging = true;

            // 🟢 关键点：激活遮罩层
            if (_drag_shield !is null)
            {
                _drag_shield.set_visible(true);
                pk::set_cursor_image(11);
            }

            // 根据当前拖拽的face，设置droppable_zone
            _arr_droppable_zone.resize(0);
            _arr_droppable_zone_bg.resize(0);
            for (uint i = 0; i < _arr_draggable_face_wdg.length; ++i)
            {
                pk::face@ droppable_face = _arr_draggable_face_wdg[i];
                int face_wdg_id = droppable_face.id;
                if (face_wdg_id == self_id)
                {
                    // _dragging_member_idx = _arr_draggable_face_wdg_id.find(face_wdg_id);
                    _dragging_member_idx = i;
                    // 💡HINT: 选拔人才的左、右侧肖像脸和正常武将貌似是反的，因此这里需再set_face_type
                    if (self_face_id >= 0)
                        _drag_virtual_face.set_face_type(1, 0); // 1: 肖像脸(64x80); 0: 右侧(肖像脸)
                    else
                        _drag_virtual_face.set_face_type(1, 1); // 1: 肖像脸(64x80); 1: 左侧(肖像脸)
                    _drag_virtual_face.set_face(self_face_id);
                    // pk::trace("00000 self_face_id: " + self_face_id + ", self_face.get_face(): " + self_face.get_face());
                    _drag_virtual_face.set_pos(self.get_pos());
                    _drag_virtual_face.set_visible(true);
                    // 跳过自己
                    continue;
                }

                int droppable_id = _dlg_deploy.members[i];
                if (droppable_id >= 0)
                {
                    _arr_droppable_zone.insertLast(droppable_face);

                    pk::sprite9@ sp9 = _arr_draggable_face_bg_wdg[i];
                    sp9.set_color(0x80FFE000);
                    _arr_droppable_zone_bg.insertLast(sp9);
                }
            }
            // 提升被拖拽物体的显示层级，让它在遮罩层之上（如果需要看到它移动）
            // self.set_z_order(10000);
        }

        private void _on_mouse_lbtn_up_drag_drop(pk::widget@ self, pk::widget@ target, int flags, pk::point pos)
        {
            if (!_is_dragging or _drag_virtual_face is null)
                return;

            // 手动检测：鼠标释放位置(pos)是否在 drop_zone 内
            int dropping_onto_wdg_id = -1;

            // 检查是否放入了droppable_zone中
            for (uint i = 0; i < _arr_droppable_zone.length; ++i)
            {
                pk::widget@ drop_zone = _arr_droppable_zone[i];
                if (pub::UI::is_pos_in_widget(pos, drop_zone))
                {
                    dropping_onto_wdg_id = drop_zone.id;
                    break;
                }
            }

            if (dropping_onto_wdg_id >= 0)
            {
                // 成功：执行 Drop 逻辑
                int dropping_onto_member_idx = _arr_draggable_face_wdg_id.find(dropping_onto_wdg_id);
                _swap_members(_dragging_member_idx, dropping_onto_member_idx);
            }
            else
            {
                // 失败：回弹到原位
                // pk::trace("Drop Failed, Returning...");
                // active_drag_widget.set_pos(this.original_pos.x, this.original_pos.y);
            }

            // 重置状态
            _is_dragging = false;
            // @active_drag_widget = null; // 清空引用
            self.set_visible(false); // 隐藏遮罩层
            _arr_droppable_zone.resize(0);
            for (uint i = 0; i < _arr_droppable_zone_bg.length; ++i)
            {
                pk::sprite9@ sp9 = _arr_droppable_zone_bg[i];
                sp9.set_color(0x80808080);
            }
            _arr_droppable_zone_bg.resize(0);
            _drag_virtual_face.set_face(-1);
            _drag_virtual_face.set_visible(false);
            // pk::trace(pk::format("on_mouse_lbtn_up, flags {}, mouse_pos: {}, {}", flags, pos.x, pos.y));
            // pk::set_cursor_image(14);
        }

        private void _on_sld_value_changed_troops(pk::slider@ slider, int value)
        {
            pk::dialog@ dlg160 = cast<pk::dialog@>(slider.get_parent());
            if (dlg160 is null)
                return;

            pk::slider@ slider_food = cast<pk::slider@>(dlg160.find_child(7886));
            if (slider_food is null)
                return;

            // int troops = value;
            // int food = int(_fixed_food_in_days / 10 * 每旬耗粮);
            int food = pub::unit::calc_required_food(value, _fixed_food_in_days);
            // pk::trace(pk::format("troops: {}, _fixed_food_in_days: {}, 军粮数: {}", value, _fixed_food_in_days, food));
            _is_changing_troops = true;
            slider_food.set_value(food, true);
            _is_changing_troops = false;

            // // 有时系统计算的军粮天数会少10天，这里再次检查下
            // string tmp = pub::string::trim(_text_food_in_days.get_text());
            // uint days2 = parseInt(tmp);
            // if (days2 < _fixed_food_in_days)
            // {
            //     slider_food.set_value(int(food + 每旬耗粮), false);
            // }
        }

        private void _on_sld_value_changed_food(pk::slider@ slider, int value)
        {
            if (_is_changing_troops)
                return;

            // pk::trace("1111111111");
            string tmp = pub::string::trim(_text_food_in_days.get_text());
            uint days2 = parseInt(tmp);
            _fixed_food_in_days = days2;

            // pk::trace("1111111111 _fixed_food_in_days: " + _fixed_food_in_days + ", food: " + value);
        }

        private void _on_widget_update_face0_bg(pk::widget@ widget, uint delta)
        {
            if (!this._is_dragging || this._arr_droppable_zone_bg.length == 0)
                return;

            // --- 1. 周期1.2秒左右 ---
            // 1.2秒 = 1200ms。频率系数 k = 2 * PI / 1200 ≈ 0.00524
            float wave = (sin(pk::game::get_time() * 0.00524f) + 1.0f) / 2.0f;

            // --- 2. 颜色动态算法 ---
            // 为了让金黄色更明显，在两个极端颜色之间过渡：
            // 暗部：0x40808080 (原始颜色，较低透明度)
            // 亮部：0xFFFFE000 (极亮的明黄，完全不透明)

            // 这样最暗时比平时(0x80)更透明，亮起时比平时更显眼
            uint8 alpha = uint8(64 + (128 * wave));

            // 2. Red: 从 128 (0x80) 到 255 (0xFF)
            uint8 red = uint8(128 + (127 * wave));

            // 3. Green: 从 128 (0x80) 到 230 (0xE6)
            // 目标绿色设为 230 左右，配合 255 的红，能产生纯正的明黄色
            uint8 green = uint8(128 + (102 * wave));

            // 4. Blue: 从 128 (0x80) 下降到 20 (0x14)
            // 降低蓝色是变黄的关键
            uint8 blue = uint8(128 - (108 * wave));

            uint final_color = (alpha << 24) | (red << 16) | (green << 8) | blue;

            for (uint i = 0; i < this._arr_droppable_zone_bg.length; ++i)
            {
                pk::sprite9@ sp9 = this._arr_droppable_zone_bg[i];
                if (sp9 !is null)
                    sp9.set_color(final_color);
            }
        }

        private void _swap_members(int member_idx1, int member_idx2)
        {
            if (_dlg_deploy.members[member_idx1] < 0 || _dlg_deploy.members[member_idx2] < 0)
                return;

            pk::march_cmd_info march_cmd_info;

            @march_cmd_info.base = _building;
            // _dlg_deploy.create_type = land_weapon_id;
            int member_id1 = _dlg_deploy.members[member_idx1];
            int member_id2 = _dlg_deploy.members[member_idx2];
            march_cmd_info.member[0] = _dlg_deploy.members[0];
            march_cmd_info.member[1] = _dlg_deploy.members[1];
            march_cmd_info.member[2] = _dlg_deploy.members[2];
            march_cmd_info.member[member_idx1] = member_id2;
            march_cmd_info.member[member_idx2] = member_id1;
            march_cmd_info.set_weapon_id(0, _dlg_deploy.weapon_id[0]);
            march_cmd_info.set_weapon_id(1, _dlg_deploy.weapon_id[1]);
            march_cmd_info.weapon_amount[0] = _dlg_deploy.weapon_amount[0];
            march_cmd_info.weapon_amount[1] = _dlg_deploy.weapon_amount[1];

            pk::dialog@ dlg = pk::get_dialog(160);
            pk::slider@ slider = cast<pk::slider@>(dlg.find_child(7882));
            march_cmd_info.troops = slider.get_value();

            @slider = cast<pk::slider@>(dlg.find_child(7884));
            march_cmd_info.gold = slider.get_value();

            @slider = cast<pk::slider@>(dlg.find_child(7886));
            march_cmd_info.food = slider.get_value();

            _dlg_deploy.update_unit_info(march_cmd_info);

            // update_unit_info(march_cmd_info)貌似更新时不会更新自己的members信息，所以手动再更新下
            for (uint i = 0; i < 3; ++i)
            {
                _dlg_deploy.members[i] = march_cmd_info.member[i];
            }
            _dlg_deploy.members[member_idx1] = member_id2;
            _dlg_deploy.members[member_idx2] = member_id1;

            _dlg160_update_UI_display();

            // pk::trace("Success! dropped " + pk::decode(pk::get_name(pk::get_person(member_id1))) + " onto " + pk::decode(pk::get_name(pk::get_person(member_id2))));
        }

        // 💡HINT: 2026.03.11 改用pk::dlg_deploy实现
        private void _btn_select_auto_army_on_released(pk::button@ button)
        {
            // pk::building@ building = auto_IA_menu::main.building_;
            if (_building is null || !utils::is_instance(_building, pk::building::type_id))
                return;

            if (!自动_组队::采用记忆组队)
                return;

            int btn_index = _arr_new_auto_army_button_id.find(button.id);
            if (btn_index < 0)
                return;

            int land_weapon_id = _arr_new_auto_army_button_weapon_id[btn_index];
            int8 sea_weapon_id = 兵器_走舸;
            int troops = 0, gold = 0, food = 0;

            // pk::message_box("btn_index: " + btn_index + ", weapon_id: " + weapon_id);
            int force_id = _building.get_force_id();
            array<pub::AutoArmyData> arr_army_data = pub::get_auto_army_data({_building}, land_weapon_id, force_id < 0 ? -1 : pk::get_force(force_id).get_player_id());
            uint arr_len = arr_army_data.length;
            pk::march_cmd_info march_cmd_info;

            @march_cmd_info.base = _building;
            _dlg_deploy.create_type = land_weapon_id;

            if (arr_len == 0)
            {
                // 没有可用的自动组队数据，使用建议组队信息
                // pk::message_box(pk::encode(pk::format("没有\x1b[2x{}\x1b[0x的自动组队数据，自动建议", ch::get_weapon_name2(weapon_id))));
                // 先清空_dlg_deploy里的全部members
                for (uint i = 0; i < 3; ++i)
                {
                    _dlg_deploy.members[i] = -1;
                }

                _dlg_deploy.update_unit_info();
                for (uint i = 0; i < 3; ++i)
                {
                    march_cmd_info.member[i] = _dlg_deploy.members[i];
                    // pk::trace("111 use default member[i]: " + i + ": " + march_cmd_info.member[i]);
                }
                march_cmd_info.weapon_amount[0] = _dlg_deploy.weapon_amount[0];
                _selected_auto_army_idx = -1;
                // return;
            }
            // 2026.03.12 去掉一条自动组队数据直接返回的逻辑，
            //            即使只有一条组队数据，也需要玩家选择，毕竟玩家可能取消选择直接退出
            // else if (arr_len == 1)
            // {
            //     // 只有一条自动组队数据，无需选择直接返回这条数据
            //     AutoArmySelectorInfo@ selector_info = arr_selector_info[0];
            //     array<int> member_ids = selector_info.get_avail_member_ids();
            //     for (uint i = 0; i < 3; ++i)
            //     {
            //         march_cmd_info.member[i] = member_ids[i];
            //     }
            // }
            else
            {
                // 多条自动组队数据，需要选择
                pk::point pos = button.get_abs_pos();
                // pub::DlgSelectorParam param = pub::get_dlg_selector_param_auto_army(arr_army_data, pub::DLG_SELECTOR_ACT_AA_MARCH, land_weapon_id);
                // @_dlg_selector = pub::DlgSelector(param);
                // _dlg_selector.create(pk::point(pos.x - 30, pos.y + 32), pk::size(754, 320));
                // // 排序
                // _dlg_selector.sort(11, LV_SORT_DSC); // 按组队频次排序
                // _dlg_selector.sort(12, LV_SORT_DSC); // 按部队中的可用将领数
                // _dlg_selector.sort(6, LV_SORT_DSC);  // 按适性排序

                // pk::dialog@ dlg_tmp = _dlg_selector.get_main_dlg();
                // // pk::listview@ lv_tmp = _dlg_selector.get_listview();
                // pk::button@ btn_tmp = dlg_tmp.create_button(18);
                // btn_tmp.set_size(24, 16);
                // // btn_tmp.set_text("Delete");
                // btn_tmp.set_visible(false);
                // // 🔵INFO: lv在垂直滚动后，无法移动'删除'按钮到正确的行，因此暂不启用此功能
                // // pk::detail::funcref func = pk::button_on_released_t(_dlg_selector_btn_delete_on_released);
                // // btn_tmp.on_button_released(func);
                // _dlg_selector_btn_delete_auto_army_id = btn_tmp.id;
                // @btn_tmp = null;

                // // func = pk::listview_on_item_hovered_t(_dlg_selector_lv_on_item_hovered);
                // // lv_tmp.on_item_hovered(func);

                // _dlg_selector.open();
                // array<int> select_items = _dlg_selector.get_selected_items();
                // _dlg_selector.delete();
                // @_dlg_selector = null;

                array<int> select_items = pub::selector_auto_army(arr_army_data, pub::DLG_SELECTOR_ACT_AA_MARCH, land_weapon_id, pk::point(pos.x - 40, pos.y + 32));
                if (select_items.length == 0)
                {
                    // 玩家未作任何选择
                    return;
                }
                else
                {
                    pub::AutoArmyData@ selected = arr_army_data[select_items[0]];
                    array<int> avail_member_ids = selected.get_avail_member_ids();
                    march_cmd_info.member[0] = avail_member_ids[0];
                    march_cmd_info.member[1] = avail_member_ids[1];
                    march_cmd_info.member[2] = avail_member_ids[2];
                    sea_weapon_id = selected.sea_weapon_id;
                    if (sea_weapon_id == 兵器_楼船 || sea_weapon_id == 兵器_斗舰)
                    {
                        if (pk::has_tech(_building, pk::get_tech_effect(科技效果_解锁兵器斗舰).tech_id))
                            sea_weapon_id = 兵器_斗舰;
                        else
                            sea_weapon_id = 兵器_楼船;

                        if (_building.weapon_amount[sea_weapon_id] < 1)
                            sea_weapon_id = 兵器_走舸;
                    }
                    troops = selected.troops;
                    gold = selected.gold;
                    food = selected.food;

                    _selected_auto_army_idx = selected.auto_army_idx;
                }
            }

            pk::person@ leader = pk::get_person(march_cmd_info.member[0]);

            if (arr_len == 0 && march_cmd_info.weapon_amount[0] > 0 && land_weapon_id <= 兵器_战马)
            {
                // 没有自动组队数据，使用建议组队信息中的weapon_amount做为troops
                troops = march_cmd_info.weapon_amount[0];
            }
            else
            {
                int troops_to_set = troops;

                if (troops == 0)
                    troops_to_set = pk::get_command(leader);

                troops = troops_to_set > _building.troops ? _building.troops : troops_to_set;
            }

            if (land_weapon_id <= 兵器_战马)
            {
                troops = troops > _building.weapon_amount[land_weapon_id] ? _building.weapon_amount[land_weapon_id] : troops;
                march_cmd_info.set_weapon_amount(0, troops);
            }
            else
            {
                march_cmd_info.set_weapon_amount(0, 1);
            }

            march_cmd_info.troops = troops;
            march_cmd_info.set_weapon_id(0, land_weapon_id);
            march_cmd_info.set_weapon_id(1, sea_weapon_id);
            march_cmd_info.gold = gold;
            if (food == 0)
                food = int(troops * UNIT_FOOD_USE::基础耗粮 / 1000.0f * 20); // 20个回合军粮
            march_cmd_info.food = food;

            _dlg_deploy.update_unit_info(march_cmd_info);

            // update_unit_info(march_cmd_info)貌似更新时不会更新自己的members信息，所以手动再更新下
            for (uint i = 0; i < 3; ++i)
            {
                _dlg_deploy.members[i] = march_cmd_info.member[i];
            }

            _dlg160_update_UI_display();
            // int index = _dlg160_arr_dropdown_btn_id.find(button.get_id());
            // if (index < 0)
            //     return;

            // if (index <= 4)
            // {
            //     _dlg160_selected_weapon_id = index + 1;
            // }
            // else if (index == 5)
            // {
            //     _dlg160_selected_weapon_id = 兵器_冲车;
            // }
            // else
            // {
            //     _dlg160_selected_weapon_id = 兵器_末;
            // }

            // // pk::message_box("555555 " + pk::get_name(building) + "weapon: " + ch::get_weapon_name(_dlg160_selected_weapon_id));

            // pk::point pos = button.get_pos();
            // DlgAutoArmySelector@ dlg_selector = DlgAutoArmySelector(building, _dlg160_selected_weapon_id);

            // // dlg_selector.open(_dlg_pos.x + pos.x - 40, _dlg_pos.y + pos.y + 24); // 下拉列表版
            // dlg_selector.open(_dlg_pos.x + pos.x, _dlg_pos.y + pos.y + 26);
            // pk::march_cmd_info info = dlg_selector.get_march_cmd_info();

            // if (info.member[0] == -1)
            //     return;

            // // pk::message_box(pk::get_name(info.base) + ", " + info.member[0] + ", " + info.member[1] + ", " + info.member[2] + ", " + info.weapon_id[0]);
            // dlg_selector.delete();

            // for (uint i = 0; i < 3; ++i)
            // {
            //     _dlg160_arr_member_from_selector[i] = info.member[i];
            // }

            // _if_show_auto_army_selector = false;
            // pk::func56_t@ func56 = cast<pk::func56_t@>(pk::get_func(56));
            // func56(info);

            // // pk::dialog@ dlg160 = pk::get_dialog(160);
            // // pk::button@ btn = cast<pk::button@>(dlg160.find_child(7933)); // 决定按钮
            // // btn.set_enabled(true);

            // pk::button@ btn = _dlg160_arr_origin_auto_army_related_img_btn[index];
            // pk::left_click(btn, false);

            // @btn = _dlg160_arr_origin_auto_army_button[index];
            // // pk::message_box("btn: " + btn.id);
            // // 💡HINT: 2026.02.15 无法完全模拟用户手工点击"xx编制"按钮，只好放弃此方法
            // pk::left_click(btn, true);
        }

        private void _btn_open_auto_army_setting_dlg_on_released(pk::button@ button)
        {
            if (调试模式)
                pk::trace("967 UI 出征: _btn_open_auto_army_setting_dlg_on_released, start");

            if (_building is null || !utils::is_instance(_building, pk::building::type_id))
                return;

            @自动_组队::main.building_ = _building;
            @自动_组队::main.force_ = pk::get_force(_building.get_force_id());
            自动_组队::main.handler_组队调整();

            if (调试模式)
                pk::trace("967 UI 出征: _btn_open_auto_army_setting_dlg_on_released, end");
        }

        private void _btn_select_members_on_released(pk::button@ button)
        {
            if (_dlg_deploy is null)
                return;

            // string msg;
            // for (uint i = 0; i < 3; ++i)
            // {
            //     int person_id = _dlg_deploy.members[i];
            //     if (person_id >= 0)
            //         msg += pk::get_name(pk::get_person(person_id)) + ", ";
            // }
            // pk::message_box("Selected members: " + msg + ", troops: " + _dlg_deploy.max_troops + ", food: " + _dlg_deploy.max_food + ", gold: " + _dlg_deploy.max_gold + ", weapon_id: " + _dlg_deploy.weapon_id[0]);
            _dlg160_update_UI_display();
        }

        private void _btn_auto_army_construction_on_released(pk::button@ button)
        {
            if (_dlg_deploy is null)
                return;

            uint 自动编制_建设 = 12;

            // 💡HINT: 原版'建设编制'点击后，不会清空dlg_deploy里的member[1]和member[2]
            //   正常'建设编制'只会有主将，没有副将，因此这里手动将member[1]和member[2]置为-1
            _dlg_deploy.members[1] = -1;
            _dlg_deploy.members[2] = -1;
            _dlg160_update_UI_display();
        }

    } // Main

    void print_auto_army_ex()
    {
        string output = "\nidx,leader,dupty1,dupty2,ground_weapon,sea_weapon,freq,troops,gold,food\n";

        for (uint i = 0; i < 组队数_末; ++i)
        {
            autoarmyinfo army = ch::get_autoarmy_p(i);
            if (army is null)
                continue;

            output += i + ",";
            for (int j = 0; j < 9; ++j)
            {
                output += pk::decode(army.get_string(j));
                if (j != 8)
                    output += ",";
            }

            output += "\n";
        }

        pk::trace(output);
    }

} // namespace march