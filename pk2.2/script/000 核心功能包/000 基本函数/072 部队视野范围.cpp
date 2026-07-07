// ## 2023/08/21 # 江东新风 # 初次编写 #

namespace Get_Object_Sight
{
    const int 城市视野 = 5;
    const int 据点视野 = 4;
    const int 部队视野 = 3;
    const int 部队特技视野 = 3;
    const int 军事设施视野 = 3;
    const int 内政设施视野 = 2;
    class Main
    {
        Main()
        {
            pk::set_func(72, pk::func72_t(callback));
        }

        int callback(pk::map_object @object)
        {
            if (object is null)
                return 0;
            int type_id = object.get_type_id();
            pk::building @building = type_id == pk::building::type_id ? object : null;
            pk::facility @facility;
            pk::unit @unit = type_id == pk::unit::type_id ? object : null;
            uint range = 0;
            switch (type_id)
            {
            case pk::city::type_id:
                return 城市视野;
            case pk::gate::type_id:
                return 据点视野;
            case pk::port::type_id:
                return 据点视野;
            case pk::unit::type_id:
                return get_unit_sign(unit) + 部队视野;
            case pk::building::type_id:
                switch (building.facility)
                {
                case 设施_城市:
                    return 城市视野;
                case 设施_关卡:
                    return 据点视野;
                case 设施_港口:
                    return 据点视野;
                default:
                    @facility = pk::get_facility(building.facility);
                    if (facility !is null)
                    {
                        switch (facility.type)
                        {
                        case 设施类型_军事设施:
                            return 军事设施视野;
                        case 设施类型_内政设施:
                            return 内政设施视野;
                        }
                        break;
                    }
                }
                break;
            }
            return 0;
        }

        int get_unit_sign(pk::unit @unit)
        {
            int 额外视野 = 0;
            if (ch::has_skill(unit, 特技_窥探))
                额外视野 = 部队特技视野; // 特技_窥探
            if (unit.weapon == 兵器_弩)
            {
                if (ch::has_skill(unit, 特技_神臂))
                    额外视野 +=1; // 特技_神臂
                // 旧强弩科技视野加成已删除，使用新科技系统
                if (pk::has_tech(unit, pk::get_tech_effect(科技效果_弩兵加射程).tech_id))
                    额外视野 +=1; // 强弩科技视野加成
            }
            return 额外视野;
        }

    }

    Main main;
} // namespace Get_Object_Sight