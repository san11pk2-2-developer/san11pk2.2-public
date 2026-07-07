/*{
author=pk2.2（氕氘氚、江东新风等）
version=2.2
date=2023/10/16
}*/

// ## 2022/04/21 # 江东新风 # 修正数组越界 ##
// ## 2022/02/18 # 江东新风 # 人才选拔概率出现历史武将 ##
// ## 2022/01/06 # 江东新风 # 头像范围重新设定 ##
// ## 2021/12/18 # 江东新风 # 人才选拔展示窗口，信息存储改进 ##
// ## 2021/10/29 # 江东新风 # 结构体存储调用方式改进 ##
// ## 2021/10/28 # 江东新风 # 修复单港关存活时的bug ##
// ## 2021/10/10 # 江东新风 # warning修复 ##
// ## 2021/09/26 # 江东新风 # 为msg添加结构体参数，并更改func50 ##
// ## 2021/05/07 # 氕氘氚 # 重新添加马神的生子系统 ##
// ## 2021/4/27 # 氕氘氚 # 适当降低AI提拔和自动出现的人才数量和强度 ##

namespace 人才系统
{
    // 全局常量 --------------------------------------------------
    /*[text=技巧消耗 default=500 min=1 max=2000]*/
    const int TP_COST = 500;
    /*[text=行动力消耗 default=50 min=1 max=200]*/
    const int ACTION_COST = 60;
    /*[text=金钱消耗 default=3000 min=1 max=10000]*/
    const int GOLD_COST = 3000;

    /*[text=武将生子需要婚配 default=true]*/
    const bool 武将生子需要婚配 = true;
    /*[text=武将生子时期 default=3 options=每旬/每月/每季/每年]*/
    // const int 时期_武将生子 = 1;//解决了生子数量问题,就可以多生了,开启选拔的时候每年5个,不开选拔,每年10个
    /*[text=最大可生子数 default=2 min=1 max=5]*/
    const int 最大可生子数 = 1;

    const array<int> 人才强度_good = {0, 5, 10, 10, 20, 35};
    const array<int> 人才强度_bad = {50, 40, 25, 10, 10, 5};
    const array<int> 人才强度_exlt = {0, 1, 3, 5, 8, 10};

    /*[text=强度(武将数≤200)即全图武将数量≤200时新武将的强度 options=极弱/弱/中/强/极强]*/
    const int 人才出世强度_200 = 2; // 0-4(极弱、弱、中、强、极强)
    /*[text=强度(武将数≤300)即全图武将数量≤300时新武将的强度 options=极弱/弱/中/强/极强]*/
    const int 人才出世强度_300 = 2; // 0-4(极弱、弱、中、强、极强)
    /*[text=强度(武将数≤400)即全图武将数量≤400时新武将的强度 options=极弱/弱/中/强/极强]*/
    const int 人才出世强度_400 = 2; // 0-4(极弱、弱、中、强、极强)
    /*[text=强度(武将数≤500)即全图武将数量≤500时新武将的强度 options=极弱/弱/中/强/极强]*/
    const int 人才出世强度_500 = 3; // 0-4(极弱、弱、中、强、极强)
    /*[text=强度(武将数≤600即全图武将数量≤600时新武将的强度) options=极弱/弱/中/强/极强]*/
    const int 人才出世强度_600 = 3; // 0-4(极弱、弱、中、强、极强)
    /*[text=强度(武将数≤700)即全图武将数量≤700时新武将的强度 options=极弱/弱/中/强/极强]*/
    const int 人才出世强度_700 = 3; // 0-4(极弱、弱、中、强、极强)

    /*[text=数量(武将数≤200)即全图武将数量≤200时新武将的数量 default=6 min=0 max=20]*/
    const int 人才出世数量_200 = 2;
    /*[text=数量(武将数≤300)即全图武将数量≤300时新武将的数量 default=6 min=0 max=20]*/
    const int 人才出世数量_300 = 2;
    /*[text=数量(武将数≤400)即全图武将数量≤400时新武将的数量 default=5 min=0 max=20]*/
    const int 人才出世数量_400 = 2;
    /*[text=数量(武将数≤500)即全图武将数量≤500时新武将的数量 default=4 min=0 max=20]*/
    const int 人才出世数量_500 = 1;
    /*[text=数量(武将数≤600)即全图武将数量≤600时新武将的数量 default=3 min=0 max=20]*/
    const int 人才出世数量_600 = 1;
    /*[text=数量(武将数≤700)即全图武将数量≤700时新武将的数量 default=3 min=0 max=20]*/
    const int 人才出世数量_700 = 1;

    const array<int> 人才出世_count = {200, 300, 400, 500, 600, 700};
    const array<int> 人才出世_number = {人才出世数量_200, 人才出世数量_300, 人才出世数量_400, 人才出世数量_500, 人才出世数量_600, 人才出世数量_700};

    const array<int> 人才出世_good = {人才强度_good[人才出世强度_200], 人才强度_good[人才出世强度_300], 人才强度_good[人才出世强度_400], 人才强度_good[人才出世强度_500], 人才强度_good[人才出世强度_600], 人才强度_good[人才出世强度_700]};
    const array<int> 人才出世_bad = {人才强度_bad[人才出世强度_200], 人才强度_bad[人才出世强度_300], 人才强度_bad[人才出世强度_400], 人才强度_bad[人才出世强度_500], 人才强度_bad[人才出世强度_600], 人才强度_bad[人才出世强度_700]};
    const array<int> 人才出世_exlt = {人才强度_exlt[人才出世强度_200], 人才强度_exlt[人才出世强度_300], 人才强度_exlt[人才出世强度_400], 人才强度_exlt[人才出世强度_500], 人才强度_exlt[人才出世强度_600], 人才强度_exlt[人才出世强度_700]};

    /*[text=小城可选拔 default=false]*/
    const bool 小城可选拔 = false;
    /*[text=选拔类型同提拔者 default=true]*/
    const bool 类型同提拔者 = true;
    /*[text=女性占比 default=50 min=1 max=99]*/
    const int 女性占比 = 10;
    /*[text=选拔成功率 default=80 min=1 max=100]*/
    const int 选拔成功率 = 100;

    /*[text=人才适性标准 default=3 options=C/B/A/S/S1/S2]*/
    const int 人才适性标准 = 1;
    /*[text=新人才能力倍率 default=100 min=50 max=200]*/
    const int 新人才能力倍率 = 90;
    /*[text=第一特技白板概率 default=20 min=1 max=100]*/
    const int 第一特技白板概率 = 10;
    /*[text=第二特技白板概率 default=90 min=50 max=100]*/
    const int 第二特技白板概率 = 90;
    /*[text=第三特技白板概率 default=99 min=50 max=100]*/
    const int 第三特技白板概率 = 90;
    /*[text=人才能力上限 default=100 min=50 max=150]*/
    const int 人才能力上限 = 88;
    /*[text=人才适性上限 default=3 options=C/B/A/S/S1/S2]*/
    const int 人才适性上限 = 4;
    /*[text=基础欧皇率 default=10 min=1 max=20]*/
    const int 基础欧皇率 = 10;
    /*[text=基础非酋率 default=10 min=1 max=20]*/
    const int 基础非酋率 = 10;

    //  可用武将槽
    const bool slot_新武将 = true;     // 999-850
    const bool slot_古武将 = true;     // 849-800
    const bool slot_史实武将 = true;   // 699-0
    const bool slot_事件武将下 = true; // 799-767
    // const bool slot_事件武将上 = false;  //762-700
    const bool use_designated_name = true;
    const bool 调试模式 = false;
    const bool 调试模式2 = false;
    pk::random randint(pk::rand());

    pk::array<bool> flag_has_child(1000, false); //  flag_has_child[i] == true 说明i号武将有孩子
    int previois_new = 999;
    string title;
    int child_all_num = 0;
    int select_all_num = 0;
    int appear_all_num = 0;

    // --------------------------------------------------
    class Main
    {
        // 全局变量 --------------------------------------------------

        pk::building@ building_;
        pk::person@ kunshu_;
        pk::person@ taishu_;
        pk::force@ force_;
        int building_gold;
        int building_food;
        int menu_city_id_;
        pk::func50_t@ prev_callback_50;

        // --------------------------------------------------

        Main()
        {
            // 脚本执行入口

            //	玩家菜单选拔
            menu_select();
            int 选拔设置 = ch::get_set_p(0).person_strength;

            pk::bind(108, pk::trigger108_t(AI_select));
            pk::bind(108, pk::trigger108_t(auto_appear));
            pk::bind(108, pk::trigger108_t(child_birth));

            @prev_callback_50 = cast<pk::func50_t@>(pk::get_func(50));
            pk::reset_func(50);
            pk::set_func(50, pk::func50_t(callback_50));
            // pk::set_func(50, pk::func50_t(callback_50));
        }

        // 其他函数
        string callback_50(int person_id)
        {
            string str = "";
            if (prev_callback_50 !is null)
            {
                str = prev_callback_50(person_id);
                return str;
            }
            else
            {
                if (ch::get_person_p(person_id).person_type == 1)
                {
                    str = "";
                }
                return str;
            }
        }

        // 菜单选拔 ==============================================================================================
        void menu_select()
        {
            pk::menu_item item;
            item.menu = 菜单_建筑人才;
            item.pos = 6;
            item.shortcut = global_menu::shortcut_选拔;
            item.init = pk::building_menu_item_init_t(menu_init);
            item.is_visible = pk::menu_item_is_visible_t(menu_isVisible);
            item.is_enabled = pk::menu_item_is_enabled_t(menu_isEnabled);
            item.get_text = pk::menu_item_get_text_t(menu_getText);
            item.get_desc = pk::menu_item_get_desc_t(menu_getDesc);
            item.handler = pk::menu_item_handler_t(menu_handler);
            pk::add_menu_item(item);
        }

        void menu_init(pk::building@ building)
        {
            @building_ = @building;
            @force_ = pk::get_force(building.get_force_id());
            @kunshu_ = pk::get_person(force_.kunshu);
            building_gold = pk::get_gold(building_);

            if (building_ !is null)
                @taishu_ = pk::get_person(pk::get_taishu_id(building_));
            else
                @taishu_ = null;
        }

        //	关闭小城选拔
        bool menu_isVisible()
        {
            if (pk::is_campaign())
                return false;
            pk::city@ city = pk::building_to_city(building_);
            if (ch::is_随机剧本())
                return false;
            if (not 小城可选拔 and city is null)
                return false;
            else
                return true;
        }

        bool menu_isEnabled()
        {
            // if (ch::get_set_p(0).person_strength == 2) return false;
            if (building_.get_id() >= 据点_末)
                return false;
            // if (building_.facility > 设施_都市) return false;
            if (taishu_ is null)
                return false;
            if (int(building_gold) < GOLD_COST)
                return false;
            else if (force_.tp < TP_COST)
                return false;
            else if (pk::get_district(pk::get_district_id(force_, 1)).ap < ACTION_COST)
                return false;
            return true;
        }

        string menu_getText()
        {
            return pk::encode("人才选拔");
        }

        string menu_getDesc()
        {
            // pk::trace(pk::format("新人才系统{}", ch::get_set_p(0).person_strength));

            // if (ch::get_set_p(0).person_strength == 2)
            // 	return pk::encode("新人才系统已关闭.");
            if (taishu_ is null)
                return pk::encode("太守不在城市中.");
            else if (building_gold < GOLD_COST)
                return pk::encode(pk::format("资金不足.(需要资金 {} )", GOLD_COST));
            else if (force_.tp < TP_COST)
                return pk::encode(pk::format("技巧点不足.(技巧点 {})", TP_COST));
            else if (pk::get_district(pk::get_district_id(force_, 1)).ap < ACTION_COST)
                return pk::encode(pk::format("行动力不足.(需要行动力 {} )", ACTION_COST));
            else
                return pk::encode(pk::format("进行武人才选拔.(使用技巧点 {} )", TP_COST));
        }

        bool menu_handler()
        {
            int reply = pk::choose(pk::encode("进行人才选拔"), {pk::encode("一般选拔"), pk::encode("严格选拔"), pk::encode(" 取消 "), pk::encode(" <帮助> ")});
            if (reply == 2)
                return false;
            else if (reply == 3)
            {
                pk::message_box(pk::encode("人才选拔将随机在城中搜索假想的武将，根据选拔者能力及运气可能选拔到能力高低、特技强度不同的人才."));
                pk::message_box(pk::encode("一般选拔：低失败率、人才属性居中.\n严格选拔：中等失败率、更容易获得高属性武将."));
                pk::message_box(pk::encode("选拔失败时返还1/3技巧点且不消耗金钱."));
                return false;
            }

            string kunshu_name = pk::decode(pk::get_name(kunshu_));
            string taishu_name = pk::decode(pk::get_name(taishu_));

            pk::person@ new_person = getEmptyPerson();
            int 成功率 = 选拔成功率 + (reply == 1 ? -20 : 0) + taishu_.stat[4] / 10 - 8;
            int 欧皇率 = 基础欧皇率 + (reply == 1 ? 基础欧皇率 : 0);
            int 非酋率 = reply == 1 ? 0 : (基础非酋率 - taishu_.stat[4] / 10 + 8);
            int 翘楚率 = reply == 1 ? 7 : 4;

            if (ch::has_skill(taishu_, 特技_眼力))
            {
                成功率 += 10;
                欧皇率 += 2;
                非酋率 -= 5;
                翘楚率 += 1;
            }

            成功率 = ch::inRange(成功率, 0, 100);
            欧皇率 = ch::inRange(欧皇率, 0, 50);
            非酋率 = ch::inRange(非酋率, 0, 50);

            if (!pk::rand_bool(成功率) or new_person is null)
            {
                if (reply == 0)
                {
                    switch (randint(0, 1))
                    {
                        case 0:
                            pk::message_box(pk::encode("传闻在这个地区有位有名的人才.但是已经去了别的地方."), taishu_);
                            break;
                        case 1:
                            pk::message_box(pk::encode("已经寻遍了街坊，但没有找到令人满意的人才."), taishu_);
                            break;
                    }
                }
                else
                {
                    pk::message_box(pk::encode("也许是要求太高了，实在无法挑选出足够优秀的人才."), taishu_);
                }

                pk::message_box(pk::encode("人才选拔失败."));
                pk::message_box(pk::encode(pk::format("技巧点减少了\x1b[1x{}\x1b[0x.", TP_COST / 3 * 2)));
                ch::add_tp(force_, -TP_COST / 3 * 2, force_.get_pos());

                auto district = pk::get_district(pk::get_district_id(force_, 1));
                pk::add_ap(district, -ACTION_COST);
            }
            else
            {

                int sex = (pk::rand_bool(女性占比)) ? 1 : 0;
                int luck = initNewPerson(new_person, sex, taishu_, 欧皇率, 非酋率, 翘楚率);
                init_belong(new_person, building_, false, 身份_在野, 0, 0);
                bool result0 = false;
                if (pk::rand_bool(0))
                    result0 = init_history_new_person(new_person); // 覆盖，产生历史武将
                string new_person_name = pk::decode(pk::get_name(new_person));
                // get_person_grade(new_person);
                string str_0, str_1;

                if (luck <= 1)
                    str_0 = "普通的";
                else if (luck <= 2)
                    str_0 = "不错的";
                else if (luck <= 5)
                    str_0 = "出色的";
                else
                    str_0 = "\x1b[18x难得一见\x1b[0x的";
                if (luck >= 8)
                    str_1 = "翘楚";
                else
                    str_1 = "人才";

                if (ch::has_skill(taishu_, 特技_眼力))
                    pk::message_box(pk::encode("有我在, 一定能找到出色的人才!"), taishu_);
                if (result0)
                    str_0 = "隐居的";
                pk::message_box(pk::encode(pk::format("在这个地区选拔出了一名{}{} \x1b[1x{}\x1b[0x.", str_0, str_1, new_person_name)), taishu_);
                set_ex_face(new_person, building_);
                bool result_find = pk::call_find_window(new_person);
                // pk::research_ability_cmd_info cmd_draft;
                // bool result_find = pk::call_research_abillity_window(cmd_draft, building_);
                if (result_find)
                {
                    init_belong(new_person, building_, true, 身份_一般, 100, 1000);
                    pk::message_box(pk::encode(pk::format("你好.见到\x1b[1x{}\x1b[0x阁下很高兴.", taishu_name)), new_person);
                    pk::message_box(pk::encode("我早就听说了有关阁下的传闻.能否助我军一臂之力?"), taishu_);
                    pk::message_box(pk::encode(pk::format("好的,既然\x1b[1x{}\x1b[0x大人了解我的能力,我愿为此献身.", taishu_name)), new_person);
                    pk::message_box(pk::encode("来,这是我军的一点心意."), taishu_);
                    pk::message_box(pk::encode("竟然给我这么多钱,万分感谢."), new_person);
                    pk::message_box(pk::encode("谢谢你能加入我军,期待阁下今后的表现."), taishu_);

                    pk::message_box(pk::encode(pk::format("\x1b[1x{}\x1b[0x加入旗下了.", new_person_name)));
                }
                else
                {
                    init_belong(new_person, building_, false, 身份_在野, 0, 0);
                }

                string building_name = pk::decode(pk::get_name(building_));
                pk::history_log(force_.get_pos(), force_.color, pk::encode(pk::format("在\x1b[1x{}\x1b[0x地区选拔出了人才 \x1b[1x{}\x1b[0x", building_name, new_person_name)));

                pk::message_box(pk::encode(pk::format("技巧点减少了\x1b[1x{}\x1b[0x.\n资金减少了\x1b[1x{}\x1b[0x.", TP_COST, GOLD_COST)));
                ch::add_tp(force_, -TP_COST, force_.get_pos());
                pk::add_gold(building_, -GOLD_COST, true);

                auto district = pk::get_district(pk::get_district_id(force_, 1));
                pk::add_ap(district, -ACTION_COST);
                pk::sort(pk::person::type_id);
            }
            return true;
        }

        // AI选拔 ====================================================================================================
        void AI_select()
        {
            if (ch::is_随机剧本())
                return;
            if (pk::get_elapsed_months() <= 5)
                return;
            int 概率 = 100;
            if (ch::get_set_p(0).person_strength == 1)
                概率 = 60;
            if (ch::get_set_p(0).person_strength == 0)
                概率 = 30;

            // pk::trace(pk::format("选拔,概率:{}", 概率));
            if (!pk::rand_bool(概率))
                return; // 较少的时候概率减半
            // pk::trace(pk::format("执行选拔,概率:{}", 概率));
            auto force_list = pk::list_to_array(pk::get_force_list());
            pk::city@ city_t;
            pk::building@ building_t;
            pk::person@ taishu_t;
            float person_per_city;
            int city_count, person_count;
            int chance = 0, chance2 = 0, index = -1, counter = 0;
            int total_num = 0;

            // 重新排一次,避免每次都是靠前的那几个
            force_list.sort(function(a, b) {
                float stat_a = pk::rand(100) + pk::get_person_list(a, pk::mibun_flags(身份_都督, 身份_太守, 身份_一般)).count;
                float stat_b = pk::rand(100) + pk::get_person_list(b, pk::mibun_flags(身份_都督, 身份_太守, 身份_一般)).count;
                return (stat_a < stat_b);
            });

            for (int f = 0; f < int(force_list.length); f++)
            {
                pk::force@ force_t = force_list[f];
                if (force_t.is_player())
                    continue;
                if (force_t.tp < 2000)
                    continue;

                auto person_list = pk::list_to_array(pk::get_person_list(force_t, pk::mibun_flags(身份_君主, 身份_都督, 身份_太守, 身份_一般)));
                city_count = pk::max(1, pk::get_city_count(force_t));
                person_count = person_list.length;
                person_per_city = person_count / float(city_count);
                if (person_per_city <= 6.0f)
                    chance = 100;
                else if (person_per_city <= 8.0f)
                    chance = 80;
                else if (person_per_city <= 10.0f)
                    chance = 60;
                else if (person_per_city <= 12.0f)
                    chance = 50;
                else if (person_per_city <= 15.0f)
                    chance = 20;
                else
                    chance = 10;

                if (person_count < 6)
                    chance2 = 50;
                else if (person_count < 10)
                    chance2 = 30;
                else if (person_count < 15)
                    chance2 = 20;
                else if (person_count < 20)
                    chance2 = 10;
                else if (person_count < 30)
                    chance2 = 5;
                else
                    chance2 = 2;

                // pk::trace(pk::format("{},chance:{}", pk::decode(pk::get_name(force_t)), chance));
                // 每100技巧点增加1的选拔率
                if (pk::rand_bool(pk::min(100, force_t.tp / 100 * chance / 100 * chance2 / 10)))
                {
                    auto city_list = pk::list_to_array(pk::get_city_list(force_t));
                    if (city_list.length == 0)
                        continue;
                    index = pk::rand(city_list.length);
                    @city_t = city_list[index];
                    @building_t = pk::city_to_building(city_t);
                    // 兵临城下则跳过
                    if (ai::base_in_range_enemy_troops[building_t.get_id()] > 0)
                        continue;
                    @taishu_t = pk::get_person(pk::get_taishu_id(building_t));

                    pk::person@ new_person = getEmptyPerson();
                    if (new_person !is null)
                    {
                        int sex = (pk::rand_bool(女性占比)) ? 1 : 0;
                        // AI如果提拔的人太烂,会导致观感很差,因此略微提高翘楚率,(当前参数大约每年全地图AI共选拔10人)
                        initNewPerson(new_person, sex, taishu_t, 10, 0, 30);
                        init_belong(new_person, building_t, true, 身份_一般, 100, 1000);
                        set_ex_face(new_person, building_t);
                        if (调试模式2)
                            pk::trace(pk::format("\x1b[1x{}\x1b[0x被{}提拔,成为了{}军一员.id{}.", pk::decode(pk::get_name(new_person)), pk::decode(pk::get_name(pk::get_person(pk::get_force(new_person.get_force_id()).kunshu))), pk::decode(pk::get_name(pk::get_force(new_person.get_force_id()))), new_person.get_id()));

                        if (pk::rand_bool(20) and pk::get_elapsed_months() > 10)
                        {
                            int color = pk::get_force(new_person.get_force_id()).color;
                            pk::history_log(pk::get_building(new_person.service).pos,
                                            color,
                                            pk::encode(pk::format("\x1b[1x{}\x1b[0x经过{}的提拔培养,成为了\x1b[1x{}军\x1b[0x的一员.", pk::decode(pk::get_name(new_person)), pk::decode(pk::get_name(pk::get_person(pk::get_force(new_person.get_force_id()).kunshu))), pk::decode(pk::get_name(pk::get_force(new_person.get_force_id()))))));
                        }

                        select_all_num += 1;
                        force_t.tp -= 500;
                        if (调试模式2)
                            pk::trace(pk::format("选拔共诞生了{}人,平均每年{}人", select_all_num, select_all_num * 12 / (pk::get_elapsed_months() + 1)));
                    }
                }

                // 不管是否成功,一共只转3次左右
                total_num += 1;
            }
        }

        void auto_appear()
        {
            if (pk::get_elapsed_months() <= 5)
                return;
            if (ch::is_随机剧本())
                return;
            int 概率 = 80;
            if (ch::get_set_p(0).person_strength == 1)
                概率 = 50;
            if (ch::get_set_p(0).person_strength == 0)
                概率 = 20;

            // pk::trace(pk::format("出世,概率:{}", 概率));
            if (!pk::rand_bool(概率))
                return; // 较少的时候概率减半
            // pk::trace(pk::format("执行出世,概率:{}", 概率));
            pk::person@ person;
            pk::city@ city_t;
            int count = 0, index, number, chance, good, bad, exlt;

            for (int i = 0; i < 700; i++)
            {

                @person = pk::get_person(i);
                if (person.mibun == 身分_无 || person.mibun == 身分_死亡)
                    count++;
            }
            for (int i = 800; i < 1000; i++)
            {
                @person = pk::get_person(i);
                if (person.mibun == 身分_无 || person.mibun == 身分_死亡)
                    count++;
            }

            if (count <= 人才出世_count[0])
            {
                index = 0;
            }
            else if (count <= 人才出世_count[1])
            {
                index = 1;
            }
            else if (count <= 人才出世_count[2])
            {
                index = 2;
            }
            else if (count <= 人才出世_count[3])
            {
                index = 3;
            }
            else if (count <= 人才出世_count[4])
            {
                index = 4;
            }
            else if (count <= 人才出世_count[5])
            {
                index = 5;
            }
            else
            {
                index = -1;
            }

            if (index >= 0)
            {
                number = 人才出世_number[index];
                good = 人才出世_good[index];
                bad = 人才出世_bad[index];
                exlt = 人才出世_exlt[index];
            }
            else
            {
                number = 0;
                chance = 0;
                good = 0;
                bad = 0;
                exlt = 0;
            }

            for (int i = 0; i < number; i++)
            {
                pk::person@ new_person = getEmptyPerson();
                if (new_person !is null)
                {
                    int sex = (pk::rand_bool(女性占比)) ? 1 : 0;
                    initNewPerson(new_person, sex, null, good, bad, exlt);
                    int rand = pk::rand(42);
                    init_belong(new_person, pk::get_building(rand), false, 身分_未发现, 0, 0);
                    set_ex_face(new_person, pk::get_building(rand));
                    appear_all_num += 1;

                    if (调试模式2)
                        pk::trace(pk::format("出世了{}人,平均每年{}人", appear_all_num, appear_all_num * 12 / (pk::get_elapsed_months() + 1)));
                }
            }
        }

        // 生子 ====================================================================================================
        void child_birth()
        {
            // //if (!ch::get_set_p(0).get_mod_set(人才系统扩展_开关)) return;
            // if (pk::get_elapsed_months() <= 3) return;

            // //如果玩家开启了提拔,因为有提拔武将在,因此生子概率只有一半左右
            // int 武将生子概率 = 50;

            // //如果玩家关闭了提拔,为了避免AI武将实在太少,提高武将生子基础概率,同时玩家自己的生娃概率也会提高
            // if (!ch::get_set_p(0).get_mod_set(人才系统扩展_开关))
            // 	武将生子概率 = 80;
            // if (!pk::rand_bool(武将生子概率))
            // 	return;

            // 生子的标准改为了功绩,按照功绩产生概率或者生子,不需要上面的要求了
            if (pk::get_elapsed_months() <= 8)
                return;
            if (ch::is_随机剧本())
                return;

            int 概率 = 80;
            if (ch::get_set_p(0).person_strength == 1)
                概率 = 50;
            if (ch::get_set_p(0).person_strength == 0)
                概率 = 30;

            // pk::trace(pk::format("生子,概率:{}", 概率));
            if (!pk::rand_bool(概率))
                return; // 较少的时候概率减半
            // pk::trace(pk::format("执行生子,概率:{}", 概率));

            pk::person@ new_child = getEmptyPerson(); // 获取空白武将
            int sex = (pk::rand_bool(女性占比)) ? 1 : 0;
            pk::person@ new_child_father;
            pk::person@ new_child_mother;
            pk::list<pk::person@> childs_father_list = getFatherList();
            // pk::trace(pk::format(" 可生子武将总数{}", childs_father_list.count));
            // pk::person_selector(pk::encode("选择武将"), pk::encode("0"), childs_father_list, 1,
            // 1);//只能看一眼，再多看一眼就会爆炸

            if (new_child !is null && childs_father_list.count > 0)
            {
                @new_child_father = childs_father_list[pk::rand(childs_father_list.count - 1)];
                if (new_child_father.is_player() and pk::rand_bool(80))
                    return;

                int _count = 1;
                do
                {
                    @new_child_father = childs_father_list[pk::rand(childs_father_list.count - 1)];
                    _count++;
                } while (_count < 5 && (new_child_father.service < 0));

                if (new_child_father.service >= 0)
                {
                    // 武将信息
                    initNewPerson(new_child, sex, new_child_father, 10, 10, 5);

                    new_child.sei = new_child_father.sei; // 姓氏同父亲
                    new_child.father = new_child_father.get_id();
                    if (!new_child_father.is_player() and !武将生子需要婚配)
                    {
                        new_child.appearance = pk::get_year();               // 登场年
                        new_child.birth = pk::get_year() - 15;               // 出生年
                        new_child.death = new_child.birth + randint(50, 75); // 死亡年
                    }
                    else
                    {
                        new_child.appearance = pk::get_year() + 7;           // 登场年
                        new_child.birth = pk::get_year();                    // 出生年
                        new_child.death = new_child.birth + randint(50, 75); // 死亡年
                    }
                    for (int i = 0; i < 5; i++)
                    {
                        new_child.liked[i] = -1;
                        new_child.disliked[i] = -1;
                    }
                    new_child.liked[0] = new_child_father.get_id(); // 亲爱父母
                    if (武将生子需要婚配)
                    {
                        @new_child_mother = pk::get_person(new_child_father.spouse);
                        new_child.mother = new_child_mother.get_id();
                        new_child.liked[1] = new_child_mother.get_id();
                        new_child.birthplace = get_birthplace(new_child_mother);
                        // pk::set_service(new_child, new_child_mother.service);// init_belong里的pk::move无效
                        // pk::set_location(new_child, new_child_mother.service);
                        init_belong(new_child, pk::get_building(new_child_mother.service), false, 身分_未登场, 0, 0);
                    }
                    else
                    {
                        new_child.birthplace = randint(州_幽州, 州_益北);
                        // pk::set_service(new_child, new_child_father.service); // init_belong里的pk::move无效
                        // pk::set_location(new_child, new_child_father.service);
                        init_belong(new_child, pk::get_building(new_child_father.service), false, 身分_未登场, 0, 0);
                    }

                    // msg显示
                    pk::event::play_se(10);
                    string child_name = pk::decode(pk::get_name(new_child));
                    string father_name = pk::decode(pk::get_name(new_child_father));

                    // pk::trace(pk::format("{}之子{}出生了.", father_name, child_name));

                    int color = pk::get_force(new_child_father.get_force_id()).color;
                    if (new_child_father.is_player() or 武将生子需要婚配)
                    {
                        pk::history_log(pk::get_building(new_child_father.service).pos, color, pk::encode(pk::format("\x1b[1x{}\x1b[0x之{} \x1b[1x{}\x1b[0x 出生了!", father_name, sex == 0 ? "子" : "女", child_name)));
                    }

                    if (!new_child_father.is_player() and pk::rand_bool(30) and !武将生子需要婚配)
                    {
                        pk::history_log(pk::get_building(new_child_father.service).pos, color, pk::encode(pk::format("\x1b[1x{}\x1b[0x之{} \x1b[1x{}\x1b[0x 长大成人,加入了其父{}的阵营.", father_name, sex == 0 ? "子" : "女", child_name, father_name)));
                    }

                    pk::sort(pk::person::type_id);
                }
            }
        }

        void child_appear()
        {
            // if (!ch::get_set_p(0).get_mod_set(人才系统扩展_开关)) return;
            pk::list<pk::person@> list_s = pk::get_person_list(pk::mibun_flags(身份_未登场));
            bool is_father = false; // 1-父亲  0-母亲
            for (int i = 0; i < list_s.count; i++)
            {
                pk::person@ person_childs = list_s[i];
                if (person_childs.appearance == pk::get_year())
                {
                    string person_childs_name = pk::decode(pk::get_name(person_childs));
                    string person_childs_sex = person_childs.sex == 0 ? "子" : "女";

                    if (person_childs.father != -1)
                        is_father = true;
                    else if (person_childs.mother != -1)
                        is_father = false;
                    else
                        continue;

                    pk::person@ childs_parent = pk::get_person(is_father ? person_childs.father : person_childs.mother);
                    string childs_parent_name = pk::decode(pk::get_name(childs_parent));
                    if (childs_parent.mibun == 身份_君主 || childs_parent.mibun == 身份_都督 || childs_parent.mibun == 身份_太守 || childs_parent.mibun == 身份_一般)
                    {
                        person_childs.mibun = 身份_一般;
                        person_childs.loyalty = 100;
                        pk::set_district(person_childs, pk::get_building(childs_parent.service).get_district_id());
                        pk::move(person_childs, pk::get_building(childs_parent.service));
                        child_all_num += 1;

                        if (调试模式2)
                            pk::trace(pk::format("生子共诞生了{}人,平均每年{}人", child_all_num, child_all_num * 12 / (pk::get_elapsed_months() + 1)));
                        person_childs.update();
                        if (childs_parent.is_player())
                        {
                            pk::event::fade(0);
                            pk::event::background(person_childs.sex == 0 ? 30 : 32);
                            pk::event::fade(255);
                            pk::event::play_se(10);
                            if (is_father)
                                switch (person_childs.sex == 0 ? randint(0, 6) : randint(1, 6))
                                {
                                    case 0:
                                        pk::message_box(pk::encode("有我加入,就如同获得百人之力!"), person_childs);
                                        break;
                                    case 1:
                                        pk::message_box(pk::encode("不论何事,请尽管下达命令!"), person_childs);
                                        break;
                                    case 2:
                                        pk::message_box(pk::encode("我将不辱父亲之名,\n鞠躬尽瘁,奋发努力!"), person_childs);
                                        break;
                                    case 3:
                                        pk::message_box(pk::encode("终于到了可以工作的年龄了,\n将不会落人后地努力立功!"), person_childs);
                                        break;
                                    case 4:
                                        pk::message_box(pk::encode("这一日的来临已等候多时!"), person_childs);
                                        break;
                                    case 5:
                                        pk::message_box(pk::encode("我将不辱父亲之名,\n势必立下功劳!"), person_childs);
                                        break;
                                    case 6:
                                        pk::message_box(pk::encode("无论是何事就请您尽管下令吧!"), person_childs);
                                        break;
                                }
                            else
                                switch (person_childs.sex == 0 ? randint(0, 6) : randint(1, 6))
                                {
                                    case 0:
                                        pk::message_box(pk::encode("有我加入,就如同获得百人之力!"), person_childs);
                                        break;
                                    case 1:
                                        pk::message_box(pk::encode("不论何事,请尽管下达命令!"), person_childs);
                                        break;
                                    case 2:
                                        pk::message_box(pk::encode("我将不辱母亲之名,\n鞠躬尽瘁,奋发努力!"), person_childs);
                                        break;
                                    case 3:
                                        pk::message_box(pk::encode("终于到了可以工作的年龄了,\n将不会落人后地努力立功!"), person_childs);
                                        break;
                                    case 4:
                                        pk::message_box(pk::encode("这一日的来临已等候多时!"), person_childs);
                                        break;
                                    case 5:
                                        pk::message_box(pk::encode("我将不辱母亲之名,\n势必立下功劳!"), person_childs);
                                        break;
                                    case 6:
                                        pk::message_box(pk::encode("无论是何事就请您尽管下令吧!"), person_childs);
                                        break;
                                }
                        }

                        if (调试模式2)
                            pk::trace(pk::format("{}出生,成为了{}军.", pk::decode(pk::get_name(person_childs)), pk::decode(pk::get_name(pk::get_force(person_childs.get_force_id())))));

                        if (pk::rand_bool(33) and pk::get_elapsed_months() > 10)
                        {
                            int color = pk::get_force(childs_parent.get_force_id()).color;
                            // pk::history_log(pk::get_building(childs_parent.service).pos, color,
                            // pk::encode(pk::format("\x1b[1x{}\x1b[0x之{} \x1b[1x{}\x1b[0x
                            // 已经长大成人,\n于其父的阵营仕官.", childs_parent_name, person_childs_sex,
                            // person_childs_name)));
                        }
                    }
                    else // 把俘虏也划为在野
                    {
                        person_childs.mibun = 身份_在野;
                        person_childs.update();
                        if (pk::rand_bool(33))
                        {
                            pk::history_log(person_childs.pos, -1, pk::encode(pk::format("\x1b[1x{}\x1b[0x之{} \x1b[1x{}\x1b[0x 已经长大成人,\n目前尚未仕官.", childs_parent_name, person_childs_sex, person_childs_name)));
                        }
                    }
                }
            }
        }

        int get_birthplace(pk::person@ new_child_mother)
        {
            pk::building@ building;
            int province_id;
            if (new_child_mother.location == -1)
                @building = pk::get_building(new_child_mother.service);
            if (new_child_mother.location < 据点_末)
            {
                @building = pk::get_building(new_child_mother.location);
            }
            else
            {
                auto unit = pk::get_unit(pk::hex_object_id_to_unit_id(new_child_mother.location));
                auto building_id = pk::get_building_id(unit.pos);
                @building = pk::get_building(building_id);
            }
            province_id = pk::get_province_id(building.pos);
            return province_id;
        }
        /*可生子的武将链表*/
        pk::list<pk::person@> getFatherList()
        {
            pk::list<pk::person@> list;
            pk::person@ pre_father;
            int stat_sum;
            for (int i = 0; i < 1000; ++i)
            {
                if (i >= 700 and i < 800)
                    continue;
                @pre_father = pk::get_person(i);
                if (pre_father.sex != 0)
                    continue;

                if (not_dang_die(pre_father))
                    continue;
                if (!武将生子需要婚配)
                {
                    if (pre_father.kouseki < 5000)
                        continue;
                }

                if (!pk::get_scenario().virtual)
                    if (/*pk::get_scenario().life != 3 &&*/ (pk::get_year() - pre_father.birth < 35 || pk::get_year() - pre_father.birth > 50))
                        continue;
                if (!(pre_father.mibun == 身份_都督 or pre_father.mibun == 身份_太守 or pre_father.mibun == 身份_一般))
                    continue;
                stat_sum = 0;
                for (int t = 0; t < 5; t++)
                    stat_sum += int(pre_father.stat[t]);
                if (stat_sum < 200)
                    continue;
                list.add(pre_father);
            }

            return list;
        }
        bool not_dang_die(pk::person@ pre_father)
        {
            int childs = 0;
            for (int i = 0; i < 1000; ++i)
            {
                pk::person@ child = pk::get_person(i);
                if (pre_father.spouse == -1 and 武将生子需要婚配)
                    return true;
                if (i >= 700 and i < 800)
                    continue;
                if (child.father == pre_father.get_id())
                {
                    childs++;
                    if (childs >= 最大可生子数)
                        return true;
                }
            }
            return false;
        }

    } // end Main

    // 新武将公共函数
    // ====================================================================================================
    pk::person@ getEmptyPerson()
    {
        pk::person@ person;
        // 子嗣检查
        for (int i = 0; i < 1000; i++)
        {
            flag_has_child[i] = false;
        }
        for (int p = 0; p < 1000; p++)
        {
            @person = pk::get_person(p);
            if (person.generation <= 1)
                continue; // 跳过世代小于1的武将
            if (person.father >= 0 && person.father <= 1000)
                flag_has_child[person.father] = true;
            if (person.mother >= 0 && person.mother <= 1000)
                flag_has_child[person.mother] = true;
        }

        if (slot_新武将)
        {
            for (int i = 999; i >= /*850*/ 900; i--)
            {
                if (testEmptyPerson(i))
                {

                    // pk::trace(pk::format("{},id:{}.", pk::decode(pk::get_name(pk::get_person(i))), i));
                    return pk::get_person(i);
                }
            }
        }
        if (slot_古武将)
        {
            for (int i = 849; i >= 800; i--)
            {
                if (testEmptyPerson(i))
                {

                    // pk::trace(pk::format("{},id:{}.", pk::decode(pk::get_name(pk::get_person(i))), i));
                    return pk::get_person(i);
                }
            }
        }
        if (slot_史实武将)
        {
            for (int i = 699; i >= 0; i--)
            {
                if (testEmptyPerson(i))
                {
                    // pk::trace(pk::format("{},id:{}.", pk::decode(pk::get_name(pk::get_person(i))), i));
                    return pk::get_person(i);
                }
            }
        }

        if (slot_事件武将下)
        {
            // int(pk::core["history_person_end.stat"])
            for (int i = 799; i >= 767; i--)
            {
                if (testEmptyPerson2(i))
                {
                    // pk::trace(pk::format("{},id:{}.", pk::decode(pk::get_name(pk::get_person(i))), i));
                    return pk::get_person(i);
                }
            }
        }

        return null;
    }

    bool testEmptyPerson(int id)
    {
        pk::person@ new_person = pk::get_person(id);
        // pk::trace(pk::format("{},id:{}.", pk::decode(pk::get_name(new_person)), id));
        if (new_person.mibun != 身分_无 && new_person.mibun != 身分_死亡)
            return false; // 跳过活着的武将id
        if (flag_has_child[id])
            return false; // 跳过有孩子的武将id

        // pk::trace(pk::format("通过前置,{},id:{}.", pk::decode(pk::get_name(new_person)), id));
        if (new_person.mibun == 身份_无)
            return true;
        if (new_person.mibun == 身份_死亡 and !ch::is_随机剧本())
            return true;
        // switch (new_person.mibun)
        // {
        // 	case 身分_无:
        // 	case 身分_死亡:
        // 		return true;
        // }
        // pk::trace(pk::format("最终通过,{},id:{}.", pk::decode(pk::get_name(new_person)), id));
        return false;
    }

    bool testEmptyPerson2(int id)
    {
        pk::person@ new_person = pk::get_person(id);
        // pk::trace(pk::format("{},id:{}.", pk::decode(pk::get_name(new_person)), id));
        if (new_person.mibun != 身分_无 && new_person.mibun != 身分_死亡)
            return false; // 跳过活着的武将id
        if (flag_has_child[id])
            return false; // 跳过有孩子的武将id

        // pk::trace(pk::format("通过前置,{},id:{}.", pk::decode(pk::get_name(new_person)), id));
        if (new_person.mibun == 身份_无)
            return true;
        if (new_person.mibun == 身份_死亡 and !ch::is_随机剧本())
            return true;

        // switch (new_person.mibun)
        // {
        // 	case 身分_无:
        // 	case 身分_死亡:
        // 		return true;
        // }
        // pk::trace(pk::format("最终通过,{},id:{}.", pk::decode(pk::get_name(new_person)), id));
        return false;
    }

    int initNewPerson(pk::person@ new_person, int sex, pk::person@ person /*提拔者*/, int good, int bad, int excellent)
    {
        int buff_stat_min = 0, buff_stat_max = 0;
        int best_stat = -1, best_stat_value = -1;
        int stat_sum = 0, luck = 0;
        int person_type = -1, talent_type = -1;

        person_type = randint(0, 5); // 随机一种类型 范围是0-5，上下都包括

        if (person !is null)
        {
            if (pk::rand_bool(33) or 类型同提拔者)
                person_type = person_talent::getPersonType(person).first;//0-5,将帅, 猛将, 军师, 谋士, 文臣, 名人+ 6全能
        }

        if (pk::rand_bool(good))
        {
            buff_stat_min += 50;
            buff_stat_max += 25;
        }
        else if (pk::rand_bool(int(bad / ((100 - good) / 100.f)))) // 确保概率准确
        {
            buff_stat_min -= 40;
            buff_stat_max -= 40;
            luck -= 1;
        }
        if (pk::rand_bool(excellent))
        {
            person_type = 6;
            buff_stat_min += 10;
            buff_stat_max += 10;
            luck += 1;
        }

        //	性别
        new_person.sex = sex;
        // 初始化基本信息
        person_talent::init_base_info(new_person, sex, use_designated_name, person_type, false, person);
        //	初始化能力信息
        pk::int_int_int data = person_talent::init_abl_info(new_person, person, person_type, buff_stat_min, buff_stat_max, 人才能力上限, 人才适性标准, 人才适性上限, false, 新人才能力倍率);
        stat_sum = data.first;
        best_stat = data.second;
        best_stat_value = data.third;

        auto person_t = ch::get_person_p(new_person.get_id());
        person_t.person_type = 武将类型_提拔1; // 提拔
        person_t.talent_type = person_type;// 0-5,将帅, 猛将, 军师, 谋士, 文臣, 名人+ 6全能
        //将帅值, 猛将值, 军师值, 谋士值, 文臣值, 名人值
        if (person_type == 6)
        {
            talent_type = 16;
            title = "翘楚";
        }
        else
        {
            switch (best_stat)
            {
                    /*
                    统率	勇将0	帅才8
                    武力	勇将1	猛将9
                    智力	学者2	谋士10
                    政治	学者3	政才11
                    魅力	名人4	名流12
                    全能			翘楚16
                    */
                case 武将能力_统率:
                    if (best_stat_value < 85)
                    {
                        talent_type = 0;
                        title = "勇将";
                    }
                    else
                    {
                        talent_type = 8;
                        title = "帅才";
                    }
                    break;
                case 武将能力_武力:
                    if (best_stat_value < 85)
                    {
                        talent_type = 1;
                        title = "勇将";
                    }
                    else
                    {
                        talent_type = 9;
                        title = "猛将";
                    }
                    break;
                case 武将能力_智力:
                    if (best_stat_value < 85)
                    {
                        talent_type = 2;
                        title = "学者";
                    }
                    else
                    {
                        talent_type = 10;
                        title = "谋士";
                    }
                    break;
                case 武将能力_政治:
                    if (best_stat_value < 85)
                    {
                        talent_type = 3;
                        title = "学者";
                    }
                    else
                    {
                        talent_type = 11;
                        title = "政才";
                    }
                    break;
                case 武将能力_魅力:
                    if (best_stat_value < 85)
                    {
                        talent_type = 4;
                        title = "名人";
                    }
                    else
                    {
                        talent_type = 12;
                        title = "名流";
                    }
                    break;
                default: {
                    talent_type = -1;
                    title = "人才";
                }
                break;
            }
        }

        //	特技
        person_talent::init_skill(new_person, talent_type, 第一特技白板概率, 第二特技白板概率, 第三特技白板概率);

        new_person.name_read = pk::encode(title);
        new_person.update();

        if (best_stat_value >= 70)
            luck += 1;
        if (best_stat_value >= 85)
            luck += 1;
        if (stat_sum >= 250)
            luck += 1;
        if (stat_sum >= 290)
            luck += 1;
        if (stat_sum >= 320 and best_stat_value >= 80)
            luck += 1;
        if (stat_sum >= 350 and best_stat_value >= 80)
            luck += 1;
        if (stat_sum >= 380 and best_stat_value >= 90)
            luck += 1;

        return luck;
    }

    void init_belong(pk::person@ new_person, pk::building@ building, bool office /*仕官*/ = true, int mibun = 3, int loyalty = 100, int kouseki = 0)
    {
        pk::set_mibun(new_person, mibun); // 身份
        new_person.set_loyalty(loyalty);  // 忠诚度
        new_person.set_kouseki(kouseki);  // 功绩
        int building_id = building.get_id();
        pk::set_location(new_person, building_id); // 所在
        ch::set_service(new_person, building_id);
        pk::move(new_person, building); // 所属、所在

        // 结构体信息的更新处
        auto person_t = ch::get_person_p(new_person.get_id());
        person_t.appeared_city = building.get_id();
        if (office)
        {
            new_person.absence_timer = 0; // 清空不在期间
            person_t.init_force = building.get_force_id();
            person_t.discovered_by = pk::get_taishu_id(building);
            pk::set_district(new_person, building.get_district_id()); // 军团
        }
        else
        {
            new_person.absence_timer = 24; // 设置不在期间，防止被发现登用
        }

        new_person.update();
    }

    bool init_history_new_person(pk::person@ person)
    {
        int id = pk::rand(183);
        while (!check_duplicate(id))
        {
            id = pk::rand(183);
        }
        ch::get_person_p(person.get_id()).select_history_person_id = id;
        int temp_id = 临时id[id];
        // pk::trace("原id:" + id+ "临时id:" + temp_id);
        if (temp_id == -1)
            return false;
        person.sei = pk::encode(历史武将名字[id][0]);
        person.mei = pk::encode(历史武将名字[id][1]);
        person.name_read = pk::encode("历史");
        for (int i = 0; i < 武将能力_末; ++i)
        {
            person.base_stat[i] = int(1.1f * 历史武将数据_测试[temp_id][i]);
            // pk::trace("i:" + i + ",stat:" + person.base_stat[i]);
        }
        for (int i = 0; i < 兵种_末; ++i)
        {
            person.tekisei[i] = int(1.1f * 历史武将数据_测试[temp_id][i + 武将能力_末]);
            // pk::trace("i:" + i + ",stat:" + person.base_stat[i]);
        }
        person.skill = 历史武将数据_测试[temp_id][武将能力_末 + 兵种_末];
        person.update();
        pk::set_face(person, 历史武将数据_测试[temp_id][武将能力_末 + 兵种_末 + 1]);
        person.sex = 历史武将数据_测试[temp_id][武将能力_末 + 兵种_末 + 2];
        return true;
    }

    int set_ex_face(pk::person@ new_person, pk::building@ building)
    {
        pk::force@ force = pk::get_force(building.get_force_id());
        auto person_t = ch::get_person_p(new_person.get_id());
        int person_type = person_t.talent_type;
        int special_person_type = 0;
        if (new_person.sex == 性别_女 and pk::rand_bool(20))
            special_person_type = 1; // 妻妾公主
        if (pk::is_alive(force) and force.kokugou == 国号_黄巾 and pk::rand_bool(30))
            special_person_type = 2; // 黄巾武将
        if (building.get_id() == 铃据点_云南 and pk::rand_bool(50))
            special_person_type = 3; // 南蛮武将
        if ((building.get_id() == 铃据点_朔方 or building.get_id() == 铃据点_云中) and pk::rand_bool(80))
            special_person_type = 4; // 异族武将

        return person_talent::set_person_ex_face(new_person, person_type, special_person_type);
    }

    bool check_duplicate(int16 history_person_id)
    {
        for (int i = 0; i < 非贼武将_末; ++i)
        {
            if (history_person_id == ch::get_person_p(i).select_history_person_id)
                return false;
        }
        return true;
    }

    const array<array<int>> 历史武将数据_测试 = {{/*王元姬*/ /*统御*/ 24,
                                                  /*武力*/ 18,
                                                  /*智力*/ 80,
                                                  /*政治*/ 72,
                                                  /*魅力*/ 86,
                                                  /*枪*/ 0,
                                                  /*戟*/ 0,
                                                  /*弩*/ 0,
                                                  /*骑*/ 0,
                                                  /*兵器*/ 0,
                                                  /*水军*/ 0,
                                                  特技_内助,
                                                  /*头像*/ 2205,
                                                  /*性別*/ 1},
                                                 {/*于夫罗*/ /*统御*/ 71,
                                                  /*武力*/ 68,
                                                  /*智力*/ 22,
                                                  /*政治*/ 38,
                                                  /*魅力*/ 51,
                                                  /*枪*/ 0,
                                                  /*戟*/ 0,
                                                  /*弩*/ 2,
                                                  /*骑*/ 3,
                                                  /*兵器*/ 1,
                                                  /*水军*/ 0,
                                                  特技_亲羌,
                                                  /*头像*/ 2206,
                                                  /*性別*/ 0},
                                                 {/*夏侯氏*/ /*统御*/ 14,
                                                  /*武力*/ 6,
                                                  /*智力*/ 52,
                                                  /*政治*/ 60,
                                                  /*魅力*/ 63,
                                                  /*枪*/ 0,
                                                  /*戟*/ 0,
                                                  /*弩*/ 0,
                                                  /*骑*/ 0,
                                                  /*兵器*/ 0,
                                                  /*水军*/ 0,
                                                  特技_末,
                                                  /*头像*/ 2209,
                                                  /*性別*/ 1},
                                                 {/*轲比能*/ /*统御*/ 77,
                                                  /*武力*/ 72,
                                                  /*智力*/ 51,
                                                  /*政治*/ 57,
                                                  /*魅力*/ 66,
                                                  /*枪*/ 1,
                                                  /*戟*/ 0,
                                                  /*弩*/ 3,
                                                  /*骑*/ 3,
                                                  /*兵器*/ 1,
                                                  /*水军*/ 0,
                                                  特技_亲乌,
                                                  /*头像*/ 2213,
                                                  /*性別*/ 0},
                                                 {/*韩暨*/ /*统御*/ 9,
                                                  /*武力*/ 6,
                                                  /*智力*/ 62,
                                                  /*政治*/ 75,
                                                  /*魅力*/ 66,
                                                  /*枪*/ 0,
                                                  /*戟*/ 0,
                                                  /*弩*/ 1,
                                                  /*骑*/ 1,
                                                  /*兵器*/ 2,
                                                  /*水军*/ 1,
                                                  特技_能吏,
                                                  /*头像*/ 2214,
                                                  /*性別*/ 0},
                                                 {/*关银屏*/ /*统御*/ 71,
                                                  /*武力*/ 72,
                                                  /*智力*/ 39,
                                                  /*政治*/ 48,
                                                  /*魅力*/ 70,
                                                  /*枪*/ 2,
                                                  /*戟*/ 2,
                                                  /*弩*/ 1,
                                                  /*骑*/ 1,
                                                  /*兵器*/ 0,
                                                  /*水军*/ 0,
                                                  特技_解毒,
                                                  /*头像*/ 2216,
                                                  /*性別*/ 1},
                                                 {/*丘力居*/ /*统御*/ 80,
                                                  /*武力*/ 69,
                                                  /*智力*/ 56,
                                                  /*政治*/ 52,
                                                  /*魅力*/ 60,
                                                  /*枪*/ 1,
                                                  /*戟*/ 0,
                                                  /*弩*/ 2,
                                                  /*骑*/ 3,
                                                  /*兵器*/ 3,
                                                  /*水军*/ 0,
                                                  特技_亲乌,
                                                  /*头像*/ 2220,
                                                  /*性別*/ 0},
                                                 {/*强端*/ /*统御*/ 60,
                                                  /*武力*/ 77,
                                                  /*智力*/ 26,
                                                  /*政治*/ 43,
                                                  /*魅力*/ 41,
                                                  /*枪*/ 3,
                                                  /*戟*/ 1,
                                                  /*弩*/ 0,
                                                  /*骑*/ 1,
                                                  /*兵器*/ 1,
                                                  /*水军*/ 0,
                                                  特技_亲蛮,
                                                  /*头像*/ 2221,
                                                  /*性別*/ 0},
                                                 {/*奚泥*/ /*统御*/ 50,
                                                  /*武力*/ 67,
                                                  /*智力*/ 3,
                                                  /*政治*/ 1,
                                                  /*魅力*/ 15,
                                                  /*枪*/ 2,
                                                  /*戟*/ 1,
                                                  /*弩*/ 0,
                                                  /*骑*/ 1,
                                                  /*兵器*/ 1,
                                                  /*水军*/ 0,
                                                  特技_藤甲,
                                                  /*头像*/ 2222,
                                                  /*性別*/ 0},
                                                 {/*黄乱*/ /*统御*/ 60,
                                                  /*武力*/ 71,
                                                  /*智力*/ 36,
                                                  /*政治*/ 25,
                                                  /*魅力*/ 50,
                                                  /*枪*/ 2,
                                                  /*戟*/ 3,
                                                  /*弩*/ 0,
                                                  /*骑*/ 0,
                                                  /*兵器*/ 0,
                                                  /*水军*/ 3,
                                                  特技_亲越,
                                                  /*头像*/ 2225,
                                                  /*性別*/ 0},
                                                 {/*蔡邕*/ /*统御*/ 22,
                                                  /*武力*/ 12,
                                                  /*智力*/ 86,
                                                  /*政治*/ 82,
                                                  /*魅力*/ 87,
                                                  /*枪*/ 0,
                                                  /*戟*/ 0,
                                                  /*弩*/ 0,
                                                  /*骑*/ 0,
                                                  /*兵器*/ 0,
                                                  /*水军*/ 0,
                                                  特技_诗想,
                                                  /*头像*/ 2229,
                                                  /*性別*/ 0},
                                                 {/*士壹*/ /*统御*/ 48,
                                                  /*武力*/ 36,
                                                  /*智力*/ 67,
                                                  /*政治*/ 75,
                                                  /*魅力*/ 69,
                                                  /*枪*/ 0,
                                                  /*戟*/ 1,
                                                  /*弩*/ 1,
                                                  /*骑*/ 1,
                                                  /*兵器*/ 0,
                                                  /*水军*/ 1,
                                                  特技_繁殖,
                                                  /*头像*/ 2230,
                                                  /*性別*/ 0},
                                                 {/*士徽*/ /*统御*/ 69,
                                                  /*武力*/ 66,
                                                  /*智力*/ 44,
                                                  /*政治*/ 31,
                                                  /*魅力*/ 52,
                                                  /*枪*/ 1,
                                                  /*戟*/ 2,
                                                  /*弩*/ 2,
                                                  /*骑*/ 1,
                                                  /*兵器*/ 0,
                                                  /*水军*/ 1,
                                                  特技_怒发,
                                                  /*头像*/ 2231,
                                                  /*性別*/ 0},
                                                 {/*士燮*/ /*统御*/ 53,
                                                  /*武力*/ 31,
                                                  /*智力*/ 78,
                                                  /*政治*/ 90,
                                                  /*魅力*/ 89,
                                                  /*枪*/ 1,
                                                  /*戟*/ 2,
                                                  /*弩*/ 1,
                                                  /*骑*/ 0,
                                                  /*兵器*/ 1,
                                                  /*水军*/ 0,
                                                  特技_贤哲,
                                                  /*头像*/ 2235,
                                                  /*性別*/ 0},
                                                 {/*荀爽*/ /*统御*/ 37,
                                                  /*武力*/ 8,
                                                  /*智力*/ 69,
                                                  /*政治*/ 76,
                                                  /*魅力*/ 82,
                                                  /*枪*/ 0,
                                                  /*戟*/ 0,
                                                  /*弩*/ 0,
                                                  /*骑*/ 0,
                                                  /*兵器*/ 0,
                                                  /*水军*/ 0,
                                                  特技_贤哲,
                                                  /*头像*/ 2241,
                                                  /*性別*/ 0},
                                                 {/*徐奕*/ /*统御*/ 25,
                                                  /*武力*/ 11,
                                                  /*智力*/ 60,
                                                  /*政治*/ 77,
                                                  /*魅力*/ 71,
                                                  /*枪*/ 0,
                                                  /*戟*/ 0,
                                                  /*弩*/ 1,
                                                  /*骑*/ 1,
                                                  /*兵器*/ 0,
                                                  /*水军*/ 1,
                                                  特技_循吏,
                                                  /*头像*/ 2245,
                                                  /*性別*/ 0},
                                                 {/*徐璆*/ /*统御*/ 68,
                                                  /*武力*/ 48,
                                                  /*智力*/ 62,
                                                  /*政治*/ 76,
                                                  /*魅力*/ 56,
                                                  /*枪*/ 1,
                                                  /*戟*/ 1,
                                                  /*弩*/ 2,
                                                  /*骑*/ 0,
                                                  /*兵器*/ 1,
                                                  /*水军*/ 2,
                                                  特技_扫荡,
                                                  /*头像*/ 2247,
                                                  /*性別*/ 0},
                                                 {/*任峻*/ /*统御*/ 67,
                                                  /*武力*/ 60,
                                                  /*智力*/ 62,
                                                  /*政治*/ 71,
                                                  /*魅力*/ 58,
                                                  /*枪*/ 1,
                                                  /*戟*/ 2,
                                                  /*弩*/ 1,
                                                  /*骑*/ 1,
                                                  /*兵器*/ 1,
                                                  /*水军*/ 0,
                                                  特技_搬运,
                                                  /*头像*/ 2251,
                                                  /*性別*/ 0},
                                                 {/*秦松*/ /*统御*/ 15,
                                                  /*武力*/ 17,
                                                  /*智力*/ 66,
                                                  /*政治*/ 75,
                                                  /*魅力*/ 60,
                                                  /*枪*/ 0,
                                                  /*戟*/ 0,
                                                  /*弩*/ 0,
                                                  /*骑*/ 0,
                                                  /*兵器*/ 0,
                                                  /*水军*/ 1,
                                                  特技_末,
                                                  /*头像*/ 2252,
                                                  /*性別*/ 0},
                                                 {/*薛礼*/ /*统御*/ 63,
                                                  /*武力*/ 52,
                                                  /*智力*/ 38,
                                                  /*政治*/ 53,
                                                  /*魅力*/ 52,
                                                  /*枪*/ 0,
                                                  /*戟*/ 1,
                                                  /*弩*/ 1,
                                                  /*骑*/ 0,
                                                  /*兵器*/ 1,
                                                  /*水军*/ 2,
                                                  特技_末,
                                                  /*头像*/ 2257,
                                                  /*性別*/ 0},
                                                 {/*仓慈*/ /*统御*/ 68,
                                                  /*武力*/ 37,
                                                  /*智力*/ 68,
                                                  /*政治*/ 84,
                                                  /*魅力*/ 83,
                                                  /*枪*/ 0,
                                                  /*戟*/ 0,
                                                  /*弩*/ 0,
                                                  /*骑*/ 1,
                                                  /*兵器*/ 0,
                                                  /*水军*/ 0,
                                                  特技_循吏,
                                                  /*头像*/ 2263,
                                                  /*性別*/ 0},
                                                 {/*曹节*/ /*统御*/ 36,
                                                  /*武力*/ 4,
                                                  /*智力*/ 68,
                                                  /*政治*/ 70,
                                                  /*魅力*/ 82,
                                                  /*枪*/ 0,
                                                  /*戟*/ 0,
                                                  /*弩*/ 0,
                                                  /*骑*/ 0,
                                                  /*兵器*/ 0,
                                                  /*水军*/ 0,
                                                  特技_怒发,
                                                  /*头像*/ 2264,
                                                  /*性別*/ 1},
                                                 {/*宗预*/ /*统御*/ 56,
                                                  /*武力*/ 32,
                                                  /*智力*/ 65,
                                                  /*政治*/ 66,
                                                  /*魅力*/ 70,
                                                  /*枪*/ 0,
                                                  /*戟*/ 1,
                                                  /*弩*/ 1,
                                                  /*骑*/ 0,
                                                  /*兵器*/ 1,
                                                  /*水军*/ 1,
                                                  特技_论客,
                                                  /*头像*/ 2266,
                                                  /*性別*/ 0},
                                                 {/*苏则*/ /*统御*/ 73,
                                                  /*武力*/ 52,
                                                  /*智力*/ 71,
                                                  /*政治*/ 81,
                                                  /*魅力*/ 66,
                                                  /*枪*/ 2,
                                                  /*戟*/ 1,
                                                  /*弩*/ 2,
                                                  /*骑*/ 3,
                                                  /*兵器*/ 1,
                                                  /*水军*/ 0,
                                                  特技_安民,
                                                  /*头像*/ 2268,
                                                  /*性別*/ 0},
                                                 {/*孙河*/ /*统御*/ 71,
                                                  /*武力*/ 74,
                                                  /*智力*/ 45,
                                                  /*政治*/ 53,
                                                  /*魅力*/ 60,
                                                  /*枪*/ 2,
                                                  /*戟*/ 1,
                                                  /*弩*/ 1,
                                                  /*骑*/ 2,
                                                  /*兵器*/ 1,
                                                  /*水军*/ 2,
                                                  特技_辅佐,
                                                  /*头像*/ 2270,
                                                  /*性別*/ 0},
                                                 {/*孙奂*/ /*统御*/ 70,
                                                  /*武力*/ 63,
                                                  /*智力*/ 55,
                                                  /*政治*/ 61,
                                                  /*魅力*/ 62,
                                                  /*枪*/ 2,
                                                  /*戟*/ 2,
                                                  /*弩*/ 0,
                                                  /*骑*/ 1,
                                                  /*兵器*/ 2,
                                                  /*水军*/ 2,
                                                  特技_治军,
                                                  /*头像*/ 2271,
                                                  /*性別*/ 0},
                                                 {/*孙资*/ /*统御*/ 22,
                                                  /*武力*/ 13,
                                                  /*智力*/ 79,
                                                  /*政治*/ 70,
                                                  /*魅力*/ 58,
                                                  /*枪*/ 0,
                                                  /*戟*/ 0,
                                                  /*弩*/ 0,
                                                  /*骑*/ 1,
                                                  /*兵器*/ 0,
                                                  /*水军*/ 0,
                                                  特技_料敌,
                                                  /*头像*/ 2273,
                                                  /*性別*/ 0},
                                                 {/*孙邵*/ /*统御*/ 17,
                                                  /*武力*/ 33,
                                                  /*智力*/ 79,
                                                  /*政治*/ 83,
                                                  /*魅力*/ 71,
                                                  /*枪*/ 0,
                                                  /*戟*/ 0,
                                                  /*弩*/ 1,
                                                  /*骑*/ 0,
                                                  /*兵器*/ 1,
                                                  /*水军*/ 2,
                                                  特技_末,
                                                  /*头像*/ 2274,
                                                  /*性別*/ 0},
                                                 {/*孙贲*/ /*统御*/ 63,
                                                  /*武力*/ 67,
                                                  /*智力*/ 40,
                                                  /*政治*/ 47,
                                                  /*魅力*/ 49,
                                                  /*枪*/ 2,
                                                  /*戟*/ 1,
                                                  /*弩*/ 0,
                                                  /*骑*/ 1,
                                                  /*兵器*/ 2,
                                                  /*水军*/ 3,
                                                  特技_操舵,
                                                  /*头像*/ 2277,
                                                  /*性別*/ 0},
                                                 {/*孙辅*/ /*统御*/ 67,
                                                  /*武力*/ 65,
                                                  /*智力*/ 48,
                                                  /*政治*/ 42,
                                                  /*魅力*/ 43,
                                                  /*枪*/ 2,
                                                  /*戟*/ 0,
                                                  /*弩*/ 0,
                                                  /*骑*/ 1,
                                                  /*兵器*/ 2,
                                                  /*水军*/ 2,
                                                  特技_擒拿,
                                                  /*头像*/ 2279,
                                                  /*性別*/ 0},
                                                 {/*张举*/ /*统御*/ 63,
                                                  /*武力*/ 62,
                                                  /*智力*/ 41,
                                                  /*政治*/ 25,
                                                  /*魅力*/ 50,
                                                  /*枪*/ 2,
                                                  /*戟*/ 2,
                                                  /*弩*/ 2,
                                                  /*骑*/ 3,
                                                  /*兵器*/ 2,
                                                  /*水军*/ 0,
                                                  特技_末,
                                                  /*头像*/ 2287,
                                                  /*性別*/ 0},
                                                 {/*张纯*/ /*统御*/ 71,
                                                  /*武力*/ 77,
                                                  /*智力*/ 56,
                                                  /*政治*/ 43,
                                                  /*魅力*/ 35,
                                                  /*枪*/ 2,
                                                  /*戟*/ 0,
                                                  /*弩*/ 2,
                                                  /*骑*/ 3,
                                                  /*兵器*/ 3,
                                                  /*水军*/ 0,
                                                  特技_末,
                                                  /*头像*/ 2291,
                                                  /*性別*/ 0},
                                                 {/*郑浑*/ /*统御*/ 68,
                                                  /*武力*/ 32,
                                                  /*智力*/ 67,
                                                  /*政治*/ 87,
                                                  /*魅力*/ 82,
                                                  /*枪*/ 2,
                                                  /*戟*/ 1,
                                                  /*弩*/ 2,
                                                  /*骑*/ 2,
                                                  /*兵器*/ 1,
                                                  /*水军*/ 2,
                                                  特技_商才,
                                                  /*头像*/ 2307,
                                                  /*性別*/ 0},
                                                 {/*郑泰*/ /*统御*/ 50,
                                                  /*武力*/ 31,
                                                  /*智力*/ 80,
                                                  /*政治*/ 74,
                                                  /*魅力*/ 71,
                                                  /*枪*/ 0,
                                                  /*戟*/ 1,
                                                  /*弩*/ 1,
                                                  /*骑*/ 0,
                                                  /*兵器*/ 0,
                                                  /*水军*/ 0,
                                                  特技_富豪,
                                                  /*头像*/ 2310,
                                                  /*性別*/ 0},
                                                 {/*彻里吉*/ /*统御*/ 65,
                                                  /*武力*/ 63,
                                                  /*智力*/ 46,
                                                  /*政治*/ 49,
                                                  /*魅力*/ 52,
                                                  /*枪*/ 3,
                                                  /*戟*/ 0,
                                                  /*弩*/ 2,
                                                  /*骑*/ 3,
                                                  /*兵器*/ 0,
                                                  /*水军*/ 0,
                                                  特技_亲羌,
                                                  /*头像*/ 2313,
                                                  /*性別*/ 0},
                                                 {/*土安*/ /*统御*/ 52,
                                                  /*武力*/ 63,
                                                  /*智力*/ 2,
                                                  /*政治*/ 2,
                                                  /*魅力*/ 17,
                                                  /*枪*/ 1,
                                                  /*戟*/ 2,
                                                  /*弩*/ 0,
                                                  /*骑*/ 0,
                                                  /*兵器*/ 0,
                                                  /*水军*/ 1,
                                                  特技_藤甲,
                                                  /*头像*/ 2314,
                                                  /*性別*/ 0},
                                                 {/*蹋顿*/ /*统御*/ 82,
                                                  /*武力*/ 81,
                                                  /*智力*/ 52,
                                                  /*政治*/ 34,
                                                  /*魅力*/ 55,
                                                  /*枪*/ 3,
                                                  /*戟*/ 1,
                                                  /*弩*/ 3,
                                                  /*骑*/ 3,
                                                  /*兵器*/ 1,
                                                  /*水军*/ 0,
                                                  特技_亲乌,
                                                  /*头像*/ 2318,
                                                  /*性別*/ 0},
                                                 {/*董白*/ /*统御*/ 5,
                                                  /*武力*/ 2,
                                                  /*智力*/ 43,
                                                  /*政治*/ 51,
                                                  /*魅力*/ 57,
                                                  /*枪*/ 0,
                                                  /*戟*/ 0,
                                                  /*弩*/ 1,
                                                  /*骑*/ 2,
                                                  /*兵器*/ 0,
                                                  /*水军*/ 0,
                                                  特技_末,
                                                  /*头像*/ 2319,
                                                  /*性別*/ 1},
                                                 {/*裴潜*/ /*统御*/ 63,
                                                  /*武力*/ 30,
                                                  /*智力*/ 74,
                                                  /*政治*/ 75,
                                                  /*魅力*/ 51,
                                                  /*枪*/ 1,
                                                  /*戟*/ 1,
                                                  /*弩*/ 0,
                                                  /*骑*/ 2,
                                                  /*兵器*/ 2,
                                                  /*水军*/ 0,
                                                  特技_亲乌,
                                                  /*头像*/ 2325,
                                                  /*性別*/ 0},
                                                 {/*马日磾*/ /*统御*/ 43,
                                                  /*武力*/ 25,
                                                  /*智力*/ 70,
                                                  /*政治*/ 58,
                                                  /*魅力*/ 52,
                                                  /*枪*/ 0,
                                                  /*戟*/ 0,
                                                  /*弩*/ 0,
                                                  /*骑*/ 0,
                                                  /*兵器*/ 0,
                                                  /*水军*/ 0,
                                                  特技_贤哲,
                                                  /*头像*/ 2326,
                                                  /*性別*/ 0},
                                                 {/*潘临*/ /*统御*/ 63,
                                                  /*武力*/ 76,
                                                  /*智力*/ 28,
                                                  /*政治*/ 17,
                                                  /*魅力*/ 25,
                                                  /*枪*/ 2,
                                                  /*戟*/ 2,
                                                  /*弩*/ 0,
                                                  /*骑*/ 0,
                                                  /*兵器*/ 0,
                                                  /*水军*/ 3,
                                                  特技_亲越,
                                                  /*头像*/ 2329,
                                                  /*性別*/ 0},
                                                 {/*步度根*/ /*统御*/ 66,
                                                  /*武力*/ 74,
                                                  /*智力*/ 45,
                                                  /*政治*/ 44,
                                                  /*魅力*/ 51,
                                                  /*枪*/ 1,
                                                  /*戟*/ 0,
                                                  /*弩*/ 3,
                                                  /*骑*/ 3,
                                                  /*兵器*/ 0,
                                                  /*水军*/ 0,
                                                  特技_亲乌,
                                                  /*头像*/ 2342,
                                                  /*性別*/ 0},
                                                 {/*步练师*/ /*统御*/ 17,
                                                  /*武力*/ 10,
                                                  /*智力*/ 64,
                                                  /*政治*/ 68,
                                                  /*魅力*/ 87,
                                                  /*枪*/ 0,
                                                  /*戟*/ 0,
                                                  /*弩*/ 0,
                                                  /*骑*/ 0,
                                                  /*兵器*/ 0,
                                                  /*水军*/ 1,
                                                  特技_内助,
                                                  /*头像*/ 2343,
                                                  /*性別*/ 1},
                                                 {/*杨彪*/ /*统御*/ 22,
                                                  /*武力*/ 17,
                                                  /*智力*/ 69,
                                                  /*政治*/ 75,
                                                  /*魅力*/ 72,
                                                  /*枪*/ 0,
                                                  /*戟*/ 0,
                                                  /*弩*/ 0,
                                                  /*骑*/ 0,
                                                  /*兵器*/ 0,
                                                  /*水军*/ 0,
                                                  特技_诡计,
                                                  /*头像*/ 2354,
                                                  /*性別*/ 0},
                                                 {/*赖恭*/ /*统御*/ 53,
                                                  /*武力*/ 35,
                                                  /*智力*/ 60,
                                                  /*政治*/ 69,
                                                  /*魅力*/ 64,
                                                  /*枪*/ 0,
                                                  /*戟*/ 0,
                                                  /*弩*/ 1,
                                                  /*骑*/ 0,
                                                  /*兵器*/ 1,
                                                  /*水军*/ 1,
                                                  特技_末,
                                                  /*头像*/ 2357,
                                                  /*性別*/ 0},
                                                 {/*陆瑁*/ /*统御*/ 11,
                                                  /*武力*/ 12,
                                                  /*智力*/ 71,
                                                  /*政治*/ 68,
                                                  /*魅力*/ 78,
                                                  /*枪*/ 0,
                                                  /*戟*/ 0,
                                                  /*弩*/ 0,
                                                  /*骑*/ 0,
                                                  /*兵器*/ 0,
                                                  /*水军*/ 1,
                                                  特技_规律,
                                                  /*头像*/ 2363,
                                                  /*性別*/ 0},
                                                 {/*柳毅*/ /*统御*/ 62,
                                                  /*武力*/ 55,
                                                  /*智力*/ 21,
                                                  /*政治*/ 48,
                                                  /*魅力*/ 45,
                                                  /*枪*/ 1,
                                                  /*戟*/ 2,
                                                  /*弩*/ 1,
                                                  /*骑*/ 2,
                                                  /*兵器*/ 2,
                                                  /*水军*/ 3,
                                                  特技_操舵,
                                                  /*头像*/ 2372,
                                                  /*性別*/ 0},
                                                 {/*刘靖*/ /*统御*/ 60,
                                                  /*武力*/ 35,
                                                  /*智力*/ 64,
                                                  /*政治*/ 81,
                                                  /*魅力*/ 74,
                                                  /*枪*/ 0,
                                                  /*戟*/ 0,
                                                  /*弩*/ 2,
                                                  /*骑*/ 1,
                                                  /*兵器*/ 1,
                                                  /*水军*/ 1,
                                                  特技_商才,
                                                  /*头像*/ 2373,
                                                  /*性別*/ 0},
                                                 {/*刘胄*/ /*统御*/ 64,
                                                  /*武力*/ 73,
                                                  /*智力*/ 38,
                                                  /*政治*/ 28,
                                                  /*魅力*/ 40,
                                                  /*枪*/ 2,
                                                  /*戟*/ 1,
                                                  /*弩*/ 1,
                                                  /*骑*/ 2,
                                                  /*兵器*/ 0,
                                                  /*水军*/ 0,
                                                  特技_乱战,
                                                  /*头像*/ 2374,
                                                  /*性別*/ 0},
                                                 {/*刘放*/ /*统御*/ 20,
                                                  /*武力*/ 15,
                                                  /*智力*/ 80,
                                                  /*政治*/ 73,
                                                  /*魅力*/ 50,
                                                  /*枪*/ 0,
                                                  /*戟*/ 0,
                                                  /*弩*/ 0,
                                                  /*骑*/ 0,
                                                  /*兵器*/ 0,
                                                  /*水军*/ 0,
                                                  特技_诡计,
                                                  /*头像*/ 2376,
                                                  /*性別*/ 0},
                                                 {/*凉茂*/ /*统御*/ 43,
                                                  /*武力*/ 26,
                                                  /*智力*/ 67,
                                                  /*政治*/ 77,
                                                  /*魅力*/ 70,
                                                  /*枪*/ 0,
                                                  /*戟*/ 0,
                                                  /*弩*/ 0,
                                                  /*骑*/ 1,
                                                  /*兵器*/ 1,
                                                  /*水军*/ 0,
                                                  特技_末,
                                                  /*头像*/ 2379,
                                                  /*性別*/ 0},
                                                 {/*卢毓*/ /*统御*/ 30,
                                                  /*武力*/ 23,
                                                  /*智力*/ 71,
                                                  /*政治*/ 79,
                                                  /*魅力*/ 78,
                                                  /*枪*/ 0,
                                                  /*戟*/ 0,
                                                  /*弩*/ 0,
                                                  /*骑*/ 0,
                                                  /*兵器*/ 0,
                                                  /*水军*/ 0,
                                                  特技_眼力,
                                                  /*头像*/ 2381,
                                                  /*性別*/ 0}};
    /*
    const array<array<string>> 历史武将名字_测试 = {
    {"王","元姬"},
{"于","夫罗"},
{"夏侯","氏"},
{"轲","比能"},
{"韩","暨"},
{"关","银屏"},
{"丘","力居"},
{"强","端"},
{"奚","泥"},
{"黄","乱"},
{"蔡","邕"},
{"士","壹"},
{"士","徽"},
{"士","燮"},
{"荀","爽"},
{"徐","奕"},
{"徐","璆"},
{"任","峻"},
{"秦","松"},
{"薛","礼"},
{"仓","慈"},
{"曹","节"},
{"宗","预"},
{"苏","则"},
{"孙","河"},
{"孙","奂"},
{"孙","资"},
{"孙","邵"},
{"孙","贲"},
{"孙","辅"},
{"张","举"},
{"张","纯"},
{"郑","浑"},
{"郑","泰"},
{"彻","里吉"},
{"土","安"},
{"蹋","顿"},
{"董","白"},
{"裴","潜"},
{"马","日磾"},
{"潘","临"},
{"步","度根"},
{"步","练师"},
{"杨","彪"},
{"赖","恭"},
{"陆","瑁"},
{"柳","毅"},
{"刘","靖"},
{"刘","胄"},
{"刘","放"},
{"凉","茂"},
{"卢","毓"}
            };*/
    const array<array<int>> 历史武将数据 =
        {{/*阿贵*/ /*统御*/ 66, /*武力*/ 73, /*智力*/ 20, /*政治*/ 18, /*魅力*/ 48, /*头像*/ 2200, /*性別*/ 0},     {/*尹楷*/ /*统御*/ 54, /*武力*/ 56, /*智力*/ 42, /*政治*/ 44, /*魅力*/ 43, /*头像*/ 2201, /*性別*/ 0},     {/*阴夔*/ /*统御*/ 22, /*武力*/ 27, /*智力*/ 64, /*政治*/ 75, /*魅力*/ 65, /*头像*/ 2202, /*性別*/ 0},
         {/*越吉*/ /*统御*/ 68, /*武力*/ 82, /*智力*/ 16, /*政治*/ 20, /*魅力*/ 25, /*头像*/ 2203, /*性別*/ 0},     {/*阎温*/ /*统御*/ 36, /*武力*/ 44, /*智力*/ 55, /*政治*/ 57, /*魅力*/ 62, /*头像*/ 2204, /*性別*/ 0},     {/*王元姬*/ /*统御*/ 24, /*武力*/ 18, /*智力*/ 80, /*政治*/ 72, /*魅力*/ 86, /*头像*/ 2205, /*性別*/ 1},
         {/*于夫罗*/ /*统御*/ 71, /*武力*/ 68, /*智力*/ 22, /*政治*/ 38, /*魅力*/ 51, /*头像*/ 2206, /*性別*/ 0},   {/*俄何烧戈*/ /*统御*/ 62, /*武力*/ 75, /*智力*/ 12, /*政治*/ 20, /*魅力*/ 32, /*头像*/ 2207, /*性別*/ 0}, {/*郭女王*/ /*统御*/ 22, /*武力*/ 6, /*智力*/ 70, /*政治*/ 64, /*魅力*/ 68, /*头像*/ 2208, /*性別*/ 1},
         {/*夏侯氏*/ /*统御*/ 14, /*武力*/ 6, /*智力*/ 52, /*政治*/ 60, /*魅力*/ 63, /*头像*/ 2209, /*性別*/ 1},    {/*何氏*/ /*统御*/ 32, /*武力*/ 34, /*智力*/ 65, /*政治*/ 67, /*魅力*/ 60, /*头像*/ 2210, /*性別*/ 1},     {/*贾信*/ /*统御*/ 68, /*武力*/ 69, /*智力*/ 51, /*政治*/ 45, /*魅力*/ 42, /*头像*/ 2211, /*性別*/ 0},
         {/*雅丹*/ /*统御*/ 60, /*武力*/ 54, /*智力*/ 69, /*政治*/ 51, /*魅力*/ 40, /*头像*/ 2212, /*性別*/ 0},     {/*轲比能*/ /*统御*/ 77, /*武力*/ 72, /*智力*/ 51, /*政治*/ 57, /*魅力*/ 66, /*头像*/ 2213, /*性別*/ 0},   {/*韩暨*/ /*统御*/ 9, /*武力*/ 6, /*智力*/ 62, /*政治*/ 75, /*魅力*/ 66, /*头像*/ 2214, /*性別*/ 0},
         {/*毌丘兴*/ /*统御*/ 68, /*武力*/ 64, /*智力*/ 50, /*政治*/ 68, /*魅力*/ 70, /*头像*/ 2215, /*性別*/ 0},   {/*关银屏*/ /*统御*/ 71, /*武力*/ 72, /*智力*/ 39, /*政治*/ 48, /*魅力*/ 70, /*头像*/ 2216, /*性別*/ 1},   {/*甘氏*/ /*统御*/ 27, /*武力*/ 5, /*智力*/ 58, /*政治*/ 60, /*魅力*/ 72, /*头像*/ 2217, /*性別*/ 1},
         {/*环氏*/ /*统御*/ 10, /*武力*/ 7, /*智力*/ 65, /*政治*/ 54, /*魅力*/ 66, /*头像*/ 2218, /*性別*/ 1},      {/*桓邻*/ /*统御*/ 34, /*武力*/ 23, /*智力*/ 64, /*政治*/ 66, /*魅力*/ 58, /*头像*/ 2219, /*性別*/ 0},     {/*丘力居*/ /*统御*/ 80, /*武力*/ 69, /*智力*/ 56, /*政治*/ 52, /*魅力*/ 60, /*头像*/ 2220, /*性別*/ 0},
         {/*强端*/ /*统御*/ 60, /*武力*/ 77, /*智力*/ 26, /*政治*/ 43, /*魅力*/ 41, /*头像*/ 2221, /*性別*/ 0},     {/*奚泥*/ /*统御*/ 50, /*武力*/ 67, /*智力*/ 3, /*政治*/ 1, /*魅力*/ 15, /*头像*/ 2222, /*性別*/ 0},       {/*严氏*/ /*统御*/ 16, /*武力*/ 20, /*智力*/ 56, /*政治*/ 45, /*魅力*/ 62, /*头像*/ 2223, /*性別*/ 1},
         {/*侯氏*/ /*统御*/ 23, /*武力*/ 22, /*智力*/ 47, /*政治*/ 54, /*魅力*/ 60, /*头像*/ 2224, /*性別*/ 1},     {/*黄乱*/ /*统御*/ 60, /*武力*/ 71, /*智力*/ 36, /*政治*/ 25, /*魅力*/ 50, /*头像*/ 2225, /*性別*/ 0},     {/*吴匡*/ /*统御*/ 64, /*武力*/ 75, /*智力*/ 45, /*政治*/ 53, /*魅力*/ 61, /*头像*/ 2226, /*性別*/ 0},
         {/*呼厨泉*/ /*统御*/ 65, /*武力*/ 66, /*智力*/ 48, /*政治*/ 40, /*魅力*/ 57, /*头像*/ 2227, /*性別*/ 0},   {/*崔氏*/ /*统御*/ 8, /*武力*/ 25, /*智力*/ 55, /*政治*/ 42, /*魅力*/ 54, /*头像*/ 2228, /*性別*/ 1},      {/*蔡邕*/ /*统御*/ 22, /*武力*/ 12, /*智力*/ 86, /*政治*/ 82, /*魅力*/ 87, /*头像*/ 2229, /*性別*/ 0},
         {/*士壹*/ /*统御*/ 48, /*武力*/ 36, /*智力*/ 67, /*政治*/ 75, /*魅力*/ 69, /*头像*/ 2230, /*性別*/ 0},     {/*士徽*/ /*统御*/ 69, /*武力*/ 66, /*智力*/ 44, /*政治*/ 31, /*魅力*/ 52, /*头像*/ 2231, /*性別*/ 0},     {/*士匡*/ /*统御*/ 58, /*武力*/ 45, /*智力*/ 62, /*政治*/ 57, /*魅力*/ 55, /*头像*/ 2232, /*性別*/ 0},
         {/*士廞*/ /*统御*/ 50, /*武力*/ 38, /*智力*/ 55, /*政治*/ 68, /*魅力*/ 60, /*头像*/ 2233, /*性別*/ 0},     {/*士祗*/ /*统御*/ 63, /*武力*/ 58, /*智力*/ 42, /*政治*/ 52, /*魅力*/ 43, /*头像*/ 2234, /*性別*/ 0},     {/*士燮*/ /*统御*/ 53, /*武力*/ 31, /*智力*/ 78, /*政治*/ 90, /*魅力*/ 89, /*头像*/ 2235, /*性別*/ 0},
         {/*士武*/ /*统御*/ 45, /*武力*/ 42, /*智力*/ 57, /*政治*/ 68, /*魅力*/ 66, /*头像*/ 2236, /*性別*/ 0},     {/*周㬂*/ /*统御*/ 68, /*武力*/ 51, /*智力*/ 77, /*政治*/ 55, /*魅力*/ 64, /*头像*/ 2237, /*性別*/ 0},     {/*周善*/ /*统御*/ 46, /*武力*/ 50, /*智力*/ 44, /*政治*/ 25, /*魅力*/ 34, /*头像*/ 2238, /*性別*/ 0},
         {/*荀恽*/ /*统御*/ 18, /*武力*/ 12, /*智力*/ 60, /*政治*/ 66, /*魅力*/ 62, /*头像*/ 2239, /*性別*/ 0},     {/*荀粲*/ /*统御*/ 16, /*武力*/ 14, /*智力*/ 68, /*政治*/ 55, /*魅力*/ 50, /*头像*/ 2240, /*性別*/ 0},     {/*荀爽*/ /*统御*/ 37, /*武力*/ 8, /*智力*/ 69, /*政治*/ 76, /*魅力*/ 82, /*头像*/ 2241, /*性別*/ 0},
         {/*上官子脩*/ /*统御*/ 47, /*武力*/ 51, /*智力*/ 38, /*政治*/ 34, /*魅力*/ 39, /*头像*/ 2242, /*性別*/ 0}, {/*蒋显*/ /*统御*/ 8, /*武力*/ 16, /*智力*/ 60, /*政治*/ 64, /*魅力*/ 46, /*头像*/ 2243, /*性別*/ 0},      {/*钟进*/ /*统御*/ 56, /*武力*/ 26, /*智力*/ 38, /*政治*/ 47, /*魅力*/ 40, /*头像*/ 2244, /*性別*/ 0},
         {/*徐奕*/ /*统御*/ 25, /*武力*/ 11, /*智力*/ 60, /*政治*/ 77, /*魅力*/ 71, /*头像*/ 2245, /*性別*/ 0},     {/*诸葛融*/ /*统御*/ 59, /*武力*/ 52, /*智力*/ 55, /*政治*/ 63, /*魅力*/ 69, /*头像*/ 2246, /*性別*/ 0},   {/*徐璆*/ /*统御*/ 68, /*武力*/ 48, /*智力*/ 62, /*政治*/ 76, /*魅力*/ 56, /*头像*/ 2247, /*性別*/ 0},
         {/*徐详*/ /*统御*/ 54, /*武力*/ 42, /*智力*/ 63, /*政治*/ 73, /*魅力*/ 70, /*头像*/ 2248, /*性別*/ 0},     {/*徐宣*/ /*统御*/ 42, /*武力*/ 41, /*智力*/ 69, /*政治*/ 84, /*魅力*/ 72, /*头像*/ 2249, /*性別*/ 0},     {/*审荣*/ /*统御*/ 50, /*武力*/ 57, /*智力*/ 45, /*政治*/ 48, /*魅力*/ 44, /*头像*/ 2250, /*性別*/ 0},
         {/*任峻*/ /*统御*/ 67, /*武力*/ 60, /*智力*/ 62, /*政治*/ 71, /*魅力*/ 58, /*头像*/ 2251, /*性別*/ 0},     {/*秦松*/ /*统御*/ 15, /*武力*/ 17, /*智力*/ 66, /*政治*/ 75, /*魅力*/ 60, /*头像*/ 2252, /*性別*/ 0},     {/*石鉴*/ /*统御*/ 70, /*武力*/ 60, /*智力*/ 73, /*政治*/ 67, /*魅力*/ 22, /*头像*/ 2253, /*性別*/ 0},
         {/*泄归泥*/ /*统御*/ 63, /*武力*/ 69, /*智力*/ 33, /*政治*/ 42, /*魅力*/ 47, /*头像*/ 2254, /*性別*/ 0},   {/*薛悌*/ /*统御*/ 45, /*武力*/ 19, /*智力*/ 65, /*政治*/ 76, /*魅力*/ 78, /*头像*/ 2255, /*性別*/ 0},     {/*薛兰*/ /*统御*/ 60, /*武力*/ 58, /*智力*/ 40, /*政治*/ 52, /*魅力*/ 55, /*头像*/ 2256, /*性別*/ 0},
         {/*薛礼*/ /*统御*/ 63, /*武力*/ 52, /*智力*/ 38, /*政治*/ 53, /*魅力*/ 52, /*头像*/ 2257, /*性別*/ 0},     {/*鲜于丹*/ /*统御*/ 65, /*武力*/ 67, /*智力*/ 42, /*政治*/ 23, /*魅力*/ 43, /*头像*/ 2258, /*性別*/ 0},   {/*全柔*/ /*统御*/ 43, /*武力*/ 40, /*智力*/ 55, /*政治*/ 67, /*魅力*/ 58, /*头像*/ 2259, /*性別*/ 0},
         {/*千万*/ /*统御*/ 67, /*武力*/ 61, /*智力*/ 28, /*政治*/ 30, /*魅力*/ 54, /*头像*/ 2260, /*性別*/ 0},     {/*曹华*/ /*统御*/ 31, /*武力*/ 2, /*智力*/ 60, /*政治*/ 51, /*魅力*/ 65, /*头像*/ 2261, /*性別*/ 1},      {/*曹宪*/ /*统御*/ 29, /*武力*/ 5, /*智力*/ 62, /*政治*/ 52, /*魅力*/ 63, /*头像*/ 2262, /*性別*/ 1},
         {/*仓慈*/ /*统御*/ 68, /*武力*/ 37, /*智力*/ 68, /*政治*/ 84, /*魅力*/ 83, /*头像*/ 2263, /*性別*/ 0},     {/*曹节*/ /*统御*/ 36, /*武力*/ 4, /*智力*/ 68, /*政治*/ 70, /*魅力*/ 82, /*头像*/ 2264, /*性別*/ 1},      {/*曹彪*/ /*统御*/ 55, /*武力*/ 49, /*智力*/ 58, /*政治*/ 41, /*魅力*/ 68, /*头像*/ 2265, /*性別*/ 0},
         {/*宗预*/ /*统御*/ 56, /*武力*/ 32, /*智力*/ 65, /*政治*/ 66, /*魅力*/ 70, /*头像*/ 2266, /*性別*/ 0},     {/*曹霖*/ /*统御*/ 44, /*武力*/ 51, /*智力*/ 28, /*政治*/ 15, /*魅力*/ 6, /*头像*/ 2267, /*性別*/ 0},      {/*苏则*/ /*统御*/ 73, /*武力*/ 52, /*智力*/ 71, /*政治*/ 81, /*魅力*/ 66, /*头像*/ 2268, /*性別*/ 0},
         {/*孙壹*/ /*统御*/ 60, /*武力*/ 63, /*智力*/ 47, /*政治*/ 33, /*魅力*/ 46, /*头像*/ 2269, /*性別*/ 0},     {/*孙河*/ /*统御*/ 71, /*武力*/ 74, /*智力*/ 45, /*政治*/ 53, /*魅力*/ 60, /*头像*/ 2270, /*性別*/ 0},     {/*孙奂*/ /*统御*/ 70, /*武力*/ 63, /*智力*/ 55, /*政治*/ 61, /*魅力*/ 62, /*头像*/ 2271, /*性別*/ 0},
         {/*孙弘*/ /*统御*/ 3, /*武力*/ 12, /*智力*/ 44, /*政治*/ 27, /*魅力*/ 5, /*头像*/ 2272, /*性別*/ 0},       {/*孙资*/ /*统御*/ 22, /*武力*/ 13, /*智力*/ 79, /*政治*/ 70, /*魅力*/ 58, /*头像*/ 2273, /*性別*/ 0},     {/*孙邵*/ /*统御*/ 17, /*武力*/ 33, /*智力*/ 79, /*政治*/ 83, /*魅力*/ 71, /*头像*/ 2274, /*性別*/ 0},
         {/*孙松*/ /*统御*/ 48, /*武力*/ 55, /*智力*/ 41, /*政治*/ 35, /*魅力*/ 69, /*头像*/ 2275, /*性別*/ 0},     {/*孙霸*/ /*统御*/ 34, /*武力*/ 60, /*智力*/ 61, /*政治*/ 63, /*魅力*/ 71, /*头像*/ 2276, /*性別*/ 0},     {/*孙贲*/ /*统御*/ 63, /*武力*/ 67, /*智力*/ 40, /*政治*/ 47, /*魅力*/ 49, /*头像*/ 2277, /*性別*/ 0},
         {/*孙奋*/ /*统御*/ 46, /*武力*/ 55, /*智力*/ 36, /*政治*/ 23, /*魅力*/ 12, /*头像*/ 2278, /*性別*/ 0},     {/*孙辅*/ /*统御*/ 67, /*武力*/ 65, /*智力*/ 48, /*政治*/ 42, /*魅力*/ 43, /*头像*/ 2279, /*性別*/ 0},     {/*孙虑*/ /*统御*/ 28, /*武力*/ 12, /*智力*/ 74, /*政治*/ 76, /*魅力*/ 79, /*头像*/ 2280, /*性別*/ 0},
         {/*孙鲁育*/ /*统御*/ 16, /*武力*/ 8, /*智力*/ 58, /*政治*/ 56, /*魅力*/ 68, /*头像*/ 2281, /*性別*/ 1},    {/*戴员*/ /*统御*/ 35, /*武力*/ 32, /*智力*/ 52, /*政治*/ 48, /*魅力*/ 22, /*头像*/ 2282, /*性別*/ 0},     {/*卓膺*/ /*统御*/ 60, /*武力*/ 64, /*智力*/ 38, /*政治*/ 40, /*魅力*/ 46, /*头像*/ 2283, /*性別*/ 0},
         {/*仲长统*/ /*统御*/ 8, /*武力*/ 19, /*智力*/ 60, /*政治*/ 69, /*魅力*/ 46, /*头像*/ 2284, /*性別*/ 0},    {/*赵叡*/ /*统御*/ 55, /*武力*/ 60, /*智力*/ 38, /*政治*/ 44, /*魅力*/ 40, /*头像*/ 2285, /*性別*/ 0},     {/*张琰*/ /*统御*/ 51, /*武力*/ 39, /*智力*/ 30, /*政治*/ 41, /*魅力*/ 42, /*头像*/ 2286, /*性別*/ 0},
         {/*张举*/ /*统御*/ 63, /*武力*/ 62, /*智力*/ 41, /*政治*/ 25, /*魅力*/ 50, /*头像*/ 2287, /*性別*/ 0},     {/*张氏*/ /*统御*/ 18, /*武力*/ 60, /*智力*/ 40, /*政治*/ 53, /*魅力*/ 66, /*头像*/ 2288, /*性別*/ 1},     {/*赵咨*/ /*统御*/ 12, /*武力*/ 36, /*智力*/ 56, /*政治*/ 69, /*魅力*/ 63, /*头像*/ 2289, /*性別*/ 0},
         {/*赵氏贞*/ /*统御*/ 75, /*武力*/ 80, /*智力*/ 31, /*政治*/ 20, /*魅力*/ 72, /*头像*/ 2290, /*性別*/ 1},   {/*张纯*/ /*统御*/ 71, /*武力*/ 77, /*智力*/ 56, /*政治*/ 43, /*魅力*/ 35, /*头像*/ 2291, /*性別*/ 0},     {/*张昌蒲*/ /*统御*/ 16, /*武力*/ 20, /*智力*/ 72, /*政治*/ 55, /*魅力*/ 61, /*头像*/ 2292, /*性別*/ 1},
         {/*赵正*/ /*统御*/ 13, /*武力*/ 17, /*智力*/ 57, /*政治*/ 51, /*魅力*/ 58, /*头像*/ 2293, /*性別*/ 0},     {/*张先*/ /*统御*/ 56, /*武力*/ 67, /*智力*/ 38, /*政治*/ 21, /*魅力*/ 30, /*头像*/ 2294, /*性別*/ 0},     {/*张羡*/ /*统御*/ 70, /*武力*/ 45, /*智力*/ 55, /*政治*/ 66, /*魅力*/ 58, /*头像*/ 2295, /*性別*/ 0},
         {/*张泉*/ /*统御*/ 48, /*武力*/ 46, /*智力*/ 43, /*政治*/ 35, /*魅力*/ 41, /*头像*/ 2296, /*性別*/ 0},     {/*张达*/ /*统御*/ 43, /*武力*/ 56, /*智力*/ 31, /*政治*/ 20, /*魅力*/ 21, /*头像*/ 2297, /*性別*/ 0},     {/*赵达*/ /*统御*/ 19, /*武力*/ 12, /*智力*/ 66, /*政治*/ 51, /*魅力*/ 59, /*头像*/ 2298, /*性別*/ 0},
         {/*张著*/ /*统御*/ 51, /*武力*/ 58, /*智力*/ 35, /*政治*/ 31, /*魅力*/ 36, /*头像*/ 2299, /*性別*/ 0},     {/*张范*/ /*统御*/ 10, /*武力*/ 7, /*智力*/ 64, /*政治*/ 72, /*魅力*/ 78, /*头像*/ 2300, /*性別*/ 0},      {/*陈化*/ /*统御*/ 18, /*武力*/ 28, /*智力*/ 60, /*政治*/ 74, /*魅力*/ 69, /*头像*/ 2301, /*性別*/ 0},
         {/*陈祗*/ /*统御*/ 42, /*武力*/ 25, /*智力*/ 65, /*政治*/ 81, /*魅力*/ 23, /*头像*/ 2302, /*性別*/ 0},     {/*陈就*/ /*统御*/ 58, /*武力*/ 65, /*智力*/ 32, /*政治*/ 28, /*魅力*/ 35, /*头像*/ 2303, /*性別*/ 0},     {/*陈脩*/ /*统御*/ 60, /*武力*/ 56, /*智力*/ 38, /*政治*/ 31, /*魅力*/ 52, /*头像*/ 2304, /*性別*/ 0},
         {/*程畿*/ /*统御*/ 68, /*武力*/ 60, /*智力*/ 75, /*政治*/ 71, /*魅力*/ 72, /*头像*/ 2305, /*性別*/ 0},     {/*丁固*/ /*统御*/ 62, /*武力*/ 33, /*智力*/ 70, /*政治*/ 76, /*魅力*/ 67, /*头像*/ 2306, /*性別*/ 0},     {/*郑浑*/ /*统御*/ 68, /*武力*/ 32, /*智力*/ 67, /*政治*/ 87, /*魅力*/ 82, /*头像*/ 2307, /*性別*/ 0},
         {/*程咨*/ /*统御*/ 53, /*武力*/ 52, /*智力*/ 50, /*政治*/ 47, /*魅力*/ 55, /*头像*/ 2308, /*性別*/ 0},     {/*郑泉*/ /*统御*/ 20, /*武力*/ 27, /*智力*/ 61, /*政治*/ 68, /*魅力*/ 72, /*头像*/ 2309, /*性別*/ 0},     {/*郑泰*/ /*统御*/ 50, /*武力*/ 31, /*智力*/ 80, /*政治*/ 74, /*魅力*/ 71, /*头像*/ 2310, /*性別*/ 0},
         {/*郑胄*/ /*统御*/ 58, /*武力*/ 44, /*智力*/ 52, /*政治*/ 61, /*魅力*/ 57, /*头像*/ 2311, /*性別*/ 0},     {/*郑度*/ /*统御*/ 24, /*武力*/ 28, /*智力*/ 74, /*政治*/ 50, /*魅力*/ 21, /*头像*/ 2312, /*性別*/ 0},     {/*彻里吉*/ /*统御*/ 65, /*武力*/ 63, /*智力*/ 46, /*政治*/ 49, /*魅力*/ 52, /*头像*/ 2313, /*性別*/ 0},
         {/*土安*/ /*统御*/ 52, /*武力*/ 63, /*智力*/ 2, /*政治*/ 2, /*魅力*/ 17, /*头像*/ 2314, /*性別*/ 0},       {/*邓义*/ /*统御*/ 42, /*武力*/ 22, /*智力*/ 61, /*政治*/ 72, /*魅力*/ 56, /*头像*/ 2315, /*性別*/ 0},     {/*董璜*/ /*统御*/ 43, /*武力*/ 37, /*智力*/ 26, /*政治*/ 18, /*魅力*/ 25, /*头像*/ 2316, /*性別*/ 0},
         {/*董衡*/ /*统御*/ 60, /*武力*/ 59, /*智力*/ 41, /*政治*/ 32, /*魅力*/ 30, /*头像*/ 2317, /*性別*/ 0},     {/*蹋顿*/ /*统御*/ 82, /*武力*/ 81, /*智力*/ 52, /*政治*/ 34, /*魅力*/ 55, /*头像*/ 2318, /*性別*/ 0},     {/*董白*/ /*统御*/ 5, /*武力*/ 2, /*智力*/ 43, /*政治*/ 51, /*魅力*/ 57, /*头像*/ 2319, /*性別*/ 1},
         {/*董扶*/ /*统御*/ 5, /*武力*/ 4, /*智力*/ 67, /*政治*/ 56, /*魅力*/ 68, /*头像*/ 2320, /*性別*/ 0},       {/*邓方*/ /*统御*/ 71, /*武力*/ 68, /*智力*/ 59, /*政治*/ 52, /*魅力*/ 55, /*头像*/ 2321, /*性別*/ 0},     {/*邓龙*/ /*统御*/ 54, /*武力*/ 67, /*智力*/ 36, /*政治*/ 26, /*魅力*/ 33, /*头像*/ 2322, /*性別*/ 0},
         {/*杜琼*/ /*统御*/ 50, /*武力*/ 38, /*智力*/ 63, /*政治*/ 58, /*魅力*/ 60, /*头像*/ 2323, /*性別*/ 0},     {/*杜氏*/ /*统御*/ 16, /*武力*/ 3, /*智力*/ 50, /*政治*/ 48, /*魅力*/ 67, /*头像*/ 2324, /*性別*/ 1},      {/*裴潜*/ /*统御*/ 63, /*武力*/ 30, /*智力*/ 74, /*政治*/ 75, /*魅力*/ 51, /*头像*/ 2325, /*性別*/ 0},
         {/*马日磾*/ /*统御*/ 43, /*武力*/ 25, /*智力*/ 70, /*政治*/ 58, /*魅力*/ 52, /*头像*/ 2326, /*性別*/ 0},   {/*潘氏*/ /*统御*/ 25, /*武力*/ 42, /*智力*/ 69, /*政治*/ 44, /*魅力*/ 50, /*头像*/ 2327, /*性別*/ 1},     {/*范方*/ /*统御*/ 54, /*武力*/ 58, /*智力*/ 38, /*政治*/ 33, /*魅力*/ 45, /*头像*/ 2328, /*性別*/ 0},
         {/*潘临*/ /*统御*/ 63, /*武力*/ 76, /*智力*/ 28, /*政治*/ 17, /*魅力*/ 25, /*头像*/ 2329, /*性別*/ 0},     {/*费桟*/ /*统御*/ 57, /*武力*/ 69, /*智力*/ 41, /*政治*/ 34, /*魅力*/ 31, /*头像*/ 2330, /*性別*/ 0},     {/*毕轨*/ /*统御*/ 38, /*武力*/ 25, /*智力*/ 42, /*政治*/ 44, /*魅力*/ 16, /*头像*/ 2331, /*性別*/ 0},
         {/*关纯*/ /*统御*/ 35, /*武力*/ 38, /*智力*/ 70, /*政治*/ 59, /*魅力*/ 61, /*头像*/ 2332, /*性別*/ 0},     {/*冯楷*/ /*统御*/ 65, /*武力*/ 67, /*智力*/ 42, /*政治*/ 44, /*魅力*/ 43, /*头像*/ 2333, /*性別*/ 0},     {/*冯氏*/ /*统御*/ 3, /*武力*/ 1, /*智力*/ 45, /*政治*/ 40, /*魅力*/ 66, /*头像*/ 2334, /*性別*/ 1},
         {/*傅婴*/ /*统御*/ 46, /*武力*/ 58, /*智力*/ 41, /*政治*/ 37, /*魅力*/ 50, /*头像*/ 2335, /*性別*/ 0},     {/*文则*/ /*统御*/ 59, /*武力*/ 53, /*智力*/ 32, /*政治*/ 35, /*魅力*/ 47, /*头像*/ 2336, /*性別*/ 0},     {/*赵娥*/ /*统御*/ 44, /*武力*/ 74, /*智力*/ 66, /*政治*/ 30, /*魅力*/ 64, /*头像*/ 2337, /*性別*/ 1},
         {/*鲍勋*/ /*统御*/ 41, /*武力*/ 35, /*智力*/ 74, /*政治*/ 68, /*魅力*/ 79, /*头像*/ 2338, /*性別*/ 0},     {/*鲍韬*/ /*统御*/ 57, /*武力*/ 70, /*智力*/ 43, /*政治*/ 42, /*魅力*/ 56, /*头像*/ 2339, /*性別*/ 0},     {/*庞林*/ /*统御*/ 54, /*武力*/ 42, /*智力*/ 67, /*政治*/ 69, /*魅力*/ 58, /*头像*/ 2340, /*性別*/ 0},
         {/*辅匡*/ /*统御*/ 68, /*武力*/ 71, /*智力*/ 41, /*政治*/ 36, /*魅力*/ 64, /*头像*/ 2341, /*性別*/ 0},     {/*步度根*/ /*统御*/ 66, /*武力*/ 74, /*智力*/ 45, /*政治*/ 44, /*魅力*/ 51, /*头像*/ 2342, /*性別*/ 0},   {/*步练师*/ /*统御*/ 17, /*武力*/ 10, /*智力*/ 64, /*政治*/ 68, /*魅力*/ 87, /*头像*/ 2343, /*性別*/ 1},
         {/*迷当大王*/ /*统御*/ 64, /*武力*/ 69, /*智力*/ 31, /*政治*/ 42, /*魅力*/ 55, /*头像*/ 2344, /*性別*/ 0}, {/*孟光*/ /*统御*/ 12, /*武力*/ 15, /*智力*/ 64, /*政治*/ 69, /*魅力*/ 36, /*头像*/ 2345, /*性別*/ 0},     {/*游楚*/ /*统御*/ 61, /*武力*/ 36, /*智力*/ 53, /*政治*/ 62, /*魅力*/ 70, /*头像*/ 2346, /*性別*/ 0},
         {/*尤突*/ /*统御*/ 62, /*武力*/ 68, /*智力*/ 39, /*政治*/ 37, /*魅力*/ 33, /*头像*/ 2347, /*性別*/ 0},     {/*杨戏*/ /*统御*/ 47, /*武力*/ 26, /*智力*/ 58, /*政治*/ 74, /*魅力*/ 50, /*头像*/ 2348, /*性別*/ 0},     {/*羊徽瑜*/ /*统御*/ 20, /*武力*/ 14, /*智力*/ 71, /*政治*/ 65, /*魅力*/ 74, /*头像*/ 2349, /*性別*/ 1},
         {/*杨氏*/ /*统御*/ 30, /*武力*/ 24, /*智力*/ 42, /*政治*/ 48, /*魅力*/ 62, /*头像*/ 2350, /*性別*/ 1},     {/*姚伷*/ /*统御*/ 42, /*武力*/ 30, /*智力*/ 66, /*政治*/ 64, /*魅力*/ 75, /*头像*/ 2351, /*性別*/ 0},     {/*杨定*/ /*统御*/ 62, /*武力*/ 60, /*智力*/ 46, /*政治*/ 33, /*魅力*/ 37, /*头像*/ 2352, /*性別*/ 0},
         {/*羊衜*/ /*统御*/ 65, /*武力*/ 31, /*智力*/ 79, /*政治*/ 62, /*魅力*/ 63, /*头像*/ 2353, /*性別*/ 0},     {/*杨彪*/ /*统御*/ 22, /*武力*/ 17, /*智力*/ 69, /*政治*/ 75, /*魅力*/ 72, /*头像*/ 2354, /*性別*/ 0},     {/*杨敏*/ /*统御*/ 11, /*武力*/ 8, /*智力*/ 48, /*政治*/ 61, /*魅力*/ 37, /*头像*/ 2355, /*性別*/ 0},
         {/*杨密*/ /*统御*/ 45, /*武力*/ 33, /*智力*/ 51, /*政治*/ 53, /*魅力*/ 50, /*头像*/ 2356, /*性別*/ 0},     {/*赖恭*/ /*统御*/ 53, /*武力*/ 35, /*智力*/ 60, /*政治*/ 69, /*魅力*/ 64, /*头像*/ 2357, /*性別*/ 0},     {/*雷绪*/ /*统御*/ 65, /*武力*/ 68, /*智力*/ 34, /*政治*/ 13, /*魅力*/ 22, /*头像*/ 2358, /*性別*/ 0},
         {/*雷叙*/ /*统御*/ 60, /*武力*/ 63, /*智力*/ 34, /*政治*/ 24, /*魅力*/ 31, /*头像*/ 2359, /*性別*/ 0},     {/*来敏*/ /*统御*/ 38, /*武力*/ 34, /*智力*/ 66, /*政治*/ 60, /*魅力*/ 31, /*头像*/ 2360, /*性別*/ 0},     {/*李歆*/ /*统御*/ 62, /*武力*/ 75, /*智力*/ 45, /*政治*/ 44, /*魅力*/ 54, /*头像*/ 2361, /*性別*/ 0},
         {/*陆郁生*/ /*统御*/ 22, /*武力*/ 33, /*智力*/ 61, /*政治*/ 50, /*魅力*/ 67, /*头像*/ 2362, /*性別*/ 1},   {/*陆瑁*/ /*统御*/ 11, /*武力*/ 12, /*智力*/ 71, /*政治*/ 68, /*魅力*/ 78, /*头像*/ 2363, /*性別*/ 0},     {/*李衡*/ /*统御*/ 30, /*武力*/ 24, /*智力*/ 63, /*政治*/ 70, /*魅力*/ 52, /*头像*/ 2364, /*性別*/ 0},
         {/*李氏*/ /*统御*/ 15, /*武力*/ 12, /*智力*/ 66, /*政治*/ 70, /*魅力*/ 71, /*头像*/ 2365, /*性別*/ 1},     {/*李邵*/ /*统御*/ 44, /*武力*/ 28, /*智力*/ 68, /*政治*/ 64, /*魅力*/ 71, /*头像*/ 2366, /*性別*/ 0},     {/*李朝*/ /*统御*/ 51, /*武力*/ 37, /*智力*/ 57, /*政治*/ 69, /*魅力*/ 75, /*头像*/ 2367, /*性別*/ 0},
         {/*李福*/ /*统御*/ 64, /*武力*/ 41, /*智力*/ 62, /*政治*/ 68, /*魅力*/ 65, /*头像*/ 2368, /*性別*/ 0},     {/*李辅*/ /*统御*/ 61, /*武力*/ 64, /*智力*/ 52, /*政治*/ 35, /*魅力*/ 36, /*头像*/ 2369, /*性別*/ 0},     {/*李密*/ /*统御*/ 14, /*武力*/ 6, /*智力*/ 65, /*政治*/ 71, /*魅力*/ 58, /*头像*/ 2370, /*性別*/ 0},
         {/*刘基*/ /*统御*/ 33, /*武力*/ 35, /*智力*/ 60, /*政治*/ 69, /*魅力*/ 79, /*头像*/ 2371, /*性別*/ 0},     {/*柳毅*/ /*统御*/ 62, /*武力*/ 55, /*智力*/ 21, /*政治*/ 48, /*魅力*/ 45, /*头像*/ 2372, /*性別*/ 0},     {/*刘靖*/ /*统御*/ 60, /*武力*/ 35, /*智力*/ 64, /*政治*/ 81, /*魅力*/ 74, /*头像*/ 2373, /*性別*/ 0},
         {/*刘胄*/ /*统御*/ 64, /*武力*/ 73, /*智力*/ 38, /*政治*/ 28, /*魅力*/ 40, /*头像*/ 2374, /*性別*/ 0},     {/*刘豹*/ /*统御*/ 63, /*武力*/ 60, /*智力*/ 51, /*政治*/ 62, /*魅力*/ 64, /*头像*/ 2375, /*性別*/ 0},     {/*刘放*/ /*统御*/ 20, /*武力*/ 15, /*智力*/ 80, /*政治*/ 73, /*魅力*/ 50, /*头像*/ 2376, /*性別*/ 0},
         {/*刘瑁*/ /*统御*/ 51, /*武力*/ 40, /*智力*/ 47, /*政治*/ 44, /*魅力*/ 42, /*头像*/ 2377, /*性別*/ 0},     {/*吕壹*/ /*统御*/ 10, /*武力*/ 19, /*智力*/ 40, /*政治*/ 21, /*魅力*/ 3, /*头像*/ 2378, /*性別*/ 0},      {/*凉茂*/ /*统御*/ 43, /*武力*/ 26, /*智力*/ 67, /*政治*/ 77, /*魅力*/ 70, /*头像*/ 2379, /*性別*/ 0},
         {/*令狐愚*/ /*统御*/ 24, /*武力*/ 38, /*智力*/ 66, /*政治*/ 50, /*魅力*/ 19, /*头像*/ 2380, /*性別*/ 0},   {/*卢毓*/ /*统御*/ 30, /*武力*/ 23, /*智力*/ 71, /*政治*/ 79, /*魅力*/ 78, /*头像*/ 2381, /*性別*/ 0},     {/*楼班*/ /*统御*/ 65, /*武力*/ 75, /*智力*/ 39, /*政治*/ 30, /*魅力*/ 52, /*头像*/ 2382, /*性別*/ 0}};
    const array<array<string>> 历史武将名字 = {{"阿", "贵"}, {"尹", "楷"},   {"阴", "夔"}, {"越", "吉"}, {"阎", "温"},     {"王", "元姬"}, {"于", "夫罗"}, {"俄", "何烧戈"}, {"郭", "女王"}, {"夏侯", "氏"}, {"何", "氏"},   {"贾", "信"},     {"雅", "丹"},   {"轲", "比能"}, {"韩", "暨"},   {"毌丘", "兴"}, {"关", "银屏"}, {"甘", "氏"}, {"环", "氏"},
                                               {"桓", "邻"}, {"丘", "力居"}, {"强", "端"}, {"奚", "泥"}, {"严", "氏"},     {"侯", "氏"},   {"黄", "乱"},   {"吴", "匡"},     {"呼厨", "泉"}, {"崔", "氏"},   {"蔡", "邕"},   {"士", "壹"},     {"士", "徽"},   {"士", "匡"},   {"士", "廞"},   {"士", "祗"},   {"士", "燮"},   {"士", "武"}, {"周", "㬂"},
                                               {"周", "善"}, {"荀", "恽"},   {"荀", "粲"}, {"荀", "爽"}, {"上官", "子脩"}, {"蒋", "显"},   {"钟", "进"},   {"徐", "奕"},     {"诸葛", "融"}, {"徐", "璆"},   {"徐", "详"},   {"徐", "宣"},     {"审", "荣"},   {"任", "峻"},   {"秦", "松"},   {"石", "鉴"},   {"泄", "归泥"}, {"薛", "悌"}, {"薛", "兰"},
                                               {"薛", "礼"}, {"鲜", "于丹"}, {"全", "柔"}, {"千", "万"}, {"曹", "华"},     {"曹", "宪"},   {"仓", "慈"},   {"曹", "节"},     {"曹", "彪"},   {"宗", "预"},   {"曹", "霖"},   {"苏", "则"},     {"孙", "壹"},   {"孙", "河"},   {"孙", "奂"},   {"孙", "弘"},   {"孙", "资"},   {"孙", "邵"}, {"孙", "松"},
                                               {"孙", "霸"}, {"孙", "贲"},   {"孙", "奋"}, {"孙", "辅"}, {"孙", "虑"},     {"孙", "鲁育"}, {"戴", "员"},   {"卓", "膺"},     {"仲", "长统"}, {"赵", "叡"},   {"张", "琰"},   {"张", "举"},     {"张", "氏"},   {"赵", "咨"},   {"赵", "氏贞"}, {"张", "纯"},   {"张", "昌蒲"}, {"赵", "正"}, {"张", "先"},
                                               {"张", "羡"}, {"张", "泉"},   {"张", "达"}, {"赵", "达"}, {"张", "著"},     {"张", "范"},   {"陈", "化"},   {"陈", "祗"},     {"陈", "就"},   {"陈", "脩"},   {"程", "畿"},   {"丁", "固"},     {"郑", "浑"},   {"程", "咨"},   {"郑", "泉"},   {"郑", "泰"},   {"郑", "胄"},   {"郑", "度"}, {"彻", "里吉"},
                                               {"土", "安"}, {"邓", "义"},   {"董", "璜"}, {"董", "衡"}, {"蹋", "顿"},     {"董", "白"},   {"董", "扶"},   {"邓", "方"},     {"邓", "龙"},   {"杜", "琼"},   {"杜", "氏"},   {"裴", "潜"},     {"马", "日磾"}, {"潘", "氏"},   {"范", "方"},   {"潘", "临"},   {"费", "桟"},   {"毕", "轨"}, {"关", "纯"},
                                               {"冯", "楷"}, {"冯", "氏"},   {"傅", "婴"}, {"文", "则"}, {"赵", "娥"},     {"鲍", "勋"},   {"鲍", "韬"},   {"庞", "林"},     {"辅", "匡"},   {"步", "度根"}, {"步", "练师"}, {"迷当", "大王"}, {"孟", "光"},   {"游", "楚"},   {"尤", "突"},   {"杨", "戏"},   {"羊", "徽瑜"}, {"杨", "氏"}, {"姚", "伷"},
                                               {"杨", "定"}, {"羊", "衜"},   {"杨", "彪"}, {"杨", "敏"}, {"杨", "密"},     {"赖", "恭"},   {"雷", "绪"},   {"雷", "叙"},     {"来", "敏"},   {"李", "歆"},   {"陆", "郁生"}, {"陆", "瑁"},     {"李", "衡"},   {"李", "氏"},   {"李", "邵"},   {"李", "朝"},   {"李", "福"},   {"李", "辅"}, {"李", "密"},
                                               {"刘", "基"}, {"柳", "毅"},   {"刘", "靖"}, {"刘", "胄"}, {"刘", "豹"},     {"刘", "放"},   {"刘", "瑁"},   {"吕", "壹"},     {"凉", "茂"},   {"令狐", "愚"}, {"卢", "毓"},   {"楼", "班"}};
    Main main;
    const array<int> 临时id = {-1, -1, -1, -1, -1, 0,  1,  -1, -1, 2,  -1, -1, -1, 3,  4,  -1, 5,  -1, -1, -1, 6,  7,  8,  -1, -1, 9,  -1, -1, -1, 10, 11, 12, -1, -1, -1, 13, -1, -1, -1, -1, -1, 14, -1, -1, -1, 15, -1, 16, -1, -1, -1, 17, 18, -1, -1, -1, -1, 19, -1, -1, -1,
                               -1, -1, 20, 21, -1, 22, -1, 23, -1, 24, 25, -1, 26, 27, -1, -1, 28, -1, 29, -1, -1, -1, -1, -1, -1, -1, 30, -1, -1, -1, 31, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 32, -1, -1, 33, -1, -1, 34, 35, -1, -1, -1, 36, 37, -1, -1,
                               -1, -1, -1, 38, 39, -1, -1, 40, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 41, 42, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 43, -1, -1, 44, -1, -1, -1, -1, -1, 45, -1, -1, -1, -1, -1, -1, -1, -1, 46, 47, 48, -1, 49, -1, -1, 50, -1, 51, -1};

} // namespace 人才系统
