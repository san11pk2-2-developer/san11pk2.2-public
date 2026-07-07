// 2022/02/14 # 江东新风 # 部分常量中文化
// 2021/10/24 # 江东新风 # 将pk::add_troops换成ch::add_troops以修正显示错误
// 2021/08/30 #白马叔叔# 设定军师之战开局保护月数，修改bug，修改规则
// 2021/04/07 #白马叔叔# 尝试修复自己和自己舌战。随机势力是玩家势力时直接返回
// 2021/01/17 #江东新风# 修复无玩家时触发导致的bug
// 2021/01/14 #江东新风# 优化代码，修复错误
// 2020/12/12 #江东新风# 修复trace参数类型错误
// 2020/11/12 # messi # 翻译修正##

/*
@制作者: HoneyBee
@说明: 策士(军师)们之间的<策略之辩/政略之辩>
※ 注意事项
1. 随机触发<策略之辩>或<政略之辩>。
2. <策略之辩>的情况下根据武将的智力数值进行辩论。
3. <政略之辩>的情况下根据武将的政治数值进行辩论。
4. 因此，并不总是智力高才占优势（政略之辩必须是政治数值高才有利）。
5. 在<策略之辩>失败的情况下，失败势力的城市的[兵力，兵装，气力]会减少。
6. 在<政略之辩>失败的情况下，失败势力的城市的[金，兵粮，治安]会减少。
7. PLAYER势力在<策略之辩>或<政略之辩>中获胜时技巧P上升，失败时技巧P下降。
8. 如果PLAYER势力没有<军师>，则由<君主>代替进行辩论。
*/

namespace 策略之辩_政略之辩
{
    // ================ 自定义 ================
    const int 发动时机 = 2;           // 1: 每月1日, 2: 每季度第一个月1日, 3: 每年1月1日
    const int 发动时机_概率 = 10;     // 发动概率设置（100表示100%概率发生）
    const int 军师之战_保护月数 = 30; // 军师之战开局的保护月数
    // <策略之辩>情况下失败势力的城市减少的[兵力，兵装，气力]数值
    const array<int> 兵力_减少 = {5000, 8000, 12000};  // 减少的兵力数值
    const array<int> 兵装_减少 = {5000, 10000, 15000}; // 减少的兵装数值
    const array<int> 气力_减少 = {30, 40, 50};         // 减少的气力数值
    // <政略之辩>情况下失败势力的城市减少的[金，兵粮，治安]数值
    const array<int> 金_减少 = {5000, 10000, 15000};    // 减少的金数值
    const array<int> 兵粮_减少 = {10000, 15000, 20000}; // 减少的兵粮数值
    const array<int> 治安_减少 = {30, 40, 50};          // 减少的治安数值
    // <策略之辩>或<政略之辩>中获胜或失败时PLAYER势力的技巧P上升和下降数值
    const int 技巧P_上升 = 100; // 技巧P上升数值
    const int 技巧P_下降 = 200; // 技巧P下降数值
    // const array<int> 技巧P_上升 = {50, 100, 150}; // 技巧P上升数值
    // const array<int> 技巧P_下降 = {500, 700, 900}; // 技巧P下降数值
    //  ===========================================

    class Main
    {
        Main()
        {
            pk::bind(107, pk::trigger107_t(callback));
        }
        pk::random random(pk::rand());
        pk::list<pk::force @> force_list_enemy;
        int force_num = -1;
        pk::force @enemy_force;
        pk::force @player_force;
        pk::person @enemy_gunshi;
        pk::person @person_0;
        int debate_result = 1;
        bool result_策略 = false;
        bool result_政治术 = false;

        void callback()
        {
            if (pk::get_player_count() > 0 and pk::get_elapsed_months() >= 军师之战_保护月数)
            {
                if (发动时机 == 1 and (pk::get_day() == 1))
                {
                    set_playerForce();
                    battleOfIntellectual(); // 每月1日
                }
                else if (发动时机 == 2 and (pk::get_day() == 1) and pk::is_first_month_of_quarter(pk::get_month()))
                {
                    set_playerForce();
                    battleOfIntellectual(); // 每季度第一个月1日
                }
                else if (发动时机 == 3 and (pk::get_day() == 1) and pk::get_month() == 1)
                {
                    set_playerForce();
                    battleOfIntellectual(); // 每年1月1日
                }
            }
        }

        void set_playerForce()
        {
            pk::list<pk::force @> force_list_0;
            pk::list<pk::force @> force_list = pk::get_force_list(false); // 不包含盗贼
            for (int i = 0; i < force_list.count; i++)
            {
                if (force_list[i].is_player() and pk::is_alive(force_list[i]))
                    force_list_0.add(force_list[i]); // 抽出全部玩家势力
                else if (!force_list[i].is_player() and pk::is_alive(force_list[i]))
                    force_list_enemy.add(force_list[i]); // 抽出全部敌军势力
            }
            @player_force = force_list_0[pk::rand(force_list_0.count)]; // 随机获取一个幸运势力
            if (player_force.gunshi == -1)
                @person_0 = pk::get_person(player_force.kunshu);
            else
                @person_0 = pk::get_person(player_force.gunshi);
        }

        void battleOfIntellectual()
        {
            if (pk::rand_bool(发动时机_概率) and force_list_enemy.count > 0)
            {
                bool has_good_gunshi = false;
                for (int j = 0; j < 8; j++)
                {
                    @enemy_force = force_list_enemy[pk::rand(force_list_enemy.count)]; // 随机抽取一名敌势力
                    if (enemy_force.is_player())
                        continue; // 随到的是玩家继续
                    if (enemy_force.gunshi == -1)
                        continue;                                         // 没有军师就继续
                    @enemy_gunshi = pk::get_person(enemy_force.gunshi);   // 获取敌军师
                    if (int(person_0.stat[2] - enemy_gunshi.stat[2]) < 5) // 必须加上int才是正确的差值
                    {
                        has_good_gunshi = true;
                        break; // 智力差值较低，军师较好
                    }
                    if (int(person_0.stat[3] - enemy_gunshi.stat[3]) < 5) // 必须加上int才是正确的差值
                    {
                        has_good_gunshi = true;
                        break; // 政治差值较低，军师较好
                    }
                }
                if (!has_good_gunshi)
                    return;                             // 没有好的军师就直接算了不比
                force_num = enemy_force.get_force_id(); // 敌势力的ID
                pk::scene(pk::scene_t(scene));          // 进行辩论
                debate_result_set();                    // 奖惩执行
            }
            else
            {
                return;
            }
        }

        void scene()
        {
            pk::event::move_screen(person_0.get_pos(), 500);
            pk::event::fade(0);
            pk::event::sleep();
            pk::event::background(5);
            pk::event::fade(255);

            if (int(person_0.stat[2] - enemy_gunshi.stat[2]) < 5)
            {
                result_策略 = true;
                pk::message_box(pk::encode("呼，能识破我的策略嘛?"), enemy_gunshi);
                debate_result =
                    pk::event::debate(person_0, enemy_gunshi, true, false, false, true, 武将能力_智力).first;
                if (debate_result == 0)
                {
                    pk::event::play_se(12);
                    pk::message_box(pk::encode("呃...比我预想的要出色.."), enemy_gunshi);
                    pk::event::fade(0);
                    pk::event::background(-1);
                    pk::event::fade(255);
                    pk::history_log(person_0.get_pos(), player_force.color,
                                    pk::encode(pk::format("\x1b[1x{}\x1b[0x成功识破敌人的策略",
                                                          pk::decode(pk::get_name(person_0)))));
                }
                else
                {
                    pk::event::play_se(13);
                    pk::message_box(pk::encode("哈哈哈，最终还是没能识破呀."), enemy_gunshi);
                    pk::event::fade(0);
                    pk::event::background(-1);
                    pk::event::fade(255);
                    pk::history_log(person_0.get_pos(), player_force.color,
                                    pk::encode(pk::format("\x1b[1x{}\x1b[0x未能识破敌人策略，兵力 兵装 气力遭受损失",
                                                          pk::decode(pk::get_name(person_0)))));
                }
            }
            else
            {
                result_政治术 = true;
                pk::message_box(pk::encode("呼，能识破我的政略吗?"), enemy_gunshi);
                debate_result =
                    pk::event::debate(person_0, enemy_gunshi, true, false, false, true, 武将能力_政治).first;
                if (debate_result == 0)
                {
                    pk::event::play_se(12);
                    pk::message_box(pk::encode("呃...比我预想的要出色.."), enemy_gunshi);
                    pk::event::fade(0);
                    pk::event::background(-1);
                    pk::event::fade(255);
                    pk::history_log(person_0.get_pos(), player_force.color,
                                    pk::encode(pk::format("\x1b[1x{}\x1b[0x成功识破敌人的政略",
                                                          pk::decode(pk::get_name(person_0)))));
                }
                else
                {
                    pk::event::play_se(13);
                    pk::message_box(pk::encode("哈哈哈，我的政治手腕可不是能轻易识破的."), enemy_gunshi);
                    pk::event::fade(0);
                    pk::event::background(-1);
                    pk::event::fade(255);
                    pk::history_log(person_0.get_pos(), player_force.color,
                                    pk::encode(pk::format("\x1b[1x{}\x1b[0x未能识破敌人政略，金 兵粮 治安遭受损失",
                                                          pk::decode(pk::get_name(person_0)))));
                }
            }
        }

        void debate_result_set()
        {
            if (debate_result == 0)
            {
                ch::add_tp(player_force, 技巧P_上升, player_force.get_pos());
                ch::add_tp(enemy_force, -技巧P_上升, enemy_force.get_pos());
                for (int i = 0; i < 建筑_城市末; i++)
                {
                    auto city = pk::get_city(i);
                    if (city.get_force_id() == force_num)
                    {
                        if (result_策略)
                        {
                            ch::add_troops(city, -兵力_减少[pk::rand(2)], true, 102);
                            pk::add_weapon_amount(city, 兵器_枪, -兵装_减少[pk::rand(2)], true);
                            pk::add_weapon_amount(city, 兵器_戟, -兵装_减少[pk::rand(2)], true);
                            pk::add_weapon_amount(city, 兵器_弩, -兵装_减少[pk::rand(2)], true);
                            pk::add_weapon_amount(city, 兵器_战马, -兵装_减少[pk::rand(2)], true);
                            pk::add_energy(city, -气力_减少[pk::rand(2)], true);
                            result_策略 = false;
                        }
                        if (result_政治术)
                        {
                            pk::add_gold(city, -金_减少[pk::rand(2)], true);
                            pk::add_food(city, -兵粮_减少[pk::rand(2)], true);
                            pk::add_public_order(city, -治安_减少[pk::rand(2)], true);
                            result_政治术 = false;
                        }
                    }
                }
            }
            else if (debate_result == 1)
            {
                ch::add_tp(enemy_force, 技巧P_下降, enemy_force.get_pos());
                ch::add_tp(player_force, -技巧P_下降, player_force.get_pos());
                for (int i = 0; i < 建筑_城市末; i++)
                {
                    auto city = pk::get_city(i);
                    if (city.get_force_id() == player_force.get_force_id()) // 失败方是玩家操作方
                    {
                        if (result_策略)
                        {
                            ch::add_troops(city, -兵力_减少[pk::rand(3)], true, 102);
                            pk::add_weapon_amount(city, 兵器_枪, -兵装_减少[pk::rand(3)], true);
                            pk::add_weapon_amount(city, 兵器_戟, -兵装_减少[pk::rand(3)], true);
                            pk::add_weapon_amount(city, 兵器_弩, -兵装_减少[pk::rand(3)], true);
                            pk::add_weapon_amount(city, 兵器_战马, -兵装_减少[pk::rand(3)], true);
                            pk::add_energy(city, -气力_减少[pk::rand(3)], true);
                            result_策略 = false;
                        }
                        if (result_政治术)
                        {
                            pk::add_gold(city, -金_减少[pk::rand(3)], true);
                            pk::add_food(city, -兵粮_减少[pk::rand(3)], true);
                            pk::add_public_order(city, -治安_减少[pk::rand(3)], true);
                            result_政治术 = false;
                        }
                    }
                }
            }
        }
    } // class Main
    Main main;
} // namespace 策略之辩_政略之辩