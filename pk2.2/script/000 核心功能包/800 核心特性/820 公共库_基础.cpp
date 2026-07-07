// #include "../000 基本函数/010 S11中文常量.cpp"
// #include "../000 基本函数/012 全局函数.cpp"
// #include "821 公共库_UI.cpp"

namespace pub
{
    const uint SCROLLBAR_PIXEL = 16;
    const uint SCROLLBAR_TOLERANCE = 5;

    uint 武将列表_ID = 0;
    uint 武将列表_NAME = 1;
    uint 武将列表_NAME_READ = 2;
    uint 武将列表_FORCE = 3;
    uint 武将列表_SERVICE = 4;
    uint 武将列表_LOCATION = 5;
    uint 武将列表_AGE = 6;
    uint 武将列表_SEX = 7;
    uint 武将列表_APPEARANCE = 8;
    uint 武将列表_BIRTH = 9;
    uint 武将列表_DEATH = 10;
    uint 武将列表_CASUE_OF_DEATH = 11;
    uint 武将列表_KETSUEN = 12; // 血缘
    uint 武将列表_FATHER = 13;
    uint 武将列表_MOTHER = 14;
    uint 武将列表_GENERATION = 15; // 代数
    uint 武将列表_SPOUSE = 16;
    uint 武将列表_GIKYOUDAI = 17;        // 义兄弟
    uint 武将列表_AISHOU = 18;           // 相性
    uint 武将列表_TONE = 19;             // 语调
    uint 武将列表_DISTRICT = 20;         // 军团
    uint 武将列表_MIBUN = 21;            // 身份
    uint 武将列表_RANK = 22;             // 官职
    uint 武将列表_APPEARING_KUNSHU = 23; // 预定登场君主
    uint 武将列表_LOYALTY = 24;          // 忠诚
    uint 武将列表_KOUSEKI = 25;          // 功绩
    uint 武将列表_STAT_统 = 26;          //
    uint 武将列表_STAT_武 = 27;          //
    uint 武将列表_STAT_智 = 28;          //
    uint 武将列表_STAT_政 = 29;          //
    uint 武将列表_STAT_魅 = 30;          //
    uint 武将列表_STAT_SUM = 31;         //
    uint 武将列表_BIRTHPLACE = 32;       // 出身地(州)
    uint 武将列表_SKILL = 33;
    uint 武将列表_SKILL_DESC = 34;
    uint 武将列表_SKILL2 = 35;
    uint 武将列表_SKILL2_DESC = 36;
    uint 武将列表_SKILL3 = 37;
    uint 武将列表_SKILL3_DESC = 38;
    uint 武将列表_NEXT_SKILL = 39;         // 下一待解锁特技
    uint 武将列表_NEXT_SKILL_KOUSEKI = 40; // 下一待解锁特技所需功绩
    uint 武将列表_WADAI = 41;              // 得意话题(舌战)
    uint 武将列表_GIRI = 42;               // 义理
    uint 武将列表_AMBITION = 43;           // 野心
    uint 武将列表_PROMOTION = 44;          // 起用
    uint 武将列表_CHARACTER = 45;          // 性格
    uint 武将列表_VOICE = 46;              // 声音
    uint 武将列表_KANSHITSU = 47;          // 汉室
    uint 武将列表_IS_ACTION_DONE = 48;     // 行动完成
    uint 武将列表_IS_ESTIMATED_DEATH = 49; // 预定死亡
    uint 武将列表_ABSENCE_TIMER = 50;      // 不在期间(正在任务期间)
    uint 武将列表_SHOUBYOU = 51;           // 伤病
    uint 武将列表_COMMAND = 52;            // 指挥兵力
    uint 武将列表_DISTRICT_NO = 53;        // 군단번호
    uint 武将列表_ORDER = 54;              // 任务
    uint 武将列表_ORDER_TARGET = 55;       // 任务对象
    uint 武将列表_ORDER_TIMER = 56;        // 任务期间
    uint 武将列表_ITEM_COUNT = 57;         // 道具数量
    uint 武将列表_IS_TAISHU = 58;          // 태수여부
    uint 武将列表_PAY = 59;                // 俸禄
    uint 武将列表_IS_UNITIZE = 60;         // 부대소속
    uint 武将列表_LIKED = 61;              // ~0x6e 친애무장
    uint 武将列表_DISLIKED = 62;           // ~0x73 혐오무장
    uint 武将列表_TEKISEI_枪 = 64;
    uint 武将列表_TEKISEI_戟 = 65;
    uint 武将列表_TEKISEI_弩 = 66;
    uint 武将列表_TEKISEI_骑 = 67;
    uint 武将列表_TEKISEI_兵器 = 68;
    uint 武将列表_TEKISEI_水 = 69;

    uint 武将列表_RECOMMENDED = 80;
    uint 武将列表_SUCCESS_RATE = 81;
    uint 武将列表_REQ_TURNS = 82;
    uint 武将列表_REQ_SKILL = 83;   // 是否拥有任务所需技能
    uint 武将列表_REQ_SKILL2 = 84;  // 是否拥有任务所需技能2
    uint 武将列表_REQ_SKILL3 = 85;  // 是否拥有任务所需技能3
    uint 武将列表_SPEC = 86;        // 县城
    uint 武将列表_SPEC_TYPE = 87;   // 县城类型
    uint 武将列表_AUTO_AFFAIR = 88; // 自动内政
    uint 武将列表_末 = 90;

    uint 势力列表_ID = 0; // FORCE_PROP_ID

    enum TextEffectEnum
    {
        EM_TEXT_EFFECT_NONE = 0,
        EM_TEXT_EFFECT_SHADOW,
        EM_TEXT_EFFECT_OUTLINE,
    };

    // X_DLG_ITEM_TYPE_DYN_TEXT和X_DLG_ITEM_TYPE_SLIDER_TEXT实际都是x_text，
    // 只不过把SLIDER_TXT单独放出来提高slider_on_value_change()的性能
    enum x_dlg_item_type
    {
        X_DLG_ITEM_TYPE_DYN_TEXT = 101,    // 动态文本项
        X_DLG_ITEM_TYPE_SLIDER_TEXT = 102, // 滑块文本项
        X_DLG_ITEM_TYPE_FACE = 103,        // 头像项
        X_DLG_ITEM_TYPE_SLIDER = 104,      // 滑块项
        X_DLG_ITEM_TYPE_LISTVIEW = 105,    // 列表视图项
        X_DLG_ITEM_TYPE_CHART = 106,       // 图表项
        X_DLG_ITEM_TYPE_DYN_IMAGE = 107,   // 动态图片项
        X_DLG_ITEM_TYPE_DYN_SPRITE9 = 108, // 动态sprite9
        X_DLG_ITEM_TYPE_EDIT = 109,        // 编辑框项
        X_DLG_ITEM_TYPE_XBOX = 110,        // Xbox项
        X_DLG_ITEM_TYPE_DYN_XBOX = 111,    // 动态Xbox项
        X_DLG_ITEM_TYPE_TRANS_BTN3 = 112,  // 三态透明按钮项
        X_DLG_ITEM_TYPE_DYN_SPRITE3 = 113, // 动态sprite3
        X_DLG_ITEM_TYPE_IMG_BTN = 114,     // image button
    };

    enum x_table_style
    {
        X_TABLE_STYLE_PLAIN = 0,
        X_TABLE_STYLE_GRID = 1,
    };

    enum x_table_line_type
    {
        X_TABLE_LINE_TYPE_HEADER = 0,
        X_TABLE_LINE_TYPE_ROW = 1,
    };

    enum x_box_tex
    {
        X_BOX_TEX_ONE_SP9 = -100,
        X_BOX_TEX_GOLDEN_BOADER = -101,
        X_BOX_TEX_ROCK_BOADER = -102,
    };

    enum dlg_selector_style
    {
        DLG_SELECTOR_STYLE_POPUP = 0,    // 弹出式选择UI
        DLG_SELECTOR_STYLE_STANDARD = 1, // 标准窗口式选择UI
    };

    enum dlg_selector_action_type
    {
        DLG_SELECTOR_ACT_NONE = -1, // 无指定action
        武将列表类型_吸收 = 1,      //  政治
        武将列表类型_培养 = 2,      //  政治
        // 武将列表类型_培养 = 3, //  政治
        // 武将列表类型_培养 = 4, //  政治
        武将列表类型_生产_枪戟弩 = 5,     //  智力, 能吏
        武将列表类型_生产_马 = 6,         //  智力, 繁殖
        武将列表类型_生产_发明 = 7,       //  智力, 发明
        武将列表类型_生产_造船 = 8,       //  智力, 造船
        武将列表类型_商人 = 9,            //  政治
        武将列表类型_巡查 = 10,           //  统率
        武将列表类型_研究1 = 11,          //  统率, 政治, 智力, 武力, 指导
        武将列表类型_研究2 = 12,          //  统率, 指导
        武将列表类型_研究3 = 13,          //  政治, 指导
        武将列表类型_研究4 = 14,          //  智力, 指导
        武将列表类型_研究5 = 15,          //  武力, 指导
        武将列表类型_征兵 = 16,           //  魅力, 명성
        武将列表类型_亲善 = 17,           //  政治
        武将列表类型_同盟 = 18,           //  军师推荐, 政治, 智力, 论客
        武将列表类型_劝告 = 19,           //  军师推荐, 魅力, 智力
        武将列表类型_停战 = 20,           //  军师推荐, 政治, 智力, 论客
        武将列表类型_俘虏1 = 21,          //  所在, 捕获势力, 日数, 统率, 武力, 智力, 政治, 魅力
        武将列表类型_俘虏2 = 22,          //  所在, 势力, 统率, 武力, 智力, 政治, 魅力
        武将列表类型_俘虏3 = 23,          //  军师推荐, 政治, 智力, 论客
        武将列表类型_援军 = 24,           //  军师推荐, 政治, 智力
        武将列表类型_移动 = 25,           //  身份, 官职, 统率, 武力, 智力, 政治, 魅力
        武将列表类型_探索 = 26,           //  军师推荐, 政治, 眼力
        武将列表类型_登用1 = 27,          //  势力, 身份, 忠诚, 日数, 所属, 所在, 执行, 统率, 武力, 智力, 政治, 魅力
        武将列表类型_登用2 = 28,          //  军师推荐, 魅力
        武将列表类型_褒奖 = 29,           //  忠诚, 道具, 军团, 所在, 身份, 功绩
        武将列表类型_授予 = 30,           //  忠诚, 道具, 军团, 所在, 身份, 功绩
        武将列表类型_召唤 = 31,           //  军团, 所在, 日数, 身份, 统率, 武力, 智力, 政治, 魅力
        武将列表类型_计谋 = 32,           //  军师推荐, 智力
        武将列表类型_训练 = 33,           //  武力
        武将列表类型_军师 = 34,           //  军师, 智力, 政治, 官职, 功绩
        武将列表类型_仲介 = 35,           //  性别, 年龄, 忠诚, 功绩, 军团, 所在, 내조
        武将列表类型_放逐 = 36,           //  势力, 忠诚, 身份, 官职, 统率, 武力, 智力, 政治, 魅力
        武将列表类型_出征 = 37,           //  指挥, 统率, 武力, 智力, 政治, 魅力, 枪兵, 戟兵, 弩兵, 骑兵, 兵器, 水军, 特技
        武将列表类型_运输 = 38,           //  指挥, 统率, 武力, 智力, 政治, 魅力, 枪兵, 戟兵, 弩兵, 骑兵, 兵器, 水军, 特技
        武将列表类型_新武将1 = 39,        //  登场, 年龄, 性别, 统率, 武力, 智力, 政治, 魅力
        武将列表类型_新武将2 = 40,        //  登场年, 出生年, 性别, 统率, 武力, 智力, 政治, 魅力
        武将列表类型_关联 = 41,           //  新武将, 登场年, 出生年, 统率, 武力, 智力, 政治, 魅力
        武将列表类型_评定 = 42,           //  军师, 官职, 功绩, 统率, 武力, 智力, 政治, 魅力
        武将列表类型_意见1 = 43,          //  意见
        武将列表类型_意见2 = 44,          //  行动力, 意见, 执行武将
        武将列表类型_遗迹 = 45,           //  统率, 武力, 智力, 政治, 魅力, 枪兵, 戟兵, 弩兵, 骑兵, 兵器, 水军, 特技
        武将列表类型_庙 = 46,             //  统率, 武力, 智力, 政治, 魅力, 枪兵, 戟兵, 弩兵, 骑兵, 兵器, 水军, 特技
        武将列表类型_继承人 = 47,         //  读音, 年龄, 性别, 君主性别?, 统率, 武力, 智力, 政治, 魅力, 特技
        武将列表类型_待遇？ = 48,         //  势力, 所在, 身份, 忠诚, 统率, 武力, 智力, 政治, 魅力
        武将列表类型_单挑1 = 49,          //  读音, 身份, 成功率, 武力, 体力, 状态, 道具, 강운
        武将列表类型_单挑2 = 50,          //  读音, 武力, 体力, 状态, 道具
        武将列表类型_舌战 = 51,           //  读音, 智力, 道具
        武将列表类型_人选 = 52,           //  读音, 统率, 武力, 智力, 政治, 魅力, 道具
        DLG_SELECTOR_ACT_AA_MARCH = 100,  // 自动组队-出征
        DLG_SELECTOR_ACT_AA_MOVE = 101,   // 自动组队-移动
        DLG_SELECTOR_ACT_AA_SUMMON = 102, // 自动组队-召唤
    };

    enum dlg_selector_area_type
    {
        DLG_SELECTOR_AREA_NONE = 0,            // 无
        DLG_SELECTOR_AREA_ONE_LINE_BUTTON = 1, // 单行按钮
        DLG_SELECTOR_AREA_TWO_LINE_BUTTON = 2, // 两行按钮
    };

    // enum dlg_selector_pos_size_type
    // {
    //     DLG_SELECTOR_POS_SIZE_AUTO = 0,     // 自动计算位置
    //     DLG_SELECTOR_POS_SIZE_ASSIGNED = 1, // 指定位置
    // };

    const array<string> 伤病颜色 = {"", "\x1b[18x", "\x1b[24x", "\x1b[29x"};
    const array<string> 伤病_彩色 = {伤病颜色[0] + "健康", 伤病颜色[1] + "轻伤\x1b[0x", 伤病颜色[2] + "重伤\x1b[0x", 伤病颜色[3] + "濒死\x1b[0x"};
    const array<string> 身份_彩色 = {"\x1b[17x君主\x1b[0x", "\x1b[1x都督\x1b[0x", "\x1b[1x太守\x1b[0x", "一般", "\x1b[2x在野\x1b[0x", "\x1b[24x俘虏\x1b[0x", "\x1b[2x未登场\x1b[0x", "\x1b[18x未发现\x1b[0x", "\x1b[16x死亡\x1b[0x", "无"};
    const array<string> 行动状态_彩色 = {"\x1b[23x未", "\x1b[18x已", "\x1b[24x外", "\x1b[1x军", "\x1b[24x外"};

    /**
     * brief: 清理自动内政官数据(为避免干扰ai的自动内政官，只检查玩家的武将，及force_id<0的武将)
     目前在以下情况下会清理自动内政官数据:
     1. onUnitRemove （仅对出征部队，不包含运输队）
     2. onPersonDied
     3. onPersonChangeForce
     但有些有些情况没考虑，如据点被攻陷，运输完成后留在目标据点这种情况时，person_p的内政官数据都没清理
     虽然过回合时现在应该也有清理内政官数据的逻辑，但好像没清干净（猜测，未验证）
     因此，暂时使用此函数，在连续探索、移动、召唤和自动内政设置的dialog open时，清理一下内政官
     */
    void clean_auto_affair_data()
    {
        // 💡HINT: 不必考虑auto_affair是否开启，因为开启后再关闭依然可能有残余的脏数据
        // ch::set_auto_affairs()中并没有在false时清理内政官数据
        // if (!ch::get_auto_affairs_status())
        //     return;

        // pk::trace("Cleaning auto_affair_data ... START");

        // 1000个武将的循环约2ms左右，感觉可以接受
        for (int i = 0; i < 非贼武将_末; i++)
        {
            pk::person@ person = pk::get_person(i);
            if (person is null)
                continue;

            int person_id = person.get_id();
            int person_force_id = person.get_force_id();
            personinfo@ person_p = ch::get_person_p(person_id);

            // 为避免干扰ai的自动内政官，只检查玩家的武将，或force_id<0的武将
            // "武将改投其它势力"的情况已在onPersonChangeForce中处理，因此这里不必考虑
            if (person_force_id >= 0 && !person.is_player())
                continue;

            if (person_p.auto_affairs_base == 255 && person_p.auto_affairs_role == 255)
            {
                // 武将没有任何自动内政官数据，跳过
                continue;
            }

            // 在野, 俘虏, 未登场, 未发现, 死亡
            bool need_clean_check_mibun = (person.mibun >= 身份_在野 && person.mibun <= 身份_死亡 ? true : false);
            int base_id = person_p.auto_affairs_base;

            // 武将改投其它势力的情形已在onPersonChangeForce中处理，因此这里不必考虑
            if (need_clean_check_mibun || person.service != base_id)
            {
                // 自动内政相关重置
                int role_id = person_p.auto_affairs_role;
                if (ch::is_auto_affairs_role(role_id))
                {
                    if (pk::is_valid_base_id(base_id))
                        ch::get_baseIA(base_id).set_charge(-1, role_id - 1);
                    person_p.auto_affairs_base = 255;
                    person_p.auto_affairs_role = 255;
                    内政自动::calculate_building2(pk::get_building(base_id), false);
                }

                pk::trace("cleaned invalid auto_affair_data for: " + pk::decode(pk::get_name(person)) + ", person base: " + base_id + ", actual service: " + person.service + ", mibun: " + ch::get_mibun_name(person.mibun));
            }
        }
        // pk::trace("Cleaning auto_affair_data ... END");
    }

    string get_auto_affair_name(int affair_id)
    {
        string charge_name = '';
        switch (affair_id)
        {
            case 内政自动化_巡查:
                charge_name = '巡查';
                break;
            case 内政自动化_训练:
                charge_name = '训练';
                break;
            case 内政自动化_招兵:
                charge_name = '招兵';
                break;
            case 内政自动化_兵装:
                charge_name = '兵装';
                break;
            case 内政自动化_育马:
                charge_name = '育马';
                break;
            case 内政自动化_攻具:
                charge_name = '攻具';
                break;
            case 内政自动化_造船:
                charge_name = '造船';
                break;
        }
        return charge_name;
    }

    int get_best_tekisei(array<pk::person@> person_list, int heishu_id)
    {
        int best_tekisei = 0;
        for (uint i = 0; i < person_list.length; ++i)
        {
            if (person_list[i] !is null)
            {
                if (person_list[i].tekisei[heishu_id] > best_tekisei)
                    best_tekisei = person_list[i].tekisei[heishu_id];
            }
            // pk::trace("兵种"+heishu_id+"最佳适性"+best_tekisei);
        }
        return best_tekisei;
    }

    // 获取array<person>的已拥有且非重复的特技
    array<int> get_distinct_available_skills(array<pk::person@> arr_person, string&inout avail_skill_text = "")
    {
        array<int> arr_avail_skill;

        for (uint i = 0; i < arr_person.length; i++)
        {
            array<int> skills_temp = pub::person::get_available_skills(arr_person[i]);
            for (uint j = 0; j < skills_temp.length; j++)
            {
                // if (array_binary_search(arr_avail_skill, skills_temp[j]) < 0)
                if (arr_avail_skill.find(skills_temp[j]) < 0)
                {
                    avail_skill_text += pk::get_name(pk::get_skill(skills_temp[j])) + " ";
                    arr_avail_skill.insertLast(skills_temp[j]);
                }
            }
        }

        return arr_avail_skill;
    }

    // 获取所在的名称，所在可能是building或unit
    string get_location_name(int location_id)
    {
        if (location_id >= 0 and location_id < 据点_末) // 0~86
            return pk::get_name(pk::get_building(location_id));
        else if (location_id >= 据点_末 and location_id < 据点_末 + 部队_最大) // 部队: 87~1086
        {
            pk::unit@ unit = pk::hex_object_to_unit(pk::get_hex_object(location_id));
            return pk::get_name(unit);
            // return pk::decode(pk::get_name(pk::get_unit(location_id)));
        }
        else
            return "";
    }

    /**
     * @brief 获取相同的组队index
     * 兵器_冲车/木兽视为相同；兵器_井阑/投石视为相同；兵器_楼船/斗舰视为相同
     */
    int get_same_auto_army(int land_weapon_id, array<int> members, int player_id = -1)
    {
        int found_idx = -1;

        for (uint i = 0; i < 组队数_末; ++i)
        {
            autoarmyinfo@ ori_army = ch::get_autoarmy_p(i, player_id);
            if (ori_army is null)
                continue;

            if (ori_army.member[0] == -1)
            {
                // 组队信息已到最后一个
                // found_idx = i;
                break;
            }

            if (pub::is_same_weapon(ori_army.ground_weapon, land_weapon_id))
            {
                array<int> ori_members = {int(ori_army.member[0]), int(ori_army.member[1]), int(ori_army.member[2])};
                // array<int> selected_members = {_dlg_deploy.members[0], _dlg_deploy.members[1], _dlg_deploy.members[2]};
                // pk::trace("ori_members: " + ori_members[0] + ", " + ori_members[1] + ", " + ori_members[2] + ", selected_members: " + members[0] + ", " + members[1] + ", " + members[2]);

                if (pub::array::is_set_equal_3(ori_members, members))
                {
                    found_idx = i;
                    // pk::message_box("found same auto_army idx: " + i + "");
                    break;
                }
            }
        }

        return found_idx;
    }

    /**
     * @brief 比较两种weapon是否相同
     * 兵器_冲车/木兽视为相同；兵器_井阑/投石视为相同；兵器_楼船/斗舰视为相同
     */
    bool is_same_weapon(int weapon1, int weapon2)
    {
        if (weapon1 <= 兵器_战马 || weapon1 == 兵器_走舸)
        {
            return (weapon1 == weapon2 ? true : false);
        }

        if (weapon1 >= 兵器_楼船)
        {
            return (weapon2 == 兵器_楼船 || weapon2 == 兵器_斗舰) ? true : false;
        }

        if (weapon1 == 兵器_冲车 || weapon1 == 兵器_木兽)
        {
            return weapon2 == 兵器_冲车 || weapon2 == 兵器_木兽 ? true : false;
        }

        if (weapon1 == 兵器_井阑 || weapon1 == 兵器_投石)
        {
            return weapon2 == 兵器_井阑 || weapon2 == 兵器_投石 ? true : false;
        }

        return false;
    }

    namespace array
    {
        array<string> int_array_to_string_array(array<int> arr_int)
        {
            array<string> arr_string;
            for (uint i = 0; i < arr_int.length; ++i)
                arr_string.insertLast(arr_int[i] + "");

            return arr_string;
        }

        /**
         * @brief 按集合比较两个长度为 3 的数组内容（无视顺序）
         */
        bool is_set_equal_3(const array<int>& a, const array<int>& b)
        {
            // 1. 提取到局部变量（快速访问，避免多次索引数组）
            int a0 = a[0], a1 = a[1], a2 = a[2];
            int b0 = b[0], b1 = b[1], b2 = b[2];

            // 2. 局部排序 (Network Sort 简化版)
            // 将 a 序列化为从小到大：a0 <= a1 <= a2
            int t;
            if (a0 > a1)
            {
                t = a0;
                a0 = a1;
                a1 = t;
            }
            if (a1 > a2)
            {
                t = a1;
                a1 = a2;
                a2 = t;
            }
            if (a0 > a1)
            {
                t = a0;
                a0 = a1;
                a1 = t;
            }

            // 将 b 序列化为从小到大：b0 <= b1 <= b2
            if (b0 > b1)
            {
                t = b0;
                b0 = b1;
                b1 = t;
            }
            if (b1 > b2)
            {
                t = b1;
                b1 = b2;
                b2 = t;
            }
            if (b0 > b1)
            {
                t = b0;
                b0 = b1;
                b1 = t;
            }

            // 3. 逐位对比
            // 排序后，如果集合内容一致，对应的位置必然相等
            return (a0 == b0 && a1 == b1 && a2 == b2);
        }
    } // namespace array

    namespace building
    {
        bool if_drills_ended(pk::building@ building)
        {
            int base_id = building.get_id();

            if (城市_襄平 <= base_id and base_id < 城市_末)
                return pk::building_to_city(building).drills_ended;
            if (建筑_关卡开始 <= base_id and base_id < 建筑_关卡末)
                return pk::building_to_gate(building).drills_ended;
            if (建筑_港口开始 <= base_id and base_id < 建筑_港口末)
                return pk::building_to_port(building).drills_ended;

            return true;
        }

        // 2026.02.27 尚未用到，暂时注释掉，用到时再启用
        // // 0瘟疫 1蝗虫 2丰收
        // bool if_has_disaster(int id, int type)
        // {
        //     pk::building@ building = pk::get_building(id);
        //     if (building is null)
        //         return false;

        //     pk::city@ city = pk::get_city(pk::get_city_id(building.pos));

        //     if (city.ekibyou and type == 0)
        //         return true; // 瘟疫
        //     if (city.inago and type == 1)
        //         return true; // 蝗虫
        //     if (city.housaku and type == 2)
        //         return true; // 丰收

        //     return false;
        // }
    } // namespace building

    namespace person
    {
        // string get_mibun_name_colored(int mibun)
        // {
        //     if (mibun < 0 || mibun >= 身份_末)
        //         return "";

        //     array<string> arr_mibun_color = {
        //         "\x1b[17x", // 君主
        //         "\x1b[1x",  // 都督
        //         "\x1b[1x",  // 太守
        //         "",         // 一般
        //         "\x1b[2x",  // 在野
        //         "\x1b[24x", // 俘虏
        //         "\x1b[2x",  // 未登场
        //         "\x1b[18x", // 未发现
        //         "\x1b[16x", // 死亡
        //         "",         // 无
        //     };

        //     return arr_mibun_color[mibun] + ch::get_mibun_name(mibun) + "\x1b[0x";
        // }

        string get_names(array<int> arr_person_id)
        {
            string output;
            uint arr_len = arr_person_id.length;

            for (uint i = 0; i < arr_len; ++i)
            {
                int person_id = arr_person_id[i];
                if (person_id < 0 || person_id >= 武将_末)
                    continue;

                pk::person@ person = pk::get_person(person_id);

                output += pk::get_name(person) + " ";
            }

            uint str_len = output.length();
            if (str_len > 0)
            {
                output = output.substr(0, str_len - 1);
            }

            return output;
        }

        // 获取武将当前可用特技id
        array<int> get_available_skills(pk::person@ person)
        {
            array<int> avail_skills;

            if (person is null)
                return avail_skills;

            if (person.skill >= 0)
                avail_skills.insertLast(person.skill);

            if (person.skill2 >= 0 && int(person.kouseki) >= pk::get_kouseki_limit(0))
                avail_skills.insertLast(person.skill2);

            if (person.skill3 >= 0 && int(person.kouseki) >= pk::get_kouseki_limit(1))
                avail_skills.insertLast(person.skill3);

            return avail_skills;
        }

        string get_skill_name(pk::person@ person, int skill_index)
        {
            string tmp_str = "";

            if (skill_index == 1 && person.skill >= 0)
            {
                return pk::get_name(pk::get_skill(person.skill));
            }

            if (skill_index == 2 && person.skill2 >= 0)
            {
                tmp_str = pk::get_name(pk::get_skill(person.skill2));
                if (int(person.kouseki) < pk::get_kouseki_limit(0))
                    tmp_str = "\x1b[25x" + pub::string::remove_s11_color_code(tmp_str);
                return tmp_str;
            }

            if (skill_index == 3 && person.skill3 >= 0)
            {
                tmp_str = pk::get_name(pk::get_skill(person.skill3));
                if (int(person.kouseki) < pk::get_kouseki_limit(1))
                    tmp_str = "\x1b[25x" + pub::string::remove_s11_color_code(tmp_str);
                return tmp_str;
            }

            return "";
        }

        // 按功绩获取特技名称，如功阶未达则特技名为灰色
        string get_skill_name_kouseki(int skill_id, int person_kouseki = 0, int kouseki_limit = 30000)
        {
            if (skill_id < 0)
                return "";

            pk::skill@ skill = pk::get_skill(skill_id);
            // tmp_str = skill.name;
            if (skill is null)
                return "";

            if (person_kouseki < kouseki_limit)
                return "\x1b[25x" + pub::string::remove_s11_color_code(skill.name);

            return skill.name;
        }

        int16 get_next_skill(pk::person@ person)
        {
            int16 next_skill_id = -1;
            if (int(person.kouseki) < pk::get_kouseki_limit(0))
            {
                if (person.skill2 >= 0)
                    next_skill_id = person.skill2;
                else if (person.skill3 >= 0)
                    next_skill_id = person.skill3;
            }
            else if (int(person.kouseki) < pk::get_kouseki_limit(1))
            {
                if (person.skill3 >= 0)
                    next_skill_id = person.skill3;
            }

            return next_skill_id;
        }

        int get_next_skill_required_kouseki(pk::person@ person)
        {
            int req_kouseki;
            if (person.skill2 < 0 && person.skill3 < 0)
                req_kouseki = 0;
            else if (person.skill2 >= 0 && person.skill3 < 0)
            {
                if (int(person.kouseki) < pk::get_kouseki_limit(0))
                    req_kouseki = pk::get_kouseki_limit(0) - person.kouseki;
                else
                    req_kouseki = 0;
            }
            else if (person.skill2 >= 0 && person.skill3 >= 0)
            {
                if (int(person.kouseki) < pk::get_kouseki_limit(0))
                    req_kouseki = pk::get_kouseki_limit(0) - person.kouseki;
                else if (int(person.kouseki) < pk::get_kouseki_limit(1))
                    req_kouseki = pk::get_kouseki_limit(1) - person.kouseki;
                else
                    req_kouseki = 0;
            }
            else if (person.skill2 < 0 && person.skill3 >= 0)
            {
                if (int(person.kouseki) < pk::get_kouseki_limit(1))
                    req_kouseki = pk::get_kouseki_limit(1) - person.kouseki;
                else
                    req_kouseki = 0;
            }

            return req_kouseki;
        }

        string get_next_skill_required_kouseki_colored(pk::person@ person)
        {
            int req_kouseki = get_next_skill_required_kouseki(person);
            string color = "";
            if (req_kouseki >= 1 && req_kouseki <= 999)
                color = "\x1b[1x";
            if (req_kouseki >= 1000 && req_kouseki <= 2999)
                color = "\x1b[2x";
            if (req_kouseki >= 3000 && req_kouseki <= 5999)
                color = "\x1b[19x";

            return color + req_kouseki + "\x1b[0x";
        }

        string get_stat_colored(int stat_value)
        {
            array<float> stat_colors = {1.9, 1.6, 1.2, 0.8};
            return pub::string::format_num_colored(stat_value, 50, stat_colors);
        }

        string get_tekisei_level(int tekisei)
        {
            if (tekisei < 0)
                return "";

            pk::tekisei_ex@ tekisei_ex = pk::get_tekisei_ex(tekisei);

            if (tekisei_ex is null)
                return "";

            return tekisei_ex.name;

            // if (tekisei == 0)
            //     return "C";
            // if (tekisei == 1)
            //     return "B";
            // if (tekisei == 2)
            //     return "A";
            // if (tekisei == 3)
            //     return "S";
            // if (tekisei >= 4)
            //     return "S" + (tekisei - 3);

            // return "C";
        }

        string get_tekisei_level_colored(int tekisei)
        {
            string color = "";
            if (tekisei == 0 && tekisei <= 5) // C
                color = "\x1b[18x";
            if (tekisei >= 2 && tekisei <= 5) // A ~ S2
                color = "\x1b[2x";
            if (tekisei >= 6 && tekisei <= 9) // S3 ~ S6
                color = "\x1b[1x";
            if (tekisei >= 10) // S7+
                color = "\x1b[16x";

            return color + get_tekisei_level(tekisei) + "\x1b[x";
        }
    } // namespace person

    namespace string
    {
        // 2026.02.27 尚未用到，暂时注释掉，用到时再启用
        // 格式化数字-中国习惯: 分隔符在万位
        // @param a 需要格式化的整数
        // @return 使用中文习惯格式化的数字字符串，万位使用逗号分隔
        // string format_num_CN(int a)
        // {
        //     string tmp = a + "";
        //     if (a >= 10000)
        //     {
        //         return tmp.substr(0, tmp.length() - 4) + "," + tmp.substr(tmp.length() - 4, 4);
        //     }
        //     return a + "";
        // }

        // 2026.02.27 尚未用到，暂时注释掉，用到时再启用
        // 格式化数字-中国习惯-带颜色: 分隔符在万位
        // @param num 需要格式化的数字
        // @param base_number 基准数字，用于计算颜色
        // @param arr_ratio 颜色比率数组，默认值为{4, 2, 0.6, 0.3}
        // @param show_sign 是否显示符号，默认为false
        // @return 带颜色标记的格式化数字字符串
        // string format_num_CN_colored(int num, float base_number, array<float> arr_ratio = {4, 2, 0.6, 0.3}, bool show_sign = false)
        // {
        //     string tmp;
        //     string tmp2 = format_num_colored(num, base_number, arr_ratio, show_sign);
        //     if (num >= 10000)
        //     {
        //         tmp = num + "";
        //         tmp = tmp.substr(0, tmp.length() - 4) + "," + tmp.substr(tmp.length() - 4, 4);
        //         tmp2 = replace(tmp2, num + "", tmp);
        //     }
        //     return tmp2;
        // }

        // 2026.02.27 尚未用到，暂时注释掉，用到时再启用
        // 格式化数字-缩写-中国习惯: 默认超过10万，输出xx万
        // @param num 需要格式化的数字
        // @param threshold 阈值。如threshold为10，则对大于等于10万的数字进行缩写
        // @return 格式化后的数字字符串，大数值会用"万"作为单位
        // string format_num_CN_abbrev(int num, int threshold = 10)
        // {
        //     if (num >= 10000 * threshold) // 超过10万 以万输出
        //     {
        //         return (num + 5000) / 10000 + "万";
        //     }
        //     return num + "";
        // }

        // 按照数值所在区间从高到低，以"蓝-绿-白-黄-红"显示数字
        // @param number 需要着色的数字
        // @param base_number 基准数字，用于计算比率
        // @param arr_ratio 颜色比率数组，默认值为{4, 2, 0.6, 0.3}
        // @param show_sign 是否显示符号，默认为false
        // @param show_percent 是否显示百分号，默认为false
        // @return 带颜色标记的数字字符串
        string format_num_colored(float number, float base_number, array<float> arr_ratio = {4, 2, 0.6, 0.3}, bool show_sign = false, bool show_percent = false)
        {
            float ratio = 0;
            string sign = (show_sign && number >= 0) ? "+" : "";
            string percent = show_percent ? "%" : "";
            if (arr_ratio.length <= 3)
                arr_ratio = {4, 2, 0.6, 0.3};

            if (base_number != 0)
                ratio = number / base_number;

            if (ratio >= arr_ratio[0]) // Best
                return pk::format("\x1b[1x{}{}{}\x1b[0x", sign, number, percent);
            else if (ratio < arr_ratio[0] && ratio >= arr_ratio[1]) // Good
                return pk::format("\x1b[2x{}{}{}\x1b[0x", sign, number, percent);
            else if (ratio < arr_ratio[1] && ratio >= arr_ratio[2]) // Normal
                return pk::format("{}{}{}", sign, number, percent);
            else if (ratio < arr_ratio[2] && ratio >= arr_ratio[3]) // NG
                return pk::format("\x1b[18x{}{}{}\x1b[0x", sign, number, percent);
            else // Bad
                return pk::format("\x1b[27x{}{}{}\x1b[0x", sign, number, percent);
        }

        // 2026.02.27 尚未用到，暂时注释掉，用到时再启用
        // 按照数值所在区间从高到低，以"红-黄-白-绿-蓝"显示数字
        // @param number 需要着色的数字
        // @param base_number 基准数字，用于计算比率
        // @param arr_ratio 颜色比率数组，默认值为{4, 2, 0.6, 0.3}
        // @param show_sign 是否显示符号，默认为false
        // @param show_percent 是否显示百分号，默认为false
        // @return 带颜色标记的数字字符串
        // string format_num_colored2(float number, float base_number, array<float> arr_ratio = {4, 2, 0.6, 0.3}, bool show_sign = false, bool show_percent = false)
        // {
        //     float ratio = 0;
        //     string sign = (show_sign && number <= 3) ? "+" : "";
        //     string percent = show_percent ? "%" : "";
        //     if (arr_ratio.length == 0)
        //         arr_ratio = {4, 2, 0.6, 0.3};

        //     if (base_number != 0)
        //         ratio = number / base_number;

        //     if (ratio >= arr_ratio[0]) // Bad
        //         return pk::format("\x1b[27x{}{}{}\x1b[0x", sign, number, percent);
        //     else if (ratio < arr_ratio[0] && ratio >= arr_ratio[1]) // NG
        //         return pk::format("\x1b[18x{}{}{}\x1b[0x", sign, number, percent);
        //     else if (ratio < arr_ratio[1] && ratio >= arr_ratio[2]) // Normal
        //         return pk::format("{}{}{}", sign, number, percent);
        //     else if (ratio < arr_ratio[2] && ratio >= arr_ratio[3]) // Good
        //         return pk::format("\x1b[2x{}{}{}\x1b[0x", sign, number, percent);
        //     else // Best
        //         return pk::format("\x1b[1x{}{}{}\x1b[0x", sign, number, percent);
        // }

        // 2026.02.27 尚未用到，暂时注释掉，用到时再启用
        // 比较两个bool值, 返回显示前后变化的文本
        // string get_difference_text_colored(bool before, bool after)
        // {
        //     if (before && after)
        //         return "\x1b[2x○\x1b[0x|\x1b[2x○";
        //     if (!before && !after)
        //         return "×|×";
        //     if (before && !after)
        //         return "\x1b[2x○\x1b[0x|\x1b[18x×";
        //     else if (!before && after)
        //         return "×|\x1b[2x○";

        //     return "";
        // }

        // 2026.02.27 尚未用到，暂时注释掉，用到时再启用
        // 比较两个int值, 返回显示前后变化的文本
        // string get_difference_text_colored(int before, int after)
        // {
        //     if (before == after)
        //         return before + "|" + after;
        //     if (before > after)
        //         return before + "|\x1b[18x" + after;
        //     else
        //         return before + "|\x1b[2x" + after;
        // }

        // 2026.02.27 尚未用到，暂时注释掉，用到时再启用
        // 将输入字符串从左侧填充至指定长度
        // @param origin_str 原始字符串
        // @param target_length 目标长度
        // @param pad_with 用于填充的字符，默认为空格
        // @return 左侧填充后的字符串
        // string lpad(const string&in origin_str, uint target_length, const string&in pad_with = " ")
        // {
        //     string padChar = pad_with.length() > 0 ? pad_with.substr(0, 1) : " ";
        //     int desiredLength = int(target_length);
        //     int currentLength = int(origin_str.length());
        //     if (currentLength >= desiredLength)
        //         return origin_str;
        //     string padding;
        //     for (int i = 0; i < desiredLength - currentLength; ++i)
        //         padding += padChar;
        //     return padding + origin_str;
        // }

        // 从字符串中移除san11默认的颜色代码
        // @param origin_str 原始包含颜色代码的字符串
        // @return 移除颜色代码后的纯文本字符串
        string remove_s11_color_code(const string&in origin_str)
        {
            string result = origin_str;
            const string digits = "0123456789";
            uint pos = 0;

            while (true)
            {
                int found = result.findFirst("\x1b[", pos);
                if (found < 0)
                    break;
                pos = uint(found);
                uint numStart = pos + 2;

                int nonDigit = result.findFirstNotOf(digits, numStart);

                // 用 substr 获取位置上的一个字符，再与 "x" 比较
                if (nonDigit > int(numStart) && result.substr(uint(nonDigit), 1) == "x")
                {
                    int count = int(uint(nonDigit) - pos + 1);
                    result.erase(pos, count);
                    // 删除后 pos 就是下一字符，无需增加
                }
                else
                {
                    // 无效序列，跳过当前前缀
                    pos = numStart;
                }
            }

            return result;
        }

        // 替换字符串中所有指定的子串
        // @param origin_str 原始字符串
        // @param old_str 需要被替换的子串
        // @param new_str 用来替换的新子串
        // @return 替换后的字符串
        string replace(const string&in origin_str, const string&in old_str, const string&in new_str)
        {
            if (old_str.length() == 0)
                return origin_str;
            string result = "";
            uint start = 0;
            int pos = 0;
            while ((pos = origin_str.findFirst(old_str, start)) != -1)
            {
                result += origin_str.substr(start, pos - start);
                result += new_str;
                start = pos + old_str.length();
            }
            result += origin_str.substr(start);
            return result;
        }

        // 辅助函数：去除字符串两端的空白字符
        string trim(const string&in str)
        {
            int start = 0;
            int end = int(str.length()) - 1;

            while (start <= end && (str[start] == " "[0] || str[start] == "\t"[0] || str[start] == "\r"[0] || str[start] == "\n"[0]))
            {
                start++;
            }

            while (end >= start && (str[start] == " "[0] || str[start] == "\t"[0] || str[start] == "\r"[0] || str[start] == "\n"[0]))
            {
                end--;
            }

            if (start > end)
                return "";
            return str.substr(start, end - start + 1);
        }

        // 2026.02.27 尚未用到，暂时注释掉，用到时再启用
        /**
         * 字符串从右向左提取指定数量的字符。
         * @param s 要操作的字符串。
         * @param n 要提取的字符数量。
         * @return 提取到的子字符串。
         */
        // string right(const string& src, int n)
        // {
        //     int len = src.length();

        //     // 边界检查：如果 n 大于或等于字符串长度，返回整个字符串
        //     if (n >= len)
        //     {
        //         return src;
        //     }

        //     // 如果 n 小于等于 0，返回空字符串
        //     if (n <= 0)
        //     {
        //         return "";
        //     }

        //     // 计算起始索引
        //     int start_index = len - n;

        //     // 提取子字符串 (从 start_index 开始，提取 n 个字符)
        //     return src.substr(start_index, n);
        // }

    } // namespace string

    namespace unit
    {
        int calc_required_food(int troops, int req_days)
        {
            int amount1 = troops * UNIT_FOOD_USE::基础耗粮;
            int 每旬耗粮;

            if (amount1 % 1000 == 0)
                每旬耗粮 = int(amount1 / 1000);
            else
                每旬耗粮 = int(amount1 / 1000) + 1;

            int food = int(req_days / 10 * 每旬耗粮);
            // pk::trace(pk::format("000000 troops: {}, req_days: {}, 军粮数: {}", troops, req_days, food));
            if (food % UNIT_FOOD_USE::基础耗粮 > 0)
                food += UNIT_FOOD_USE::基础耗粮;
            // pk::trace(pk::format("111111 troops: {}, req_days: {}, 军粮数: {}", troops, req_days, food));
            return food;
        }

        string get_status_name(int status_id)
        {
            switch (status_id)
            {
                case 部队状态_通常:
                    return "通常";
                case 部队状态_混乱:
                    return "混乱";
                case 部队状态_伪报:
                    return "伪报";
                case 部队状态_暴走:
                    return "挑衅";
                case 部队状态_止步:
                    return "止步";
                case 部队状态_动摇:
                    return "动摇";
                case 部队状态_中毒:
                    return "中毒";
                default:
                    return status_id + "";
            }
        }

        string get_order_name(int unit_order_id)
        {
            switch (unit_order_id)
            {
                case 部队任务_待命:
                    return "待命";
                case 部队任务_移动:
                    return "移动";
                case 部队任务_设置:
                    return "设置";
                case 部队任务_攻击:
                    return "攻击";
                case 部队任务_撤退:
                    return "撤退";
                case 部队任务_拦截:
                    return "拦截";
                case 部队任务_护卫:
                    return "护卫";
                case 部队任务_攻城:
                    return "攻城";
                case 部队任务_修复:
                    return "修复";
                case 部队任务_征服:
                    return "征服";
                case 部队任务_补给:
                    return "补给";
                case 部队任务_歼灭:
                    return "歼灭";
                case 部队任务_追随:
                    return "追随";
                default:
                    return unit_order_id + "";
            }
        }
    } // namespace unit

    class AutoArmyData
    {
        int auto_army_idx = -1;
        int service_id = -1;
        string service_name = "";
        array<int16> member_ids(3, -1);
        array<string> member_names(3);
        array<uint8> member_status(3, 1); // 0: unaviable; 1: avaiable
        uint avail_member_count = 0;
        int land_weapon_id;
        string land_weapon_name;
        int8 sea_weapon_id;
        string sea_weapon_name;
        int best_land_tekisei_id = -1;
        string best_land_tekisei_name;
        int best_navy_tekisei_id = -1;
        string best_navy_tekisei_name;
        int 基础光环范围 = 0;
        array<int> arr_skill_id;
        string skill_name_of_all_members;
        uint16 troops = 0;
        uint16 gold = 0;
        uint16 food = 0;
        uint freq = 0;
        uint sort_score = 0;

        // 获取可用的member_ids
        array<int> get_avail_member_ids()
        {
            array<int> avail_member_ids(3, -1);
            avail_member_ids[0] = this.member_ids[0];
            int dupty1_id = this.member_ids[1];
            int dupty2_id = this.member_ids[2];

            if (this.member_status[1] != 0)
            {
                avail_member_ids[1] = dupty1_id;
                if (this.member_status[2] != 0)
                {
                    avail_member_ids[2] = dupty2_id;
                }
            }
            else
            {
                // 副将1不可用而副将2可用，则将副将2设为副将1
                if (this.member_status[2] != 0)
                {
                    avail_member_ids[1] = dupty2_id;
                }
            }

            return avail_member_ids;
        }

        // 根据member的状态设置最佳适性信息
        void set_best_tekisei_info()
        {
            for (uint i = 0; i < 3; ++i)
            {
                int member_id = member_ids[i];
                if (member_id < 0 || member_status[i] == 0)
                    continue;

                pk::person@ person = pk::get_person(member_id);
                int land_tekisei_id = person.tekisei[pk::weapon_id_to_heishu(land_weapon_id)];
                if (land_tekisei_id > best_land_tekisei_id)
                    best_land_tekisei_id = land_tekisei_id;

                int navy_tekisei_id = person.tekisei[兵种_水军];
                if (navy_tekisei_id > best_navy_tekisei_id)
                    best_navy_tekisei_id = navy_tekisei_id;
            }

            best_land_tekisei_name = pub::person::get_tekisei_level_colored(best_land_tekisei_id);
            best_navy_tekisei_name = pub::person::get_tekisei_level_colored(best_navy_tekisei_id);
        }

        // 根据可用的武将id数组，设置auto_army_members的信息
        void set_members(array<int16> auto_army_members, array<int> idle_person_ids)
        {
            for (int i = 0; i < 3; ++i)
            {
                int member_id = auto_army_members[i];
                if (member_id < 0)
                    continue; // 为避免副将1为空但有副将2的情况，这里不break

                pk::person@ member = pk::get_person(member_id);
                this.member_ids[i] = member_id;
                this.member_names[i] = pk::get_name(member);
                this.member_status[i] = 1;
                if (i > 0) // 查找副将的availability
                {
                    if (idle_person_ids.find(member_id) >= 0)
                    {
                        // 副将1可用：+100排序分；// 副将2可用：+80排序分
                        this.member_status[i] = 1;
                        this.sort_score += 100 - 20 * (i - 1);
                        this.avail_member_count++;
                    }
                    else
                    {
                        this.member_status[i] = 0;
                        this.member_names[i] = "\x1b[20x" + this.member_names[i];
                    }
                }
                else
                {
                    // 进入到这里时，主将必然可用
                    this.service_id = member.service;
                    if (this.service_id >= 0)
                        this.service_name = pk::get_name(pk::get_building(this.service_id));
                    this.avail_member_count++;
                }
            }
        }

        // 设置光环信息
        void set_halo_info()
        {
            if (this.member_ids[0] < 0)
                return;

            pk::person@ leader = pk::get_person(this.member_ids[0]);
            if (leader is null)
                return;

            this.基础光环范围 = pk::get_halo_range(leader, 0);
        }

        // 根据member的状态设置特技信息
        void set_skill_info()
        {
            array<pk::person@> arr_avail_member;
            for (uint i = 0; i < 3; ++i)
            {
                int member_id = member_ids[i];
                if (member_id < 0 || member_status[i] == 0)
                    continue;

                pk::person@ person = pk::get_person(member_id);
                arr_avail_member.insertLast(person);
                // array<int> arr_skill_id_to_find = {person.skill, person.skill2, person.skill3};
                // for (int j = 0; j < 3; ++j)
                // {
                //     int skill_id = arr_skill_id_to_find[j];

                //     if (skill_id >= 0 && (j == 0 ? true : int(person.kouseki) >= pk::get_kouseki_limit(j - 1)))
                //     {
                //         if (this.arr_skill_id.find(skill_id) < 0)
                //         {
                //             this.arr_skill_id.insertLast(skill_id);
                //             skill_name_of_all_members += pk::get_skill(skill_id).name + " ";
                //         }
                //     }
                // }
            }

            this.arr_skill_id = pub::get_distinct_available_skills(arr_avail_member, this.skill_name_of_all_members);
        }

        // 获取适用于DlgSelector的line_data
        array<string> to_selector_line_data()
        {
            array<string> line_data(13);
            line_data[0] = this.auto_army_idx + "";
            line_data[1] = this.service_name;
            line_data[2] = this.member_names[0];
            line_data[3] = this.member_names[1];
            line_data[4] = this.member_names[2];
            line_data[5] = pk::encode(this.land_weapon_name);
            line_data[6] = this.best_land_tekisei_name;
            line_data[7] = pk::encode(this.sea_weapon_name);
            line_data[8] = this.best_navy_tekisei_name;
            line_data[9] = (this.基础光环范围 > 0 ? "\x1b[2x" + this.基础光环范围 : pk::encode("无"));
            line_data[10] = this.skill_name_of_all_members;
            line_data[11] = this.freq + "";
            line_data[12] = this.avail_member_count + "";

            return line_data;
        }

        // 获取适用于DlgSelector的line_int_value
        array<int> to_selector_line_int_value()
        {
            array<int> int_value(13);
            int_value[0] = this.auto_army_idx;
            int_value[1] = this.service_id;
            int_value[2] = this.member_ids[0];
            int_value[3] = this.member_ids[1];
            int_value[4] = this.member_ids[2];
            int_value[5] = this.land_weapon_id;
            int_value[6] = this.best_land_tekisei_id;
            int_value[7] = this.sea_weapon_id;
            int_value[8] = this.best_navy_tekisei_id;
            int_value[9] = this.基础光环范围;
            int_value[10] = 0;
            int_value[11] = this.freq;
            int_value[12] = this.avail_member_count;

            return int_value;
        }

    } // class AutoArmySelectorInfo

    /**
     * @brief 获取指定据点中，符合条件的自动组队数据
     * ground_weapon_id: -1 for all weapons
     */
    array<AutoArmyData> get_auto_army_data(array<pk::building@> arr_building, int ground_weapon_id, int player_id = -1)
    {
        array<AutoArmyData> arr_army_data;
        array<int> arr_idle_person_id;

        // 为加速查找，把idle_person_list的person_id保存到扁平数组中
        for (uint i = 0; i < arr_building.length; ++i)
        {
            pk::building@ building = arr_building[i];
            pk::list<pk::person@> idle_person_list = pk::get_idle_person_list(building);
            int idle_person_count = idle_person_list.count;

            for (int j = 0; j < idle_person_count; ++j)
            {
                arr_idle_person_id.insertLast(idle_person_list[j].id);
            }
        }

        if (arr_idle_person_id.length == 0)
            return arr_army_data;

        // pk::trace("arr_idle_person_id.length: " + arr_idle_person_id.length);
        int leader_id = -1, dupty1_id = -1, dupty2_id = -1;

        for (uint i = 0; i < 组队数_末; ++i)
        {
            auto autoarmyinfo = ch::get_autoarmy_p(i, player_id);

            if (autoarmyinfo is null)
                continue;
            // pk::trace(pk::format("===== i:{},数组武器：{}，主将: {}, 副将1: {}, 副将2: {}", i, pk::decode(ch::get_weapon_name(autoarmyinfo.ground_weapon)), autoarmyinfo.member[0], autoarmyinfo.member[1], autoarmyinfo.member[2]));

            leader_id = autoarmyinfo.member[0];
            if (leader_id == -1)
                break; // 无主将时说明到末尾，退出循环

            if (ground_weapon_id != -1 && ground_weapon_id <= 兵器_战马 && autoarmyinfo.ground_weapon != ground_weapon_id)
                continue; // 如果部队兵装不符，不进入判断

            if ((ground_weapon_id == 兵器_冲车 || ground_weapon_id == 兵器_木兽) && (autoarmyinfo.ground_weapon != 兵器_冲车 && autoarmyinfo.ground_weapon != 兵器_木兽))
                continue;

            if ((ground_weapon_id == 兵器_井阑 || ground_weapon_id == 兵器_投石) && (autoarmyinfo.ground_weapon != 兵器_井阑 && autoarmyinfo.ground_weapon != 兵器_投石))
                continue;

            if (arr_idle_person_id.find(leader_id) < 0)
                continue; // 如果主将不在idle_person_list中，则不进入判断

            AutoArmyData army;
            army.auto_army_idx = i;
            army.set_members(autoarmyinfo.member, arr_idle_person_id);
            int land_weapon_id = (ground_weapon_id == -1 ? autoarmyinfo.ground_weapon : ground_weapon_id);
            army.land_weapon_id = land_weapon_id;
            // army.land_weapon_name = ch::get_tekisei_name(pk::weapon_id_to_heishu(land_weapon_id));
            army.land_weapon_name = ch::get_weapon_name2(land_weapon_id);
            army.sea_weapon_id = autoarmyinfo.sea_weapon;
            army.sea_weapon_name = ch::get_weapon_name2(army.sea_weapon_id);
            army.troops = autoarmyinfo.troops;
            army.gold = autoarmyinfo.gold;
            army.food = autoarmyinfo.food;
            army.set_halo_info();
            army.set_skill_info();
            army.set_best_tekisei_info();
            army.freq = autoarmyinfo.freq;
            arr_army_data.insertLast(army);
        }

        return arr_army_data;
    }

    class point_size
    {
        pk::point point;
        pk::size size;

        // 必须添加默认构造函数，否则 array 无法实例化
        point_size() {}

        point_size(pk::point point, pk::size size)
        {
            this.point = point;
            this.size = size;
        }

        point_size(int x, int y, int width, int height)
        {
            this.point = pk::point(x, y);
            this.size = pk::size(width, height);
        }
    }

} // namespace pub