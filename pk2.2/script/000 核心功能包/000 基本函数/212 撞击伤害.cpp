// ## 2021/10/01 # 江东新风 # namespace的韩文改成英文 ##
// ## 2021/03/02 # 江东新风 # 将特殊地名争夺移入873 ##
// ## 2021/01/13 # 江东新风 # 修复特殊设施闪退bug2 ##
// ## 2021/01/12 # 江东新风 # 修复特殊设施闪退bug ##
// ## 2021/01/11 # 江东新风 # 修复异族伤害来源的特殊摧壁裂垣 ##
// ## 2021/01/05 # 江东新风 # 添加撞击时特殊建筑不被破坏 ##
// ## 2020/12/12 # 江东新风 # 修复trace参数报错 ##
// ## 2020/08/13 # 氕氘氚 # 23:40 ##
namespace COLLISION_DAMAGE
{
    class Main
    {
        Main()
        {
            pk::set_func(212, pk::func212_t(callback));
            // pk::bind(173, pk::trigger173_t(onUnitExpAdd));
        }

        void callback(pk::damage_info& info, pk::unit@ attacker, pk::hex_object@ sub_target)
        {
            int n = 0;

            n = int(attacker.attr.stat[部队能力_攻击] * ch::randint(50, 150) / 100.f);
            info._20 = -pk::max(n, 1);

            if (sub_target.is_instance(pk::unit::type_id))
            {
                // n = attacker.attr.stat[部队能力_攻击] * 2 -
                // pk::hex_object_to_unit(sub_target).attr.stat[部队能力_防御]; n = int(batt::unit_def_impacts(float(n),
                // pk::hex_object_to_unit(sub_target))); pk::trace(pk::format("部队:{},n{},",
                // pk::decode(pk::get_name(attacker)), n));

                // if (n < 20) n = 20;
                // info.troops_damage = pk::max(n + pk::rand(n), 1);

                // pk::trace(pk::format("部队:{},info.troops_damage{},tactics{}", pk::decode(pk::get_name(attacker)),
                // info.troops_damage,info.tactics));

                // if (attacker.troops >= pk::hex_object_to_unit(sub_target).troops)
                // 	info.troops_damage += pk::max(pk::rand((attacker.troops -
                // pk::hex_object_to_unit(sub_target).troops) / 20), 0);

                // 撞击伤害设计为伤害陷阱阱伤害的类型,
                // 此伤害取决于两个要素,
                // 第一个是攻击方的攻击能力,一个是被撞飞的兵力
                // 第而个是被撞飞的兵力此被击飞的部队兵力越多,伤害越高,此处使用unit计算
                // 撞击伤害和目标防御力无关,更可以用来克制高防的人

                // int damage1 = int(batt::core_unit_troops_damage(pk::hex_object_to_unit(sub_target).troops, 100, 10,
                // 100));
                int damage2 = int(batt::core_unit_troops_damage(attacker.troops, attacker.attr.stat[部队能力_攻击], 10, 100));
                int damage = (damage2) / 3 + 500;
                if (attacker !is null and !attacker.is_player() and AI战斗增强开关)
                    damage = int(damage * 1.5);

                // 枪兵加撞击伤害 (科技效果_枪兵加撞击伤害 = 18, 新科技 6-强力冲撞)
                if (attacker.weapon == 兵器_枪)
                {
                    pk::force@ attacker_force = pk::get_force(attacker.get_force_id());
                    auto tech_effect = pk::get_tech_effect(科技效果_枪兵加撞击伤害);
                    if (pk::has_tech(attacker_force, tech_effect.tech_id))
                    {
                        int bonus = tech_effect.param[0]; // 30%
                        damage = damage * (100 + bonus) / 100;
                    }
                }

                info.troops_damage = damage;
                info.energy_damage = 3;

                // pk::trace(pk::format("部队:{},damage2 {},info.troops_damage{},", pk::decode(pk::get_name(attacker)),
                // damage2, info.troops_damage));
            }
            else
            {
                pk::building@ building = pk::hex_object_to_building(sub_target);
                if (!pk::is_trap_type(building))
                {
                    // n = attacker.attr.stat[部队能力_攻击] + pk::rand(attacker.attr.stat[部队能力_攻击] / 2);
                    // n = n / 2;
                    // n = pk::max(n, 1);
                    // info.hp_damage = n;

                    // 撞击伤害设计为伤害陷阱阱伤害的类型,
                    // 此伤害取决于两个要素,
                    // 第一个是攻击方的攻击能力,一个是被撞飞的兵力
                    // 第而个是被撞飞的兵力此被击飞的部队兵力越多,伤害越高,此处使用unit计算
                    // 撞击伤害和目标防御力无关,
                    int def = pk::max(80, batt::get_building_def(building));
                    int damage2 = int(batt::core_unit_hp_damage(attacker.troops, attacker.attr.stat[部队能力_攻击], 10, def));
                    int damage = (damage2) / 2 + 350;

                    // 枪兵加撞击伤害 - 对建筑耐久伤害 (科技效果_枪兵加撞击伤害 = 18, 新科技 6-强力冲撞)
                    if (attacker.weapon == 兵器_枪)
                    {
                        pk::force@ attacker_force = pk::get_force(attacker.get_force_id());
                        auto tech_effect = pk::get_tech_effect(科技效果_枪兵加撞击伤害);
                        if (pk::has_tech(attacker_force, tech_effect.tech_id))
                        {
                            int bonus = tech_effect.param[0]; // 30%
                            damage = damage * (100 + bonus) / 100;
                        }
                    }

                    info.hp_damage = damage;

                    if (building.facility <= 设施_港口)
                    {
                        int damage_troops = int(batt::core_unit_troops_damage(attacker.troops, attacker.attr.stat[部队能力_攻击], 10, def));
                        int troops_damage = damage_troops / 3 + 350;

                        // 枪兵加撞击伤害 - 对建筑守军伤害 (科技效果_枪兵加撞击伤害 = 18, 新科技 6-强力冲撞)
                        if (attacker.weapon == 兵器_枪)
                        {
                            pk::force@ attacker_force = pk::get_force(attacker.get_force_id());
                            auto tech_effect = pk::get_tech_effect(科技效果_枪兵加撞击伤害);
                            if (pk::has_tech(attacker_force, tech_effect.tech_id))
                            {
                                int bonus = tech_effect.param[0]; // 50%
                                troops_damage = troops_damage * (100 + bonus) / 100;
                            }
                        }

                        info.troops_damage = troops_damage;
                    }
                }
                else if (building.facility == 设施_堤防 and !building.completed)
                {
                    info.hp_damage = 0;
                }
            }

            info.tactics = -1;
            info.src_pos = attacker.get_pos();
            info.dst_pos = sub_target.get_pos();
        }
    }

    Main main;
} // namespace COLLISION_DAMAGE