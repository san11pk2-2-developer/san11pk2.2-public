
// ## 2023/05/03 # 江东新风 # 函数主体自305迁回 ##
// ## 2022/11/01 # 铃 # 在新的自动化内政中,训练也成为自动化,为新的内政系统设定参数和算法 ##
// ## 2022/08/14 # 铃 # 在新的人口系统中,训练的逻辑也发生了很大变化,重做相关函数。 ##
// ## 2021/10/01 # 江东新风 # namespace的韩文改成英文 ##
// ## 2021/09/15 # 江东新风 # 更改pk::core[]函数为英文##
// ## 2020/10/23 #江东新风#新特技 调练##
// ## 2020/07/26 ##

namespace DRILL
{
    // ================ 自动内政全局常量================

    class Main
    {
        Main()
        {
            pk::set_func(105, pk::func105_t(callback));
        }

        int callback(pk::building @building, const pk::detail::arrayptr<pk::person @> &in actors)
        {
            pk::list<pk::person @> actor_list;
            for (int i = 0; i < actors.length; i++)
            {
                actor_list.add(actors[i]);
            }

            return get_drill_energy_change(building, actor_list);
        }

    }

    Main main;

    int get_drill_energy_change(pk::building @building, pk::list<pk::person @> actor_list)
    {

        int building_id = building.get_id();
        if (!pk::is_valid_base_id(building_id)) return 0;

        auto building_p = ch::get_baseIA(building_id);

        int result = calc_drill_energy_change(building, actor_list, building_p.train_effic);

        return result;
    }

    // 计算训练气力数，仅计算
    int calc_drill_energy_change(pk::building @building, pk::list<pk::person @> actor_list, int calc_gold_gain = 0)
    {
        if (!pk::is_alive(building) or actor_list[0] is null)
            return 0;
        int service_id = actor_list[0].service;
        if (!pk::is_valid_base_id(service_id))
            return 0;

        float n = 0;
        int max = pk::INT32_MIN;
        bool has_skill = false;

        for (int i = 0; i < actor_list.count; i++)
        {
            pk::person @actor = actor_list[i];
            if (pk::is_alive(actor))
            {
#if param_set
                int s = actor.stat[pk::get_drill_param().stat];
#endif
#if not_param_set
                int s = actor.stat[int(pk::core["train.stat"])];
#endif
                n += s;
                max = pk::max(max, s);
                if (!has_skill and ch::has_skill(actor, 特技_调练))
                    has_skill = true;
            }
        }

        float exp_eff = 1.0f;
        float absent_eff = 1.0f;
        float expend_eff = 1.0f;
        bool is_auto_affairs = auto_inner::is_auto_affairs(building, actor_list);
        auto building_p = ch::get_baseIA(service_id);

        if (is_auto_affairs) // 只有在人数为1，开启自动内政，且有执政官经验时享受加成
        {
            if (calc_gold_gain == 0) return 0;
            // exp_eff = main.get_exp_eff(actors[0].get_id());
            exp_eff = auto_inner::get_exp_eff(actor_list[0].get_id(), 内政自动化_训练);
            absent_eff = auto_inner::get_absent_eff(actor_list[0], 内政自动化_训练);

            // 由于一个人训练的效果明显差太多,会导致玩家的士气补不上来,因此给予一定的补正
            float rate = float(calc_gold_gain) / 100 * 2 *
                         1.2; // 执政官经验倍率由于无法互动而降低了,在这里暂时补上这部分损失的值
            expend_eff = pk::min(3.5f, rate);
        }

        n = int((n + max) * exp_eff * absent_eff * expend_eff / pk::min(building.get_troops() / 2000 + 20, 100) + 1);

        // 연병소가 있다면 1.5배
        if (building.facility == 设施_都市 and pk::has_facility(pk::building_to_city(building), 设施_练兵所))
            n = n * 1.5f;

        if (has_skill)
            n = n * pk::core::skill_constant_value(特技_调练) / 100;

        // 兵临城下训练效果仅有一半
        if (pk::enemies_around(building))
        {
            n = n * 兵临城下时训练倍率 / 100;
        }

        return int(n);
    }
} // namespace DRILL