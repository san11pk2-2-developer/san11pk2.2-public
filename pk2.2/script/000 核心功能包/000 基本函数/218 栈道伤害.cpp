// ## 2023/09/26 # 氕氘氚 # 重构 ##
// ## 2023/04/25 # 江东新风 # 特技转特效 ##
// ## 2021/10/01 # 江东新风 # namespace的韩文改成英文 ##
// ## 2020/12/22 # 江东新风 # 山战背水特技 ##
// ## 2020/08/16 # 江东新风 # has_skill函数替換 ##
// ## 2020/07/26 ##
namespace TERRAIN_CLIFFROAD_DAMAGE
{
    //---------------------------------------------------------------------------------------
    const int 栈道基础伤害 = 200;
    const int 难所行军栈道伤害倍率 = 20;
    const int 山地行军士气减少 = 5;
    const int 湿地行军士气减少 = 5;
    //---------------------------------------------------------------------------------------

    class Main
    {
        Main()
        {
            pk::set_func(218, pk::func218_t(callback));
        }

        int callback(pk::unit @unit, const pk::point &in pos)
        {

            int damage = 栈道基础伤害;
            int terrain = pk::get_hex(pos).terrain;
            if (ch::has_skill(unit, 特技_山战) and terrain == 地形_山)
                return 0;
            if (ch::has_skill(unit, 特技_背水) and terrain == 地形_湿地)
                return 0;

            // 原版栈道伤害只有地形_栈道，pk2加了地形_山和地形湿地
            // 下面铃神加的功能相当于给山地形加了优先耗气再伤兵的效果
            if (terrain == 地形_山) //! ch::has_skill(unit, 特技_山战) 不需要写，前面已经判断了
            {
                // 弩兵崖上移动不减气力 (科技效果_弩兵崖上移动不减气力 = 110, 新科技 19-轻足)
                if (unit.weapon == 兵器_弩)
                {
                    // pk::force @unit_force = pk::get_force(unit.get_force_id());
                    auto tech_effect = pk::get_tech_effect(科技效果_弩兵崖上移动不减气力);
                    if (pk::has_tech(unit, tech_effect.tech_id))
                        return 0;  // 不减气力，无伤害
                }

                int energy_diff = 山地行军士气减少;
                int troops_diff = damage + int(unit.troops * 0.03);

                if (ch::has_skill(unit, 特技_踏破))
                {
                    energy_diff = energy_diff * pk::core::skill_constant_value(特技_踏破) / 100;
                    troops_diff = troops_diff * pk::core::skill_constant_value(特技_踏破) / 100;
                }

                if (unit.troops < 1000)
                    energy_diff *= 2;

                if (unit.energy - energy_diff > 0)
                {
                    // 在AI还没有解决路径的时候,先减半影响
                    if (!unit.is_player())
                    {
                        if (pk::rand_bool(33))
                            ch::add_energy(unit, -energy_diff, false, false, true, pos);
                    }
                    else
                        ch::add_energy(unit, -energy_diff, false, false, true, pos);

                    return 0;
                }
                else
                {
                    return troops_diff;
                }
            }

            // 轻车熟路 - 栈道通行无损伤 (科技效果_解锁浅滩间道栈道 = 259, 新科技 57-轻车熟路，param[0]为伤害减免百分比)
            // pk::force @unit_force = pk::get_force(unit.get_force_id());
            // if (pk::is_alive(unit_force))
            // {
            //     auto tech_effect = pk::get_tech_effect(科技效果_解锁浅滩间道栈道);
            //     if (pk::has_tech(unit, tech_effect.tech_id))
            //         damage = damage * (100 - tech_effect.param[0]) / 100;
            // }
            auto tech_effect = pk::get_tech_effect(科技效果_解锁浅滩间道栈道);
            if (pk::has_tech(unit, tech_effect.tech_id))
                damage = damage * (100 - tech_effect.param[0]) / 100;
            if (!unit.is_player())
                damage /= 3;
            damage = int(damage * ch::randfloat(0.8, 1.2));
            return damage;
        }
    }

    Main main;
} // namespace TERRAIN_CLIFFROAD_DAMAGE