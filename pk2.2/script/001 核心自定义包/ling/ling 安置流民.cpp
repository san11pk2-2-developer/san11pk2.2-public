/*{
author=pk2.2（风铃等）
version=2.0
date=2023/03/19
}*/

/***
可以消耗资金和行动力来安置流民,增加城市人口.
***/
// ## 2026/01/09 # 江东新风 # 整合ai安置流民，统一函数 ##
// ## 2023/05/03 # 铃 # 修复bug,美化显示。 ##
// ## 2023/05/02 # 铃 # 适配新的内政系统。 ##
// ## 2023/05/01 # 铃 # 完善了新的参数。 ##
// ## 2022/12/03 # 铃 # 新做了AI的安置流民功能。 ##

namespace 安置流民
{

    // ================ CUSTOMIZE ================
    // 全局常量 --------------------------------------------------
    /*[text=消耗技巧点 default=100 min=0 max=300]*/
    const int TP_COST = 20;

    /*[text=消耗行动力 default=50 min=20 max=50]*/
    const int ACTION_COST = 20;

    /*[text=消耗资金 default=3000 min=0 max=5000]*/
    const int FOOD_NUM = 1000;

    const int AI安置流民_发动时期 = 1;
    const int AI安置流民_发动概率_城市 = 1;
    const int 安置系数 = 2;
    const int 安置系数_粮草 = 2;
    const bool 允许ai安置流民 = true;
    const int 流民下限 = 1000;
    // ===========================================

    const int KEY = pk::hash("安置流民");

    class Main
    {
        bool 调试模式 = false;
        pk::building@ building_;
        int food_spend_;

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
            item.shortcut = "K";
            item.init = pk::building_menu_item_init_t(init);
            item.is_visible = pk::menu_item_is_visible_t(isVisible);
            item.is_enabled = pk::menu_item_is_enabled_t(isEnabled);
            item.get_text = pk::menu_item_get_text_t(getText);
            item.get_desc = pk::menu_item_get_desc_t(getDesc);
            item.handler = pk::menu_item_handler_t(handler);
            pk::add_menu_item(item);
        }

        void init(pk::building@ building)
        {
            @building_ = @building;
        }

        string getText()
        {
            return pk::encode("安置流民");
        }

        bool isVisible()
        {
            if (pk::is_campaign())
                return false;
            if (building_.get_id() >= 据点_末)
                return false;
            return true;
        }

        bool isEnabled()
        {
            int result = check_avaliable(building_);
            if (result != 0)
                return false;
            else
                return true;
        }

        string getDesc()
        {
            int result = check_avaliable(building_);
            auto deserter = ch::get_set_p(0).province_deserter[building_.get_province()];
            switch (result)
            {
                case 1:
                    return pk::encode("本回合已执行过安置流民");
                case 2:
                    return pk::encode("据点周围有敌军，无法执行安置流民");
                case 3:
                    return pk::encode(pk::format("粮草不足.(至少需要{}粮草", FOOD_NUM));
                case 4:
                    return pk::encode(pk::format("技巧不足.(需要{}技巧)", TP_COST));
                case 5:
                    return pk::encode(pk::format("行动力不足(需要{}行动力)", ACTION_COST));
                case 6:
                    return pk::encode(pk::format("流民低于{}人(现有{}人)", 流民下限, int(deserter)));
                case 7:
                    return pk::format("\x1b[1x{}\x1b[0x", pk::get_name(building_)) + pk::encode("已达人口上限");
                case 0:
                    return pk::encode(pk::format("实施安置流民,现有{}人.(需要{}技巧, {}行动力)", int(deserter), TP_COST, ACTION_COST));
                default:
                    return pk::encode("");
            }
        }

        int check_avaliable(pk::building@ building) // 之所以加入list是为了ai调用时不用重复计算，玩家菜单稍微多点操作问题不大
        {
            pk::force@ force = pk::get_force(building.get_force_id());
            pk::district@ district = pk::get_district(pk::get_district_id(force, 1));
            auto deserter = ch::get_set_p(0).province_deserter[pk::get_province_id(building.pos)];
            BaseInfo base = ch::get_base_p(building.get_id());

            // 只能使用太守，对ai很不友好
            if (base.resettlement_done)
                return 1;
            else if (base.get_max_population() == int(base.population))
                return 7;
            else if (pk::enemies_around(building))
                return 2;
            else if (pk::get_food(building) < FOOD_NUM)
                return 3;
            else if (!pk::is_alive(force) or force.tp < TP_COST)
                return 4;
            else if (!pk::is_alive(district) or district.ap < ACTION_COST)
                return 5;
            else if (int(deserter) < 流民下限)
                return 6;
            return 0;
        }

        bool handler()
        {

            if (pk::choose(pk::encode("要实施安置流民吗?"), {pk::encode(" 是 "), pk::encode(" 否 ")}) == 1)
                return false;
            auto deserter = ch::get_set_p(0).province_deserter[building_.get_province()];

            pk::message_box(pk::encode(pk::format("本州郡附近有流民\x1b[1x{}\x1b[0x人.", deserter)));

            // bool 南海科技 = (building_.get_id() == 铃据点_南海);
            bool 南海科技 = (city_tech::has_city_tech_with_city(building_, 铃据点_南海, array<int> = {铃据点_南海}));
            int rate = 南海科技 ? 5 : 1;
            float 实际系数 = float(安置系数_粮草 * rate) / 10.0f;
            int 倍数 = pk::max(1, int(1.0f / 实际系数)); // 正常情况=5, 南海科技=1

            int max = pk::max(3000, pk::min(100000, pk::get_food(building_)));
            max = pk::min(int(deserter * 倍数), max);
            pk::int_bool deal0 = pk::dialog::numberpad(pk::encode("花费粮草"), 1, max, 1, pk::dialog::numberpad_t(numberpad_t));

            bool duel = deal0.second;

            if (!duel)
                return false;
            food_spend_ = deal0.first;
            pk::scene(pk::scene_t(scene_Event));

            return true;
        }

        void scene_Event()
        {
            pk::building@ base = @building_;
            int building_id = base.get_id();
            int 花费量 = food_spend_;
            // bool 南海科技 = (building_id == 铃据点_南海);
            bool 南海科技 = (city_tech::has_city_tech_with_city(base, 铃据点_南海, array<int> = {铃据点_南海}));
            int rate = 南海科技 ? 5 : 1; // 粮草的效果比例
            int pop_gain_final = 花费量 * 安置系数_粮草 * rate / 10;

            // 安全检查：确保不超过可用流民数
            auto deserter = ch::get_set_p(0).province_deserter[base.get_province()];
            pop_gain_final = pk::min(int(deserter), pop_gain_final);

            auto force = pk::get_force(base.get_force_id());

            if (pk::is_player_controlled(base))
            {
                pk::event::fade(0);
                pk::event::sleep();
                pk::event::background(16);
                pk::event::fade(255);
                int taishu_id = pk::get_taishu_id(base);
                pk::person@ taishu = pk::get_person(taishu_id);
                if (!pk::is_alive(taishu))
                {
                    @taishu = pk::get_person(武将_文官);
                }
                pk::person@ farmer = pk::get_person(武将_农民);
                pk::message_box(pk::encode("百姓们，我已经找到了一片新的土地，那里有肥沃的田地。"), taishu);
                pk::message_box(pk::encode("我邀请你们跟随我，去那里安居乐业，重建我们的家园。你们愿意跟我一起走吗？"), taishu);
                pk::message_box(pk::encode("谢谢大人，我们愿跟随您!"), farmer);
                pk::message_box(pk::encode(pk::format("城市花费\x1b[1x{}\x1b[0x粮草来安置流民.", 花费量)));
                pk::message_box(pk::encode(pk::format("安置了\x1b[1x{}\x1b[0x人流民.", pop_gain_final)));

                pk::event::fade(0);
                pk::event::sleep();
                pk::event::background(-1);
                pk::event::fade(255);
            }
            else
            {
                pk::history_log(base.pos, force.color, pk::encode(pk::format("\x1b[1x{}\x1b[0x安置了州流民：\x1b[1x{}人", pk::decode(pk::get_name(base)), int(pop_gain_final), 0)));
            }

            // 事件后数值处理
            pk::add_food(base, -花费量, true);
            ch::add_tp(force, -TP_COST, force.get_pos());
            // ch::get_set_p(0).province_deserter[province_id] -= pop_gain_final;
            ch::add_province_deserter(base.get_province(), -pop_gain_final);
            ch::add_population(building_id, pop_gain_final);

            auto district = pk::get_district(pk::get_district_id(force, 1));
            pk::add_ap(district, -ACTION_COST);
            ch::get_base_p(building_id).resettlement_done = true;
        }

        string numberpad_t(int line, int original_value, int current_value)
        {
            return pk::encode("");
        }

        void onAIRunningOrder(pk::ai_context@ context, pk::building@ building, int cmd)
        {
            if (cmd == 据点AI_安置流民)
            {
                // pk::list<pk::person @> person_sel;
                if (允许ai安置流民 and run_order_before(building))
                {
                    pk::scene(pk::scene_t(scene_Event));
                    // ch::remove_idle_person(context, person_sel);
                }
                else if (调试模式)
                    pk::trace("据点AI_安置流民 不满足");
            }
        }

        bool run_order_before(pk::building@ building0)
        {
            if (check_avaliable(building0) != 0)
                return false;

            if (pk::enemies_around(building0))
                return false;
            // bool 南海科技 = (building0.get_id() == 铃据点_南海);
            bool 南海科技 = (city_tech::has_city_tech_with_city(building0, 铃据点_南海, array<int> = {铃据点_南海}));
            int rate = 南海科技 ? 5 : 1; // 粮草的效果比例,有南海科技是5倍
            int province_id = pk::get_province_id(building0.pos);
            auto deserter = ch::get_set_p(0).province_deserter[province_id];
            if (deserter < 3000)
                return false;
            int pop_gain_final = 20000;

            pop_gain_final = pk::min(int(deserter), pop_gain_final + pk::rand(1000)); // 增加随机数

            int 预期花费 = pop_gain_final * 10 / (安置系数_粮草 * rate); // pop_gain_final * 10 / 安置系数_粮草;

            // 预期花费 = int(预期花费 / rate);

            int troops = pk::get_troops(building0);
            int building_food = pk::get_food(building0);

            int 预留粮草 = pk::max(100000, int(troops * 1.2f));
            int 安置后剩余预留 = building_food - 预留粮草 - 预期花费;
            if (安置后剩余预留 < 0)
                return false;
            bool happened = pk::rand_bool(AI安置流民_发动概率_城市 + pk::min(30, int(sqrt(安置后剩余预留 / 1000))));
            if (!happened)
                return false;

            // int food_spend = pop_gain_final * 10 / (安置系数_粮草 * rate);
            food_spend_ = 预期花费; // food_spend;
            @building_ = @building0;
            return true;
        }

    }

    Main main;
} // namespace 安置流民