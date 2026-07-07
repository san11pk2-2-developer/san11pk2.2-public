
// ## 2026/01/30 # 黑店小小二 # 创建。 ##

// ## 2023/06/06 # 江东新风 # 测试ui ##

// 城市信息窗口等的dlg在游戏初始化时就已经init了
// 146城市信息 149关卡，港口
// 76部队小信息，77建筑小信息 81设施耐久条
namespace 自动内政武将列表UI
{

    // modal: new_dialog, open close delete
    // modeless: set_visible, 摧毁由parent进行
    // 428列表横线 435列表竖线
    const array<array<int>> dlg_78_data = {{2, -1, 70, 9, 12, 54, 792, 616, 0},     {0, -1, 320, 1, 0, 0, 284, 64, 0},     {6, 2906, -1, -1, 40, 22, 168, 24, 24}, {9, 2906, 430, 1, 284, 36, 491, 32, 0}, {0, 2906, 321, 1, 775, 36, 40, 28, 0},  {9, 2906, 432, 1, 5, 64, 16, 600, 0},  {9, 2906, 431, 1, 803, 64, 16, 600, 0},
                                           {9, 2906, 433, 1, 257, 664, 494, 64, 0}, {0, 2906, 323, 1, 5, 664, 252, 60, 0}, {5, 2913, 172, 8, 22, 10, 88, 44, 0},   {5, 2913, 180, 8, 110, 10, 96, 44, 0},  {0, 2906, 322, 1, 751, 664, 64, 48, 0}, {9, -1, 426, 1, 22, 72, 772, 73, 0},   {9, 2917, 428, 1, 4, -4, 763, 8, 0},
                                           {9, 2918, 428, 1, 0, 75, 763, 8, 0},     {9, 2918, 435, 1, -8, 8, 8, 67, 0},    {9, 2918, 435, 1, 763, 8, 8, 67, 0},    {0, 2918, 313, 1, 763, 75, 8, 8, 0},    {0, 2918, 314, 1, 763, 0, 8, 8, 0},     {0, 2918, 316, 1, -8, 0, 8, 8, 0},     {0, 2918, 315, 1, -8, 75, 8, 8, 0},
                                           {8, 2917, 238, 24, 11, 41, 66, 24, 0},   {8, 2926, 238, 24, 76, 0, 66, 24, 0},  {8, 2926, 238, 24, 152, 0, 66, 24, 0},  {8, 2926, 238, 24, 228, 0, 66, 24, 0},  {8, 2926, 238, 24, 304, 0, 66, 24, 0},  {8, 2926, 238, 24, 380, 0, 66, 24, 0}, {8, 2926, 238, 24, 456, 0, 66, 24, 0},
                                           {8, 2926, 238, 24, 532, 0, 66, 24, 0},   {8, 2926, 238, 24, 608, 0, 66, 24, 0}, {8, 2926, 238, 24, 684, 0, 66, 24, 0},  {8, 2917, 238, 24, 11, 9, 66, 24, 0},   {8, 2936, 238, 24, 76, 0, 66, 24, 0},   {8, 2936, 238, 24, 152, 0, 66, 24, 0}, {8, 2936, 238, 24, 228, 0, 66, 24, 0},
                                           {8, 2936, 238, 24, 304, 0, 66, 24, 0},   {8, 2936, 238, 24, 380, 0, 66, 24, 0}, {8, 2936, 238, 24, 456, 0, 66, 24, 0},  {8, 2936, 238, 24, 532, 0, 66, 24, 0},  {8, 2936, 238, 24, 608, 0, 66, 24, 0},  {8, 2936, 238, 24, 684, 0, 66, 24, 0}, {7, -1, -1, 0, 21, 156, 774, 462, 0},
                                           {8, -1, 214, 24, 205, 626, 84, 36, 0},   {8, -1, 190, 24, 21, 626, 84, 36, 0},  {8, -1, 190, 24, 113, 626, 84, 36, 0}};

    class BaseParam
    {
        string title;                  // 标题
        int min;                       // 最少选择
        int max;                       // 最多选择
        string desc;                   // 描述
        array<int16> items();          // 要被选择的列表
        array<int16> selected_items(); // 默认选中，最多10
        array<int16> select_item_id(); // 最终选中

        BaseParam()
        {
            reset();
        }

        void reset()
        {
            title = "";               // 标题
            min = -1;                 // 最少选择
            max = -1;                 // 最多选择
            desc = "";                // 描述
            items.resize(0);          // 要被选择的列表
            selected_items.resize(0); // 默认选中，最多10
            select_item_id.resize(0); // 最终选中
        }
    };

    class PersonParam
    {
        string title;                           // 标题
        int min;                                // 最少选择
        int max;                                // 最多选择
        string desc;                            // 描述
        pk::list<pk::person@> items();          // 要被选择的列表
        pk::list<pk::person@> selected_items(); // 默认选
        array<int16> select_item_id();          // 最终选中

        PersonParam()
        {
            reset();
        }

        void reset()
        {
            title = "";               // 标题
            min = -1;                 // 最少选择
            max = -1;                 // 最多选择
            desc = "";                // 描述
            items.clear();            // 要被选择的列表
            selected_items.clear();   // 默认选中，最多10
            select_item_id.resize(0); // 最终选中
        }
    };

    class Main
    {
        pk::text@ title_text_ = @null;
        pk::button@ ok_button_ = @null;
        pk::button@ esc_button_ = @null;
        array<pk::button@> btn_(23, null); // 前20是上方按钮组，后3是一并选择，一并取消，地图
        array<int> btnid_(23, -1);
        pk::listview@ lv_ = @null;

        PersonParam personparam_;
        array<int> person_stat;
        pk::skill@ person_skill;
        bool calc_data_ = false;
        int 内政自动化_项目_ = 0;
        pk::building@ base_;

        pk::dialog@ dlg_selector_ = @null;

        array<array<int>> person_data(武将_末, array<int> = {-1, -1, -1});
        Main() {}

        pk::listview_sorter lv_person_sorter;
        void create_person_listview(pk::dialog@ dialog, pk::point pos, PersonParam@ param, array<int> stat = {}, array<int> config = {-1 /*check_skill*/, 0 /*auto_role*/, 0 /*calc_data*/, 0 /*内政自动化_项目*/}, pk::building@ base = null)
        {
            int end = -1;
            int iend = pk::min(param.items.count, 武将_末);
            for (int i = 0; i < iend; ++i)
            {

                if (param.items[i] is null)
                    end = i + 1;
                if (i == iend - 1)
                    end = iend; // 都不为-1的情况
            }

            int check_skill = config[0]; // 校验特技
            // auto_role_ = config[1] == 1; // 显示内政官身份
            calc_data_ = config[2] == 1;  // 计算内政产出值
            内政自动化_项目_ = config[3]; // 自动内政项目
            @base_ = @base;
            array<array<int>> person_data_(武将_末, array<int> = {-1, -1, -1});
            person_data = person_data_;

            if (int(stat.length) == 0)
                stat = {武将能力_统率, 武将能力_武力, 武将能力_智力, 武将能力_政治, 武将能力_魅力};
            if (pk::is_valid_skill_id2(check_skill))
                @person_skill = pk::get_skill(check_skill);
            person_stat = stat;

            int line_count = end;
            int column_count = 1 + int(stat.length) + (pk::is_valid_skill_id2(check_skill) ? 1 : 0) + 1;

            if (calc_data_)
            {
                if (内政自动化_项目_ == 内政自动化_兵装)
                    column_count += 3;
                else if (内政自动化_项目_ == 内政自动化_攻具)
                    column_count += 2;
                else
                    column_count += 1;
            }
            int style = LV_STYLE_VSCROLL | LV_STYLE_HSCROLL | LV_STYLE_CHECKBOX | LV_STYLE_COLUMNHEADER;
            auto lv = dialog.create_listview(column_count, param.min, param.max,
                                             style); // bit32.bor(LV_STYLE_VSCROLL, LV_STYLE_HSCROLL, LV_STYLE_CHECKBOX, LV_STYLE_COLUMNHEADER));
            @lv_ = @lv;
            lv_person_sorter = pk::listview_sorter(3, LV_SORT_DSC); // 3-特技
            lv.set_pos(pos);
            lv.set_size(774, 492);
            pk::detail::funcref func0 = cast<pk::get_column_data_t@>(function(pk::listview@ listview, int column) {
                if (column == 0)
                    return pk::listview_column(pk::encode("武将"), 100, LV_ALIGN_CENTER, LV_SORT_DSC);
                else if (int(main.person_stat.length) > 0 and column <= int(main.person_stat.length))
                {
                    array<string> data;
                    for (int i = 0; i < int(main.person_stat.length); i += 1)
                    {
                        array<string> stat_desc = {'统率', '武力', '智力', '政治', '魅力'};
                        int stat = main.person_stat[i];
                        data.insertLast(pk::encode(stat_desc[stat]));
                    }
                    return pk::listview_column(data[column - 1], 42, LV_ALIGN_RIGHT, LV_SORT_DSC);
                }
                else if (column == int(main.person_stat.length) + 1)
                {
                    return pk::listview_column(pk::encode("内政官身份"), 96, LV_ALIGN_CENTER, LV_SORT_DSC);
                }
                else if (main.person_skill !is null and column == int(main.person_stat.length) + 2)
                {
                    array<string> skill_desc = main.person_skill.name.split('[2x');
                    string _skill = join(skill_desc, '[20x');
                    skill_desc = _skill.split('[1x');
                    _skill = join(skill_desc, '[28x');
                    skill_desc = _skill.split('[0x');
                    _skill = join(skill_desc, '[28x');
                    skill_desc = _skill.split('[00x');
                    _skill = join(skill_desc, '[28x');
                    skill_desc = _skill.split('[19x');
                    _skill = join(skill_desc, '[28x');
                    skill_desc = _skill.split('[22x');
                    _skill = join(skill_desc, '[28x');
                    skill_desc = _skill.split('[23x');
                    _skill = join(skill_desc, '[28x');
                    return pk::listview_column(_skill, 46, LV_ALIGN_CENTER, LV_SORT_DSC);
                }
                else if (main.person_skill !is null and column >= int(main.person_stat.length) + 2 + (main.calc_data_ ? 1 : 0))
                {
                    // 类别项目。兵装时则有三个 type 0-枪 1-戟 2-弩；攻具时则两个，根据科技确定名称
                    int type = column - (int(main.person_stat.length) + 2 + (main.calc_data_ ? 1 : 0));
                    array<string> 兵种_names = {"枪", "戟", "弩"};
                    array<string> 攻具_names = {'井阑', '冲车'};
                    if (main.内政自动化_项目_ == 内政自动化_兵装)
                    {
                        if (pk::has_tech(main.base_, pk::get_tech_effect(科技效果_解锁兵器投石).tech_id))
                            攻具_names[0] = '投石';
                        if (pk::has_tech(main.base_, pk::get_tech_effect(科技效果_解锁兵器木兽).tech_id))
                            攻具_names[1] = '木兽';
                    }

                    string desc = "";
                    switch (main.内政自动化_项目_)
                    {
                        case 内政自动化_招兵:
                            desc = "百金预计征兵数";
                            break;
                        case 内政自动化_训练:
                            desc = "百金预计回气数";
                            break;
                        case 内政自动化_巡查:
                            desc = "百金预计治安数";
                            break;
                        case 内政自动化_兵装:
                            desc = pk::format("百金预计纯{}产值", 兵种_names[type]);
                            break;
                        case 内政自动化_育马:
                            desc = "百金预计培育数";
                            break;
                        case 内政自动化_攻具:
                            desc = pk::format("百金预计{}进度", 攻具_names[type]);
                            break;
                        case 内政自动化_造船:
                            desc = "百金预计船舰进度";
                            break;
                        default:
                            desc = "";
                    }
                    return pk::listview_column(pk::encode(desc), main.内政自动化_项目_ == 内政自动化_兵装 ? 140 : 130, LV_ALIGN_CENTER, LV_SORT_DSC);
                }
                return pk::listview_column("");
            });
            lv.get_column_data(func0);

            pk::detail::funcref func1 = cast<pk::get_item_data_t@>(function(pk::listview@ listview, int column, int row) {
                pk::person@ person = main.personparam_.items[row];
                int person_id = person.get_id();
                pk::list<pk::person@> actors;
                actors.add(person);

                auto person_p = ch::get_person_p(person_id);
                if (column == 0)
                    return pk::listview_item(ch::get_person_name(person));
                else if (int(main.person_stat.length) > 0 and column <= int(main.person_stat.length))
                {
                    array<string> data;
                    for (int i = 0; i < int(main.person_stat.length); i += 1)
                    {
                        int stat = main.person_stat[i];
                        data.insertLast(pk::format("{}", person.stat[stat]));
                    }
                    return pk::listview_item(data[column - 1]);
                }
                else if (column == int(main.person_stat.length) + 1)
                {
                    int role = person_p.auto_affairs_role;

                    return pk::encode(ch::is_auto_affairs_role(role) ? '\x1b[18x' + ch::get_baseIA(0).get_charge_name(role - 1) : '×');
                }
                else if (main.person_skill !is null and column == int(main.person_stat.length) + 2)
                {
                    return pk::listview_item(pk::encode(ch::has_skill(person, main.person_skill.get_id()) ? '◯' : '×'));
                }
                else if (main.person_skill !is null and column > int(main.person_stat.length) + 2)
                {
                    string data = 0;
                    if (main.base_ is null)
                        return pk::listview_item("0");

                    // 类别项目。兵装时则有三个 type 0-枪 1-戟 2-弩；攻具时则两个，根据科技确定名称
                    int type = column - (int(main.person_stat.length) + 2 + (main.calc_data_ ? 1 : 0));
                    array<int> weapon_ids = {兵器_枪, 兵器_戟, 兵器_弩};
                    array<int> produce_ids = {兵器_井阑, 兵器_冲车};
                    if (main.内政自动化_项目_ == 内政自动化_兵装)
                    {
                        if (pk::has_tech(main.base_, pk::get_tech_effect(科技效果_解锁兵器投石).tech_id))
                            produce_ids[0] = 兵器_投石;
                        if (pk::has_tech(main.base_, pk::get_tech_effect(科技效果_解锁兵器木兽).tech_id))
                            produce_ids[1] = 兵器_木兽;
                    }

                    switch (main.内政自动化_项目_)
                    {
                        case 内政自动化_招兵:
                            if (main.person_data[person_id][type] >= 0)
                                data = pk::format("{}", main.person_data[person_id][type]);
                            else
                            {
                                main.person_data[person_id][type] = RECRUIT_TROOPS_CHANGE::calc_recruit_num(main.base_, actors, 100).first;
                                data = pk::format("{}", main.person_data[person_id][type]);
                            }
                            break;
                        case 内政自动化_训练:
                            if (main.person_data[person_id][type] >= 0)
                                data = pk::format("{}", main.person_data[person_id][type]);
                            else
                            {
                                main.person_data[person_id][type] = DRILL::calc_drill_energy_change(main.base_, actors, 100);
                                data = pk::format("{}", main.person_data[person_id][type]);
                            }
                            // data = pk::format("{}", DRILL::calc_drill_energy_change(main.base_, actors, 100));
                            break;
                        case 内政自动化_巡查:
                            if (main.person_data[person_id][type] >= 0)
                                data = pk::format("{}", main.person_data[person_id][type]);
                            else
                            {
                                main.person_data[person_id][type] = INSPECTIONS::calc_inspections_order_inc(main.base_, actors, 100);
                                data = pk::format("{}", main.person_data[person_id][type]);
                            }
                            // data = pk::format("{}", INSPECTIONS::calc_inspections_order_inc(main.base_, actors, 100));
                            break;
                        case 内政自动化_兵装:
                            if (main.person_data[person_id][type] >= 0)
                                data = pk::format("{}", main.person_data[person_id][type]);
                            else
                            {
                                main.person_data[person_id][type] = PRODUCE::calc_produce_gain(main.base_, actors, weapon_ids[type], 100);
                                data = pk::format("{}", main.person_data[person_id][type]);
                            }
                            // data = pk::format("{}", PRODUCE::calc_produce_gain(main.base_, actors, weapon_ids[type], 100));
                            break;
                        case 内政自动化_育马:
                            if (main.person_data[person_id][type] >= 0)
                                data = pk::format("{}", main.person_data[person_id][type]);
                            else
                            {
                                main.person_data[person_id][type] = PRODUCE::calc_produce_gain(main.base_, actors, 兵器_战马, 100);
                                data = pk::format("{}", main.person_data[person_id][type]);
                            }
                            // data = pk::format("{}", PRODUCE::calc_produce_gain(main.base_, actors, 兵器_战马, 100));
                            break;
                        case 内政自动化_攻具:
                            if (main.person_data[person_id][type] >= 0)
                                data = pk::format("{}", main.person_data[person_id][type]);
                            else
                            {
                                main.person_data[person_id][type] = PRODUCE_TIME_COST::calc_produce_time(actors, produce_ids[type], 100).first;
                                data = pk::format("{}", main.person_data[person_id][type]);
                            }
                            // data = pk::format("{}/1000", PRODUCE_TIME_COST::calc_produce_time(actors, produce_ids[type], 100).first);
                            break;
                        case 内政自动化_造船:
                            if (main.person_data[person_id][type] >= 0)
                                data = pk::format("{}", main.person_data[person_id][type]);
                            else
                            {
                                main.person_data[person_id][type] = PRODUCE_TIME_COST::calc_produce_time(actors, pk::has_tech(main.base_, pk::get_tech_effect(科技效果_解锁兵器斗舰).tech_id) ? 兵器_斗舰 : 兵器_楼船, 100).first;
                                data = pk::format("{}", main.person_data[person_id][type]);
                            }
                            // data = pk::format("{}/1000", PRODUCE_TIME_COST::calc_produce_time(actors, pk::has_tech(main.base_, pk::get_tech_effect(科技效果_解锁兵器斗舰).tech_id) ? 兵器_斗舰 : 兵器_楼船, 100).first);
                            break;
                        default:
                            data = "0";
                    }

                    return pk::listview_item(pk::format("{}", data));
                }
                return pk::listview_item("---");
            });
            lv.get_item_data(func1);

            pk::detail::funcref func2 = cast<pk::get_comparison_value_t@>(function(pk::listview@ listview, int column, int row, bool asc) {
                pk::person@ person = main.personparam_.items[row];
                int person_id = person.get_id();
                auto person_p = ch::get_person_p(person_id);
                pk::list<pk::person@> actors;
                actors.add(person);
                if (column == 0)
                    return person.get_id();
                else if (int(main.person_stat.length) > 0 and column <= int(main.person_stat.length))
                {
                    array<int> data;
                    for (int i = 0; i < int(main.person_stat.length); i += 1)
                    {
                        int stat = main.person_stat[i];
                        data.insertLast(person.stat[stat]);
                    }
                    return data[column - 1];
                }
                else if (column == int(main.person_stat.length) + 1)
                {
                    return ch::is_auto_affairs_role(person_p.auto_affairs_role) ? 1 : 0;
                }
                else if (main.person_skill !is null and column == int(main.person_stat.length) + 2)
                {
                    return ch::has_skill(person, main.person_skill.get_id()) ? 1 : 0;
                }
                else if (main.person_skill !is null and column > int(main.person_stat.length) + 2)
                {
                    int data = 0;
                    if (main.base_ is null)
                        return 0;

                    // 类别项目。兵装时则有三个 type 0-枪 1-戟 2-弩；攻具时则两个，根据科技确定名称
                    int type = column - (int(main.person_stat.length) + 2 + (main.calc_data_ ? 1 : 0));

                    array<int> weapon_ids = {兵器_枪, 兵器_戟, 兵器_弩};
                    array<int> produce_ids = {兵器_井阑, 兵器_冲车};
                    if (main.内政自动化_项目_ == 内政自动化_兵装)
                    {
                        if (pk::has_tech(main.base_, pk::get_tech_effect(科技效果_解锁兵器投石).tech_id))
                            produce_ids[0] = 兵器_投石;
                        if (pk::has_tech(main.base_, pk::get_tech_effect(科技效果_解锁兵器木兽).tech_id))
                            produce_ids[1] = 兵器_木兽;
                    }

                    switch (main.内政自动化_项目_)
                    {
                        case 内政自动化_招兵:
                            if (main.person_data[person_id][type] >= 0)
                                data = main.person_data[person_id][type];
                            else
                            {
                                main.person_data[person_id][type] = RECRUIT_TROOPS_CHANGE::calc_recruit_num(main.base_, actors, 100).first;
                                data = main.person_data[person_id][type];
                            }
                            // data = RECRUIT_TROOPS_CHANGE::calc_recruit_num(main.base_, actors, 100).first;
                            break;
                        case 内政自动化_训练:
                            if (main.person_data[person_id][type] >= 0)
                                data = main.person_data[person_id][type];
                            else
                            {
                                main.person_data[person_id][type] = DRILL::calc_drill_energy_change(main.base_, actors, 100);
                                data = main.person_data[person_id][type];
                            }
                            // data = DRILL::calc_drill_energy_change(main.base_, actors, 100);
                            break;
                        case 内政自动化_巡查:
                            if (main.person_data[person_id][type] >= 0)
                                data = main.person_data[person_id][type];
                            else
                            {
                                main.person_data[person_id][type] = INSPECTIONS::calc_inspections_order_inc(main.base_, actors, 100);
                                data = main.person_data[person_id][type];
                            }
                            // data = INSPECTIONS::calc_inspections_order_inc(main.base_, actors, 100);
                            break;
                        case 内政自动化_兵装:
                            if (main.person_data[person_id][type] >= 0)
                                data = main.person_data[person_id][type];
                            else
                            {
                                main.person_data[person_id][type] = PRODUCE::calc_produce_gain(main.base_, actors, weapon_ids[type], 100);
                                data = main.person_data[person_id][type];
                            }
                            // data = PRODUCE::calc_produce_gain(main.base_, actors, weapon_ids[type], 100);
                            break;
                        case 内政自动化_育马:
                            if (main.person_data[person_id][type] >= 0)
                                data = main.person_data[person_id][type];
                            else
                            {
                                main.person_data[person_id][type] = PRODUCE::calc_produce_gain(main.base_, actors, 兵器_战马, 100);
                                data = main.person_data[person_id][type];
                            }
                            // data = PRODUCE::calc_produce_gain(main.base_, actors, 兵器_战马, 100);
                            break;
                        case 内政自动化_攻具:
                            if (main.person_data[person_id][type] >= 0)
                                data = main.person_data[person_id][type];
                            else
                            {
                                main.person_data[person_id][type] = PRODUCE_TIME_COST::calc_produce_time(actors, produce_ids[type], 100).first;
                                data = main.person_data[person_id][type];
                            }
                            // data = PRODUCE_TIME_COST::calc_produce_time(actors, produce_ids[type], 100).first;
                            break;
                        case 内政自动化_造船:
                            if (main.person_data[person_id][type] >= 0)
                                data = main.person_data[person_id][type];
                            else
                            {
                                main.person_data[person_id][type] = PRODUCE_TIME_COST::calc_produce_time(actors, pk::has_tech(main.base_, pk::get_tech_effect(科技效果_解锁兵器斗舰).tech_id) ? 兵器_斗舰 : 兵器_楼船, 100).first;
                                data = main.person_data[person_id][type];
                            }
                            // data = PRODUCE_TIME_COST::calc_produce_time(actors, pk::has_tech(main.base_, pk::get_tech_effect(科技效果_解锁兵器斗舰).tech_id) ? 兵器_斗舰 : 兵器_楼船, 100).first;
                            break;
                        default:
                            data = 0;
                    }

                    return data;
                }
                return 0;
            });
            lv.get_comparison_value(func2);

            pk::detail::funcref func3 = cast<pk::listview_on_sort_t@>(function(pk::abstract_listview@ listview, int column, int order) {
                main.lv_person_sorter = listview.get_sorter(); // 获取最后的排列顺序（那用处是啥？）마지막 정렬 정보를 얻습니다.
            });

            lv.set_column({0, 1, 2, 3, 4, 5, 6, 7}); // 设置可见列
            lv.set_item_count(line_count);
            lv.set_sorter(lv_person_sorter); // --마지막 정렬 정보를 복구합니다.
            lv.sort();
            func3 = cast<pk::listview_on_item_clicked_t@>(function(a, index, selected) {
                if (selected and main.personparam_.max == 1) // 只有单选时触发
                {
                    // int row = main.lv_.get_row(index);//UI::main.autoparam_.items[index];
                    int select_index = int16(main.lv_.get_selected_items()[0]);
                    pk::person@ person = main.personparam_.items[select_index];
                    main.personparam_.select_item_id.resize(0);
                    main.personparam_.selected_items.clear();
                    main.personparam_.select_item_id.insertLast(person.get_id());
                    main.personparam_.selected_items.add(person);
                    // pk::trace("index:" + index + '-' + row + ";select_item=" +
                    // ch::get_person_name(main.personparam_.selected_items[0], true));
                    main.dlg_selector_.close(1);
                }
                return;
            });
            lv.on_item_clicked(func3); /**/
        }

        int get_comparison_value(int column, int row)
        {
            return -1;
        }

        // 此函数用于设置通用基础属性及储存组件信息
        pk::dialog@ init_dlg_from_arr(pk::dialog@ new_dialog, array<array<int>> arr, int start_id, bool one_line = true)
        {

            // int start_id = 5595;
            int id = 0;
            int text_index = 0;
            int button_index = 0;
            for (int i = 0; i < int(arr.length); ++i)
            {
                // if (i == (5526 - start_id) or i == (5527 - start_id) or i == (5528 - start_id)) continue;
                pk::widget@ widget = ch::create_widget(new_dialog, arr[i][0], arr[i][2]);
                int parent = arr[i][1];
                int parent2 = -1;
                if (parent != -1)
                    parent2 = arr[parent - start_id][1];

                int x = arr[i][4] + ((parent == -1) ? 0 : ((parent2 == -1) ? arr[parent - start_id][4] : arr[parent2 - start_id][4] + arr[parent - start_id][4]));
                int y = arr[i][5] + ((parent == -1) ? 0 : ((parent2 == -1) ? arr[parent - start_id][5] : arr[parent2 - start_id][5] + arr[parent - start_id][5]));
                int width = arr[i][6];
                int height = arr[i][7];

                if (one_line)
                {
                    if (i == 16 or i == 15)
                    {
                        height -= 30;
                    }
                    if (i == 14 or i == 17 or i == 20)
                    {
                        y -= 30;
                    }
                }

                if (widget !is null)
                {
                    // pk::trace(pk::format("{},{},{},{},0x{:x}", x, y, width, height, widget.get_p()));
                    widget.set_pos(x, y);
                    widget.set_size(width, height);
                }

                if (widget !is null)
                {
                    int type_id = arr[i][0];
                    if (type_id == 5)
                    {
                        if ((i + start_id) == 2914)
                        {
                            @ok_button_ = @widget;
                        }
                        if ((i + start_id) == 2915)
                        {
                            @esc_button_ = @widget;
                        }
                    }
                    else if (type_id == 8)
                    {
                        @btn_[button_index] = @widget;
                        btnid_[button_index] = widget.get_id();
                        button_index += 1;
                    }
                    else if (type_id == 6)
                    {
                        @title_text_ = @widget;
                    }
                }
            }

            return new_dialog;
        }

        pk::dialog@ create_listview_dlg()
        {
            pk::dialog@ dialog = pk::new_dialog(false); // pk::get_frame().create_dialog();//

            @dlg_selector_ = @dialog;
            pk::size dialog_size = pk::size(900, 750);
            dialog.set_pos(pk::get_resolution().width / 2 - dialog_size.width / 2, pk::get_resolution().height / 2 - dialog_size.height / 2);
            dialog.set_size(dialog_size);
            init_dlg_from_arr(dialog, dlg_78_data, 2905);
            return dialog;
        }

        void set_basic_dlg(BaseParam@ param)
        {
            bool is_view = false;
            if (param.min < 1 and param.max < 1)
            {
                is_view = true;
            }

            for (uint i = 0; i < btn_.length; ++i)
            {
                if (i == 10)
                    continue;
                btn_[i].set_visible(false);
            }
            title_text_.set_text(param.title);
            title_text_.set_text_font(FONT_BIG);
            ok_button_.set_text(pk::encode("决定"));
            esc_button_.set_text(pk::encode("返回"));

            // 不需要一并选择时，隐藏对应按钮，拉长listview
            if (is_view or (!btn_[20].is_visible() and !btn_[21].is_visible() and !btn_[22].is_visible()))
            {
                pk::size size = lv_.get_size();
                lv_.set_size(size.width, size.height + 44);
            }

            if (is_view)
            {
                ok_button_.set_visible(false);
                esc_button_.set_pos(ok_button_.get_pos());
            }
        }

        void set_basic_dlg(PersonParam@ param)
        {
            bool is_view = false;
            if (param.min < 1 and param.max < 1)
            {
                is_view = true;
            }

            // pk::info("is_view: " + is_view);
            for (uint i = 0; i < btn_.length; ++i)
            {
                if (i == 10)
                    continue;
                // if (!is_view and (i == 20 or i == 21 or i == 22)) continue;
                btn_[i].set_visible(false);
            }
            title_text_.set_text(param.title);
            title_text_.set_text_font(FONT_BIG);
            ok_button_.set_text(pk::encode("决定"));
            esc_button_.set_text(pk::encode("返回"));

            if (!is_view)
            {
                btn_[20].set_text(pk::encode("一并取消"));
                btn_[21].set_text(pk::encode("一并选择"));
                btn_[22].set_text(pk::encode("智能选择"));
            }

            // 不需要一并选择时，隐藏对应按钮，拉长listview
            if (is_view or (!btn_[20].is_visible() and !btn_[21].is_visible() and !btn_[22].is_visible()))
            {
                pk::size size = lv_.get_size();
                lv_.set_size(size.width, size.height + 44);
            }

            if (is_view)
            {
                ok_button_.set_visible(false);
                esc_button_.set_pos(ok_button_.get_pos());
            }
        }

        ////////////////////////////////////////////////////////////////////////person_dlg相关/////////////////////////////////////////////////////////////////////////////////////////
        void set_person_dlg(PersonParam@ param)
        {
            set_basic_dlg(param);

            bool is_view = false;
            if (param.min < 1 and param.max < 1)
            {
                is_view = true;
            }

            btn_[10].set_text(pk::encode("武将"));

            /*btn_[20].set_text(pk::encode("一并取消"));
                btn_[21].set_text(pk::encode("一并选择"));
                btn_[22].set_text(pk::encode("智能选择"));*/

            // 设置返回键功能
            pk::detail::funcref func0 = cast<pk::button_on_released_t@>(function(pk::button@ button) { main.dlg_selector_.close(1); });
            esc_button_.on_button_released(func0);

            // 一并取消
            // pk::detail::funcref func2 = cast<pk::button_on_released_t@>(function(pk::button@ button) {
            //     auto arr = main.lv_.get_selected_items();

            // });
            // btn_[20].on_button_released(func2);

            if (!is_view)
            {
                // pk::info("is_view:" + is_view);
                // 设置决定键功能
                pk::detail::funcref func1 = cast<pk::button_on_released_t@>(function(pk::button@ button) {
                    auto arr = main.lv_.get_selected_items();
                    int end = pk::min(武将_末, arr.length);
                    for (int i = 0; i < end; ++i)
                    {
                        pk::person@ person = main.personparam_.items[int16(arr[i])];
                        main.personparam_.select_item_id.insertLast(person.get_id());
                        main.personparam_.selected_items.add(person);
                    }

                    // if (end > 0) pk::trace("select_item_id" + main.personparam_.select_item_id[0] + ":" +
                    // ch::get_spec_name(main.personparam_.select_item_id[0]));

                    main.dlg_selector_.close(1);
                });
                ok_button_.on_button_released(func1);
            }
        }

        pk::list<pk::person@> person_selector_t(string title, string desc, pk::list<pk::person@> items, int min, int max, pk::list<pk::person@> selected_items = pk::list<pk::person@>(), array<int> stat = {}, array<int> config = {-1 /*check_skill*/, 0 /*auto_role*/, 0 /*calc_data*/, 0 /*内政自动化_项目*/}, pk::building@ base = null)
        {
            if (items.count != 0)
            {
                PersonParam param;
                param.reset();
                param.title = title;
                param.desc = desc;
                param.items = items;
                param.selected_items = selected_items;
                param.max = max;
                param.min = min;
                personparam_ = param;

                pk::dialog@ dlg = person_selector_ctor(param, stat, config, base);
                dlg.open();
                dlg.delete();
            }
            // auto arr =

            main.reset_dlg_value();

            return main.personparam_.selected_items;
        }

        pk::dialog@ person_selector_ctor(PersonParam@ param, array<int> stat = {}, array<int> config = {-1 /*check_skill*/, 0 /*auto_role*/, 0 /*calc_data*/, 0 /*内政自动化_项目*/}, pk::building@ base = null)
        {
            pk::dialog@ dialog = create_listview_dlg();

            // dlg销毁时也同时销毁野指针
            pk::detail::funcref func = cast<pk::widget_on_destroy_t@>(function(pk::widget@ widget) {
                main.reset_dlg_value();
                // pk::trace("自动内政武将列表UI destroyed");
            });
            dialog.on_widget_destroy(func);

            create_person_listview(dialog, pk::point(21, 126), param, stat, config, base);

            set_person_dlg(param);

            return dialog;
        }

        void reset_dlg_value()
        {
            @title_text_ = @null;
            @ok_button_ = @null;
            @esc_button_ = @null;
            array<pk::button@> a(23, null); // 前20是上方按钮组，后3是一并选择，一并取消，地图
            array<int> b(23, -1);
            btn_ = a; // 前20是上方按钮组，后3是一并选择，一并取消，地图
            btnid_ = b;

            @lv_ = @null;

            @dlg_selector_ = @null;

            // sel_spec_id.resize(0);

            // specparam_.reset();//在初始化时重置
        }
    }

    Main main;

    // 用于外部调用
    pk::list<pk::person@> person_selector(string title, string desc, pk::list<pk::person@> items, int min, int max, pk::list<pk::person@> selected_items = array<int16>(), array<int> stat = {}, array<int> config = {-1 /*check_skill*/, 0 /*auto_role*/, 0 /*calc_data*/, 0 /*内政自动化_项目*/}, pk::building@ base = null)
    {
        return main.person_selector_t(title, desc, items, min, max, selected_items, stat, config, base);
    }

} // namespace 自动内政武将列表UI