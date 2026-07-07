// ## 2021/10/01 # 江东新风 # namespace的韩文改成英文 ##
// ## 2020/12/12 # 江东新风 # 修复trace参数报错 ##
// ## 2020/08/01 ##

namespace SOLICIT_SURRENDER_CHANCE
{
    int 劝降_保护期 = 18; // AI 세력의 항복권고 재사용대기시간
    bool AI禁止劝降 = false;
    bool 调试模式 = false;

    class Main
    {
        Main()
        {
            pk::set_func(113, pk::func113_t(callback));
            // pk::bind(103, pk::trigger103_t(callbackStart));
            // pk::bind(111, pk::trigger111_t(callbackTurnStart));
        }

        array<array<int>> surrender_index;

        void callbackStart()
        {
            surrender_index.removeRange(0, surrender_index.length);
        }

        void callbackTurnStart(pk::force @force)
        {
            pk::person @kunshu = pk::get_person(force.kunshu);
            pk::solicit_surrender_cmd_info cmdd;
            pk::solicit_cmd_info cmd;

            if (pk::is_iminzoku(kunshu) or pk::is_bandit(kunshu))
                return;
            if (force.player >= 0)
                return;

            for (int i = 0; i < int(surrender_index.length); i++)
            {
                if (force.get_id() == surrender_index[i][0])
                {
                    if (surrender_index[i][1] > 0)
                    {
                        surrender_index[i][1]--;
                        return;
                    }
                    else
                        surrender_index.removeAt(i);
                }
            }

            for (int i = 势力_末 - 1; i >= 0; i--)
            {
                pk::force @target_force = pk::get_force(i);
                pk::person @target_kunshu = pk::get_person(target_force.kunshu);
                if (pk::is_alive(target_force) && force.player < 0 && force.get_id() != target_force.get_id() &&
                    pk::is_iminzoku(target_kunshu) == false && pk::is_bandit(target_kunshu) == false)
                {
                    for (int j = 0; j < 武将_末; j++)
                    {
                        pk::person @person = pk::get_person(j);
                        if (person.get_force_id() == force.get_id() && pk::is_alive(person) &&
                            kunshu.district == person.district && person.action_done == false && person.order < 0 &&
                            pk::get_unit_id(person) < 0)
                        {
                            @cmd.actor = person;
                            @cmd.target = target_force;
                            cmd.gold = 0;
                            pk::int_bool ib = callback(cmd);
                            int random = pk::rand(100);

                            if (ib.first == 0 && int(kunshu.stat[武将能力_智力]) > random)
                            {
                                pk::history_log(
                                    pk::get_current_turn_force_id(), force.color,
                                    pk::encode(pk::format(
                                        "\x1b[1x{}\x1b[0x势力的\x1b[1x{}\x1b[0x对\x1b[2x{}\x1b[0x势力进行投降劝告",
                                        pk::decode(pk::get_name(kunshu)), pk::decode(pk::get_name(person)),
                                        pk::decode(pk::get_name(target_kunshu)))));
                                @cmdd.actor = person;
                                @cmdd.target = target_force;
                                cmdd.gold = 0;
                                pk::command(cmdd);

                                array<int> arr;
                                arr.insertLast(force.get_id());
                                arr.insertLast(劝降_保护期);
                                surrender_index.insertLast(arr);
                                return;
                            }
                        }
                    }
                }
            }
        }

        pk::int_bool callback(const pk::solicit_cmd_info &in info)
        {
            bool accurate = true;
            pk::person @target_kunshu = pk::get_person(info.target.kunshu);
            pk::force @actor_force = pk::get_force(info.actor.get_force_id());

            if (调试模式)
                pk::trace(pk::format("{}1劝降{}", pk::decode(pk::get_name(actor_force)),
                                     pk::decode(pk::get_name(target_kunshu))));

            // 手动开关
            if (AI禁止劝降 && !actor_force.is_player())
                return pk::int_bool(2, accurate);

            // 异常势力和异常武将
            if (!pk::is_alive(actor_force))
                return pk::int_bool(2, accurate);
            if (!pk::is_alive(target_kunshu))
                return pk::int_bool(2, accurate);

            if (调试模式)
                pk::trace(pk::format("{}2劝降{}", pk::decode(pk::get_name(actor_force)),
                                     pk::decode(pk::get_name(target_kunshu))));

            // 如果没有相邻的城市，则始终失败
            if (!ch::is_neighbor_force(actor_force, info.target))
                return pk::int_bool(2, accurate);
            // 只有两个势力

            if (pk::get_force_list().count <= 2)
                return pk::int_bool(2, accurate);

            // 开局时间太短
            if (pk::get_elapsed_years() < 2)
                return pk::int_bool(2, accurate);

            if (调试模式)
                pk::trace(pk::format("{}3劝降{},城市差{}", pk::decode(pk::get_name(actor_force)),
                                     pk::decode(pk::get_name(target_kunshu)),
                                     pk::get_city_count(actor_force) / pk::max(1, pk::get_city_count(info.target))));

            // 执行武将势力的城市数小于目标武将势力的城市数的6倍时，始终失败
            if (pk::get_city_count(actor_force) < pk::get_city_count(info.target) * 6)
                return pk::int_bool(2, accurate);

            if (调试模式)
                pk::trace(pk::format("{}3劝降{},据点数{},据点数{}", pk::decode(pk::get_name(actor_force)),
                                     pk::decode(pk::get_name(target_kunshu)), ch::get_base_list(actor_force).count,
                                     ch::get_base_list(info.target).count));

            // 执行武将势力的城市数小于目标武将势力的据点数的5倍时，始终失败
            if (ch::get_base_list(actor_force).count < ch::get_base_list(info.target).count * 5)
                return pk::int_bool(2, accurate);

            if (调试模式)
                pk::trace(pk::format("{}4劝降{},兵力数{},兵力数{}", pk::decode(pk::get_name(actor_force)),
                                     pk::decode(pk::get_name(target_kunshu)), pk::get_troops(actor_force),
                                     pk::get_troops(info.target)));

            // 执行武将势力的兵力小于目标武将势力的兵力的5倍时，始终失败
            if (pk::get_troops(actor_force) < pk::get_troops(info.target) * 5)
                return pk::int_bool(2, accurate);

            if (调试模式)
                pk::trace(pk::format("{}5劝降{}", pk::decode(pk::get_name(actor_force)),
                                     pk::decode(pk::get_name(target_kunshu))));

            // 目标武将势力的城市数大于等于3时，始终失败
            if (pk::get_city_count(info.target) >= 3)
                return pk::int_bool(2, accurate);

            if (调试模式)
                pk::trace(pk::format("{}6劝降{}", pk::decode(pk::get_name(actor_force)),
                                     pk::decode(pk::get_name(target_kunshu))));

            // 如果目标武将势力的君主憎恨执行武将的君主，则始终失败
            if (pk::is_dislike(target_kunshu, pk::get_kunshu_id(info.actor)))
                return pk::int_bool(2, accurate);

            // 如果目标武将势力的君主憎恨执行武将，则始终失败
            if (pk::is_dislike(target_kunshu, info.actor.get_id()))
                return pk::int_bool(2, accurate);

            if (调试模式)
                pk::trace(pk::format("{}7劝降{}", pk::decode(pk::get_name(actor_force)),
                                     pk::decode(pk::get_name(target_kunshu))));

            int k = info.target.kunshu;

            // 绝对不会投降的君主
            if (!ch::is_血色剧本())
            {
                if (k == 武将_孙权 or k == 武将_吕布 or k == 武将_董卓 or k == 武将_张角 or k == 武将_刘备 or
                    k == 武将_关羽 or k == 武将_张飞 or k == 武将_孙坚 or k == 武将_孙策 or k == 武将_曹操)
                    return pk::int_bool(2, true);
            }

            // if (pk::get_city_count(info.target) <= 0) return pk::int_bool(2, accurate);

            int n = 0;
            int g = 0;
            bool actor_is_player = actor_force.is_player();

            n += (pk::get_city_count(actor_force) / pk::max(1, pk::get_city_count(info.target))) / 2;
            n += (pk::get_city_count(actor_force) - pk::get_city_count(info.target)) / 5;
            n -= pk::get_aishou_distance(target_kunshu, info.actor.get_id()) / 7;
            n -= pk::get_aishou_distance(target_kunshu, pk::get_kunshu_id(info.actor));
            n += pk::is_protecting_the_emperor(actor_force) ? 10 : 0;
            n += kunshu_ralation(info.actor, target_kunshu, 0, 10, 20);
            n += info.actor.stat[武将能力_魅力];
            n += pk::get_city_count(actor_force) / pk::max(1, pk::get_city_count(info.target)) * 5;
            n += pk::get_troops(actor_force) / pk::get_troops(info.target) * 5;

            if (pk::get_scenario().difficulty == 难易度_超级)
            {
                if (actor_force.is_player())
                    n = int(n * 0.6f);
                else
                    n = int(n * 3.0);
            }

            if (pk::get_scenario().difficulty == 难易度_上级)
            {
                if (actor_force.is_player())
                    n = int(n * 0.8f);
                else
                    n = int(n * 2.0f);
            }

            n /= 2;
            n += pk::rand(n, info.gold, info.target.get_id(), info.actor.get_id(), info.actor.service, 0, 0, 0);

            g = target_kunshu.character * 7 - info.target.relations[actor_force.get_id()] / 2;
            g += target_kunshu.ambition * 10;

            // 根据执行武将和目标武将的关系进行加成
            if (pk::is_like(target_kunshu, pk::get_kunshu_id(info.actor)))
                n += 30;

            if (n * 2 >= g + 100)
                accurate = false;

            pk::trace(pk::format("{}8劝降{},n{},g{}", pk::decode(pk::get_name(actor_force)),
                                 pk::decode(pk::get_name(target_kunshu)), n, g));

            if (n >= g + 100)
            {
                pk::trace(pk::format("{}9劝降成功{},n{},g{}", pk::decode(pk::get_name(actor_force)),
                                     pk::decode(pk::get_name(target_kunshu)), n, g));
                return pk::int_bool(0, accurate);
            }
            if (n >= g + 90)
            {
                pk::trace(pk::format("{}9劝降失败{},n{},g{}", pk::decode(pk::get_name(actor_force)),
                                     pk::decode(pk::get_name(target_kunshu)), n, g));
                return pk::int_bool(1, accurate);
            }
            pk::trace(pk::format("{}9劝降需要舌战{},n{},g{}", pk::decode(pk::get_name(actor_force)),
                                 pk::decode(pk::get_name(target_kunshu)), n, g));
            return pk::int_bool(2, accurate);
        }

        // 根据执行武将和目标武将的关系返回相应的奖励值
        int kunshu_ralation(pk::person @actor, pk::person @target_kunshu, int bad, int good, int best)
        {
            int actor_id = actor.get_id();

            if (pk::is_gikyoudai(target_kunshu, actor_id) or pk::is_fuufu(target_kunshu, actor_id))
                return best;
            if (pk::is_like(target_kunshu, actor_id))
                return good;
            if (pk::is_dislike(target_kunshu, actor_id))
                return bad;

            return 0;
        }
    }

    Main main;
} // namespace SOLICIT_SURRENDER_CHANCE