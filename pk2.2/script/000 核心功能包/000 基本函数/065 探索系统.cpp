
// ## 2022/05/5 # 铃 # 修改了难民事件,和剧本难民事件一样,可以获得1%技巧点. ##
// ## 2022/05/5 # 铃 # 重做了遭遇山贼的事件.讨伐.舌战.怀柔分别可以获得钱.兵和人口. ##
// ## 2022/05/3 # 铃 # 根据游戏进程不同,事件发生和奖励都有所不同, ##
// ## 2022/04/29 # 铃 # 提高有效事件的概率,提高有趣事件的概率,提高了事件挑战难度,平衡了各种奖励, ##
// ## 2022/12/23 # 黑店小小二 # 治安100不出山贼；都市资金小于1500不出投资商人，兴修水利和安置流民 ##
// ## 2022/03/18 # 江东新风 # 狗头军师舌战闪退2 ##
// ## 2022/03/17 # 江东新风 # 狗头军师舌战闪退 ##
// ## 2022/02/17 # 江东新风 # 探索结果多样化 ##

namespace SEARCH_RESULT
{
    //---------------------------------------------------------------------------
    bool 显示AI探索结果 = false;
    bool 显示AI探索结果2 = true;
    bool AI探索效果增强 = true;
    bool 播放技巧增加的动画 = true;

    //---------------------------------------------------------------------------

    class Main
    {
        pk::person@ skin_actor_;
        pk::person@ scen_actor_;
        pk::building@ scen_building_;
        pk::force@ force_;
        string skin_name_;
        string bg_dir_;
        int duel_result_;
        int debate_result_;
        float final_eff;
        int charm;
        bool 测试模式_ = false;
        int test_id_ = 0;

        Main()
        {
            pk::set_func(65, pk::func65_t(callback));
        }

        bool callback(pk::person@ actor, pk::building@ building)
        {

            if (actor is null)
                return false;
            if (building is null)
                return false;
            // AI尽量不要把行动力用完,留大约100的裕度,用于下回合的出征之类的
            pk::district@ district = pk::get_district(building.get_district_id());
            if (!pk::is_player_controlled(district) and district.ap < 50)
                return false;

            if (actor.get_force_id() == -1)
                pk::trace(pk::format("actor_id:{},building_id:{}", actor.get_id(), building.get_id()));
            @force_ = pk::get_force(building.get_force_id());

            float city_count_eff = 0.7 + (pk::get_city_list(force_).count - 1.0) * 0.2;
            int level = ch::get_base_p(building.get_id()).city_level;
            final_eff = pk::min(city_count_eff * (0.7 + level * 0.2), 2.0);
            charm = 100 + actor.stat[武将能力_魅力];

            /*
            20√失败
            12√讨伐盗贼--可单挑，增加治安，武力经验
            1√发现装备皮肤
            旅人汇报其他城市信息---迷雾状态下短暂获取敌方城市信息
            1√发现华佗--治愈武将
            15√发现义勇兵--增加兵力
            24√发现金--获得金钱
            10√村民赠金--获得金钱
            官员不法调查--据说在这个都市中有一些官员徇私枉法，增加治安
            10√丰收庆祝---季节限定？
            2√安置流民---增加人口
            2√投资商人--消耗金钱，增加商业基础值
            2√兴修水利--消耗金钱，增加农业基础值
            增加治安，商业值
            1搜索到特殊老师
            */
            if (测试模式_)
                return test_search_event(test_id_, actor, building);
            int result = pk::rand(100);

            // if (result > 70)
            //     return find_skin(actor, building); // 特供，30概率发现皮肤
            if (result < 20)
            {
                // pk::info("search 000");
                if (ch::has_skill(actor, 特技_眼力))
                    return find_gold(actor, building);
                return false;
            }
            else if (result < 44) // 24√发现金
            {
                // pk::info("find_gold");
                return find_gold(actor, building);
            }
            else if (result < 59) // 15√发现义勇兵
            {
                // pk::info("find_minutemen");
                return find_minutemen(actor, building);
            }
            else if (result < 65) // 12√讨伐盗贼--可单挑，增加治安，武力经验 // 20221223 调整治安100时不出现贼
            {
                // pk::info("find_bandit or find_minutemen");
                int base_id = building.get_id();
                auto base_t = ch::get_base_p(base_id);
                int public_order = 0;
                if (base_id < 城市_末)
                    public_order = pk::get_city(base_id).public_order;
                else
                    public_order = base_t.public_order;
                if (public_order == 100)
                    return find_minutemen(actor, building);
                return find_bandit(actor, building);
            }
            else if (result < 66)
            {
                // 搜索特殊武将只有玩家才有体验感，故电脑不触发。
                if (pk::is_player_controlled(actor) and !ch::is_血色剧本())
                    return find_special_person(actor, building);
                else
                    return find_gold(actor, building);
            }
            else if (result < 82) // 10√村民赠金--获得金钱
            {
                // pk::info("find_gold2");
                return find_gold2(actor, building);
            }
            else if (result < 92) // 10√丰收庆祝---季节限定？
            {
                // pk::info("find_food");
                return find_food(actor, building);
            }
            else if (result < 94) // 2√安置流民---增加人口
            {
                // pk::info("find_refugee");
                return find_refugee(actor, building);
            }
            else if (result < 96) // 2√投资商人--消耗金钱，增加商业基础值
            {
                // pk::info("find_investment");
                return find_investment(actor, building);
            }
            else if (result < 98) // 2√兴修水利--消耗金钱，增加农业基础值
            {
                // pk::info("find_harvest");
                return find_harvest(actor, building);
            }
            else if (result < 99) // 1√发现装备皮肤--暂时隐藏，待皮肤系统完善后上线 --20250813 改为搜索到特殊武将 -- 20260214移除
            {
                // return find_gold(actor, building);
                //  pk::info("find_skin");
                return find_skin(actor, building); // 测试过探索皮肤无异常，加回来--20260418
                // return find_gold(actor, building);
            }
            else if (result < 100) // 1√发现华佗--治愈武将
            {
                // pk::info("find_doctor");
                return find_doctor(actor, building);
            }
            return true;
        }

        bool test_search_event(int test_id, pk::person@ actor, pk::building@ building)
        {
            switch (test_id)
            {
                case 0:
                    if (ch::has_skill(actor, 特技_眼力))
                        return find_gold(actor, building);
                    return false;
                case 1:
                    return find_gold(actor, building);
                case 2:
                    return find_minutemen(actor, building);
                case 3: {
                    int base_id = building.get_id();
                    auto base_t = ch::get_base_p(base_id);
                    int public_order = 0;
                    if (base_id < 城市_末)
                        public_order = pk::get_city(base_id).public_order;
                    else
                        public_order = base_t.public_order;
                    if (public_order == 100)
                        return find_minutemen(actor, building);
                    return find_bandit(actor, building);
                }
                case 4:
                    return find_gold2(actor, building);
                case 5:
                    return find_food(actor, building);
                case 6:
                    return find_refugee(actor, building);
                case 7:
                    return find_investment(actor, building);
                case 8:
                    return find_harvest(actor, building);
                case 9:
                    // if (pk::is_player_controlled(actor) and !ch::is_血色剧本())
                    //     return find_special_person(actor, building);
                    // else
                    return find_gold(actor, building);
                case 10:
                    if (pk::is_player_controlled(actor) and !ch::is_血色剧本())
                        return find_special_person(actor, building);
                    else
                        return find_gold(actor, building);
                case 11:
                    return find_doctor(actor, building);
                case 12:
                    return find_skin(actor, building);
                default:
                    break;
            }
            return false;
        }

        bool find_refugee(pk::person@ actor, pk::building@ building)
        {
            int pop_num = 1000 + pk::rand(1000);
            int gold_cost = pop_num / 3;
            int food_cost = gold_cost * 10;
            if (pk::get_gold(building) < gold_cost * 5)
                return false;
            if (pk::get_food(building) < food_cost)
                return false;
            int base_id = building.get_id();

            int confirm = 0;
            if (player_check(actor))
            {
                pk::person@ kunshu = pk::get_person(pk::get_kunshu_id(actor));
                confirm = pk::choose({pk::encode(" 是 "), pk::encode(" 否 ")},
                                     ch::get_call(actor, kunshu) + pk::encode(pk::format("，在探索过程中发现了流离失所的难民，是否要花费\x1b[1x{}"
                                                                                         "\x1b[0x金，\x1b[2x{}\x1b[0x粮进行安置。",
                                                                                         gold_cost,
                                                                                         food_cost)),
                                     actor);

                if (confirm == 0)
                {
                    // 发现金的音效
                    pk::event::play_se(6);
                    string msg = pk::encode(pk::format("\x1b[2x{}\x1b[0x的人口增加\x1b[1x{}\x1b[0x,", pk::decode(pk::get_name(building)), pop_num));
                    pk::history_log(actor.get_pos(), pk::get_force(actor.get_force_id()).color, msg);
                    pk::add_gold(building, -gold_cost, true);
                    pk::add_food(building, -food_cost, true);
                    ch::add_population(base_id, pop_num);
                    pk::point pos = pk::point(-1, -1);
                    if (播放技巧增加的动画)
                        pos = force_.get_pos();
                    ch::add_tp(force_, int(gold_cost * 0.03 + food_cost * 0.01), pos); // 增加相应技巧
                }
            }

            if (!player_check(actor))
            {
                pop_num = 2000 + pk::rand(2000);
                pk::person@ kunshu = pk::get_person(pk::get_kunshu_id(actor));
                string msg = pk::encode(pk::format("\x1b[2x{}\x1b[0x的人口增加\x1b[1x{}\x1b[0x,", pk::decode(pk::get_name(building)), pop_num));
                if (显示AI探索结果)
                    pk::history_log(actor.get_pos(), pk::get_force(actor.get_force_id()).color, msg);
                pk::add_gold(building, -gold_cost, true);
                pk::add_food(building, -food_cost, true);
                ch::add_population(base_id, pop_num);
                pk::point pos = pk::point(-1, -1);
                if (播放技巧增加的动画)
                    pos = force_.get_pos();
                ch::add_tp(force_, int(gold_cost * 0.03 + food_cost * 0.01), pos); // 增加相应技巧
            }

            after_search(actor, building);
            return true;
        }

        bool find_investment(pk::person@ actor, pk::building@ building)
        {
            int gold_cost = 300;
            if (pk::get_gold(building) < gold_cost * 5)
                return false;
            int base_id = building.get_id();
            uint16 max = (base_id < 城市_末) ? 金附加收入上限_城市 : 金附加收入上限_港关;
            if (ch::get_base_p(base_id).revenue_bonus >= max)
                return false;
            int revenue_gain = 30;
            bool confirm = true;
            if (player_check(actor))
            {
                pk::message_box(pk::encode("虽然人心已经安定下来了，但街上还是不太有活力呀。"), actor);
                confirm = pk::yes_no(pk::encode(pk::format("要投资\x1b[2x{}金\x1b[0x发展商业嘛?", gold_cost)));
                if (confirm)
                {
                    // 发现金的音效
                    pk::event::play_se(6);
                    string msg = pk::encode(pk::format("\x1b[2x{}\x1b[0x发展商业，基础金收入增加\x1b[1x{}\x1b[0x,", pk::decode(pk::get_name(building)), revenue_gain));
                    pk::history_log(actor.get_pos(), pk::get_force(actor.get_force_id()).color, msg);
                    pk::add_gold(building, -gold_cost, true);
                    ch::add_revenue_bonus(base_id, revenue_gain);
                }
            }
            if (!player_check(actor) and !pk::enemies_around(building))
            {
                revenue_gain = 30;
                string msg = pk::encode(pk::format("\x1b[2x{}\x1b[0x大力发展商业，提高了基础金收入", pk::decode(pk::get_name(building))));
                // pk::history_log(actor.get_pos(), pk::get_force(actor.get_force_id()).color, msg);
                pk::add_gold(building, -gold_cost, true);
                ch::add_revenue_bonus(base_id, revenue_gain);
            }
            after_search(actor, building);
            return true;
        }

        bool find_harvest(pk::person@ actor, pk::building@ building)
        {
            int gold_cost = 300;
            if (pk::get_gold(building) < gold_cost * 5)
                return false;
            int base_id = building.get_id();
            uint16 max = (base_id < 城市_末) ? 粮附加收入上限_城市 : 粮附加收入上限_港关;
            if (ch::get_base_p(base_id).harvest_bonus >= max)
                return false;
            int harvest_gain = 200;
            bool confirm = true;

            if (player_check(actor))
            {
                pk::message_box(pk::encode("水患如此严重，农民深受其害呀。"), actor);
                confirm = pk::yes_no(pk::encode(pk::format("要投资\x1b[2x{}金\x1b[0x兴修水利嘛?", gold_cost)));
                if (confirm)
                {
                    // 发现金的音效
                    pk::event::play_se(6);
                    string msg = pk::encode(pk::format("\x1b[2x{}\x1b[0x兴修水利，基础粮收入增加\x1b[1x{}\x1b[0x,", pk::decode(pk::get_name(building)), harvest_gain));
                    pk::history_log(actor.get_pos(), pk::get_force(actor.get_force_id()).color, msg);
                    pk::add_gold(building, -gold_cost, true);
                    ch::add_harvest_bonus(base_id, harvest_gain);
                }
            }

            if (!player_check(actor) and !pk::enemies_around(building))
            {

                harvest_gain = 200;
                string msg = pk::encode(pk::format("\x1b[2x{}\x1b[0x兴修水利，提高了基础粮收入", pk::decode(pk::get_name(building))));
                // pk::history_log(actor.get_pos(), pk::get_force(actor.get_force_id()).color, msg);
                pk::add_gold(building, -gold_cost, true);
                ch::add_harvest_bonus(base_id, harvest_gain);
            }

            after_search(actor, building);
            return true;
        }

        bool find_skin(pk::person@ actor, pk::building@ building)
        {
            // 发现皮肤，属于顶级探索效果
            bool is_horse = pk::rand_bool(45);

            int index = -1;
            if (is_horse)
                index = pk::rand(horse_skin_name2.length);
            else
                index = pk::rand(weapon_skin_name2.length);
            // pk::trace(pk::format("find_skin before_scene is_horse:{} index:{}", is_horse, index));
            if (player_check(actor)) // 玩家控制时有专属剧情，ai就仅获得效果
            {
                @skin_actor_ = @actor;
                skin_name_ = "\x1b[1x" + (is_horse ? horse_skin_name2[index] : weapon_skin_name2[index]) + "(皮肤)\x1b[0x";
                bg_dir_ = "mediaEX/background/" + (is_horse ? "horse/" : "weapon/") + index + ".png";
                pk::scene(pk::scene_t(scene_skin));
            }
            // pk::trace(pk::format("find_skin after_scene is_horse:{} index:{}", is_horse, index));
            bool confirm = true;
            if (player_check(actor))
            {
                confirm = pk::yes_no(pk::encode(pk::format("在探索过程中发现了{}，是否要装备该皮肤？", skin_name_)));
            }
            if (confirm)
            {
                if (is_horse)
                {
                    actor.horse = 255;
                    ch::set_person_horse(actor.get_id(), index);
                }
                else
                {
                    actor.left_weapon = 255;
                    actor.right_weapon = 255;
                    ch::set_person_weapon(actor.get_id(), index);
                }
            }

            after_search(actor, building);
            // pk::trace(pk::format("find_skin after_search_func is_horse:{} index:{}", is_horse, index));
            return true;
        }

        bool find_bandit(pk::person@ actor, pk::building@ building)
        {
            // 发现山贼
            int porder_gain = ch::randint(2, 4);
            bool win = false;
            bool buy = false;
            if (player_check(actor)) // 玩家执行的情况
            {
                pk::message_box(pk::encode("在连接相邻都市的山路上据说有山贼出没。"), pk::get_person(武将_旅人));
                int 武力 = actor.stat[武将能力_武力];
                int 智力 = actor.stat[武将能力_智力];

                string person_msg;
                if (武力 < 60 and 智力 < 60)
                    person_msg = "要不还是给钱吧......";
                else if (武力 > 智力)
                {
                    if (武力 > 70 and ((武力 - 智力) < 5))
                        person_msg = "单挑舌战我都行";
                    else
                        person_msg = "千万别让我舌战......";
                }
                else
                {
                    if (智力 > 70 and ((智力 - 武力) < 5))
                        person_msg = "单挑舌战我都行";
                    else
                        person_msg = "千万别让我单挑......";
                }
                if (pk::rand_bool(10))
                    person_msg = "要不假装看不到";

                string choise_msg = pk::encode(pk::format("该如何处置这伙山贼呢？\n(我武力\x1b[2x{}\x1b[0x，智力\x1b[2x{}\x1b[0x，{})", 武力, 智力, person_msg));
                int choise = pk::choose({pk::encode("讨伐(单挑)"), pk::encode("亲自劝说(舌战)"), pk::encode("招安(500金)"), pk::encode("置之不理")}, choise_msg, actor);
                string msg = "";
                if (choise == 0)
                {
                    @scen_actor_ = @actor;
                    pk::scene(pk::scene_t(scene_duel));
                    int duel_result = duel_result_;
                    if (duel_result == 0)
                    {
                        pk::message_box(pk::encode("剿灭山贼后，治安上升了，还发现了山贼藏起来的黄金。"), actor);
                        msg = pk::encode(pk::format("\x1b[1x{}\x1b[0x在\x1b[2x{}\x1b[0x剿灭了山贼，获得了山贼藏起来的黄金。", pk::decode(pk::get_name(actor)), pk::decode(pk::get_name(building))));
                        pk::history_log(actor.get_pos(), pk::get_force(actor.get_force_id()).color, msg);
                        pk::add_gold(building, int(ch::randint(200, 500) * final_eff), true);
                        ch::add_public_order(building, porder_gain, true);
                        pk::point pos = pk::point(-1, -1);
                        if (播放技巧增加的动画)
                            pos = force_.get_pos();
                        ch::add_tp(force_, 10, pos); // 增加相应技巧
                    }
                    else
                    {
                        pk::message_box(pk::encode("可恶，形式不利，只能先撤了。"), actor);
                        win = false;
                        msg = pk::encode(pk::format("\x1b[1x{}\x1b[0x在\x1b[2x{}\x1b[0x讨伐贼兵失败，治安下降了。", pk::decode(pk::get_name(actor)), pk::decode(pk::get_name(building))));
                        pk::history_log(actor.get_pos(), pk::get_force(actor.get_force_id()).color, msg);
                        ch::add_public_order(building, -porder_gain, true);
                    }
                }
                else if (choise == 1) // 闪退632916
                {
                    @scen_actor_ = @actor;
                    pk::scene(pk::scene_t(scene_debate));
                    int debate_result = debate_result_;
                    if (debate_result == 0)
                    {
                        pk::message_box(pk::encode("说服了山贼，部分山贼愿意和我们共同作战。"), actor);
                        msg = pk::encode(pk::format("\x1b[1x{}\x1b[0x在\x1b[2x{}\x1b[0x怀柔了山贼,部分山贼加入了我军。", pk::decode(pk::get_name(actor)), pk::decode(pk::get_name(building))));
                        pk::history_log(actor.get_pos(), pk::get_force(actor.get_force_id()).color, msg);
                        ch::add_troops(building, int(ch::randint(200, 300) * final_eff), true);
                        ch::add_public_order(building, porder_gain, true);
                        pk::point pos = pk::point(-1, -1);
                        if (播放技巧增加的动画)
                            pos = force_.get_pos();
                        ch::add_tp(force_, 10, pos); // 增加相应技巧
                    }
                    else
                    {
                        pk::message_box(pk::encode("可恶，竟然如此难以沟通。"), actor);
                        win = false;
                        msg = pk::encode(pk::format("\x1b[1x{}\x1b[0x在\x1b[2x{}\x1b[0x怀柔贼兵失败，治安下降了。", pk::decode(pk::get_name(actor)), pk::decode(pk::get_name(building))));
                        pk::history_log(actor.get_pos(), pk::get_force(actor.get_force_id()).color, msg);
                        ch::add_public_order(building, -porder_gain, true);
                    }
                }
                else if (choise == 2 and pk::get_gold(building) >= 500)
                {
                    pk::message_box(pk::encode("山贼收到了钱，表示愿意回家种地,不再作乱了。"), actor);
                    win = false;
                    msg = pk::encode(pk::format("\x1b[1x{}\x1b[0x在\x1b[2x{}\x1b[0x怀柔贼兵，治安上升,人口增加。", pk::decode(pk::get_name(actor)), pk::decode(pk::get_name(building))));
                    pk::history_log(actor.get_pos(), pk::get_force(actor.get_force_id()).color, msg);
                    pk::add_gold(building, -500, true);
                    ch::add_population(building.get_id(), int(ch::randint(300, 600) * final_eff));
                    ch::add_mil_pop_all(building.get_id(), int(ch::randint(100, 500) * final_eff));
                    pk::point pos = pk::point(-1, -1);
                    if (播放技巧增加的动画)
                        pos = force_.get_pos();
                    ch::add_tp(force_, 10, pos); // 增加相应技巧
                    ch::add_public_order(building, 5, true);
                }
                else if (choise == 2 and pk::get_gold(building) < 500)
                {
                    pk::message_box(pk::encode("山贼没有拿到足够的钱,发生了暴乱。"), actor);
                    pk::message_box(pk::encode(pk::format("\x1b[2x{}\x1b[0x的治安大幅下降。", pk::decode(pk::get_name(building)))), actor);
                    msg = pk::encode(pk::format("\x1b[1x{}\x1b[0x在\x1b[2x{}\x1b[0x怀柔失败，治安大幅下降。", pk::decode(pk::get_name(actor)), pk::decode(pk::get_name(building))));
                    pk::history_log(actor.get_pos(), pk::get_force(actor.get_force_id()).color, msg);
                    ch::add_public_order(building, -20, true);
                }
                else if (choise == 3)
                {
                    pk::message_box(pk::encode("没能安置山贼,发生了暴乱。"), actor);
                    pk::message_box(pk::encode(pk::format("\x1b[2x{}\x1b[0x的治安大幅下降。", pk::decode(pk::get_name(building)))), actor);
                    msg = pk::encode(pk::format("\x1b[2x{}\x1b[0x的山贼作乱，治安大幅下降。", pk::decode(pk::get_name(building))));
                    pk::history_log(actor.get_pos(), pk::get_force(actor.get_force_id()).color, msg);
                    ch::add_public_order(building, -20, true);
                }
            }
            else // 电脑执行的时候
            {
                int bandit_result = pk::rand(5);
                string msg = "";

                if (bandit_result == 0 and actor.stat[武将能力_武力] > 70)
                {
                    msg = pk::encode(pk::format("\x1b[1x{}\x1b[0x在\x1b[2x{}\x1b[0x剿灭了山贼,发现了山贼藏起来的黄金。", pk::decode(pk::get_name(actor)), pk::decode(pk::get_name(building))));
                    if (显示AI探索结果2)
                        pk::history_log(actor.get_pos(), pk::get_force(actor.get_force_id()).color, msg);
                    pk::add_gold(building, int(ch::randint(500, 800) * final_eff), true);
                    ch::add_public_order(building, porder_gain * 2, true);
                    pk::point pos = pk::point(-1, -1);
                    if (播放技巧增加的动画)
                        pos = force_.get_pos();
                    ch::add_tp(force_, 10, pos); // 增加相应技巧
                }

                if (bandit_result == 1 and actor.stat[武将能力_智力] > 70)
                {
                    msg = pk::encode(pk::format("\x1b[1x{}\x1b[0x在\x1b[2x{}\x1b[0x说服了山贼,部分山贼了加入\x1b[1x{}军。", pk::decode(pk::get_name(actor)), pk::decode(pk::get_name(building)), pk::decode(pk::get_name(force_))));
                    if (显示AI探索结果2)
                        pk::history_log(actor.get_pos(), pk::get_force(actor.get_force_id()).color, msg);
                    ch::add_troops(building, int(ch::randint(500, 800) * final_eff), true);
                    ch::add_public_order(building, porder_gain * 2, true);
                    pk::point pos = pk::point(-1, -1);
                    if (播放技巧增加的动画)
                        pos = force_.get_pos();
                    ch::add_tp(force_, 10, pos); // 增加相应技巧
                }
                if (bandit_result == 2 and !pk::enemies_around(building))
                {
                    msg = pk::encode(pk::format("\x1b[1x{}\x1b[0x用黄金遣散了\x1b[2x{}\x1b[0x的山贼，{}的人口增加了。", pk::decode(pk::get_name(actor)), pk::decode(pk::get_name(building)), pk::decode(pk::get_name(building))));
                    if (显示AI探索结果2)
                        pk::history_log(actor.get_pos(), pk::get_force(actor.get_force_id()).color, msg);
                    ch::add_population(building.get_id(), int(ch::randint(1000, 1500) * final_eff));
                    ch::add_mil_pop_all(building.get_id(), int(ch::randint(300, 500) * final_eff));
                    pk::point pos = pk::point(-1, -1);
                    if (播放技巧增加的动画)
                        pos = force_.get_pos();
                    ch::add_tp(force_, 10, pos); // 增加相应技巧
                    ch::add_public_order(building, 10, true);
                }
            }

            after_search(actor, building);
            return true;
        }

        bool find_minutemen(pk::person@ actor, pk::building@ building)
        {
            // 发现义勇兵
            // 需要判断城市兵力不足

            int troops_find = int(50 + pk::max(50, pk::rand(charm)) * final_eff);

            int building_troops = pk::get_troops(building);
            int max_troops = pk::get_max_troops(building);
            if ((troops_find + building_troops) > max_troops)
            {
                troops_find = max_troops - building_troops;
            }
            if (troops_find > 0)
            {
                if (AI探索效果增强)
                    troops_find = inter::incomes_difficulty_impact3(troops_find, building.is_player());
                if (player_check(actor) or (!player_check(actor) and 显示AI探索结果))
                {
                    if (player_check(actor))
                    {
                        pk::say(pk::encode(pk::format("\x1b[1x{}\x1b[0x大人，我们募集了志同道合\n之人，请让我们成为您的属下。", pk::decode(pk::get_name(actor)))), pk::get_person(武将_武艺者), building);

                        pk::event::play_se(6);
                    }
                    string msg = pk::encode(pk::format("\x1b[1x{}\x1b[0x在\x1b[2x{}\x1b[0x募集到{}义勇兵。", pk::decode(pk::get_name(actor)), pk::decode(pk::get_name(building)), troops_find));
                    pk::history_log(actor.get_pos(), pk::get_force(actor.get_force_id()).color, msg);
                }
                pk::add_troops(building, troops_find, true);
                after_search(actor, building);
                return true;
            }
            return false;
        }

        bool find_doctor(pk::person@ actor, pk::building@ building)
        {
            // 发现华佗，所属武将全部恢复，属于顶级探索效果
            // 需要判断城市是否有受伤武将
            // xx在xx发现了华佗
            pk::list<pk::person@> list = get_injured_person_list(building);
            if (list.count > 0)
            {
                if (player_check(actor))

                {
                    bool has_die = pk::get_year() > 208;
                    string name = has_die ? "华佗" : "华佗传人：华晨";
                    pk::person@ doctor = has_die ? pk::get_person(武将_华佗) : pk::get_person(武将_医者);

                    pk::say(pk::encode(pk::format("在探索过程中偶遇\x1b[1x{}\x1b[0x，\n将他请来了。", name)), actor, building);
                    pk::say(pk::encode("就让老夫帮你们看看吧。"), doctor, building);
                    // 发现金的音效
                    pk::event::play_se(6);
                    string msg = pk::encode(pk::format("\x1b[1x{}\x1b[0x在\x1b[2x{}\x1b[0x发现\x1b[1x{}\x1b[0x", pk::decode(pk::get_name(actor)), pk::decode(pk::get_name(building)), name));
                    pk::history_log(actor.get_pos(), pk::get_force(actor.get_force_id()).color, msg);
                }
                for (int i = 0; i < list.count; ++i)
                {
                    list[i].shoubyou = 0;
                    list[i].update();
                    string msg = pk::encode(pk::format("\x1b[1x{}\x1b[0x的伤病复原了。", pk::decode(pk::get_name(list[i]))));
                    pk::history_log(actor.get_pos(), pk::get_force(actor.get_force_id()).color, msg);
                }
                after_search(actor, building);
                return true;
            }
            return false;
        }

        bool find_food(pk::person@ actor, pk::building@ building)
        {
            if (pk::get_season() != 季节_秋)
                return false;

            int food_find = int(50 + pk::max(50, pk::rand(charm)) * 20 * final_eff);
            int building_food = pk::get_food(building);
            int max_food = pk::get_max_food(building);
            if ((food_find + building_food) > max_food)
            {
                food_find = max_food - building_food;
            }
            if (food_find > 0)
            {
                if (AI探索效果增强)
                    food_find = inter::incomes_difficulty_impact3(food_find, building.is_player());
                if (player_check(actor) or (!player_check(actor) and 显示AI探索结果))

                {
                    if (player_check(actor))
                    {
                        pk::say(pk::encode("探索过程中参与了当地农户举行的\n今秋丰收庆典。"), actor, building);

                        pk::say(pk::encode(pk::format("我们的丰收多亏了\x1b[1x{}\x1b[0x大人平日\n治理有方，一点心意请务必收下。", pk::decode(pk::get_name(actor)))), pk::get_person(武将_农民), building);
                        // 发现金的音效
                        pk::event::play_se(6);
                    }
                    string msg = pk::encode(pk::format("\x1b[1x{}\x1b[0x在\x1b[2x{}\x1b[0x收到{}赠粮", pk::decode(pk::get_name(actor)), pk::decode(pk::get_name(building)), food_find));
                    pk::history_log(actor.get_pos(), pk::get_force(actor.get_force_id()).color, msg);
                }

                pk::add_food(building, food_find, true);
                after_search(actor, building);
                return true;
            }
            return false;
        }

        bool find_gold(pk::person@ actor, pk::building@ building)
        {
            int gold_find = int(50 + pk::max(50, pk::rand(charm)) * final_eff);
            if (city_tech::has_city_tech_with_city(building, 铃据点_武威, array<int> = {铃据点_武威}))
                gold_find = int(gold_find * 1.3f);
            int building_gold = pk::get_gold(building);
            int max_gold = pk::get_max_gold(building);
            if ((gold_find + building_gold) > max_gold)
            {
                gold_find = max_gold - building_gold;
            }
            if (gold_find > 0)
            {
                if (AI探索效果增强)
                    gold_find = inter::incomes_difficulty_impact3(gold_find, building.is_player());

                if (player_check(actor) or (!player_check(actor) and 显示AI探索结果))

                {
                    ch::say_message(5050, /*num*/ gold_find, /*p0*/ actor, /*p1*/ null, /*b0*/ null, /*p0_b*/ building);
                    // 发现金的音效
                    pk::event::play_se(6);
                    string msg = pk::encode(pk::format("\x1b[1x{}\x1b[0x在\x1b[2x{}\x1b[0x发现资金{}", pk::decode(pk::get_name(actor)), pk::decode(pk::get_name(building)), gold_find));
                    pk::history_log(actor.get_pos(), pk::get_force(actor.get_force_id()).color, msg);
                }
                // 探索人材失败了，\n但却发现了資金{}了。
                //  {}在{}发现資金{}
                pk::add_gold(building, gold_find, true);
                after_search(actor, building);
                return true;
            }
            return false;
        }

        bool find_gold2(pk::person@ actor, pk::building@ building)
        {
            array<int> target = {武将_商人, 武将_农民};
            array<float> rate = {1.5f, 1.2f};
            int index = pk::rand(2);

            int gold_find = int(50 + pk::max(50, pk::rand(charm)) * final_eff * rate[index]); // 还需考虑建筑金满的情况
            int building_gold = pk::get_gold(building);
            int max_gold = pk::get_max_gold(building);
            if ((gold_find + building_gold) > max_gold)
            {
                gold_find = max_gold - building_gold;
            }
            if (gold_find > 0)
            {
                if (AI探索效果增强)
                    gold_find = inter::incomes_difficulty_impact3(gold_find, building.is_player());
                if (player_check(actor) or (!player_check(actor) and 显示AI探索结果))

                {
                    if (player_check(actor))
                    {
                        pk::say(pk::encode(pk::format("这是我们为了感念\x1b[1x{}\x1b[0x大人平日\n来的照顾，而凑出来的黄金。", pk::decode(pk::get_name(actor)))), pk::get_person(target[index]), building);

                        // 发现金的音效
                        pk::event::play_se(6);
                    }
                    string msg = pk::encode(pk::format("\x1b[1x{}\x1b[0x在\x1b[2x{}\x1b[0x收到{}赠金", pk::decode(pk::get_name(actor)), pk::decode(pk::get_name(building)), gold_find));
                    pk::history_log(actor.get_pos(), pk::get_force(actor.get_force_id()).color, msg);
                }
                // 探索人材失败了，\n但却发现了資金{}了。
                //  {}在{}发现資金{}
                pk::add_gold(building, gold_find, true);
                after_search(actor, building);
                return true;
            }
            return false;
        }

        bool find_special_person(pk::person@ actor, pk::building@ building)
        {
            /*
            每年4月仅一次触发「发现童渊」，可令势力一名枪适性大于A武将任一一栏特技获得「利刃」「枪锋」「执锐」「善枪」
            每年7月仅一次触发「发现王越」，可令势力一名武力80~90之间的武将武力+2
            每年11月仅一次触发「发现南华」，可令势力一名智力或者魅力>=80的武将任一一栏特技获得「幻术」「辟火」「医者」「符道」「妖术」
             */
            int month = pk::get_month();
            if (month == 4 && !ch::get_set_p(0).get_eve_happened(事件_搜索童渊))
            {
                @scen_actor_ = @actor;
                @scen_building_ = building;
                pk::scene(pk::scene_t(scene_搜索童渊场景));
                ch::get_set_p(0).set_eve_happened(事件_搜索童渊, true);
                after_search(actor, building);
                return true;
            }
            if (month == 7 and !ch::get_set_p(0).get_eve_happened(事件_搜索王越))
            {
                @scen_actor_ = @actor;
                @scen_building_ = building;
                pk::scene(pk::scene_t(scene_搜索王越场景));
                ch::get_set_p(0).set_eve_happened(事件_搜索王越, true);
                after_search(actor, building);
                return true;
            }
            if (month == 11 and !ch::get_set_p(0).get_eve_happened(事件_搜索南华))
            {
                @scen_actor_ = @actor;
                @scen_building_ = building;
                pk::scene(pk::scene_t(scene_搜索南华场景));
                ch::get_set_p(0).set_eve_happened(事件_搜索南华, true);
                after_search(actor, building);
                return true;
            }
            return false;
        }

        pk::list<pk::person@> get_injured_person_list(pk::building@ building)
        {
            int location_id = building.get_id();
            pk::list<pk::person@> list;
            for (int i = 0; i < 非贼武将_末; ++i)
            {
                pk::person@ person = pk::get_person(i);
                if (pk::is_alive(person) and person.location == location_id and person.shoubyou > 0 and pk::check_mibun(person, pk::mibun_flags(身份_君主, 身份_都督, 身份_太守, 身份_一般)))
                {
                    list.add(person);
                }
            }
            return list;
        }

        pk::list<pk::person@> get_spear_person_list(pk::building@ building)
        {
            int force_id = building.get_force_id();
            pk::list<pk::person@> list;
            for (int i = 0; i < 非贼武将_末; ++i)
            {
                pk::person@ person = pk::get_person(i);
                if (pk::is_alive(person) and person.get_force_id() == force_id and person.tekisei[兵种_枪兵] >= 适性_A and person.absence_timer == 0 and pk::check_mibun(person, pk::mibun_flags(身份_君主, 身份_都督, 身份_太守, 身份_一般)))
                {
                    list.add(person);
                }
            }
            return list;
        }

        pk::list<pk::person@> get_power_person_list(pk::building@ building)
        {
            int force_id = building.get_force_id();
            pk::list<pk::person@> list;
            for (int i = 0; i < 非贼武将_末; ++i)
            {
                pk::person@ person = pk::get_person(i);
                if (pk::is_alive(person) and person.get_force_id() == force_id and person.max_stat[武将能力_武力] >= 80 and person.max_stat[武将能力_武力] <= 90 and person.absence_timer == 0 and pk::check_mibun(person, pk::mibun_flags(身份_君主, 身份_都督, 身份_太守, 身份_一般)))
                {
                    list.add(person);
                }
            }
            return list;
        }

        pk::list<pk::person@> get_civil_person_list(pk::building@ building)
        {
            int force_id = building.get_force_id();
            pk::list<pk::person@> list;
            for (int i = 0; i < 非贼武将_末; ++i)
            {
                pk::person@ person = pk::get_person(i);
                if (pk::is_alive(person) and person.get_force_id() == force_id and (person.max_stat[武将能力_智力] >= 80 or person.max_stat[武将能力_魅力] >= 80) and person.absence_timer == 0 and pk::check_mibun(person, pk::mibun_flags(身份_君主, 身份_都督, 身份_太守, 身份_一般)))
                {
                    list.add(person);
                }
            }
            return list;
        }

        void after_search(pk::person@ actor, pk::building@ building)
        {
            actor.action_done = true;
            pk::add_kouseki(actor, 50);
            pk::add_stat_exp(actor, 武将能力_政治, 1);
            pk::force@ force = pk::get_force(actor.get_force_id());
            if (pk::is_alive(force))
            {
                pk::point pos = pk::point(-1, -1);
                if (播放技巧增加的动画)
                    pos = actor.get_pos();
                ch::add_tp(force, 2, pos);
            }
            int ap_cost = get_search_ap_cost(building);
            pk::district@ district = pk::get_district(building.get_district_id());
            pk::add_ap(district, -ap_cost);
        }

        int get_search_ap_cost(pk::building@ building)
        {
            if (!pk::is_alive(building))
                return 20;
            // pk::city @city = pk::building_to_city(building);
            pk::city@ city = pk::get_city(pk::get_city_id(building.pos));
            if (city.get_force_id() == building.get_force_id() and pk::has_facility(city, 设施_人材府))
            {
                return 10;
            }

            return 20;
            // if (!pk::is_alive(city))
            // 	return 20;
            // return pk::has_facility(city, 设施_人材府) ? 10 : 20;
        }

        bool player_check(pk::person@ person)
        {
            if (pk::is_alive(person))
            {
                pk::force@ force = pk::get_force(person.get_force_id());
                if (pk::is_alive(force))
                {
                    if (force.is_player())
                    {
                        pk::district@ district = pk::get_district(person.get_district_id());
                        if (pk::is_alive(district))
                        {
                            if (pk::is_player_controlled(district))
                                return true;
                        }
                    }
                }
            }
            return false;
        }

        void scene_skin()
        {
            pk::event::background(bg_dir_);
            pk::message_box(msg5044(skin_actor_, skin_name_), skin_actor_);
            // 发现金的音效
            pk::event::play_se(6);
            string msg = pk::encode(pk::format("\x1b[1x{}\x1b[0x在\x1b[2x{}\x1b[0x发现{}", pk::decode(pk::get_name(skin_actor_)), pk::decode(pk::get_name(pk::get_building(skin_actor_.service))), skin_name_));
            pk::history_log(skin_actor_.get_pos(), pk::get_force(skin_actor_.get_force_id()).color, msg);
        }

        void scene_duel()
        {
            pk::unit@ dummy_unit;
            pk::person@ dummy_person;
            duel_result_ = pk::event::duel(dummy_unit, dummy_unit, scen_actor_, dummy_person, dummy_person, pk::get_person(武将_贼将), pk::get_person(武将_贼将), dummy_person, pk::is_player_controlled(scen_actor_), false, 0, true).first;
        }

        void scene_debate()
        {
            pk::person@ 狗头军师 = pk::get_person(武将_恶臣);
            狗头军师.sei = pk::encode("狗头");
            狗头军师.mei = pk::encode("军师");
            狗头军师.stat[武将能力_智力] = 60;
            狗头军师.update();
            debate_result_ = pk::event::debate(scen_actor_, 狗头军师, pk::is_player_controlled(scen_actor_), false, false, true).first;
            狗头军师.sei = pk::encode("恶");
            狗头军师.mei = pk::encode("臣");
            狗头军师.stat[武将能力_智力] = 1;
        }

        void scene_搜索童渊场景()
        {
            pk::person@ 童渊 = pk::get_person(武将_武将);
            string old_sei = 童渊.sei;
            string old_mei = 童渊.mei;
            int face = 童渊.face;
            童渊.sei = pk::encode("童");
            童渊.mei = pk::encode("渊");
            童渊.face = 2080;
            童渊.update();
            pk::message_box(pk::encode("竟然找到老夫了"), 童渊);
            pk::message_box(pk::encode("竟然是童老先生当面，久仰大名"), scen_actor_);
            pk::message_box(pk::encode("相见即缘，老夫也略懂些枪法，就教你几手吧"), 童渊);
            pk::message_box(pk::encode("请选势力内1名枪适性大于B且不在任务期间的武将，可令其任一特技栏获得\x1b[1x「利刃」「枪锋」「执锐」「善枪」\x1b[0x其中一种"));
            bool while_select_person = true;
            while (while_select_person)
            {
                pk::list<pk::person@> list = get_spear_person_list(scen_building_);
                if (list.count > 0)
                {
                    pk::list<pk::person@> select_person = pk::person_selector(pk::encode("选择武将"), pk::encode("选择变更特技的武将."), list, 1, 1);
                    if (select_person.count > 0)
                    {
                        array<int> skills = {特技_利刃, 特技_枪锋, 特技_执锐, 特技_善枪};
                        array<string> items = {};
                        for (int i = 0; i < 4; i += 1)
                        {
                            items.insertLast(pk::format("{}\x1b[0x({})", pk::get_skill(skills[i]).name, pk::get_skill(skills[i]).desc));
                        }
                        items.insertLast(pk::encode("返回选择武将"));
                        int skill = pk::choose(items, pk::encode("那么，想学什么枪术？"), 童渊);
                        if (skill < 4)
                        {
                            int area = pk::choose(array<string> = {pk::encode("第一特技"), pk::encode("第二特技"), pk::encode("第三特技")}, pk::encode("选择变更的特技位置"), 童渊);

                            ch::set_skill(select_person[0], skills[skill], area + 1);
                            pk::message_box(pk::encode(pk::format("\x1b[1x{}\x1b[0x第{}特技变为{}", pk::decode(pk::get_name(select_person[0])), (area + 1), pk::decode(pk::get_skill(skills[skill]).name))));
                            pk::message_box(pk::encode("有缘再见，告辞"), 童渊);
                            童渊.sei = old_sei;
                            童渊.mei = old_mei;
                            童渊.face = face;
                            童渊.update();
                            while_select_person = false;
                        }
                    }
                }
                else
                {
                    pk::message_box(pk::encode("哦，可惜了，没有入得了老夫眼的，有缘再见了"), 童渊);
                    while_select_person = false;
                }
            }
        }

        void scene_搜索王越场景()
        {
            // 2060
            pk::person@ 王越 = pk::get_person(武将_武将);
            string old_sei = 王越.sei;
            string old_mei = 王越.mei;
            int face = 王越.face;
            王越.sei = pk::encode("王");
            王越.mei = pk::encode("越");
            王越.face = 2060;
            王越.update();
            pk::message_box(pk::encode("竟然找到老夫了"), 王越);
            pk::message_box(pk::encode("竟然是王老先生当面，久仰大名"), scen_actor_);
            pk::message_box(pk::encode("相见即缘，老夫也略懂些武艺功夫，就教你几手吧"), 王越);
            pk::message_box(pk::encode("请选势力内1名武力80~90且不在任务期间的武将，可令其\x1b[1x武力+2\x1b[0x"));
            pk::list<pk::person@> list = get_power_person_list(scen_building_);
            if (list.count > 0)
            {
                pk::list<pk::person@> select_person = pk::person_selector(pk::encode("选择武将"), pk::encode("选择要培养的武将."), list, 1, 1);
                if (select_person.count > 0)
                {
                    select_person[0].base_stat[武将能力_武力] = select_person[0].base_stat[武将能力_武力] + 2;
                    select_person[0].update();
                    pk::message_box(pk::encode(pk::format("\x1b[1x{}\x1b[0x的武力变为\x1b[23x{}", pk::decode(pk::get_name(select_person[0])), select_person[0].max_stat[武将能力_武力])));
                    pk::message_box(pk::encode("有缘再见，告辞"), 王越);
                    王越.sei = old_sei;
                    王越.mei = old_mei;
                    王越.face = face;
                    王越.update();
                }
                else
                {
                    pk::message_box(pk::encode("哦，莫非是老夫入不了阁下法眼，那就此别过"), 王越);
                }
            }
            else
            {
                pk::message_box(pk::encode("哦，可惜了，没有入得了老夫眼的，有缘再见了"), 王越);
            }
        }

        void scene_搜索南华场景()
        {
            pk::person@ 南华 = pk::get_person(武将_武将);
            string old_sei = 南华.sei;
            string old_mei = 南华.mei;
            int face = 南华.face;
            南华.sei = pk::encode("南");
            南华.mei = pk::encode("华");
            南华.face = 737;
            南华.update();
            bool 张角三兄弟 = (scen_actor_.get_id() == 武将_张角 and ch::is_history_person(武将_张角)) or (scen_actor_.get_id() == 武将_张宝 and ch::is_history_person(武将_张宝)) or (scen_actor_.get_id() == 武将_张梁 and ch::is_history_person(武将_张梁));
            pk::message_box(pk::encode("代天宣化，普救世人"), 南华);
            pk::message_box(pk::encode("您...您是南华仙人"), scen_actor_);
            if (张角三兄弟)
            {
                pk::message_box(pk::encode("拜见师傅"), scen_actor_);
                pk::message_box(pk::encode("你我之间并无师徒之名，不必如此"), 南华);
                pk::message_box(pk::encode("今日再见，也是缘分，就传你点术法吧"), 南华);
            }
            else
            {
                pk::message_box(pk::encode("拜见仙人"), scen_actor_);
                pk::message_box(pk::encode("今日相见，也是缘分，就传你点术法吧"), 南华);
            }

            pk::message_box(pk::encode("请选势力内1名智力或者魅力大于80且不在任务期间的武将，可令其任一特技栏获得\x1b[1x「幻术」「避火」「医者」「符道」「妖术」\x1b[0x其中一种"));
            bool while_select_person = true;
            while (while_select_person)
            {
                pk::list<pk::person@> list = get_civil_person_list(scen_building_);
                if (list.count > 0)
                {
                    pk::list<pk::person@> select_person = pk::person_selector(pk::encode("选择武将"), pk::encode("选择变更特技的武将."), list, 1, 1);
                    if (select_person.count > 0)
                    {
                        array<int> skills = {特技_幻术, 特技_辟火, 特技_医者, 特技_符道, 特技_妖术};
                        array<string> items = {};
                        for (int i = 0; i < 5; i += 1)
                        {
                            items.insertLast(pk::format("{}\x1b[0x({})", pk::get_skill(skills[i]).name, pk::get_skill(skills[i]).desc));
                        }
                        items.insertLast(pk::encode("返回选择武将"));
                        int skill = pk::choose(items, pk::encode("那么，想学什么术法？"), 南华);
                        if (skill < 5)
                        {
                            int area = pk::choose(array<string> = {pk::encode("第一特技"), pk::encode("第二特技"), pk::encode("第三特技")}, pk::encode("选择变更的特技位置"), 南华);
                            ch::set_skill(select_person[0], skills[skill], area + 1);
                            pk::message_box(pk::encode(pk::format("\x1b[1x{}\x1b[0x第{}特技变为{}", pk::decode(pk::get_name(select_person[0])), (area + 1), pk::decode(pk::get_skill(skills[skill]).name))));
                            if (张角三兄弟)
                            {
                                pk::message_box(pk::encode("那么，有缘再见"), 南华);
                                pk::message_box(pk::encode(pk::format("{}，记住，当代天宣化，普救世人；若萌异心，必获恶报", pk::decode(pk::get_name(scen_actor_)))), 南华);
                                ch::add_stat_exp(scen_actor_, 武将能力_智力, 30, scen_actor_.is_player());
                            }
                            else
                                pk::message_box(pk::encode("那么，有缘再见"), 南华);
                            南华.sei = old_sei;
                            南华.mei = old_mei;
                            南华.face = face;
                            南华.update();
                            while_select_person = false;
                        }
                    }
                }
                else
                {
                    pk::message_box(pk::encode("哦，可惜了，没有入得了老夫眼的，有缘再见了"), 南华);
                    while_select_person = false;
                }
            }
        }

        string msg5044(pk::person@ person, string item_name)
        {
            if (person.get_id() == 武将_吕布)
                return pk::encode(pk::format("未能发现人材，\n但却找到了{}。", item_name));
            if (person.get_id() == 武将_张飞)
                return pk::encode(pk::format("哪里有什么人材啊。\n不过发现{}啦。", item_name));
            if (person.character == 性格_小心)
                return msg5045(person, item_name);
            if (person.character == 性格_冷静)
                return msg5046(person, item_name);
            if (person.character == 性格_刚胆)
                return msg5047(person, item_name);
            return msg5048(person, item_name);
        }

        string msg5045(pk::person@ person, string item_name)
        {
            switch (pk::rand(3))
            {
                case 0:
                    return pk::encode(pk::format("虽然探索人材失败，\n但是得到了{}。", item_name));
                case 1:
                    return pk::encode(pk::format("没有探索到所谓的逸才，\n取而代之的是发现了{}。", item_name));
                case 2:
                    return pk::encode(pk::format("没有探索到任何的人材，\n却发现了{}。", item_name));
            }
            return "";
        }

        string msg5046(pk::person@ person, string item_name)
        {
            switch (pk::rand(3))
            {
                case 0:
                    return pk::encode(pk::format("人材探索失败了，\n但发现到{}。", item_name));
                case 1:
                    return pk::encode(pk::format("没有见到任何优秀的人材，\n但却得到了{}。", item_name));
                case 2:
                    return pk::encode(pk::format("没有见到什么人材，\n是发现到{}了。", item_name));
            }
            return "";
        }

        string msg5047(pk::person@ person, string item_name)
        {
            switch (pk::rand(3))
            {
                case 0:
                    return pk::encode(pk::format("探索人材虽然失败了，\n但却得到了{}喔。", item_name));
                case 1:
                    return pk::encode(pk::format("没有见到什么有骨气的人，\n却发现到{}了。", item_name));
                case 2:
                    return pk::encode(pk::format("没有什么适当的人材，\n但却发现了{}。", item_name));
            }
            return "";
        }

        string msg5048(pk::person@ person, string item_name)
        {
            switch (pk::rand(3))
            {
                case 0:
                    return pk::encode(pk::format("探索人材是失败了，\n但发现到{}了。", item_name));
                case 1:
                    return pk::encode(pk::format("没发现任何值得注目的人材，\n但却发现到了{}喔。", item_name));
                case 2:
                    return pk::encode(pk::format("虽然没见到所谓的人材，\n但是得到了{}喔。", item_name));
            }
            return "";
        }
    }

    Main main;
} // namespace SEARCH_RESULT
