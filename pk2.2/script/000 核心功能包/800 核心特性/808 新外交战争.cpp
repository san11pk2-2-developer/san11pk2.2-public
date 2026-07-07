// ## 2023/04/15 # 江东新风 # 调整trigger131入参 ##
// ## 2023/03/26 # 铃 #
// 远交近攻的参数过小,导致会被其他因素抵消,导致AI更容易倾向于同盟,发展的时候会被同盟势力卡住.因此调高了相邻势力的友好度下降幅度.
// ##
// ## 2022/03/28 # 江东新风 # 数组越界修复2，尝试修复复制人 ##
// ## 2022/03/23 # 江东新风 # 数组越界修复 ##
// ## 2021/11/30 # 江东新风 # 基本完工 ##
// ## 2021/11/25 # 江东新风 # 重新新写的外交战争 ##
/*
包含内容
ai的同盟请求--√
玩家的组建联军---√
ai的组建联军--√
ai的联军出征--√
玩家为联盟出征---
朝贡设定---暂不考虑
联军的崩溃---√(时间原因崩溃，成员减少崩溃，盟主势力灭亡，目标势力灭亡)
每旬根据各种数据增减友好度--√
*/

namespace 新外交战争
{
    const int 最低城市数 = 6;     // 成为被反联盟对象的最低城市数要求
    const int 保护期 = 12;        // 月数
    const int 联盟最小势力数 = 2; // 如果势力数小于此数值，不触发联盟
    const int 联盟持续时间 = 72;  // 旬数
    const bool 联盟资源奖励 = false;
    const int 联合军出征行动力 = 20; // 无论出征多少兵力，只消耗该行动力
    // 玩家组建联军相关
    const int ACTION_COST = 40;         // 组建联军行动力消耗
    const int GOLD_COST = 1500;         // 组建联军金消耗
    const bool 联盟排除玩家 = true;     // 非排除玩家版本未完工
    const int 联盟目标势力最低排名 = 7; // 如果目标势力排名小于此数值，不触发联盟

    // 势力信息类，用于存储势力的各种统计信息
    class force_info
    {
        int force_id;
        pk::force@ force;
        int city_count;
        int person_count;
        int troops_count;
        int base_count;
        int power_rank;

        force_info()
        {
            init();
        }

        void init()
        {
            force_id = -1;
            @force = @null;
            city_count = 0;
            base_count = 0;
            person_count = 0;
            troops_count = 0;
            power_rank = -1;
        }

        // 更新势力信息
        void update(pk::force@ f)
        {
            if (pk::is_alive(f))
            {
                force_id = f.get_id();
                @force = f;
                city_count = ai::force_city_count[force_id];
                person_count = ai::force_person_count[force_id];
                troops_count = ai::force_troops[force_id];
                base_count = ai::force_base_count[force_id];
            }
        }
    }

    class Main
    {
        pk::c_bool 调试模式 = pk::c_bool(false);
        pk::c_bool 调试模式2 = pk::c_bool(false);
        pk::c_int 联盟几率 = pk::c_int(10);

        string leader_kunshu_name;
        string target_kunshu_name;
        string joined_force_name;

        int ask_force_id_;
        bool ask_result_;

        // 玩家菜单相关
        pk::building@ building_;
        array<array<int>> player_possible_alliance;
        array<int> player_top_5_force;
        array<force_info> force_info_arr_(非贼势力_末);
        array<int> force_rank_arr_(非贼势力_末);

        Main()
        {
            pk::bind2(108, pk::trigger108_t(onNewMonth0), -1);
            pk::bind(108, pk::trigger108_t(onNewMonth));
            pk::bind(111, pk::trigger111_t(onTurnStart));
            pk::bind(131, pk::trigger131_t(onForceRemove));
            pk::bind(260, pk::trigger260_t(新外交战争));
            initMenuItem();
        }

        void initMenuItem()
        {
            pk::menu_item item;
            item.menu = 菜单_建筑外交;
            item.pos = 7;
            item.shortcut = global_menu::shortcut_成立联军;
            item.init = pk::building_menu_item_init_t(initMenu);
            item.is_visible = pk::menu_item_is_visible_t(isMenuVisible);
            item.get_text = pk::menu_item_get_text_t(getMenuText);
            item.is_enabled = pk::menu_item_is_enabled_t(isEnabled);
            item.get_desc = pk::menu_item_get_desc_t(getMenuDesc);
            item.handler = pk::menu_item_handler_t(menuHandler);
            pk::add_menu_item(item);
        }

        void 新外交战争()
        {
            ImGui::Checkbox("调试模式", 调试模式);
            ImGui::Checkbox("追踪友好度", 调试模式2);
            ImGui::DragInt("联盟几率", 联盟几率, 1.0f, 1, 100);
        }

        void onForceRemove(pk::force@ force, bool merge, pk::force@ by)
        {
            int force_id = force.get_id();
            int alliance_id = ch::get_alliance_id(force_id);
            if (!pk::is_valid_normal_force_id(force_id))
                return;

            // 联盟目标灭亡导致的联盟解散
            if (ch::is_alliance_target(force_id))
            {
                AllianceCollapes(alliance_id, true, 1);
            }

            if (ch::is_alliance_leader(force_id))
            {
                BreakfromAlliance(force_id);
                AllianceCollapes(alliance_id, true, 2);
            }

            return;
        }

        void onTurnStart(pk::force@ force)
        {
            if (pk::is_alive(force))
            {
                int force_id = force.get_id();
                if (ch::get_force_p(force_id).attack_delay > 0 && ch::get_force_p(force_id).attack_delay < 10)
                {
                    ch::get_force_p(force_id).attack_delay -= 1;
                    if (调试模式.v)
                        pk::trace("距离联合军出征还剩下：" + ch::get_force_p(force_id).attack_delay + "回合");
                }
            }
        }

        // 联盟组建
        void onNewMonth() // 要不要改成每月？
        {
            if (pk::get_elapsed_months() < 保护期)
                return;
            if (!pk::rand_bool(联盟几率.v))
                return; // 10概率触发组建联军,触发几率太高，不利于势力发展
            int alliance_id = ch::get_empty_alliance_id();
            if (!ch::is_valid_alliance_id(alliance_id))
                return; // 已存在4个联盟的情况不再进行
            /**
             组建原则
                    联军排除玩家势力，排除已经组成联军的势力
                    已组成联军的势力扩张？
                    寻找区域最大的势力，地图最大的势力
                    城市数4个及以上才会成为目标，武将数*城市数作为判断依据，外交关系作为是否加入联军的依据
             */
            update_force_info();
            auto info = get_rand_alliance_info(alliance_id);
            if (info.target_id != -1)
            {
                FormAlliance(info);
            }
        }

        void onNewMonth0()
        {
            // 联军成员脱离及联盟破裂事件
            for (int i = 0; i < 联盟_MAX; ++i)
            {
                int remain_time = ch::get_alliance(i).remain_time;
                if (remain_time <= 0)
                    continue;
                if (remain_time > 0)
                    ch::get_alliance(i).remain_time--;

                if (remain_time < (联盟持续时间 / 2))
                {
                    OutofAlliance(i); // 盟友脱离
                    if (remain_time != 0)
                        AllianceCollapes(i);
                    else
                        AllianceCollapes(i, true, 3);
                }
            }

            auto force_list = pk::get_force_list();
            int force_count = force_list.count;
            if (force_count == 2)
            {
                if (force_list[0].ally[force_list[1].get_id()])
                    cmd_AllyUnAlly(force_list[0], force_list[1], false);
                // 当势力数为2时，强制解盟，并跳过后续内容
                return;
            }

            // 额外友好度变化事件
            update_force_info();
            for (int i = 0; i < 非贼势力_末 - 1; ++i)
            {
                pk::force@ src = pk::get_force(i);
                if (pk::is_alive(src))
                {
                    for (int j = i + 1; j < 非贼势力_末; ++j)
                    {
                        if (i == j)
                            continue;
                        pk::force@ dst = pk::get_force(j);
                        if (!pk::is_alive(dst))
                            continue;
                        int value1 = get_relation_change(src, dst);
                        int value2 = get_relation_change(dst, src);
                        if (调试模式2.v)
                            pk::trace(pk::decode(pk::get_name(src)) + pk::decode(pk::get_name(dst)) + ",value1:" + value1 + ",value2:" + value2 + ",final" + pk::clamp((value1 + value2) / 2, -10, 10));
                        pk::add_relations(src, j, pk::clamp((value1 + value2) / 2, -5, 5));
                        allyUnally(src, dst, value1, value2);
                    }
                }
            }

            // 玩家成立联军相关事件
            for (int i = 0; i < PlayerId_Max; ++i)
            {
                auto info = ch::get_set_p(0).alliance_temp[i];
                if (!pk::is_valid_normal_force_id(info.target_id))
                    continue;
                if (!pk::is_valid_normal_force_id(info.leader_id))
                    continue;
                if (info.form_delay > 0)
                {
                    info.form_delay--;
                    if (调试模式.v)
                        pk::trace("距离组建联合军完成还剩：" + info.form_delay + "回合");
                }
                // 时间到达，正式组建联军
                if (info.form_delay == 0)
                {
                    auto target_force = pk::get_force(info.target_id);
                    auto leader_force = pk::get_force(info.leader_id);
                    int alliance_id = ch::get_empty_alliance_id();

                    if (!pk::is_alive(leader_force))
                    {
                        info.reset();
                        continue;
                    }

                    string leader_force_name = pk::get_name(leader_force);
                    if (!pk::is_alive(target_force))
                    {
                        // 是否要加入联盟目标势力灭亡无法组建联军的提示
                        pk::message_box(pk::encode(pk::format("{}尝试组建的联合军因对象势力灭亡而终止。", leader_force_name)));
                        info.reset();
                        continue;
                    }

                    if (!ch::is_valid_alliance_id(alliance_id))
                    {

                        pk::message_box(pk::encode(pk::format("因联盟数过多,{}尝试组建的联合军无足够支持者，以失败告终。", leader_force_name)));
                        info.reset();
                        continue;
                    }

                    array<int8> agree_force(联盟成员_MAX, -1);
                    int agree_count = 0;
                    for (int j = 0; j < 联盟成员_MAX; ++j)
                    {
                        if (!pk::is_valid_normal_force_id(info.member_id[j]))
                            continue;
                        auto member_force = pk::get_force(info.member_id[j]);
                        if (!pk::is_alive(member_force))
                            continue;
                        bool agree = pk::rand_bool(80); // TODO 加入对象势力是否同意的函数
                        if (agree)
                        {
                            agree_force[agree_count] = info.member_id[j];
                            agree_count++;
                        }
                    }

                    if (agree_count >= 联盟最小势力数)
                    {
                        // 满足条件，正式组建联军
                        info.remain_time = 联盟持续时间;

                        FormAlliance(info);
                    }
                    else
                    {
                        pk::message_box(pk::encode(pk::format("{}尝试组建的联合军因无足够支持者，以失败告终。", leader_force_name)));
                        info.reset();
                    }
                }
            }
        }

        //========================================玩家菜单开始===========================================//

        void initMenu(pk::building@ building)
        {
            @building_ = @building;
        }

        bool isMenuVisible()
        {
            if (pk::is_campaign())
                return false;
            if (!building_.is_player())
                return false; // 仅给玩家城市
            // 玩家城市一定有君主的吧？
            pk::person@ kunshu = pk::get_person(pk::get_kunshu_id(building_));
            if (!pk::is_alive(kunshu))
                return false;
            if (building_.get_id() != kunshu.service)
                return false; // 仅限君主所在城市
            return true;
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

        string getMenuDesc()
        {
            auto person_list = pk::get_idle_person_list(building_);
            int result = check_avaliable(building_, person_list);
            auto force = pk::get_force(building_.get_force_id());
            auto temp_info = ch::get_temp_alliance(force.player); // 组建中的联军
            int alliance_id = ch::get_alliance_id(building_.get_force_id());
            auto info = ch::get_alliance(alliance_id);
            switch (result)
            {
                case 1:
                    return pk::encode("仅能在君主所在据点执行。");
                case 2:
                    return pk::encode(pk::format("正在组建对抗{}的联军，剩余{}回合。", pk::decode(pk::get_name(pk::get_force(temp_info.target_id))), temp_info.form_delay));
                case 3:
                    return pk::encode(pk::format("已参加反{}联盟。", pk::decode(pk::get_name(pk::get_force(info.target_id)))));
                case 4:
                    return pk::encode("联军数量已达上限");
                case 5:
                    return pk::encode("没有可执行的武将. ");
                case 6:
                    return pk::encode(pk::format("行动力不足 (必须 {} 行动力)", ACTION_COST));
                case 7:
                    return pk::encode(pk::format("资金不足 (必须 {} 资金)", GOLD_COST));
                case 8:
                    return pk::encode("无可以成立联军的对象");
                case 0:
                    return pk::encode(pk::format("成立联军.(消耗：金{}/每势力 行动力{})", GOLD_COST, ACTION_COST));
                default:
                    return pk::encode("");
            }
        }

        int check_avaliable(pk::building@ building,
                            pk::list<pk::person@> list) // 之所以加入list是为了ai调用时不用重复计算，玩家菜单稍微多点操作问题不大
        {
            auto force = pk::get_force(building_.get_force_id());
            auto temp_info = ch::get_temp_alliance(force.player); // 组建中的联军,已经确认肯定是玩家
            int alliance_id = ch::get_alliance_id(building.get_force_id());
            auto info = ch::get_alliance(alliance_id);
            if (temp_info.form_delay > 0 && pk::is_valid_normal_force_id(temp_info.target_id))
                return 2;
            else if (ch::is_valid_alliance_id(alliance_id) && pk::is_valid_normal_force_id(info.target_id))
                return 3;
            else if (ch::get_empty_alliance_id() == -1)
                return 4;
            else if (list.count == 0)
                return 5;
            else if (pk::get_district(building.get_district_id()).ap < ACTION_COST)
                return 6;
            else if (pk::get_gold(building) < GOLD_COST)
                return 7;
            auto arr = get_all_possible_alliance_info(building.get_force_id());
            if (arr.length == 0)
                return 8;
            else
                return 0;
        }

        string getMenuText()
        {
            return pk::encode("成立联军");
        }

        bool menuHandler()
        {
            pk::person@ kunshu = pk::get_person(pk::get_kunshu_id(building_));
            if (pk::choose({pk::encode("  是  "), pk::encode("  否  ")}, pk::encode(pk::format("是否要组建联军?\n(消耗：金{}/每势力 行动力{})", GOLD_COST, ACTION_COST)), kunshu) == 1)
                return false;

            auto arr = get_all_possible_alliance_info(building_.get_force_id());
            if (arr.length == 0)
            {
                // 添加保险
                pk::message_box(pk::encode("无可以成立联军的对象"));
                return false;
            }

            pk::list<pk::force@> force_list1;
            for (int i = 0; i < int(arr.length); ++i)
            {
                auto info = arr[i];
                auto target_force_id = info.target_id;
                auto target_force = pk::get_force(target_force_id);
                if (pk::is_alive(target_force) && target_force_id != building_.get_force_id())
                    force_list1.add(target_force);
            }

            pk::list<pk::force@> force_sel1 = pk::force_selector(pk::encode("选择要对抗的势力"), pk::encode("选择要对抗的势力(只有比己方强且城市数大于6且有足够潜在盟友的势力会出现在列表)"), force_list1, 1, 1);
            if (force_sel1.count == 0)
                return false; // 未选择时结束
            // 重新在数组定位选中的势力
            int index = -1;
            for (int i = 0; i < int(arr.length); ++i)
            {
                auto info = arr[i];
                auto target_force_id = info.target_id;
                if (force_sel1[0].get_id() == target_force_id)
                {
                    index = i;
                }
            }

            if (index == -1)
            {
                // 添加保险
                pk::message_box(pk::encode("无可以成立联军的盟友"));
                return false;
            }

            // 将成员势力加入force_list2
            pk::list<pk::force@> force_list2;
            for (int i = 0; i < int(arr[index].member_id.length); ++i)
            {
                auto member_force_id = arr[index].member_id[i];
                auto member_force = pk::get_force(member_force_id);
                if (pk::is_alive(member_force) && member_force_id != building_.get_force_id())
                    force_list2.add(member_force);
            }
            int max_count = pk::min(pk::get_gold(building_) / GOLD_COST, 联盟成员_MAX); // 最多能邀请的势力个数受到据点资金影响
            pk::list<pk::force@> force_sel2 = pk::force_selector(pk::encode("选择加入联军势力"), pk::encode("选择邀请加入联军的势力,每个势力需消耗1500金," + ((max_count < 联盟成员_MAX) ? "金不足," : "") + "最多" + max_count + "个"), force_list2, 1, max_count, force_list2);
            if (force_sel2.count == 0)
                return false; // 未选择时结束
            auto force = pk::get_force(building_.get_force_id());

            // 待成立联盟的信息暂存，需要等待时间满足后，才正式成立联盟
            AllianceInfo info;
            info.leader_id = force.get_id();
            info.target_id = force_sel1[0].get_id();
            for (int i = 0; i < force_sel2.count; ++i)
            {
                info.member_id[i] = force_sel2[i].get_id();
            }
            info.form_delay = 3;
            ch::get_set_p(0).alliance_temp[force.player] = info;

            // 成立联盟相关交互提示
            int gunshi_id = force.gunshi;
            int src_force_id = force.get_id();
            if (!pk::is_valid_person_id(gunshi_id))
                gunshi_id = 武将_文官;
            pk::person@ actor = pk::get_person(gunshi_id);
            string dst_force_name = pk::decode(pk::get_name(pk::get_person(force_sel1[0].kunshu)));
            pk::message_box(pk::encode(pk::format("马上开始筹备反\x1b[2x{}\x1b[0x联盟，预计耗时\x1b[1x{}\x1b[0x旬。", dst_force_name, ch::get_force_p(src_force_id).form_alliance_delay)), actor);
            // 后续费用处理
            pk::add_gold(building_, -force_sel2.count * GOLD_COST);
            pk::get_district(building_.get_district_id()).ap -= ACTION_COST;
            return true;
        }

        //========================================玩家菜单结束===========================================//

        //========================================友好度变化，同盟及摒弃===========================================//
        // 同盟签订
        void allyUnally(pk::force@ force0, pk::force@ force2, int force0_wantAlly, int force2_wantAlly)
        {
            if (force0.is_player() && force2.is_player())
                return; // 联机时，如果2方都是玩家，不触发此操作
            int force0_id = force0.get_id();
            int force2_id = force2.get_id();
            int relations = force0.relations[force2_id];

            // 玩家不会自动请求结盟。
            bool force0_want_more = force0_wantAlly > force2_wantAlly;
            bool will_同盟 = (relations >= 100 && pk::is_enemy(force0, force2));
            bool will_破弃 = (relations <= 0 && !pk::is_enemy(force0, force2));
            if (will_破弃)
                force0_want_more = !force0_want_more;
            pk::force@ force_reqs = force0_want_more ? force0 : force2;
            pk::force@ force_recv = force0_want_more ? force2 : force0;

            if (force0.is_player())
            {
                @force_recv = force0;
                @force_reqs = force2;
            }
            if (force2.is_player())
            {
                @force_recv = force2;
                @force_reqs = force0;
            }

            if (will_同盟 || will_破弃)
                cmd_AllyUnAlly(force_reqs, force_recv, (will_同盟 ? true : false));
        }

        void cmd_AllyUnAlly(pk::force@ force0, pk::force@ force2, bool willAlly)
        {
            pk::int_int temp = get_best_ally_city_distance(force0, force2);
            if (temp.first == -1 || temp.second == -1)
                return;

            pk::building@ building0 = pk::get_building(temp.second);
            auto person_list = pk::get_idle_person_list(building0);
            if (person_list.count == 0)
                return;
            pk::person@ actor;

            int force0_id = force0.get_id();
            int force2_id = force2.get_id();
            pk::person@ dst_kunshu = pk::get_person(force2.kunshu);
            if (willAlly)
            {
                if (force2.is_player())
                {
                    pk::alliance_cmd_info info; // 破弃
                    person_list.sort(function(a, b) {
                        int sum_a = a.stat[武将能力_统率] + a.stat[武将能力_武力] + a.stat[武将能力_智力] + a.stat[武将能力_政治] + a.stat[武将能力_魅力];
                        int sum_b = b.stat[武将能力_统率] + b.stat[武将能力_武力] + b.stat[武将能力_智力] + b.stat[武将能力_政治] + b.stat[武将能力_魅力];
                        return sum_a < sum_b;
                    });
                    @info.actor = person_list[0];
                    @info.target = force2;

                    // 电脑请求玩家只需要考虑钱
                    float effect = float(ai::force_city_count[force0_id] / ai::force_city_count[force2_id] * ai::force_person_count[force0_id] / ai::force_person_count[force2_id] * ai::force_troops[force0_id] / ai::force_troops[force2_id]);
                    if (effect != 0 && effect < 1.f)
                        effect = -1.f / effect;
                    int gold;
                    if (effect > 0)
                        gold = int(effect * 200 + 500);
                    else
                        gold = int(effect * 200 - 2000);
                    if (调试模式.v)
                        pk::trace("effect:" + effect + ",gold:" + gold);
                    info.gold = gold;
                    pk::command(info);
                }
                else
                {
                    // 电脑间的同盟算概率
                    // 如果互相有俘虏，必然失败
                    if (ALLIANCE_CHANCE::func_5be0e0(force0_id, force2_id) || ALLIANCE_CHANCE::func_5be0e0(force2_id, force0_id))
                        return;

                    for (int i = 0; i < person_list.count; ++i)
                    {
                        if (pk::is_dislike(dst_kunshu, person_list[i].get_id()))
                            continue;
                        @actor = @person_list[i];
                    }
                    if (actor !is null)
                    {
                        pk::alliance_cmd_info info;
                        @info.target = force2;
                        @info.actor = actor;
                        info.gold = 1000;
                        pk::command(info);
                    }
                }
            }
            else
            {
                pk::annul_alliance_cmd_info info; // 破弃
                person_list.sort(function(a, b) {
                    int sum_a = a.stat[武将能力_统率] + a.stat[武将能力_武力] + a.stat[武将能力_智力] + a.stat[武将能力_政治] + a.stat[武将能力_魅力];
                    int sum_b = b.stat[武将能力_统率] + b.stat[武将能力_武力] + b.stat[武将能力_智力] + b.stat[武将能力_政治] + b.stat[武将能力_魅力];
                    return sum_a < sum_b;
                });
                @info.actor = person_list[0];
                @info.target = force2;

                pk::command(info);
            }
        }

        pk::int_int get_best_ally_city_distance(pk::force@ src, pk::force@ dst)
        {
            pk::list<pk::city@> srclist = pk::get_city_list(src);
            // pk::list<pk::city@> dstlist = pk::get_city_list(dst);
            pk::building@ dst_base = pk::get_building(pk::get_person(dst.kunshu).service);
            if (dst_base is null)
                return pk::int_int(-1, -1);
            pk::city@ dst_city = pk::get_city(pk::get_city_id(dst_base.pos));
            if (srclist.count == 0)
                return pk::int_int(-1, -1);
            int best_distance = 300;
            int best_city_id = -1;
            for (int i = 0; i < srclist.count; ++i)
            {
                int city_id = srclist[i].get_id();
                int distance = pk::get_city_distance(city_id, dst_city.get_id());
                if (distance < best_distance)
                {
                    best_distance = distance;
                    best_city_id = city_id;
                }
            }
            return pk::int_int(best_distance, best_city_id);
        }

        int get_relation_change(pk::force@ src, pk::force@ dst)
        {
            int src_id = src.get_id();
            int dst_id = dst.get_id();
            pk::person@ src_kunshu = pk::get_person(src.kunshu);

            // 邻近与否，威胁程度（城市数，武将数，兵力数比值），是否战争中(战争已有对应增减友好度)，是否拥立汉帝，亲爱，厌恶，相性，同盟主义/敌人的敌人，是否同一联盟，友好度

            // 友好度变化---尽量远交近攻且亲近大势力，除非有高威胁目标
            float a = get_neighbor_influence(src, dst);
            // 威胁程度（城市数，武将数，兵力数比值）
            float b = (pk::is_protecting_the_emperor(dst) ? 1.f : 0.f) * (src_kunshu.kanshitsu - 1) * 10.f; // 是否拥立汉帝
            float c = get_person_influence(src_kunshu, dst.kunshu);                                         // 亲爱，厌恶，相性
            float d = get_ally_influence(src, dst_id);
            int final = int((a + b + c + d) / 5.f);
            if (final > 0 && src.relations[dst_id] > 60)
                final = final / 6;
            if (final > 0 && src.relations[dst_id] > 80)
                final = final / 9; // 防止友好度加的太快
            return final;
        }

        float get_neighbor_influence(pk::force@ src, pk::force@ dst)
        {
            float a = 0;
            // 当存在特别强大的势力的时候,临近势力的友好度缓慢增加
            int src_id = src.get_id();
            int dst_id = dst.get_id();
            bool has_high_threat_target = false;
            int src_rank = ai::force_list.index_of(src);
            int dst_rank = ai::force_list.index_of(dst);
            int force_count = ai::force_list.count;
            if (force_count >= 3)
            {
                // 第一名势力的属性
                auto first_force = ai::force_list[0];
                int first_force_id = first_force.get_id();
                int first_force_city_count = ai::force_city_count[first_force_id]; //
                int first_force_person_count = ai::force_person_count[first_force_id];
                int first_force_troop_count = ai::force_troops[first_force_id];

                // src势力的属性
                int src_city_count = ai::force_city_count[src_id]; //
                int src_person_count = ai::force_person_count[src_id];
                int src_troop_count = ai::force_troops[src_id];

                // dst势力的属性
                int dst_city_count = ai::force_city_count[dst_id]; //
                int dst_person_count = ai::force_person_count[dst_id];
                int dst_troop_count = ai::force_troops[dst_id];

                if (first_force_city_count > 20 && first_force_troop_count > 100 * 10000 && first_force_person_count > 100)
                {
                    if (ch::is_neighbor_force(src, first_force) && ch::is_neighbor_force(dst, first_force))
                    {
                        if (src_troop_count < first_force_troop_count * 3 / 2 && dst_troop_count < first_force_troop_count * 3 / 2 && src_city_count < first_force_city_count * 3 / 2 && dst_city_count < first_force_city_count * 3 / 2)
                        {
                            has_high_threat_target = true;
                            a += 30.f;
                        }
                    }
                }
            }

            // 无高威胁目标时，远交近攻且亲近大势力
            if (!has_high_threat_target)
            {
                a = (ch::is_neighbor_force(src, dst) ? -2.0f : 0.1f) * 10.f; // 邻近与否

                // 对方势力越强，越想同盟
                // pk::info(pk::format("src:{};dst:{}; dst_person:{};dst_troops:{}", src_id, dst_id,
                // force_person_count[dst_id], force_troop_count[dst_id]));
                float temp = float(ai::force_city_count[src_id] / pk::max(1, ai::force_city_count[dst_id]) * ai::force_person_count[src_id] / ai::force_person_count[dst_id] * ai::force_troops[src_id] / ai::force_troops[dst_id]);
                if (temp != 0 && temp < 1.f)
                    temp = -1.f / temp;

                a += pk::clamp(temp / 1.5f * 10.f, -20.f, 20.f);
            }

            return a;
        }

        float get_ally_influence(pk::force@ src, int dst_id)
        {
            float t = 0.f;
            if (ch::get_force_p(src.get_id()).alliance_id == ch::get_force_p(dst_id).alliance_id)
                t = 18.f;
            else if (src.ally[dst_id])
                t = 15.f;
            else
                t = (src.relations[dst_id] - 50.f) / 10.f;
            return t;
        }

        float get_person_influence(pk::person@ src, int dst_id)
        {
            float t;
            if (pk::is_like(src, dst_id))
                t = 15.f;
            else if (pk::is_dislike(src, dst_id))
                t = -15.f;
            else
                t = (35 - pk::get_aishou_distance(src, dst_id)) / 3.f;
            return t;
        }

        //=======================================友好度变化，同盟及摒弃 结束==========================================//

        //========================================联军成立相关函数===========================================//

        void AllianceCollapes(int8 alliance_id, bool ignore_count = false, int reason = 0)
        {
            if (!ch::is_valid_alliance_id(alliance_id))
                return;

            auto info = ch::get_alliance(alliance_id);
            auto member_arr = info.member_id;

            string dst_kunshu_name = "";
            int alliance_target_id = info.target_id;

            if (pk::is_valid_force_id(alliance_target_id))
            {
                auto force = pk::get_force(alliance_target_id);
                if (pk::is_alive(force))
                {
                    auto kunshu = pk::get_person(force.kunshu);
                    if (pk::is_alive(kunshu))
                    {
                        dst_kunshu_name = pk::get_name(kunshu);
                    }
                }
            }

            for (int i = 0; i < int(member_arr.length); ++i)
            {
                if (pk::is_valid_force_id(member_arr[i]))
                {
                    ch::get_force_p(member_arr[i]).alliance_id = -1;
                    ch::get_force_p(member_arr[i]).attack_delay = -1;
                }
            }

            for (int i = 0; i < 非贼势力_末; ++i) // 保险
            {
                if (ch::get_force_p(i).alliance_id == alliance_id)
                {
                    ch::get_force_p(i).alliance_id = -1;
                    ch::get_force_p(i).attack_delay = -1;
                }
            }

            info.reset();

            if (reason == 0)
                pk::message_box(pk::encode(pk::format("随着联盟内部矛盾日益加深，成员相继退出，反\x1b[2x{}\x1b[0x联盟最终宣告瓦解。", dst_kunshu_name)));
            else if (reason == 1) pk::message_box(pk::encode(pk::format("随着联盟目标完成，反\x1b[2x{}\x1b[0x联盟也失去其意义，最终解散。", dst_kunshu_name)));
            else if (reason == 2) pk::message_box(pk::encode(pk::format("随着盟主势力覆灭，反\x1b[2x{}\x1b[0x联盟分崩离析。", dst_kunshu_name)));
            else if (reason == 3) pk::message_box(pk::encode(pk::format("时间流逝，而目标迟迟未完成，反\x1b[2x{}\x1b[0x联盟的成员逐渐离心，联盟破裂。", dst_kunshu_name)));
        }

        void OutofAlliance(int alliance_id)
        {
            if (!ch::is_valid_alliance_id(alliance_id))
                return;
            auto info = ch::get_alliance(alliance_id);
            int leader_force_id = info.leader_id;
            if (!pk::is_valid_normal_force_id(leader_force_id))
                return;
            pk::force@ leader_force = pk::get_force(leader_force_id);
            array<int8> member_arr = info.member_id;
            int remain_time = info.remain_time;

            // 简化
            array<int> time_thresholds = {联盟持续时间 / 2, 联盟持续时间 / 3, 联盟持续时间 / 4, 联盟持续时间 / 6, 联盟持续时间 / 12, 0};
            array<uint> relation_thresholds = {60, 70, 80, 90, 100, 100};

            for (int i = 0; i < 6; ++i)
            {
                if (remain_time <= time_thresholds[i] && (i == 5 || remain_time > time_thresholds[i + 1]))
                {
                    for (int j = 0; j < int(member_arr.length); ++j)
                    {
                        int force_id = member_arr[j];
                        if (pk::is_valid_normal_force_id(force_id))
                        {
                            if (leader_force.relations[force_id] < relation_thresholds[i] && pk::rand_bool(50))
                            {
                                pk::force@ member_force = pk::get_force(force_id);
                                if (!member_force.is_player())
                                {
                                    BreakfromAlliance(force_id);
                                }
                            }
                        }
                    }
                    break; // 找到合适的区间后退出循环
                }
            }
        }

        void BreakfromAlliance(int force_id, bool is_killed = false)
        {
            ch::get_force_p(force_id).alliance_id = -1;
            ch::get_force_p(force_id).attack_delay = -1;

            int alliance_id = ch::get_alliance_id(force_id);
            if (!ch::is_valid_alliance_id(alliance_id))
                return;
            if (!is_killed)
            {
                if (!pk::is_valid_normal_force_id(force_id))
                    return;

                pk::force@ src_force = pk::get_force(force_id);
                array<int8> member_arr = ch::get_alliance(alliance_id).member_id;
                int kunshu_id = src_force.kunshu;
                if (!pk::is_valid_person_id(kunshu_id))
                    return;
                auto info = ch::get_alliance(alliance_id);
                string src_force_name = pk::get_name(pk::get_person(kunshu_id));
                string dst_kunshu_name = ch::get_force_name(info.target_id);
                for (int i = 0; i < int(member_arr.length); ++i)
                {
                    if (!pk::is_valid_normal_force_id(member_arr[i]))
                        continue;
                    if (member_arr[i] == force_id) // 修正这里
                        continue;
                    if (src_force.ally[member_arr[i]])
                        continue;
                    int time = pk::max(0, src_force.ceasefire_timer[member_arr[i]] - (联盟持续时间 - info.remain_time));
                    pk::set_ceasefire_timer(src_force, member_arr[i], time);
                }
                pk::message_box(pk::encode(pk::format("\x1b[1x{}军\x1b[0x脱离了反\x1b[2x{}\x1b[0x联盟。", src_force_name,dst_kunshu_name)));
            }
        }

        void FormAlliance(AllianceInfo& in info)
        {
            if (!pk::is_valid_normal_force_id(info.leader_id))
                return;
            if (!pk::is_valid_normal_force_id(info.target_id))
                return;

            if (!ch::is_valid_alliance_id(info.alliance_id))
                return;

            pk::force@ leader_force = pk::get_force(info.leader_id);
            pk::force@ target_force = pk::get_force(info.target_id);

            // 联盟成立信息显示
            leader_kunshu_name = pk::decode(pk::get_name(pk::get_person(leader_force.kunshu)));
            target_kunshu_name = pk::decode(pk::get_name(pk::get_person(target_force.kunshu)));

            joined_force_name = "";
            for (int i = 0; i < int(info.member_id.length); ++i)
            {
                int alliance_force_id = info.member_id[i];
                if (!pk::is_valid_normal_force_id(alliance_force_id))
                    continue;
                if (alliance_force_id == info.leader_id)
                    continue;
                if (joined_force_name != "")
                    joined_force_name += ",";

                pk::force@ joined_force = pk::get_force(alliance_force_id);
                // 玩家跳过，后续再加入
                if (joined_force.is_player())
                    continue;

                joined_force_name += pk::decode(pk::get_name(pk::get_person(joined_force.kunshu)));
            }

            // TODO 玩家的联军出征是否以请求援军形式？
            for (int i = 0; i < int(info.member_id.length); ++i)
            {
                int alliance_force_id = info.member_id[i];
                if (!pk::is_valid_normal_force_id(alliance_force_id))
                    continue;
                pk::force@ alliance_force = pk::get_force(alliance_force_id);
                if (alliance_force.is_player())
                {
                    ask_force_id_ = alliance_force_id;
                    ask_result_ = false;
                    pk::scene(pk::scene_t(Scene_ask));
                    if (!ask_result_)
                    {
                        info.member_id[i] = -1; // 拒绝则后续正式成立联盟时，取消加入
                    }
                    else
                    {
                        if (joined_force_name != "")
                            joined_force_name += ",";
                        joined_force_name += pk::decode(pk::get_name(pk::get_person(alliance_force.kunshu)));
                    }
                }
            }

            // 设置联盟成立相关信息，并两两停战，增加关系
            set_alliance_force(info);
            // 成立联盟的场景展示
            pk::scene(pk::scene_t(Scene_FormingAlliance));
        }

        void Scene_ask()
        {
            // TODO如何区分多个玩家势力？
            if (pk::is_valid_normal_force_id(ask_force_id_))
            {
                pk::force@ force = pk::get_force(ask_force_id_);
                auto kunshu_name = pk::decode(pk::get_name(pk::get_person(force.kunshu)));
                ask_result_ = pk::yes_no(pk::encode(pk::format("{}大人，请问是否参与\x1b[1x{}\x1b[0x组建的反\x1b[2x{}\x1b[0x联盟？", kunshu_name, leader_kunshu_name, target_kunshu_name)));
            }
        }

        void Scene_FormingAlliance()
        {
            pk::event::background(11);
            pk::event::play_se(25); // 25?
            pk::message_box(pk::encode(pk::format("盟主\x1b[1x{}\x1b[0x组成了反\x1b[16x{}\x1b[0x联盟\n\x1b[1x{}\x1b[0x已加入联盟.", leader_kunshu_name,target_kunshu_name,joined_force_name)));
            pk::history_log(pk::point(-1, -1), -1, pk::encode(pk::format("\x1b[1x{}与\x1b[2x{}\x1b[0x间缔结\x1b[16x{}\x1b[0x天的停战协定,势力关系更进一步", leader_kunshu_name, joined_force_name, 联盟持续时间 * 10)));

            leader_kunshu_name = "";
            target_kunshu_name = "";
            joined_force_name = "";
        }

        // 设置联盟成立相关信息，并两两停战，增加关系
        void set_alliance_force(AllianceInfo& in info)
        {
            int alliance_id = info.alliance_id;
            info.remain_time = 联盟持续时间;
            ch::get_set_p(0).alliance[alliance_id] = info;

            array<int8> arr = info.member_id;
            arr.insertLast(info.leader_id);

            // 设置两两停战及关系
            for (int i = 0; i < int(arr.length); ++i)
            {
                int force_id = arr[i];
                if (pk::is_valid_normal_force_id(force_id))
                {
                    for (int j = i + 1; j < int(arr.length); ++j)
                    {
                        if (pk::is_valid_normal_force_id(arr[j]))
                        {
                            pk::force@ force = pk::get_force(force_id);
                            if (!force.ally[arr[j]])
                                pk::set_ceasefire_timer(force, arr[j], 联盟持续时间); // 不是同盟的，设置2年停战
                            pk::add_relations(force, arr[j], 20);                     // 友好度设定，内部有上限100
                        }
                    }
                }
            }

            for (int i = 0; i < int(arr.length); ++i)
            {
                int force_id = arr[i];
                if (pk::is_valid_normal_force_id(force_id))
                {
                    pk::force@ force = pk::get_force(force_id);
                    ch::get_force_p(force_id).attack_delay = 3;          // 设置联盟攻击延迟
                    ch::get_force_p(force_id).alliance_id = alliance_id; // 设置联盟id
                    if (联盟资源奖励)
                    {
                        for (int j = 0; j < 城市_末; ++j)
                        {
                            pk::city@ city = pk::get_city(j);
                            if (pk::is_alive(city))
                            {
                                if (city.get_force_id() == force.get_id())
                                {
                                    if (!pk::enemies_around(pk::get_building(j)) && !city.is_player()) // 参考原版设定防止影响下城
                                    {
                                        float rate = 1.f;
                                        int elapsed_years = pk::get_elapsed_years();
                                        if (elapsed_years > 10)
                                            rate = 1.0f;
                                        else if (elapsed_years > 7)
                                            rate = 0.7f;
                                        else if (elapsed_years > 5)
                                            rate = 0.5f;
                                        else if (elapsed_years > 3)
                                            rate = 0.2f;
                                        else if (elapsed_years > 2)
                                            rate = 0.1f;
                                        pk::add_gold(city, int(1000 * rate), false);
                                        pk::add_food(city, int(20000 * rate), false);
                                        ch::add_troops(city, int(10000 * rate), false);
                                        for (int k = 兵器_枪; k < 兵器_冲车; ++k)
                                            pk::add_weapon_amount(city, k, int(5000 * rate), false);

                                        if (pk::has_tech(force, pk::get_tech_effect(科技效果_解锁兵器木兽).tech_id))
                                            pk::add_weapon_amount(city, 兵器_木兽, int(2 * rate), false);
                                        else
                                            pk::add_weapon_amount(city, 兵器_冲车, int(2 * rate), false);
                                        if (pk::has_tech(force, pk::get_tech_effect(科技效果_解锁兵器投石).tech_id))
                                        {
                                            pk::add_weapon_amount(city, 兵器_投石, int(2 * rate), false);
                                        }
                                        else
                                        {
                                            pk::add_weapon_amount(city, 兵器_井阑, int(2 * rate), false);
                                        }

                                        if (pk::has_tech(force, pk::get_tech_effect(科技效果_解锁兵器斗舰).tech_id))
                                            pk::add_weapon_amount(city, 兵器_斗舰, int(2 * rate), false);
                                        else
                                            pk::add_weapon_amount(city, 兵器_楼船, int(2 * rate), false);
                                        pk::set_energy(city, pk::get_max_energy(city)); // 据点气力最大
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }

        // 更新势力信息
        void update_force_info()
        {
            for (int i = 0; i < 非贼势力_末; ++i)
            {
                auto info = force_info_arr_[i];
                info.person_count = ai::force_person_count[i];
                info.city_count = ai::force_city_count[i];
                info.troops_count = ai::force_troops[i];
                info.base_count = ai::force_base_count[i];
            }

            // 预存势力id
            for (int i = 0; i < 非贼势力_末; ++i)
            {
                force_rank_arr_[i] = i;
            }

            // 强度排序,通过势力id
            force_rank_arr_.sort(function(a, b) { return ai::force_power_compare(a, b); });

            for (int i = 0; i < 非贼势力_末; ++i) // 此处i代表排序，0最大
            {
                auto info = force_info_arr_[force_rank_arr_[i]];
                info.power_rank = i;
            }
        }

        // 获取随机的一个联盟目标, 生成联盟数据
        AllianceInfo get_rand_alliance_info(int alliance_id)
        {
            AllianceInfo info; // 直接初始化
            info.alliance_id = alliance_id;
            array<int> top_n_force;
            int rank = 0;

            do
            {
                int target_force_id = force_rank_arr_[rank];
                rank++;
                if (ch::is_alliance_target(target_force_id))
                    continue;
                if (ai::force_city_count[target_force_id] < 最低城市数)
                    continue;
                top_n_force.insertLast(target_force_id);
            } while (rank < 联盟目标势力最低排名);
            if (top_n_force.length == 0)
                return info;

            int run_count = 0;

            do
            {
                if (top_n_force.length == 0)
                    break;
                // 按权重随机抽取一个目标势力
                int target_force_id = rand_draw_with_weight(top_n_force);
                // 已经在现成联盟中的势力已经被排除
                auto potential_force_list = get_potential_neighbor_enemy_force_list(target_force_id);
                auto non_player_force_list = get_no_player_list(potential_force_list);
                // 考虑到玩家可能拒绝，组建联盟时默认玩家拒绝，并确保拒绝后参与人数够组建联盟
                if (non_player_force_list.count < 联盟最小势力数)
                {
                    // 同时也移除对应势力，防止重复搜索
                    int index = top_n_force.find(target_force_id);
                    top_n_force.removeAt(index);
                    continue;
                }

                info.target_id = target_force_id;

                // ai组建的联盟默认盟主不为玩家，非玩家势力排序
                non_player_force_list.sort(function(a, b) { return ai::force_power_compare(a, b); });

                // 非玩家势力里取最强势力为盟主
                info.leader_id = non_player_force_list[0].get_id();
                auto index = potential_force_list.index_of(non_player_force_list[0]);
                potential_force_list.remove_at(index);

                // 剩余势力作为成员
                int max = pk::min(联盟成员_MAX, potential_force_list.count);
                for (int i = 0; i < max; ++i)
                {
                    info.member_id[i] = potential_force_list[i].get_id();
                }
                break; // 信息更新完成，便跳出
            } while (run_count < 10);

            return info;
        }

        // 用于玩家组建联盟, 生成所有包含己方势力的可能联盟
        // TODO 玩家不为盟主的情况
        array<AllianceInfo> get_all_possible_alliance_info(int src_force_id)
        {
            array<AllianceInfo> arr(0);
            if (!pk::is_valid_normal_force_id(src_force_id))
                return arr;
            auto src_force = pk::get_force(src_force_id);
            array<int> top_n_force;
            int rank = 0;
            do
            {
                int target_force_id = force_rank_arr_[rank];
                rank++;
                if (ch::is_alliance_target(target_force_id))
                    continue;
                if (ai::force_city_count[target_force_id] < 最低城市数)
                    continue;
                if (target_force_id == src_force_id) /// 排除自己
                    continue;
                // 不能组建以比自己弱的势力为目标的联军
                if (force_info_arr_[target_force_id].power_rank > force_info_arr_[src_force_id].power_rank)
                    continue;
                top_n_force.insertLast(target_force_id);
            } while (rank < 联盟目标势力最低排名);
            if (top_n_force.length == 0)
                return arr;
            dictionary seen;
            for (uint i = 0; i < top_n_force.length; ++i)
            {
                int target_force_id = top_n_force[i];
                // 已经在现成联盟中的势力已经被排除
                auto potential_force_list = get_potential_neighbor_enemy_force_list(target_force_id);
                if (!potential_force_list.contains(src_force)) // 要组建的联盟里必须包括自己
                    continue;
                if (potential_force_list.count < 联盟最小势力数) // 排除联盟成员太少的势力,但玩家之间如果私下商议好呢？是不是得后续再检测？
                    continue;

                AllianceInfo info;
                info.target_id = target_force_id;
                potential_force_list.sort(function(a, b) { return ai::force_power_compare(a, b); });
                info.leader_id = potential_force_list[0].get_id();
                potential_force_list.remove_at(0);
                for (int j = 0; j < potential_force_list.count; ++j)
                {
                    info.member_id[j] = potential_force_list[j].get_id();
                }
                string key = "" + info.target_id + "," + info.leader_id; // 使用唯一标识符作为键,联盟组织者和目标一致视为相同
                if (!seen.exists(key))
                {
                    arr.insertLast(info);
                    seen.set(key, true);
                }
            }

            return arr;
        }

        // 以一定的权重抽取数组里的数字
        int rand_draw_with_weight(array<int> arr)
        {
            int n = arr.length;
            if (n == 1)
                return arr[0];
            array<int> weights(n);
            int totalweight = 0;
            // 计算权重，位置越靠前，权重越大
            for (int i = 0; i < n; ++i)
            {
                weights[i] = 1000 / (i + 1);
                totalweight += weights[i];
            }

            int rnd = pk::rand(totalweight);

            int cumulative_weight = 0;
            for (int i = 0; i < n; ++i)
            {
                cumulative_weight += weights[i];
                if (rnd < cumulative_weight)
                    return arr[i];
            }
            return arr[n - 1]; // 兜底返回最后一个元素
        }

        pk::list<pk::building@> get_neighbor_potential_enemy_building_list(ForceId force_id)
        {
            pk::list<pk::building@> v;
            if (!pk::is_valid_force_id(force_id))
                return v;
            for (int i = 0; i < BuildingId_KyotenMax; i++)
            {
                auto building = pk::get_building(i);
                if (!pk::is_alive(building))
                    continue;
                ForceId dest_force_id = building.get_force_id();
                // 排除和己方势力相同以及同盟势力，就只剩潜在敌对势力了
                if (force_id == dest_force_id || (pk::is_valid_force_id(dest_force_id) && !is_potential_enemy(force_id, dest_force_id)))
                    continue;
                for (int j = 0; j < MaxAreaNeighborCount; j++)
                {
                    BuildingId neighbor_building_id = pk::get_neighbor_area_building(i, j);
                    if (!ch::in_range(neighbor_building_id, 0, BuildingId_KyotenLast))
                        neighbor_building_id = -1;

                    // 在潜在敌对势力据点周围寻找可到达的己方邻近据点
                    if (can_use_route(pk::get_neighbor_area_route(i, j), force_id))
                    {
                        pk::building@ neighbor_building = pk::get_building(neighbor_building_id);
                        if (pk::is_alive(neighbor_building) && neighbor_building.get_force_id() == force_id)
                        {
                            v.add(building);
                            break;
                        }
                    }
                }
            }
            return v;
        }

        pk::list<pk::force@> get_potential_neighbor_enemy_force_list(int force_id)
        {
            pk::list<pk::building@> building_list = get_neighbor_potential_enemy_building_list(force_id);
            return get_force_list(building_list);
        }

        pk::list<pk::force@> get_force_list(pk::list<pk::building@> building_list)
        {
            pk::list<pk::force@> v;
            for (int i = 0; i < building_list.count; ++i)
            {
                auto building = building_list[i];
                if (!pk::is_alive(building))
                    continue;
                auto force = pk::get_force(building.get_force_id());
                if (!pk::is_alive(force))
                    continue;
                if (v.contains(force))
                    continue;
                v.add(force);
            }
            return v;
        }

        bool is_potential_enemy(ForceId force_id, ForceId dest_force_id)
        {
            if (!pk::is_valid_normal_force_id(force_id))
                return false;
            if (!pk::is_valid_normal_force_id(dest_force_id))
                return false;
            // 排除比自己强大的势力进入联盟
            if (force_info_arr_[force_id].power_rank > force_info_arr_[dest_force_id].power_rank)
                return false;
            // 排除已经在联盟中的势力,不然多个目标不利于集中进攻
            if (ch::is_in_alliance(dest_force_id))
                return false;
            if (pk::is_enemy(force_id, dest_force_id))
                return true;
            // 额外加入停战的情况
            auto force = pk::get_force(force_id);
            if (force.ceasefire_timer[dest_force_id] > 0)
                return true;
            return false;
        }

        /// <summary>5f8080</summary>
        bool can_use_route(int route, int force_id)
        {
            pk::force@ force = @null;
            switch (route)
            {
                case RouteType_Normal:
                case RouteType_Sea:
                case RouteType_Poison:
                    return true;
                case RouteType_Cliffroad:
                case RouteType_Shortcut:
                case RouteType_Ford:
                    @force = @pk::get_force(force_id);
                    if (!pk::is_alive(force))
                        return false;
                    return pk::has_tech(force, pk::get_tech_effect(科技效果_解锁浅滩间道栈道).tech_id);
            }
            return false;
        }

        pk::list<pk::force@> get_no_player_list(pk::list<pk::force@> list)
        {
            pk::list<pk::force@> temp;
            for (int i = 0; i < list.count; ++i)
            {
                if (!list[i].is_player())
                {
                    temp.add(list[i]);
                }
            }
            return temp;
        }

        array<int8> get_member_arr(int8 alliance_id)
        {
            auto info = ch::get_alliance(alliance_id);
            auto member_arr = info.member_id;

            return member_arr;
        }

        // void initPlayerAllianceInfo(int alliance_id, int player_force_id)
        // {
        // 	for (int i = 0; i < 5; ++i)
        // 	{
        // 		ch::get_set_p(0).alliance_member_id[alliance_id][i] = -1;
        // 	}
        // 	ch::get_force_p(player_force_id).form_alliance_delay = -1;
        // }

        // array<int> modify_alliance_member(array<int> new_alliance, int alliance_id, pk::force @force /*己方势力*/,
        // int target_force_id)
        // {
        // 	array<int> new_alliance_t;
        // 	for (int i = 1; i < (new_alliance[0] + 1); ++i)
        // 	{
        // 		if (调试模式.v)
        // 			pk::trace("i:" + i + "数量" + new_alliance[0] + "new_alliance[i]" + new_alliance[i]);
        // 		new_alliance_t.insertLast(new_alliance[i]);
        // 	}
        // 	array<bool> check_arr(int(new_alliance[0] + 1), false);
        // 	check_arr[0] = true;
        // 	for (int i = 1; i < 5; ++i)
        // 	{
        // 		int pos = new_alliance_t.find(ch::get_set_p(0).alliance_member_id[alliance_id][i]);
        // 		if (调试模式.v)
        // 			pk::trace("i" + i + "ch::get_set_p(0).alliance_member_id[alliance_id][i]" +
        // ch::get_set_p(0).alliance_member_id[alliance_id][i]); 		if (pos > -1)
        // 		{
        // 			if (调试模式.v)
        // 				pk::trace("pos" + pos + "i" + i +
        // "ch::get_set_p(0).alliance_member_id[alliance_id][i]" + ch::get_set_p(0).alliance_member_id[alliance_id][i]);
        // 			check_arr[i] = true;
        // 		}
        // 	}
        // 	for (int i = 1; i < (new_alliance[0] + 1); ++i)
        // 	{
        // 		if (!check_arr[i])
        // 		{
        // 			new_alliance.removeAt(i);
        // 			new_alliance[0] -= 1;
        // 			i -= 1;
        // 		}
        // 		else
        // 		{
        // 			// 50几率排除友好度不足的势力
        // 			if ((force.relations[new_alliance[i]] + 5) <
        // pk::get_force(target_force_id).relations[new_alliance[i]] and pk::rand_bool(50))
        // 			{
        // 				string member_force_name = pk::get_name(pk::get_force(new_alliance[i]));
        // 				pk::message_box(member_force_name + pk::encode("拒绝参与联军。"));
        // 				new_alliance.removeAt(i);
        // 				new_alliance[0] -= 1;
        // 				i -= 1;
        // 			}
        // 		}
        // 	}
        // 	return new_alliance;
        // }

        //========================================联军成立相关函数结束===========================================//
    };

    Main main;
} // namespace 新外交战争
