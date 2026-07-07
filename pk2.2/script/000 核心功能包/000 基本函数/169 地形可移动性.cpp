// ## 2021/10/01 # 江东新风 # namespace的韩文改成英文 ##
// ## 2021/09/15 # 江东新风 # 更改pk::core[]函数为英文##
// ## 2020/08/05 #江东新风#增加农民兵不能移入城池港关的设定###
// ## 2020/07/26 ##
/*
@ 수정한이: 기마책사
@ UPDATE: '18.11.5
*/

// 超高频调用，需要优化
namespace TERRAIN_ENABLED
{
    class Main
    {
        Main()
        {
            pk::set_func(169, pk::func169_t(callback));
        }

        bool callback(pk::unit@ unit, int terrain_id)
        {
            int weapon_id = pk::is_water_terrain_id(terrain_id) ? pk::get_sea_weapon_id(unit) : pk::get_ground_weapon_id(unit);
            pk::equipment@ equipment = pk::get_equipment(weapon_id);

            if (equipment !is null and equipment.movement_cost[terrain_id] == 255)
                return false;

            // 难所行军检查 - 新科技 57-轻车熟路包含难所通行能力
            pk::force@ force = pk::get_force(unit.get_force_id());
            if (!pk::is_alive(force))
            {
                pk::error("Force is not alive,unit_id:" + unit.get_id());
            }
            if (pk::get_terrain_ex(terrain_id).nanshokougun && pk::is_alive(force) && !pk::has_tech(force, pk::get_tech_effect(科技效果_解锁浅滩间道栈道).tech_id))
                return false;

            if (((terrain_id == 地形_都市 or terrain_id == 地形_关所 or terrain_id == 地形_港) and is_农民兵(unit)))
                return false;
            return true;
        }

        bool is_农民兵(pk::unit@ unit)
        {
            for (int j = 0; j < 3; j++)
            {
                int member_id = unit.member[j];

                auto person_p = ch::get_person_p(member_id);
                if (person_p is null)
                    continue;
                if (person_p.person_type == 武将类型_农民兵)
                    return true;
            }
            return false;
        }

    }

    Main main;
} // namespace TERRAIN_ENABLED