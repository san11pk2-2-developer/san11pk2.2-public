// ## 2023/05/06 # 江东新风 # 拆分连环特技 #

namespace 普攻攻击范围
{
    class Main
    {
        Main()
        {
            pk::set_func(71, pk::func71_t(callback));
        }

        int callback(pk::int_int& range, pk::unit@ unit, const pk::point& in pos)
        {
            pk::force@ force = pk::get_force(unit.get_force_id());

            range.first = 0;
            range.second = 0;
            // 距离0为近战，range.first为最距离，range.second为最远距离
            // 不要试图让剑，枪，戟的距离大于0，会出bug

            switch (pk::get_weapon_id(unit, pos))
            {
                case 兵器_弩:
                    // 基础射程1 + 强弩远射科技 + 神臂特技
                    {
                        int base_range = 1;
                        // 弩兵加射程 (科技效果_弩兵加射程 = 113, 新科技 22-强弩远射)
                        auto tech_effect = pk::get_tech_effect(科技效果_弩兵加射程);
                        if (pk::has_tech(force, tech_effect.tech_id))
                            base_range += tech_effect.param[0]; // +1
                        if (unit.has_skill(特技_神臂))
                            base_range += 1;
                        range.second = base_range;
                    }
                    break;
                case 兵器_战马:
                    // 骑兵可骑射攻击 (科技效果_骑兵可骑射攻击 = 160, 新科技 29-骑射)
                    {
                        auto tech_effect = pk::get_tech_effect(科技效果_骑兵可骑射攻击);
                        if (unit.has_skill(特技_白马) or pk::has_tech(force, tech_effect.tech_id))
                            range.second = 1;
                    }
                    break;
                case 兵器_井阑:
                    range.first = 1;
                    range.second = 1;
                    if (unit.has_skill(特技_射程))
                        range.second += 1;
                    break;
                case 兵器_投石:
                    range.first = 2;
                    range.second = 2;
                    if (unit.has_skill(特技_射程))
                        range.second += 1;
                    break;
                case 兵器_走舸:
                case 兵器_楼船:
                    range.second = 1;
                    break;
                case 兵器_斗舰:
                    range.second = 3;
                    break;
                default:
                    break;
            }
            // pk::trace("id" + unit.get_id() + ",x:" + pos.x + ",y" + pos.y + "range_min" + range.first + "range_max" + range.second);
            return range.second;
        }

    }

    Main main;
} // namespace 普攻攻击范围
