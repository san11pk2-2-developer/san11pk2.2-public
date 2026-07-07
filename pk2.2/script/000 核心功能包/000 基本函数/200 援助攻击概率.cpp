// ## 2021/10/01 # 江东新风 # namespace的韩文改成英文 ##
// ## 2020/08/16 #江东新风#has_skill函数替換##
// ## 2020/08/14 #江东新风#将光环系统的援助攻击光环放入此处##
// ## 2020/07/26 ##
namespace ASSIST_CHANCE
{
    //---------------------------------------------------------------------------
    const int 关系援助_仲介 = 30;
    const int 关系援助_亲爱 = 20;
    const int 关系援助_血缘 = 10;
    const int 辅佐援助 = 10;

    //---------------------------------------------------------------------------
    class Main
    {
        Main()
        {
            pk::set_func(200, pk::func200_t(callback));
        }

        int callback(pk::unit@ assister, pk::unit@ attacker, pk::unit@ target)
        {
            pk::person@ assister_leader = pk::get_person(assister.leader);

            int attacker_leader = attacker.leader;

            // ===== 基础概率 =====
            int base_chance = 0;

            // 关系判定（优先级从高到低）
            if (pk::is_fuufu(assister_leader, attacker_leader) or pk::is_gikyoudai(assister_leader, attacker_leader))
                base_chance = 关系援助_仲介;
            else if (ch::has_skill(assister, 特技_辅佐) and !pk::is_dislike(pk::get_person(assister.who_has_skill(特技_辅佐)), attacker_leader))
                base_chance = pk::core::skill_constant_value(特技_辅佐);
            else if (pk::is_like(assister_leader, attacker_leader))
                base_chance = 关系援助_亲爱;
            else if (pk::is_ketsuen(assister_leader, attacker_leader) and !pk::is_dislike(assister_leader, attacker_leader))
                base_chance = 关系援助_血缘;
            else
                base_chance = 0;

            // ===== 各类加成 =====
            int bonus = pk::core::assist_chance(assister.leader);

            // 襄阳区域科技加成
            if (city_tech::has_city_tech_with_province(attacker, 铃据点_襄阳, array<int> = {州_荆州}))
                bonus += 10;

            // 援助攻击光环（辅佐特技时系数为1，其他情况为2）
            int halo_bonus = 0;
            if ((基础光环) and (辅助攻击光环))
            {
                int dst_id = halo::func_get_highest_halo(assister, 5);
                if (dst_id != -1)
                {
                    auto dst = pk::get_unit(dst_id);
                    halo_bonus = halo::func_光环效果(dst, 5);
                }
            }
            int skill_bonus = 0;
            if (ch::has_skill(assister, 特技_辅佐))
            {
                if (!pk::is_dislike(pk::get_person(assister.who_has_skill(特技_辅佐)), attacker_leader))
                {
                    skill_bonus += pk::core::skill_constant_value(特技_辅佐);
                }
            }
            // int halo_coefficient = (ch::has_skill(assister, 特技_辅佐)) ? 1 : 2;

            // 弩兵科技加成
            int assist_bonus = 0;
            if (assister.weapon == 兵器_弩)
            {
                pk::force@ assister_force = pk::get_force(assister.get_force_id());
                auto tech_effect = pk::get_tech_effect(科技效果_弩兵加辅助攻击概率1);
                if (pk::has_tech(assister_force, tech_effect.tech_id))
                    assist_bonus = tech_effect.param[0]; // +5%
                @tech_effect = pk::get_tech_effect(科技效果_弩兵加辅助攻击概率2);
                if (pk::has_tech(assister_force, tech_effect.tech_id))
                    assist_bonus += tech_effect.param[0]; // +30%

                // pk::trace(pk::format("{}弩兵科技加成: assist_bonus: {}", pk::decode(pk::get_name(assister)), assist_bonus));
            }

            // ===== 统一计算最终结果 =====
            int total = base_chance + bonus + halo_bonus + skill_bonus + assist_bonus;
            return int(pk::max(0, pk::min(99, total)));
        }
    }

    Main main;
} // namespace ASSIST_CHANCE