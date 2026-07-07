
// 新科技效果
//
// 木兽横扫_放射引燃 √
// 骑兵暴击后方后侧方概率动摇 √
// 

namespace new_tech
{
    class Main
    {
        Main()
        {
            pk::bind(179, pk::trigger179_t(afterUnitAttack));
            // 回合开始时处理势力技巧点的增减
            pk::bind(111, pk::trigger111_t(onTurnStart));

            // pk::bind(102, pk::trigger102_t(game_init));//鉴于初始科技已添加，此处关闭2026.04.21
        }

        // ！！！临时测试用设定，初始化科技一定要在正式版删除-260307
        // void game_init()
        // {
        //     if (!pk::get_scenario().loaded)
        //     {
        //         for (int i = 0; i < 势力_末; ++i)
        //         {
        //             auto force = pk::get_force(i);
        //             if (!pk::is_alive(force))
        //                 continue;
        //             // 初始化科技
        //             for (int j = 0; j < 科技_末; ++j)
        //                 force.tech[j] = false;
        //             // 添加技巧值
        //             ch::add_tp(force, 500, force.get_pos());
        //         }
        //     }
        // }

        // 部队进攻后触发
        /**
         @param timming
        值|描述
        -|-
        0|攻心执行前，部队打部队，第一次战法(战法连战第一段)
        1|攻心执行前，部队打部队，第二次战法(战法连战第二段)
        2|攻心执行前，部队打部队，普攻连战第一段
        3|攻心执行前，部队打部队，普攻或 普攻连战第二段
        4|经验结算前，部队打建筑，普攻
        5|经验结算前，部队打建筑，战法
        */
        void afterUnitAttack(pk::damage_info& info, pk::unit@ attacker, int tactic_id, const pk::point& in target_pos, int timing)
        {
            if (attacker is null)
                return;
            if (!pk::is_valid_pos(target_pos))
                return;
            //pk::trace(pk::format("x{},y{}",target_pos.x,target_pos.y));
            pk::unit@ target = pk::get_unit(target_pos);

            // 检查攻击者是否存活
            if (!pk::is_alive(attacker) or !pk::is_alive(target))
                return;

            // 木兽科技
            if (attacker.weapon == 兵器_木兽)
            {
                // 只有战法才可触发
                if (timing == 0 || timing == 1)
                    wooden_beast_effect(info, attacker, tactic_id,target, timing);
            }

            // 骑兵科技
            if (attacker.weapon == 兵器_战马)
            {
                // 去除打建筑，只保留普攻与战法，包括连战触发的二次。所以连战其实有2次机会触发
                if (timing == 4 || timing == 5) 
                    return;
                horse_effect(info, attacker, tactic_id, target, timing);
            }
        }

        void onTurnStart(pk::force@ force)
        {
            if (pk::is_campaign())
                return;
            if (!pk::is_normal_force(force))
                return;

            // 🟡🟡TODO: 最好能加上如果已达技巧上限则退出的逻辑，但目前没找到技巧上限的常量/函数
            if (pk::has_tech(force, pk::get_tech_effect(科技效果_势力每合加技巧).tech_id))
            {
                ch::add_tp(force, pk::get_tech_effect(科技效果_势力每合加技巧).param[0], force.pos);
                // pk::trace(pk::decode(pk::get_name(force)) + "势力增加了技巧点" + pk::get_tech_effect(科技效果_势力每合加技巧).param[0]);
            }
        }

        // 骑兵
        void horse_effect (pk::damage_info& info, pk::unit@ attacker, int tactic_id, pk::unit@ target, int timing)
        {
            // 前置已经判断attacker, target合法性
            if (!ch::has_skill(target, 特技_治军))
            {
                // 骑兵暴击后方后侧方概率动摇 (科技效果_骑兵暴击后方后侧方概率动摇 = 167, 新科技 35-包抄掠阵)
                // 骑兵对后侧、后方的敌军暴击时，10%概率触发动摇状态
                if (info.critical)
                {
                    int direction = batt::get_unit_direction(attacker, target);
                    if (direction == 2 or direction == 3)
                    { // 后侧或后方
                        auto tech_effect = pk::get_tech_effect(科技效果_骑兵暴击后方后侧方概率动摇);
                        if (pk::has_tech(attacker, tech_effect.tech_id))
                        {
                            int chance = tech_effect.param[0]; // 10%
                            if (pk::rand_bool(chance))
                            {
                                pk::set_status(target, attacker, 部队状态_动摇, 2); // 动摇2回合
                            }
                        }
                    }
                }
            } 
        }

        // 木兽
        void wooden_beast_effect(pk::damage_info& info, pk::unit@ attacker, int tactic_id, pk::unit@ target, int timing)
        {
            // 必须是木兽使用放射战法
            if (tactic_id != 战法_攻城放射)
                return;

            // 检查目标是否着火（放射战法成功引燃）
            if (!target.is_on_fire())
                return;

            // 检查攻击方势力是否有木兽横扫科技
            auto tech_effect = pk::get_tech_effect(科技效果_木兽放射引燃);
            if (!pk::has_tech(attacker, tech_effect.tech_id))
                return;

            // 对目标周围一格的敌军单位设置着火
            array<pk::point> rings = pk::range(target.get_pos(), 1, 1);
            int count = 0;
            for (int i = 0; i < int(rings.length); i++)
            {
                pk::unit@ dst = pk::get_unit(rings[i]);
                // 检查是否是敌军单位且未着火
                if (dst !is null and pk::is_alive(dst) and dst.get_force_id() != attacker.get_force_id() and !dst.is_on_fire())
                {
                    // 设置火焰，持续1-2回合
                    pk::create_fire(rings[i], 1 + pk::rand(1), dst);
                    count += 1;
                }
            }

            // 如果有单位被引燃，显示提示信息
            if (count > 0 and pk::is_in_screen(attacker.get_pos()))
            {
                pk::say(pk::encode('烈焰燎原，片甲不留'), pk::get_person(attacker.leader), attacker);
            }
        }
    } Main main;

} // namespace new_tech