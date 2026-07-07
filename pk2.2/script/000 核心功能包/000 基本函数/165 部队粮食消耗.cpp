// ## 2026/03/09 # 星辰刻岁 # 城塞（科技_建设城塞）、大城、小城减粮耗 ##
// ## 2023/04/20 # 江东新风 # 修复兵器水军数量减少的bug ##
// ## 2021/10/24 # 江东新风 # 将pk::add_troops换成ch::add_troops以修正显示错误 ##
// ## 2021/10/01 # 江东新风 # namespace的韩文改成英文 ##
// ## 2020/12/12 # 江东新风 # 修复trace参数报错 ##
// ## 2020/10/29 # 江东新风 # 新特技-辎粮##
// ## 2020/10/23 # 江东新风 # 同步马术书大神的更新##
// ## 2020/09/21 # 江东新风 #新增故障追踪选项##
// ## 2020/08/19 # 江东新风 #新特技-后勤##
// ## 2020/08/16 # 江东新风 #has_skill函数替換##
// ## 2020/07/26 ##
// #include "../800 核心特性/817 城市科技.cpp"
// #include "000 结构体及信息储存读取.cpp"
// #include "010 S11中文常量.cpp"
// #include "012 全局函数.cpp"

namespace UNIT_FOOD_USE
{
    //---------------------------------------------------------------------------
    bool 调试模式 = false;
    const bool 兵粮焚烧 = true;
    const int 基础耗粮 = 100; // 1000人一旬的基础耗粮
    const int 运输队耗粮倍率 = 50;
    const int 阵耗粮倍率 = 75;
    const int 砦耗粮倍率 = 60;
    const int 城塞耗粮倍率 = 50;
    const int 城下耗粮倍率 = 50;
    // const int 屯田耗粮倍率 = 80;
    const bool debug_mod_后勤 = false;

    //---------------------------------------------------------------------------

    class Main
    {
        Main()
        {
            pk::set_func(165, pk::func165_t(get_unit_food_cost));
            pk::bind(107, pk::trigger107_t(onNewDay));
        }

        void onNewDay()
        {
            if (pk::get_day() == 1) // 月初
            {
                for (int i = 0; i < 部队_末; ++i)
                {
                    pk::unit@ unit = pk::get_unit(i);
                    if (pk::is_alive(unit))
                    {
                        // 后勤特技----------注意，可能有bug，因为这个可能只是计算过程，会反复算
                        if (unit.type == 部队类型_战斗 and ch::has_skill(unit, 特技_后勤))
                        {
                            // ch::u8debug(pk::format("部队(id{}),武将持有后勤特技",unit.get_id()));
                            pk::person@ src_leader = pk::get_person(unit.leader);
                            pk::building@ src_building = pk::get_building(src_leader.service);

                            // 不再判断距离，只要所属据点有粮食就行
                            int month_food_cost = get_unit_food_cost(unit) * 3;
                            int supply_food_count = month_food_cost * pk::core::skill_constant_value(特技_后勤) / 100;
                            // 老版后勤，耗粮减半由所属据点提供
                            // ch::u8debug("in building range");
                            if (pk::get_food(src_building) > (20000 + supply_food_count))
                            {
                                // ch::u8debug("据点粮食大于20000，触发后勤特效1：耗量减半由据点支出");
                                // float rate = pk::core::skill_constant_value(特技_后勤)/100.f;

                                pk::add_food(src_building, -supply_food_count, true);
                                pk::add_food(unit, +supply_food_count, true);

                                // 如果城市没有兵粮可以补给，那也不补给兵力，防止部队耗粮加快
                                int a = can_supply_amount(unit);
                                int b = need_supply_amount(unit);
                                if (a > 0 and b > 0)
                                {
                                    // ch::u8debug(pk::format("部队(id{}),据点最大可补给量为{}, 需要兵力补给量为{}.",
                                    // unit.get_id(), a, b));
                                    int supply_amount = pk::min(a, b);
                                    ch::add_troops(src_building, -supply_amount, false);
                                    // pk::add_food(building, -supply_amount * 2, false);

                                    int weapon_id = pk::get_weapon_id(unit);
                                    int new_energy = (unit.troops * unit.energy + supply_amount * pk::get_energy(src_building)) / (unit.troops + supply_amount);
                                    ch::add_troops(unit, supply_amount, true);
                                    pk::add_energy(unit, new_energy - unit.energy, true);
                                    if (weapon_id < 兵器_冲车)
                                    {
                                        pk::add_weapon_amount(src_building, unit.weapon, -supply_amount, false);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }

        int get_unit_food_cost(pk::unit@ unit)
        {
            if (!pk::is_alive(unit))
                return 0;

            int n = 0;
            int m = 100;
            float burn = 0.f;

            if (unit.type == 部队类型_战斗)
            {
                m = get_food_cost_rate(unit);
                if (调试模式)
                    pk::trace(pk::format("get_unit_food_cost: 战斗部队，耗粮倍率：{}", m));
                // int facility_id = func_49d8e0(unit);
                // if (facility_id <= 设施_港口) // 据点
                //     m = 城下耗粮倍率;
                // if (facility_id == 设施_县城) // 城塞
                //     m = 城塞耗粮倍率;
                // if (facility_id == 设施_特殊港) // 城塞
                //     m = 城塞耗粮倍率;

                // if (facility_id == 设施_城塞) // 城塞
                //     m = 城塞耗粮倍率;
                // else if (facility_id == 设施_砦) // 砦
                //     m = 砦耗粮倍率;
                // else if (facility_id == 设施_阵) // 阵
                //     m = 阵耗粮倍率;
                // else
                //     m = 100;
            }
            if (unit.type == 部队类型_运输)
            {
                m = int(m * 运输队耗粮倍率 / 100.f);
                if (调试模式)
                    pk::trace(pk::format("get_unit_food_cost: 运输部队，耗粮倍率：{}", m));
            }

            if (兵粮焚烧 and unit.is_on_fire())
            {
                burn = (6.f - unit.attr.stat[部队能力_政治] / 20.f) * unit.food / 100;
                if (调试模式)
                    pk::trace(pk::format("    unit.is_on_fire，burn：{}", burn));
            }

            n = int(unit.troops * m / 100.f * 基础耗粮 / 1000); // 기본 병량 소비

            unitinfo@ unit_t = ch::get_unit_p(unit.get_id());
            if (unit_t.wounded > 0)
            {
                // 伤兵也有粮食消耗，吃正常士兵的0.6倍
                n += int(unit_t.wounded * m / 100.f * 基础耗粮 / 1500);
            }

            if (调试模式)
                pk::trace(pk::format("    部队+伤兵基础耗粮：{}", n));

            if (pk::get_season() == 季节_冬) // 겨울철 병량 소비 1.2배 ('18.10.10)
            {
                n = int(n * 1.2f);
                if (调试模式)
                    pk::trace(pk::format("    冬季耗粮：{}", n));
            }

            if (pk::get_hex(unit.get_pos()).terrain == 地形_崖)
            {
                n = int(n * 1.2f); // 부대가 산악 행군 시 병량 소비 1.2배 ('18.10.18)
                if (调试模式)
                    pk::trace(pk::format("    地形_崖耗粮：{}", n));
            }

            // if (ch::has_skill(unit, 特技_屯田))    //둔전 특기 : 부대 병량 소비 반감 ('18.10.5)
            //	n = n * int(pk::core::skill_constant_value(特技_屯田)) / 100;//取消屯田本身就只是据点耗粮减少

            if (ch::has_skill(unit, 特技_辎粮))
            {
                n = n * pk::core::skill_constant_value(特技_辎粮) / 100;
                if (调试模式)
                    pk::trace(pk::format("    特技_辎粮耗粮：{}", n));
            }

            int weapon_id = unit.weapon;

            if (weapon_id == 兵器_战马 and city_tech::has_city_tech_with_province(unit, 铃据点_云中, array<int> = {州_并州, 州_幽州}))
            {
                n = int(n * 0.2f);
                if (调试模式)
                    pk::trace(pk::format("    战马且铃据点_云中耗粮：{}", n));
            }

            if (weapon_id <= 兵器_弩 and city_tech::has_city_tech_with_province(unit, 铃据点_汉中, array<int> = {州_益州, 州_益北, 州_雍凉}))
            {
                n = int(n * 0.5f);
                if (调试模式)
                    pk::trace(pk::format("    弩兵且铃据点_汉中耗粮：{}", n));
            }

            n = int(n + burn);
            if (调试模式 && burn > 0)
                pk::trace(pk::format("    减去兵粮燃烧后耗粮：{}", n));
            // ch::u8debug(pk::format("开始计算部队id{}的耗量",unit.get_id()));

            if (n <= 0 and unit.troops > 0)
                return 1;
            return n;
        }

        /**
         * 获取部队的耗粮倍率
         * 大城、小城默认减部队粮耗
         * 科技_建设城塞: 县城、城塞减部队粮耗
         * 阵和砦不再减粮耗
         */
        int get_food_cost_rate(pk::unit@ unit)
        {
            int rate = 100;
            int force_id = unit.get_force_id();
            pk::force@ force = pk::get_force(force_id);

            if (!pk::is_alive(force))
                return rate;

            bool has_tech_fortress = pk::has_tech(force, pk::get_tech_effect(科技效果_解锁工事城塞).tech_id);
            // 为了提高性能，max_range按城市的最大范围来设置
            uint8 max_range = pk::get_facility(设施_城市).max_range;
            array<pk::point> arr_rang = pk::range(unit.get_pos(), 1, max_range);

            for (int i = 0; i < int(arr_rang.length); i++)
            {
                pk::building@ building = pk::get_building(arr_rang[i]);
                if (building is null || !pk::is_alive(building))
                    continue;

                if (!building.completed || building.get_force_id() != force_id)
                    continue;

                int facility_id = building.facility;
                if (facility_id <= 设施_港口)
                {
                    if (调试模式)
                        pk::trace(pk::format("get_food_cost_rate: 相邻己方城市、关隘、港口，耗粮倍率：{}", 城下耗粮倍率));

                    return 城下耗粮倍率; // 城市、关隘、港口都使用'城下耗粮倍率'
                }

                if (!has_tech_fortress)
                    continue;

                if (facility_id == 设施_特殊港 || facility_id == 设施_县城 || facility_id == 设施_城塞)
                {
                    // 这里不能直接return，因为还有可能同时相邻城/港/关，而'城/港/关'的耗粮倍率可以不同
                    rate = 城塞耗粮倍率;
                }
            }

            if (调试模式)
            {
                if (rate == 100)
                    pk::trace(pk::format("get_food_cost_rate: 不相邻减粮耗设施，耗粮倍率：{}", rate));
                else
                    pk::trace(pk::format("get_food_cost_rate: 相邻己方城塞、县城、特殊港，耗粮倍率：{}", rate));
            }

            return rate;
        }

        /**
         * 2026.03.09 用替代此函数
         */
        // int func_49d8e0(pk::unit@ unit)
        // {
        //     int force_id = unit.get_force_id();
        //     pk::force@ force = pk::get_force(force_id);

        //     if (!pk::is_alive(force))
        //         return -1;

        //     int facility_id = 设施_阵;

        //     if (pk::has_tech(force, pk::get_tech_effect(科技效果_解锁工事城塞).tech_id))
        //         facility_id = 设施_城塞;
        //     else if (pk::has_tech(force, pk::get_tech_effect(科技效果_解锁工事砦).tech_id))
        //         facility_id = 设施_砦;

        //     array<pk::point> arr = pk::range(unit.get_pos(), 1, pk::get_facility(facility_id).max_range);

        //     for (int i = 0; i < int(arr.length); i++)
        //     {
        //         pk::building@ building = pk::get_building(arr[i]);
        //         if (pk::is_alive(building) and building.facility == facility_id and building.completed and building.get_force_id() == force_id)
        //             return facility_id;
        //     }

        //     return -1;
        // }

        bool is_in_building_range(pk::unit@ unit)
        {
            array<pk::point> arr = pk::range(unit.get_pos(), 1, 4);
            for (int i = 0; i < int(arr.length); i++)
            {
                pk::building@ src_building = pk::get_building(arr[i]);
                if (src_building !is null)
                {
                    // ch::u8debug(pk::format("部队(id{}),周边有可提供补给的建筑",unit.get_id()));
                    if (unit.get_force_id() == src_building.get_force_id())
                    {
                        if (src_building.facility == 3)
                        {
                            // ch::u8debug(pk::format("为部队(id{})提供补给的建筑为阵",unit.get_id()));
                            if (pk::get_distance(unit.pos, src_building.pos) <= 2)
                                return true;
                        }
                        if (src_building.facility == 4)
                            if (pk::get_distance(unit.pos, src_building.pos) <= 3)
                                return true;
                        if (src_building.facility == 5)
                            if (pk::get_distance(unit.pos, src_building.pos) <= 4)
                                return true;
                    }
                }
            }
            return false;
        }

        int need_supply_amount(pk::unit@ unit)
        {
            pk::person@ leader = pk::get_person(unit.leader);
            int max_troops = pk::get_max_troops(unit);
            int current_troops = unit.troops;
            return pk::min(max_troops * 2 / 100, max_troops - current_troops);
        }

        int can_supply_amount(pk::unit@ unit)
        {
            pk::person@ src_leader = pk::get_person(unit.leader);
            pk::building@ building = pk::get_building(src_leader.service);
            int max_food_supply = pk::get_food(building) - 20000;
            int max_troops_supply = pk::get_troops(building) - 10000;
            int n = pk::min(max_food_supply, max_troops_supply);

            if (unit.weapon < 1 or unit.weapon > 4)
            {
                return n;
            }
            else
            {
                int weapon_amount = pk::get_weapon_amount(building, unit.weapon);
                return pk::min(weapon_amount, n);
            }
        }
    }

    Main main;
} // namespace UNIT_FOOD_USE