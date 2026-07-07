// ## 2026/02/08 # 星辰刻岁 # 新科技效果修改，将支城关隘治安增减从'01 支城指令-内政扩展-结构体版'中移入到此文件 ##
// ## 2023/05/04 # 江东新风 # 改进写法，函数迁回 ##
// ## 2021/10/10 # 江东新风 # 将函数内容全搬运到305，以便其他cpp调用 ##
// ## 2021/10/01 # 江东新风 # namespace的韩文改成英文 ##
// ## 2020/12/12 # 江东新风 # 修复trace参数报错 ##
// ## 2020/10/23 #江东新风#同步马术书大神的更新，添加城市数量惩罚 ##
// ## 2020/08/18 # 氕氘氚 # 添加法治影响 ##
namespace PUBLIC_ORDER_CHANGE
{
    //---------------------------------------------------------------------------------------
    const int 整备政令下降机率 = 50;
    const int 治安下降上限 = 5;
    const int 治安下降基数 = 3;
    const int 电脑治安下降倍率 = 50;
    //---------------------------------------------------------------------------------------
    class Main
    {
        Main()
        {
            // 2026.02.09：func154_t是**大城**每月治安增减func，同时利用此func处理科技效果中**大城**每月气力的增减
            // * 1. 大城每月加治安：    func154_t           小城每月加治安：    onNewDay
            // * 2. 大城过季减治安：    func154_t           小城过季减治安：    onNewSeason
            // * 3. 大城每回合治安变化： 无                  小城每回合治安变化： 无
            // * 4. 大城每月加气力：    onNewDay            小城每月加气力：    onNewDay
            // * 5. 大城过季气力增减：   无                  小城过季气力增减：   无
            // * 6. 大城每回合气力变化： onNewDay            小城每回合气力变化： onNewDay
            pk::set_func(154, pk::func154_t(callback));

            // 处理小城、关隘每季治安增减
            pk::bind(109, pk::trigger109_t(onNewSeason));

            // 处理小城、关隘每回合士气和治安增减
            pk::bind(107, pk::trigger107_t(onNewDay));
        }

        int callback(pk::city@ city)
        {
            pk::force@ force = pk::get_force(city.get_force_id());
            if (force is null)
                return 0;

            // 如果是非换季的月，且治安已满，则不处理。因为正常过月不会降治安
            if (!pk::is_first_month_of_quarter(pk::get_month()) && city.public_order == 100)
                return 0;

            pk::building@ building = pk::city_to_building(city);
            int pub_order_change = get_month_order_change(building) + get_season_order_dec(building);

            // pk::trace("1111111111每月大城治安变化 " + pk::decode(pk::get_name(pk::get_force(building.get_force_id()))) + "-" + building.id + "-" + pk::decode(pk::get_name(building)) + " 治安变化 " + pub_order_change);
            return pub_order_change; // 处理大城治安增减
        }

        // 由于AI小城不会分配武将,因此AI小城不掉治安
        // 玩家正常掉治安
        void onNewSeason()
        {
            for (int building_id = 城市_末; building_id < 据点_末; ++building_id)
            {
                pk::building@ building = pk::get_building(building_id);
                if (building.is_player())
                {
                    int order_dec = get_season_order_dec(building);
                    // pk::trace(pk::format("building_id：{}，public_order：{}，order_dec：{}",building_id,
                    // base_t.public_order, order_dec));
                    ch::add_public_order(building, order_dec, true);
                    // pk::trace("444444444换季玩家小城治安下降 " + pk::decode(pk::get_name(pk::get_force(building.get_force_id()))) + "-" + building.id + "-" + pk::decode(pk::get_name(building)) + " 治安变化 " + order_dec);
                }
            }
        }

        // 由于AI小城不会分配武将,因此AI小城不掉治安,且每回合+5点治安.
        void onNewDay()
        {
            // 大城每回合/每月气力增减
            for (int building_id = 0; building_id < 城市_末; ++building_id)
            {
                pk::building@ building = pk::get_building(building_id);
                pk::force@ force = pk::get_force(building.get_force_id());
                if (force is null)
                    continue;

                handle_energy_change(building);
            }

            for (int building_id = 城市_末; building_id < 据点_末; ++building_id)
            {
                pk::building@ building = pk::get_building(building_id);
                pk::force@ force = pk::get_force(building.get_force_id());
                if (force is null)
                    continue;

                // 由于AI小城不会分配武将,因此AI小城不掉治安,且每回合+5点治安.
                if (!force.is_player())
                {
                    ch::add_public_order(building, 5, false);
                    pk::add_energy(building, 5, false);
                    // pk::trace("0000000 AI每回合+5治安+5气力, " + building.id + "-" + pk::decode(pk::get_name(building)));
                }

                // AI和玩家都享受科技效果的治安气力的增减
                handle_energy_change(building);

                if (pk::get_day() == 1 && building.public_order != 100) // 月初
                {
                    // 据点如治安已100则不用执行
                    int pub_order_change = get_month_order_change(building);
                    if (pub_order_change != 0)
                    {
                        // 💡HINT: 如order_change<0，则'特技_法治'会降低order_change
                        ch::add_public_order(building, pub_order_change, false, true);
                        // pk::trace("3333333333小城每月加治安 " + pk::decode(pk::get_name(pk::get_force(building.get_force_id()))) + "-" + building.id + "-" + pk::decode(pk::get_name(building)) + " 治安变化 " + pub_order_change);
                    }
                }
            }
        }
    }

    Main main;

    // 获取据点每月增减气力数值，调用前需判断building所属force不为空
    int get_month_energy_change(pk::building@ building)
    {
        int energy_change = 0;
        if (pk::has_tech(building, pk::get_tech_effect(科技效果_据点每月加气力).tech_id))
            energy_change = pk::get_tech_effect(科技效果_据点每月加气力).param[0];

        return energy_change;
    }

    // 获取据点每回合增减气力数值，调用前需判断building所属force不为空
    int get_turn_energy_change(pk::building@ building)
    {
        int energy_change = 0;

        if (pk::enemies_around(building))
        {
            if (pk::has_tech(building, pk::get_tech_effect(科技效果_交战据点每合加气力).tech_id))
                energy_change += pk::get_tech_effect(科技效果_交战据点每合加气力).param[0];
        }
        else
        {
            if (pk::has_tech(building, pk::get_tech_effect(科技效果_无战据点每合加气力).tech_id))
                energy_change += pk::get_tech_effect(科技效果_无战据点每合加气力).param[0];
        }

        return energy_change;
    }

    // 处理据点每回合/每月气力增减，调用前需判断building所属force不为空
    void handle_energy_change(pk::building@ building)
    {
        int energy_gap = ch::get_max_energy(pk::has_tech(building, pk::get_tech_effect(科技效果_加气力上限).tech_id)) - building.energy;
        if (energy_gap > 0)
        {
            int energy_change = get_turn_energy_change(building);
            // 当气力未满且是月初时，再检查是否有按月增加气力的科技效果
            if (energy_change < energy_gap && pk::get_day() == 1)
            {
                energy_change += get_month_energy_change(building);
            }

            if (energy_change > 0)
            {
                pk::add_energy(building, energy_change, false);
                // pk::trace("222222222每回合/每月气力增减 " + pk::decode(pk::get_name(pk::get_force(building.get_force_id()))) + "-" + building.id + "-" + pk::decode(pk::get_name(building)) + " 气力变化 " + energy_change);
            }
        }
    }

    // 获取据点每月增减治安数值，调用前需判断building所属force不为空
    int get_month_order_change(pk::building@ building)
    {
        if (pk::has_tech(building, pk::get_tech_effect(科技效果_据点每月加治安).tech_id))
            return pk::get_tech_effect(科技效果_据点每月加治安).param[0];

        return 0;
    }

    int get_season_order_dec(pk::building@ building)
    {
        if (!pk::is_first_month_of_quarter(pk::get_month()))
            return 0;
        pk::force@ force = pk::get_force(building.get_force_id());
        if (force is null)
            return 0;
        // 법령정비 연구 시 50% 확률로 감소하지 않음
        // if (pk::has_tech(force, 技巧_政令整备) and pk::rand_bool(100 - 整备政令下降机率))
        if (pk::has_tech(force, pk::get_tech_effect(科技效果_换季治安下降减少).tech_id) and pk::rand_bool(pk::get_tech_effect(科技效果_换季治安下降减少).param[0]))
            return 0;
        int n = 90;
        pk::person@ taishu = pk::get_person(pk::get_taishu_id(building));
        if (pk::is_alive(taishu))
            n = n - taishu.stat[武将能力_魅力];
        n = pk::max(n, 1) / 10 + pk::rand(治安下降基数 * 2);
        n = pk::min(n, 治安下降上限);

        //  电脑势力
        if (!building.is_player())
        {
            n = int(n * 电脑治安下降倍率 / 100.f);
        }

        int kunshu_id = pk::get_kunshu_id(force);
        // 동탁이 군주이면 폭정 효과 적용 ('18.10.4)
        if (kunshu_id == 武将_董卓)
            n = int(n * 2.f);

        // 이각이 군주이면 폭정 효과 적용
        if (kunshu_id == 武将_李傕)
            n = int(n * 2.f);

        // 곽사가 군주이면 폭정 효과 적용
        if (kunshu_id == 武将_郭汜)
            n = int(n * 2.f);

        // 손호가 군주이면 폭정 효과 적용
        if (kunshu_id == 武将_孙皓)
            n = int(n * 2.f);

        n = ch::get_order_change(building, -n);
        return n;
    }
} // namespace PUBLIC_ORDER_CHANGE