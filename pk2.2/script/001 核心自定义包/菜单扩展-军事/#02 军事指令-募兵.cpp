// ## 2022/12/01 # 铃 # 由于整体资源降低和攻城难度大大增加,因此修改了募兵的条件.概率.收益.消耗等等. ##
// ## 2022/08/14 # 铃 # 在新的人口系统中,募兵的逻辑也发生了一些变化,做一些的参数临时设定。 ##
// ## 2022/02/14 # 江东新风 # 部分常量中文化 ##
// ## 2022/02/11 # 江东新风 # 小幅削弱募兵 ##
// ## 2021/12/24 # 江东新风 # 人口相关设定，关闭ai自动募兵，改为特定条件募兵 ##
// ## 2021/10/24 # 江东新风 # 将pk::add_troops换成ch::add_troops以修正显示错误 ##
// ## 2021/04/18 # 白马叔叔 # AI募兵、算法优化、调整关小城募兵 ##
// ## 2021/03/09 # 白马叔叔 # 无太守修正 ##
// ## 2020/12/12 # 江东新风# 修复trace参数类型错误 ##
// ## 2020/10/31 # 江东新风 # 同步honeybee大神的更新##
// ## 2020/09/21 # 江东新风 # ch::add_tp替换 ##
// ## 2020/08/09 # 氕氘氚 # 加入【军事】菜单 ##
// ## 2020/08/02 # 氕氘氚 # 募兵公式 2000+(20~70)*魅力 ##

namespace 募兵
{

    // ================ CUSTOMIZE ================

    const int TP_COST = 200;
    const int ACTION_COST = 50;
    const int GOLD_COST = 2000;
    // ===========================================

    const int KEY = pk::hash("募兵");

    class Main
    {
        bool 调试模式 = false;
        pk::building @building_;
        pk::force @force_;
        pk::person @taishu_;
        pk::city @city_;

        Main()
        {
            pk::bind(202, pk::trigger202_t(onAIRunningOrder));
            add_menu();
        }

        void add_menu()
        {
            pk::menu_item item;
            item.menu = 菜单_建筑军事;
            item.pos = 8;
            item.shortcut = "Z";
            item.init = pk::building_menu_item_init_t(init);
            item.is_visible = cast<pk::menu_item_is_visible_t@>(function() { return (!pk::is_campaign() and !pk::is_mission_running()); });
            item.is_enabled = pk::menu_item_is_enabled_t(isEnabled);
            item.get_text = pk::menu_item_get_text_t(getText);
            item.get_desc = pk::menu_item_get_desc_t(getDesc);
            item.handler = pk::menu_item_handler_t(handler);
            pk::add_menu_item(item);
        }

        void init(pk::building @building)
        {
            @building_ = @building;
            @force_ = pk::get_force(building.get_force_id());
            @taishu_ = pk::get_taishu_id(building) == -1 ? null : pk::get_person(pk::get_taishu_id(building));
            @city_ = pk::building_to_city(building);
        }

        string getText()
        {
            return pk::encode("募兵");
        }

        bool isEnabled()
        {
            auto person_list = pk::get_idle_person_list(building_);
            int result = check_avaliable(building_, person_list);
            if (result != 0)
                return false;
            else
                return true;
        }

        int check_avaliable(
            pk::building @building,
            pk::list<pk::person @> list) // 之所以加入list是为了ai调用时不用重复计算，玩家菜单稍微多点操作问题不大
        {
            if (ch::get_base_p(building.get_id()).enlist_done)
                return 1;
            else if (list.count == 0)
                return 2;
            else if (pk::get_district(building.get_district_id()).ap < ACTION_COST)
                return 3;
            else if (pk::get_troops(building) >= pk::get_max_troops(building))
                return 4;
            else if (pk::get_force(building.get_force_id()).tp < TP_COST)
                return 5;
            else if (pk::get_gold(building) < GOLD_COST)
                return 6;
            else if (ch::get_base_p(building.get_id()).mil_pop_all <= 1000)
                return 7;
            else
                return 0;
        }

        string getDesc()
        {
            auto person_list = pk::get_idle_person_list(building_);
            int result = check_avaliable(building_, person_list);
            switch (result)
            {
            case 1:
                return pk::encode("已执行过募兵或快速征召");
            case 2:
                return pk::encode("没有可执行的武将. ");
            case 3:
                return pk::encode(pk::format("行动力不足 (必须 {} 行动力)", ACTION_COST));
            case 4:
                return pk::encode("兵力已达最大值.");
            case 5:
                return pk::encode(pk::format("技巧不足.(必须{} 技巧)", TP_COST));
            case 6:
                return pk::encode(pk::format("资金不足 (必须 {} 资金)", GOLD_COST));
            case 7:
                return pk::encode("总兵役人口不足");
            case 0:
                return pk::encode(pk::format("从兵役人口中募集士兵.(消耗：金{} 技巧点{}, 行动力{})", GOLD_COST, TP_COST,
                                             ACTION_COST));
            default:
                return pk::encode("");
            }
            return pk::encode("");
        }

        bool handler()
        {

            int choise = pk::choose(
                pk::encode("是否开始募集士兵?\n(兵源来自\x1b[1x兵役人口,\x1b[0x需要消耗\x1b[1x2000\x1b[0x金)"),
                {pk::encode(" 是 "), pk::encode(" 否 ")});
            if (choise == 1)
                return false;
            else
            {
                if (ch::get_base_p(building_.get_id()).mil_pop_all < 2000)
                    if (pk::choose(pk::encode(pk::format("目前兵役人口不足({})，募集效率较低，是否继续?",
                                                         ch::get_base_p(building_.get_id()).mil_pop_all)),
                                   {pk::encode(" 是 "), pk::encode(" 否 ")}) == 1)
                        return false;
            }

            pk::list<pk::person @> person_list = pk::get_idle_person_list(building_);
            if (person_list.count == 0)
                return false;

            pk::list<pk::person @> person_sel;
            person_list.sort(function(a, b) { return (a.stat[武将能力_魅力] > b.stat[武将能力_魅力]); });

            person_sel =
                pk::person_selector(pk::encode("武将选择"), pk::encode("选择可执行的武将."), person_list, 1, 1);
            if (person_sel.count == 0)
                return false;

            return run_order(person_sel, building_);
        }

        //======================================================AI募兵==============================================//

        void onAIRunningOrder(pk::ai_context @context, pk::building @building, int cmd)
        {
            if (cmd == 据点AI_募兵)
            {
                pk::list<pk::person @> person_sel;
                if (run_order_before(context, person_sel, building))
                {
                    run_order(person_sel, building);
                    ch::remove_idle_person(context, person_sel);
                }
                else if (调试模式)
                    pk::trace(pk::decode(pk::get_name(building)) + "据点AI_募兵 不满足");
            }
        }

        bool run_order_before(pk::ai_context @context, pk::list<pk::person @> &out person_sel, pk::building @building0)
        {
            pk::list<pk::person @> person_list = pk::get_idle_person_list(building0);

            if ((building0.get_id() < 0 or building0.get_id() >= 据点_末))
                return false;

            if (!context.base[building0.get_id()].enemies_around5)
                return false; // 无敌人威胁时，少粮不募兵

            pk::int_int 据点周边兵力 = AI_FUN::base_range_self_and_enemy_troops(building0, 5);
            int 周围敌方兵力 = 据点周边兵力.second;
            int 周围己方兵力 = 据点周边兵力.first;
            int 据点内可用战斗兵力 = AI_FUN::get_max_effective_troops(building0);

            if (周围敌方兵力 < 10000) // 威胁不大就不募兵
                return false;

            if (据点内可用战斗兵力 + 周围己方兵力 > 周围敌方兵力) // 能打的过就不募兵
                return false;

            if (pk::get_gold(building0) < 2 * GOLD_COST) // 钱不多就不募兵
                return false;

            if (building0.hp < 3000) // 城快破了就不募兵
                return false;

            if (ch::get_base_p(building0.get_id()).mil_pop_all < 5000) // 考虑到玩家体验,多少得给玩家留点
                return false;

            if (check_avaliable(building0, person_list) != 0)
            {
                return false;
            }
            person_list.sort(function(a, b) { return (a.stat[武将能力_魅力] > b.stat[武将能力_魅力]); });
            person_sel.add(person_list[0]);
            return true;
        }

        bool run_order(pk::list<pk::person @> person_sel, pk::building @building0)
        {
            if (building0 is null)
                return false;
            if (person_sel[0] is null)
                return false;

            string actor_name = pk::decode(pk::get_name(person_sel[0]));
            pk::person @young_man = pk::get_person(武将_若者);

            if (pk::is_player_controlled(building0))
            {
                pk::message_box(pk::encode(pk::format("\x1b[1x{}\x1b[0x大人, 我们也来相助!", actor_name)), young_man);
                pk::message_box(pk::encode("托各位的福, 我仿佛得到了千军万马!"), person_sel[0]);
            }
            else
            {
                if (pk::is_in_screen(building0.pos))
                {
                    pk::say(pk::encode("敌军犯境,事态紧急!快张榜募兵!"), person_sel[0], building0);
                    pk::say(pk::encode(pk::format("\x1b[1x{}\x1b[0x大人,我们前来相助!", actor_name)), young_man,
                            building0);
                }

                pk::history_log(building0.pos, (pk::get_force(building0.get_force_id())).color,
                                pk::encode(pk::format("\x1b[1x{}\x1b[0x在{}张榜募兵.", actor_name,
                                                      pk::decode(pk::get_name(building0)))));
                if (调试模式)
                    pk::trace(pk::decode(pk::get_name(building0)) + "张榜募兵");
            }

            int troops_ = int(2000 + pk::rand(100) +
                              person_sel[0].stat[武将能力_魅力] * 10 * (building0.is_player() ? 1.0 : 1.2));
            troops_ = int(troops_ * (building0.is_player() ? 玩家征兵倍率 : 电脑征兵倍率) / 100.f);

            ch::add_tp(pk::get_force(building0.get_force_id()), -TP_COST, building0.get_pos());
            troops_ = ch::add_troops(building0, int(troops_ * 1.0f), true, 105);

            if (pk::is_player_controlled(building0))
            {
                string t = "从兵役中募集了壮丁\x1b[1x" + troops_ + "\x1b[0x名, \x1b[0x" + "\n消耗\x1b[1x" + GOLD_COST +
                           "\x1b[0x金,\x1b[1x" + TP_COST + "\x1b[0x技巧.";
                pk::message_box(pk::encode(t));
            }

            auto district = pk::get_district(building0.get_district_id());
            pk::add_ap(district, -ACTION_COST);
            pk::add_gold(building0, -GOLD_COST, true);
            ch::get_base_p(building0.get_id()).enlist_done = true;
            person_sel[0].action_done = true;

            return true;
        }

    } Main main;
} // namespace 募兵