// ## 2026/02/26 # 星辰刻岁 # 符节台使己方武将掉忠是光荣原版设定，改回 ##
// ## 2026/02/08 # 星辰刻岁 # 新科技效果修改，修复符节台反而使正常武将掉忠更多的问题，增加调试模式 ##
// ## 2024/02/21 # 黑店小小二 # 修复县城管理武将优待导致的忠诚不减反增 ##
// ## 2023/10/24 # 黑店小小二 # 添加县城管理武将优待 ##
// ## 2021/10/01 # 江东新风 # namespace的韩文改成英文 ##
// ## 2020/12/12 # 江东新风 # 修复trace参数报错 ##
// ## 2020/09/21 # 江东新风 # 修改仁政武将不在城市中，也能起效，与原版保持一致##
// ## 2020/08/19 # 江东新风 # 原版特技has_skill设定 ##
// ## 2020/07/26 ##
namespace LOYALTY_CHANGE
{
    //---------------------------------------------------------------------------------------
    bool 调试模式 = false;
    const int 人心掌握下降机率 = 33;
    const int 忠诚下降上限 = 5;
    const int 忠诚下降基数 = 2;
    const int 符节台加成 = 2;
    const int 电脑忠诚下降倍率 = 50;
    const int 县城管理武将下降机率 = 33; // 与人心掌握下降机率叠加,设为0则县城管理武将无优待
    const int 县城管理武将下降优待 = 2;  // 取值0~5，最终计算基础上减少优待值，0则无优待
    //---------------------------------------------------------------------------------------
    class Main
    {
        Main()
        {
            // 每月月初时原版自动触发
            pk::set_func(155, pk::func155_t(callback));
        }

        int callback(pk::building@ building, pk::person@ person)
        {
            if (person.mibun == 身份_君主) // 君主
                return 0;

            // 일반 무장은 분기별 첫 달에만 감소  一般武将每季度掉忠
            if (person.mibun != 身分_俘虏 and !pk::is_first_month_of_quarter(pk::get_month()))
            {
                if (调试模式)
                    pk::trace(pk::format("func155_t: 武将[{}]身份为[{}], 非俘虏, 仅在每季度开始首回合，现在不掉", pk::decode(pk::get_name(person)), ch::get_mibun_name(person.mibun)));
                return 0;
            }

            int kunshu_id = pk::get_kunshu_id(person);
            pk::person@ kunshu = pk::get_person(kunshu_id);

            // 군주가 없다면 감소하지 않음(멸망한 세력의 포로)  灭亡势力俘虏不掉忠
            if (!pk::is_alive(kunshu))
            {
                if (调试模式)
                    pk::trace(pk::format("func155_t: 武将[{}]的君主[{}]已灭亡, 不掉忠", pk::decode(pk::get_name(person)), pk::decode(pk::get_name(kunshu))));
                return 0;
            }

            // 거점에 인정 특기 보유자가 있다면 일반 무장은 감소하지 않음
            if (person.mibun != 身分_俘虏 and ch::has_skill(building, 特技_仁政, false)) // 仁政
            {
                if (调试模式)
                    pk::trace(pk::format("func155_t: [{}]中有'仁政'特技的武将, 据点中除俘虏外, 忠诚不减", pk::decode(pk::get_name(building))));
                return 0;
            }

            // 군주를 친애하거나 부부, 의형제, 부모자식 관계일 경우 감소하지 않음
            // 与君主亲爱、结婚、兄弟、血缘关系不掉忠
            if (pk::is_like(person, kunshu_id) or pk::is_fuufu(person, kunshu_id) or pk::is_gikyoudai(person, kunshu_id) or pk::is_oyako(person, kunshu_id))
            {
                if (调试模式)
                    pk::trace(pk::format("func155_t: 武将[{}]与君主[{}]有亲爱、结婚、兄弟或血缘关系, 因此不掉忠", pk::decode(pk::get_name(person)), pk::decode(pk::get_name(kunshu))));
                return 0;
            }

            // 일반 무장이고 군주와의 궁합 25 이하(좋음)	与君主相性差小於25
            if (person.mibun != 身分_俘虏 and pk::get_aishou_distance(person, kunshu_id) <= 25)
            {
                // 의리가 보통 이상이거나 야망이 보통 이하	义理普通及以上，野心普通及以下
                if (person.giri >= 义理_普通 or person.ambition <= 野心_普通)
                {
                    // 군주를 혐오하지 않으면 감소하지 않음	不厌恶君主
                    if (!pk::is_dislike(person, kunshu_id))
                    {
                        if (调试模式)
                            pk::trace(pk::format("func155_t: 武将[{}]非俘虏、与君主[{}]相性差25以内、义理普通及以上、野心普通及以下、不厌恶君主，因此不掉忠", pk::decode(pk::get_name(person)), pk::decode(pk::get_name(kunshu))));
                        return 0;
                    }
                }
            }

            // 인심장악 기교가 연구된 경우 66% 확률로 감소하지 않음
            pk::force@ force = pk::get_force(person.get_force_id());
            bool spec_chance_buff = ch::get_person_p(person.get_id()).spec_id >= 0;
            // 2026.05.29 黑神说明：是让有县城的武将，可以同时吃到科技跟县城的buff，
            //   因此，按照默认'人心掌握下降机率'和'县城管理武将下降机率'都是33计算，就是`pk::rand_bool(100 - 33 + (spec_chance_buff ? 33 : 0))`
            //   也就是说，势力如果研究出 人心掌握 的话，县官就100%不降忠了，非县官67%概率不降忠
            if (pk::is_alive(force) and pk::has_tech(force, pk::get_tech_effect(科技效果_武将忠诚不易下降).tech_id) and pk::rand_bool(100 - 人心掌握下降机率 + (spec_chance_buff ? 县城管理武将下降机率 : 0)))
            {
                if (调试模式)
                    pk::trace(pk::format("func155_t: 势力[{}]用有`科技效果_武将忠诚不易下降`，武将[{}]管理县城为[{}]，随机命中(100%-33%{})的不掉忠机率", pk::decode(pk::get_name(kunshu)), pk::decode(pk::get_name(person)), spec_chance_buff, (spec_chance_buff ? "+" + 县城管理武将下降机率 + "%" : "")));
                return 0;
            }

            if (spec_chance_buff and pk::rand_bool(100 - 县城管理武将下降机率))
            {
                if (调试模式)
                    pk::trace(pk::format("func155_t: 武将[{}]正在管理县城，随机命中(100%-33%)的不掉忠机率", pk::decode(pk::get_name(person))));
                return 0;
            }

            int rand_n = pk::rand(忠诚下降基数);
            int n = rand_n; // 俘虏每月掉忠及正常武将每季掉忠基数：0 ~ 1点
            bool has_符节台 = false;
            pk::city@ city = pk::building_to_city(building);
            if (pk::is_alive(city) and pk::has_facility(city, 设施_符节台))
            {
                // 2026.02.23 符节台对忠诚的影响应当区分是对己方武将还是俘虏
                //   对己方武将应该是减少忠诚降低值，对俘虏则增加忠诚降低值
                //   因此不应该在这里统一加或减'符节台加成'
                // 2026.02.26 光荣原版设定就是符节台使己方武将和俘虏都会掉忠，故改回原来的代码
                n = n + 符节台加成;
                has_符节台 = true;
                // if (person.mibun == 身分_俘虏)
                //     n = n + 符节台加成;
                // else
                //     n = n - 符节台加成;
            }

            // if (调试模式)
            //     pk::trace("    1. 符节台后n: " + n);

            // 2026.02.25 不明白为什么要检查君主的义理和野心，感觉不合理，改为只和武将的义理及野心挂钩
            // 义理/野心: 高4，较高3，中2，较低1，低0
            // 2026.02.26 和光荣原版的符节台设定一起改回原来的代码，免得己方武将掉忠过多
            if (kunshu.giri == 义理_低 and kunshu.ambition == 野心_低) // 君主义理极低and野心极高
                n = n + (义理_高 - person.giri) / 2;
            // n = n + (义理_高 - person.giri) / 2 + (person.ambition - 野心_低) / 2;

            // // 2026.02.25 厌恶君主，额外掉忠，暂不实装
            // // 🟡🟡TODO: 后面根据反馈再看是否需要实装
            // if (pk::is_dislike(person, kunshu_id))
            // {
            //     n += 2;
            // }

            // if (调试模式)
            //     pk::trace("    2. 义理野心后n: " + n);

            if (n > 0)
            {
                if (person.mibun == 身分_俘虏)
                {
                    if (city_tech::has_city_tech_with_force(force, 铃据点_洛阳))
                        n = int(n * 0.7f);
                }
                else
                {
                    if (city_tech::has_city_tech_with_city(building, 铃据点_洛阳))
                        n = int(n * 0.7f);
                }
            }

            // if (调试模式)
            //     pk::trace("    3. 铃据点_洛阳后n: " + n);

            //  电脑势力武将(非俘虏)
            if (!person.is_player() and person.mibun != 身分_俘虏)
            {
                n = int(n * 电脑忠诚下降倍率 / 100.f);
            }

            // if (调试模式)
            //     pk::trace("    4. 电脑忠诚下降倍率后n: " + n);

            if (spec_chance_buff)
            {
                n = n - pk::clamp(县城管理武将下降优待, 0, 5);
            }

            // if (调试模式)
            //     pk::trace("    5. 县城管理武将下降优待后n: " + n);

            // 最多不减，不应该增加。逻辑移到这里，防止因符节台和县城管理而可能出现的负数
            n = n < 0 ? 0 : n;

            n = pk::min(n, 忠诚下降上限);

            if (调试模式)
                pk::trace(pk::format("忠诚下降上限: {}, 据点: {}-{}, 符节台: {}, 武将: {}({}-{}), \n武将君主: {}, 厌恶君主: {}, 管理县城: {}, 义理掉忠：{}, 野心掉忠：{}, rand_n: {}, 最终n: {} (注意还需检查是否有城市科技洛阳的影响)",
                                     忠诚下降上限,
                                     building.id,
                                     pk::decode(pk::get_name(building)),
                                     has_符节台,
                                     pk::decode(pk::get_name(person)),
                                     (person.is_player() ? "玩家,无掉忠折扣" : "电脑," + (person.mibun == 身分_俘虏 ? "身分_俘虏无掉忠折扣" : "掉忠折扣" + 电脑忠诚下降倍率 + "%")),
                                     ch::get_mibun_name(person.mibun),
                                     pk::decode(pk::get_name(kunshu)),
                                     pk::is_dislike(person, kunshu_id),
                                     spec_chance_buff,
                                     (kunshu.giri == 义理_低 and kunshu.ambition == 野心_低) ? (义理_高 - person.giri) / 2 : 0, // (义理_高 - person.giri) / 2,
                                     0,                                                                                         // 目前无野心掉忠 (person.ambition - 野心_低) / 2,
                                     rand_n,
                                     n));
            return -n;
        }
    }

    Main main;
} // namespace LOYALTY_CHANGE