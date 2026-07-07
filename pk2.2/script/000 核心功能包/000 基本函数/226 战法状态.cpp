// 战法状态统一在此cpp处理，221和222实际已经被跳过
namespace TACTICS_STATUS
{
    const int BASE_STUN_RATE = 40;     // 基本动摇率
    const int CRITICAL_STUN_RATE = 70; // 暴击动摇率

    class Main
    {
        Main()
        {
            pk::set_func(226, pk::func226_t(Status_Anim));
            pk::bind(107, pk::trigger107_t(onNewDay));
        }

        void Status_Anim(pk::unit@ attacker, pk::unit@ target, int tactic_id, bool critical, bool collided, bool moved)
        {
            // pk::info(pk::format("attacker: {};tactic_id:{}", pk::decode(pk::get_name(attacker)), tactic_id));
            int direction = batt::get_unit_direction(attacker, target);
            // 已经判断过2个is_alive了
            // 螺旋突相关
            if (tactic_id == 战法_螺旋突)
            {
                if (!ch::has_skill(target, 特技_治军))
                {
                    int rate = 战法动摇成功率(attacker, target, critical);
                    if (pk::rand_bool(rate))
                    {
                        int timer = 战法动摇时间(attacker, target, critical, 战法_螺旋突);
                        if (timer > 0)
                        {
                            pk::set_status(target, attacker, 部队状态_动摇, timer);
                            // ch::add_energy(target, -10, true, true);
                        }
                    }
                }
            }
            else if (tactic_id == 战法_二段突)
            {
                // // 科技效果_撞敌到不可进入地形时致敌混乱
                // if (attacker.has_tech(pk::get_tech_effect(科技效果_弩兵毒箭加中毒成功率).tech_id))
                // {
                //     rate += pk::get_tech_effect(科技效果_弩兵毒箭加中毒成功率).param[0];
                // }
                // 没有撞击到目标且没有移动，就是撞到了不可移动地格或边界外
                if (!moved and !collided)
                {
                    if (attacker.has_tech(pk::get_tech_effect(科技效果_撞敌到不可进入地形时致敌混乱).tech_id))
                    {
                        int rate = pk::min(100, 战法动摇成功率(attacker, target, critical) + 50);
                        if (pk::rand_bool(rate))
                        {
                            int timer = 战法动摇时间(attacker, target, critical, 战法_二段突);

                            if (timer > 0)
                            {
                                if (!ch::has_skill(target, 特技_治军))
                                    pk::set_status(target, attacker, 部队状态_混乱, timer);
                            }
                        }
                    }
                }
            }
            else if (tactic_id == 战法_突击 or tactic_id == 战法_突进 or tactic_id == 战法_突破 or tactic_id == 战法_连突)
            {
                // 骑兵疾驰
                if (!ch::has_skill(target, 特技_治军))
                {
                    auto shissou = pk::get_person(attacker.who_has_skill(SkillId_Shissou));
                    if (!pk::is_alive(shissou))
                        return;

                    // pk::info(pk::format("unit0: {}; unit1:", ch::get_unit_infact_able(attacker), int(attacker.get_stat(UnitStatType_Attack))));

                    // 修复: 转为int避免无符号整数比较问题--改为加上buff
                    int atk1 = ch::get_unit_infact_able(attacker);
                    int atk2 = ch::get_unit_infact_able(target);
                    if (atk1 <= atk2)
                        return;

                    if (pk::rand_bool(pk::core::skill_constant_value(特技_疾驰)))
                    {
                        pk::msg_param msg_param(F_WAR_TOKUGI_SHISSOU, shissou, target.get_leader());
                        pk::say(pk::get_msg(msg_param), shissou, null);

                        // 修复: 明确随机范围，改为更清晰的表达方式
                        int stun_time = 1 + pk::rand(1) + (critical ? 1 : 0); // 1或2回合
                        pk::set_status(target, attacker, 部队状态_动摇, stun_time + 1);
                        // ch::add_energy(target, -10, true, true);
                    }
                }
            }
            else if (tactic_id == 战法_阻击)
            {
                int timer = 1 + pk::rand(1) + (critical ? 2 : 1);
                if (timer > 0 && pk::rand_bool(阻击止行成功率(attacker, target, critical)))
                    pk::set_status(target, attacker, 部队状态_止行, timer);
            }
            else if (tactic_id == 战法_毒箭)
            {
                int timer = 2 + pk::rand(1) + (critical ? 2 : 1);
                if (timer > 0 && pk::rand_bool(毒箭中毒成功率(attacker, target, critical)))
                    pk::set_status(target, attacker, 部队状态_中毒, timer);
            }
        }

        void onNewDay()
        {
            for (int i = 0; i < 部队_末; ++i)
            {
                pk::unit@ unit = pk::get_unit(i);
                if (pk::is_alive(unit))
                {
                    if (unit.status == 部队状态_动摇)
                        ch::add_energy(unit, -10, true, true);
                }
            }
        }

    }

    Main main;

    // 计算止行成功率
    int 阻击止行成功率(pk::unit@ attacker, pk::unit@ target, bool critical)
    {
        int rate = 40; // 基础成功率40%
        if (critical)
            rate = 60;

        // 方位加成
        int direction = batt::get_unit_direction(attacker, target);
        rate += get_direction_damage_ratio(direction);

        // 兵力差距加成 (每500兵力差距增加/减少2%)
        int troops_diff = int(attacker.troops) - int(target.troops);
        // 修复: 调整除法顺序以提高精度
        rate += (troops_diff * 2) / 500;

        // 攻防差距加成 (每10点攻防差距增加/减少3%)
        int atk_def_diff = ch::get_unit_infact_able(attacker) - ch::get_unit_infact_able(target);
        // 修复: 调整除法顺序以提高精度
        rate += (atk_def_diff * 3) / 10;

        // 戟兵高智减负面概率 (科技效果_戟兵高智减负面概率 = 66, 新科技 14-识破)
        rate -= 戟兵科技减负面概率(target);

        if (AI战斗增强开关)
        {
            if (target.is_player())
            {
                rate += 15;
            }
        }

        // 确保成功率在合理范围内
        rate = pk::max(rate, 20); // 最低20%
        // 添加上限检查
        rate = pk::min(rate, 100); // 最高100%

        return rate;
    }

    // 计算中毒成功率
    int 毒箭中毒成功率(pk::unit@ attacker, pk::unit@ target, bool critical)
    {
        int rate = 50; // 基础成功率50%
        if (critical)
            rate = 90;

        // 兵力差距加成 (每500兵力差距增加/减少2%)
        int troops_diff = int(attacker.troops) - int(target.troops);
        // 修复: 调整除法顺序以提高精度
        rate += (troops_diff * 2) / 500;

        // 地形加成
        pk::hex@ hex = pk::get_hex(target.get_pos());
        if (hex !is null && hex.terrain == 地形_毒泉)
            rate += 50; // 毒泉中更容易中毒

        // 戟兵高智减负面概率 (科技效果_戟兵高智减负面概率 = 66, 新科技 14-识破)
        rate -= 戟兵科技减负面概率(target);

        if (attacker.has_tech(pk::get_tech_effect(科技效果_弩兵毒箭加中毒成功率).tech_id))
        {
            rate += pk::get_tech_effect(科技效果_弩兵毒箭加中毒成功率).param[0];
        }

        if (AI战斗增强开关)
        {
            if (target.is_player())
            {
                rate += 15;
            }
        }

        // 确保成功率在合理范围内
        rate = pk::max(rate, 15); // 最低15%
        // 添加上限检查
        rate = pk::min(rate, 100); // 最高100%

        return rate;
    }

    // 计算动摇率
    int 战法动摇成功率(pk::unit@ attacker, pk::unit@ target, bool critical)
    {
        int rate = pk::max(BASE_STUN_RATE, 20);
        if (critical)
            rate = pk::max(CRITICAL_STUN_RATE, 20);

        // 地形修正
        pk::hex@ target_hex = pk::get_hex(target.get_pos());
        pk::hex@ attacker_hex = pk::get_hex(attacker.get_pos());

        if ((target_hex !is null && target_hex.terrain == 地形_森) || (attacker_hex !is null && attacker_hex.terrain == 地形_森))
            rate += 20;

        if ((target_hex !is null && target_hex.terrain == 地形_崖) || (attacker_hex !is null && attacker_hex.terrain == 地形_崖))
            rate += 5;

        // 枪兵森战加战法眩晕率 (科技效果_枪兵森战加战法眩晕率 = 12)
        if (attacker_hex !is null && attacker.weapon == 兵器_枪 && attacker_hex.terrain == 地形_森)
        {
            pk::force@ attacker_force = pk::get_force(attacker.get_force_id());
            auto tech_effect = pk::get_tech_effect(科技效果_枪兵森战加战法眩晕率);
            if (pk::has_tech(attacker, tech_effect.tech_id))
            {
                rate += tech_effect.param[0]; // +10%
            }
        }

        // 添加状态验证
        if (target.status != 部队状态_通常)
            rate += 10;

        // 枪兵对骑加动摇概率 (科技效果_枪兵对骑加动摇概率 = 14, 新科技 1-骑兵克制)
        if (attacker.weapon == 兵器_枪 && target.weapon == 兵器_战马)
        {
            pk::force@ attacker_force = pk::get_force(attacker.get_force_id());
            auto tech_effect = pk::get_tech_effect(科技效果_枪兵对骑加动摇概率);
            if (pk::has_tech(attacker, tech_effect.tech_id))
            {
                rate += tech_effect.param[0]; // +15%
            }
        }

        // 螺旋突加动摇概率 (科技效果_螺旋突加动摇概率 = 20, 新科技 8-控制强化)
        if (attacker.weapon == 兵器_枪)
        {
            pk::force@ attacker_force = pk::get_force(attacker.get_force_id());
            auto tech_effect = pk::get_tech_effect(科技效果_螺旋突加动摇概率);
            if (pk::has_tech(attacker, tech_effect.tech_id))
            {
                rate += tech_effect.param[0]; // +20%
            }
        }

        if (attacker.weapon == 兵器_枪 && target.weapon == 兵器_戟)
            rate -= 10;

        // 修复: 先转换为int进行计算
        int atk = ch::get_unit_infact_able(attacker);
        int def = ch::get_unit_infact_able(target, 部队能力_防御);
        rate += (atk - def) / 10; // 简化计算，避免精度损失

        // 修复: 兵力差距计算
        int troops_diff = int(attacker.troops) - int(target.troops);
        rate += troops_diff / 500;

        int direction = batt::get_unit_direction(attacker, target);
        rate += get_direction_damage_ratio(direction);

        // 戟兵高智减负面概率 (科技效果_戟兵高智减负面概率 = 66, 新科技 14-识破)
        // 减少受到动摇等负面状态的概率
        rate -= 戟兵科技减负面概率(target);

        if (AI战斗增强开关)
        {
            if (target.is_player())
            {
                rate += 15;
            }
        }

        // 添加最终的边界检查
        rate = pk::max(0, pk::min(rate, 100)); // 确保概率在0-100之间

        return rate;
    }

    // 计算动摇时间
    int 战法动摇时间(pk::unit@ attacker, pk::unit@ target, bool critical, int tactic_id)
    {
        int time = 100;

        // 地形修正
        pk::hex@ target_hex = pk::get_hex(target.get_pos());
        pk::hex@ attacker_hex = pk::get_hex(attacker.get_pos());

        if ((target_hex !is null && target_hex.terrain == 地形_森) || (attacker_hex !is null && attacker_hex.terrain == 地形_森))
            time += 80;

        if ((target_hex !is null && target_hex.terrain == 地形_崖) || (attacker_hex !is null && attacker_hex.terrain == 地形_崖))
            time += 50;

        // 其他修正
        if (target.status != 部队状态_通常)
            time += 50;

        int direction = batt::get_unit_direction(attacker, target);
        time += get_direction_damage_ratio(direction) * 2;

        // 修复: 先转换为int进行计算
        int atk = ch::get_unit_infact_able(attacker);
        int def = ch::get_unit_infact_able(target, 部队能力_防御);
        time += (atk - def) / 3; // 简化计算，避免精度损失

        time += pk::rand(30);

        if (critical)
            time += 50;

        time = pk::clamp(time, 200, 500); // 各种特效加的时间最多2，最少1

        // 加时间作为例外，可以加回合上限
        // 螺旋突加动摇回合 (科技效果_螺旋突加动摇回合 = 21, 新科技 8-控制强化)
        if (tactic_id == 战法_螺旋突)
        {
            pk::force@ attacker_force = pk::get_force(attacker.get_force_id());
            auto tech_effect = pk::get_tech_effect(科技效果_螺旋突加动摇回合);
            if (pk::has_tech(attacker, tech_effect.tech_id))
            {
                time += tech_effect.param[0] * 100; // +1回合 = +100
            }
        }
        else if (tactic_id == 战法_二段突) // 二段突加混乱回合 (科技效果_二段突加混乱回合 = 22, 新科技 8-控制强化)
        {
            pk::force@ attacker_force = pk::get_force(attacker.get_force_id());
            auto tech_effect = pk::get_tech_effect(科技效果_二段突加混乱回合);
            if (pk::has_tech(attacker, tech_effect.tech_id))
            {
                time += tech_effect.param[0] * 100; // +1回合 = +100
            }
        }
        time = time / 100 + 1; // 加1是将函数外面加的时间统一移入此处
        return time;
    }

    // 根据攻击方向调整伤害修正值
    int get_direction_damage_ratio(int damage_dir)
    {
        switch (damage_dir)
        {
            case 0:
                return -10;
            case 1:
                return 0;
            case 2:
                return 10;
            case 3:
                return 20;
            default:
                return 0;
        }
    }

    int 戟兵科技减负面概率(pk::unit@ target)
    {
        if (target is null or !pk::is_alive(target))
            return 0;
        // 戟兵高智减负面概率 (科技效果_戟兵高智减负面概率 = 66, 新科技 14-识破)
        // 减少受到动摇等负面状态的概率
        int result = 0;
        if (target.weapon == 兵器_戟)
        {
            // pk::force@ defender_force = pk::get_force(target.get_force_id());
            auto tech_effect = pk::get_tech_effect(科技效果_戟兵高智减负面概率);
            if (pk::has_tech(target, tech_effect.tech_id))
            {
                int int_threshold = tech_effect.param[0]; // 70
                int target_int = target.attr.stat[部队能力_智力];
                if (target_int > int_threshold)
                {
                    int reduction = int(pk::sqrt(float(target_int - int_threshold)) * 2); // 20260304，去掉 * 2
                    result = reduction;
                }
            }
        }
        return result;
    }

} // namespace TACTICS_STATUS