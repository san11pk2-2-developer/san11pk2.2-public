// ## 2023/10/30 # 黑店小小二 # 群友脑洞特技第一期,增加「客逆」，「安抚」，「护驾」 ##

namespace 群友新特技
{
    class Main
    {
        pk::random random(pk::rand());

        Main()
        {

            pk::bind(111, pk::trigger111_t(onForceBegin));
            pk::bind(174, pk::trigger174_t(onUnitDone));
            pk::bind(175, pk::trigger175_t(onUnitDestroy));
            pk::bind(181, pk::trigger181_t(onUnitStrategy));
            pk::bind(179, pk::trigger179_t(onUnitTacticsDone));
        }

        void onForceBegin(pk::force@ force)
        {
            if (!pk::is_alive(force) or force.get_id() >= 非贼势力_末)
                return;
            func_势力城池(force);
            fun_全部队(force);
        }

        void onUnitDone(pk::unit@ unit, int type)
        {
            if (ch::has_skill(unit, 特技_符道))
            {
                auto unit_p = ch::get_unit_p(unit.get_id());
                if (int(unit_p.wounded) > 0 and pk::rand_bool(pk::core::skill_constant_value(特技_符道)))
                {
                    int recover = pk::min(unit_p.wounded, pk::max(500, int(unit_p.wounded / 5)));
                    int wounded = ch::add_troops(unit, recover, true);
                    // unit_p.wounded = unit_p.wounded - wounded;
                    ch::add_wounded(unit, -wounded);
                    pk::say(pk::encode('得授符法，驱鬼灭害'), pk::get_person(ch::who_has_skill(unit, 特技_符道)), unit);
                }
            }
        }

        void onUnitDestroy(pk::unit@ attacker, pk::unit@ target)
        {
            func_复归(target);
            if (ch::has_skill(target, 特技_悲歌))
                func_悲歌(attacker, target);
            if (attacker.stock[11].amount == 0 and ch::has_skill(attacker, 特技_连破))
            {
                attacker.stock[11].amount = 1;
            }
        }

        /**
         @param timming
            值|描述
            -|-
            0|攻心执行前，第一次战法(战法连战第一段)
            1|攻心执行前，第二次战法(战法连战第二段)
            2|攻心执行前，普攻连战的第一段
            3|攻心执行前，普攻或 普攻连战的第二段
        */
        void onUnitTacticsDone(pk::damage_info& info, pk::unit@ attacker, int tactic_id, const pk::point& in target_pos, int timing) //(pk::unit @dst_unit, pk::unit @unit, int troops_damage, int critical, int tactics)
        {
            // pk::info("onUnitTacticsDone: " + timing + ";" + tactic_id);
            if (attacker is null)
                return;
            if (timing != 0 and timing != 1)
                return;
            pk::unit@ target_unit = pk::get_unit(target_pos);
            if (!pk::is_alive(attacker) or target_unit is null)
                return;
            // 测试部队灭亡情况
            if (info.troops_damage > 0 and pk::is_alive(target_unit))
            {
                auto unit_p = ch::get_unit_p(target_unit.get_id());
                if (unit_p.wounded > 0 and ch::has_skill(attacker, 特技_掠敌))
                {
                    int wounded = int(unit_p.wounded * pk::core::skill_constant_value(特技_掠敌) / 100);
                    if (wounded > 0)
                    {
                        // unit_p.wounded -= wounded;
                        // ch::get_unit_p(attacker.get_id()).wounded += wounded;
                        ch::add_wounded(target_unit, -wounded);
                        ch::add_wounded(attacker, wounded);
                        pk::say(pk::encode('劫命掠财，毫不费力'), pk::get_person(ch::who_has_skill(attacker, 特技_掠敌)), attacker);
                    }
                }
            }
            if (attacker.weapon == 兵器_弩 and ch::has_skill(attacker, 特技_射马))
                func_射马(attacker, target_unit);
            if (ch::has_skill(attacker, 特技_断粮))
                func_断粮(attacker, target_unit);
        }

        void onUnitStrategy(pk::unit@ unit, pk::person@ caster, bool is_fanji, const pk::point& in pos, int strategy_id, int type)
        {
            if (type == 1 or type == 2)
            {
                if (ch::has_skill(unit, 特技_断粮))
                {
                    pk::unit@ target_unit = pk::get_unit(pos);
                    if (target_unit !is null)
                    {
                        func_断粮(unit, target_unit);
                    }
                }
            }
        }

        void func_势力城池(pk::force@ force)
        {
            for (int i = 0; i < 据点_末; i += 1)
            {
                pk::building@ building = pk::get_building(i);
                if (building.get_force_id() == force.get_id())
                {
                    array<pk::person@> 安抚武将列表 = ch::has_skill_person_list(building, 特技_安抚);
                    if (安抚武将列表.length > 0)
                    {
                        for (int p = 0; p < int(安抚武将列表.length); p += 1)
                        {
                            pk::person@ person = 安抚武将列表[p];
                            ch::add_population(i, person.stat[武将能力_魅力] * pk::core::skill_constant_value(特技_安抚), false);
                        }
                    }
                    if (ch::has_skill(building, 特技_纳贤))
                    {
                        pk::list<pk::person@> person_list = pk::get_person_list(building, pk::mibun_flags(身份_在野, 身份_俘虏));
                        int person_count = int(person_list.count);
                        if (person_count > 0)
                        {
                            for (int p = 0; p < person_count; p += 1)
                            {
                                pk::person@ person = person_list[p];
                                if (person.ban_timer > 0)
                                {
                                    person.ban_timer = person.ban_timer - 1;
                                    if (person.ban_timer == 0)
                                        person.banned_kunshu = -1;
                                    person.update();
                                }
                            }
                        }
                    }
                    if (pk::get_day() == 1)
                    {
                        if (ch::has_skill(building, 特技_学者))
                        {
                            pk::list<pk::person@> person_list = pk::get_person_list(building, pk::mibun_flags(身份_君主, 身份_都督, 身份_太守, 身份_一般));
                            int person_count = int(person_list.count);
                            if (person_count > 0)
                            {
                                int exp = pk::core::skill_constant_value(特技_学者);
                                for (int p = 0; p < person_count; p += 1)
                                {
                                    pk::person@ person = person_list[p];
                                    ch::add_stat_exp(person, 武将能力_智力, exp, person.is_player());
                                }
                            }
                        }

                        if (ch::has_skill(building, 特技_文化))
                        {
                            pk::list<pk::person@> person_list = pk::get_person_list(building, pk::mibun_flags(身份_君主, 身份_都督, 身份_太守, 身份_一般));
                            int person_count = int(person_list.count);
                            if (person_count > 0)
                            {
                                int exp = pk::core::skill_constant_value(特技_文化);
                                for (int p = 0; p < person_count; p += 1)
                                {
                                    pk::person@ person = person_list[p];
                                    ch::add_stat_exp(person, 武将能力_政治, exp, person.is_player());
                                }
                            }
                        }
                    }
                }
            }
        }

        void fun_全部队(pk::force@ force)
        {
            pk::list<pk::unit@> unit_list = pk::get_unit_list(force);
            if (unit_list.count == 0)
                return;
            for (int i = 0; i < int(unit_list.count); i += 1)
            {
                pk::unit@ unit = unit_list[i];
                if (!pk::is_alive(unit))
                    continue;

                bool 幻术 = ch::has_skill(unit, 特技_幻术) and pk::rand_bool(pk::core::skill_constant_value(特技_幻术));
                bool 毁粮 = ch::has_skill(unit, 特技_毁粮);

                if (!幻术 and !毁粮)
                    continue;

                int stat = unit.attr.stat[部队能力_智力];
                int 幻术_effect_unit = 0;
                int 毁粮_effect_unit = 0;
                array<pk::point> rings = pk::range(unit.get_pos(), 1, 2);

                for (int a = 0; a < int(rings.length); a += 1)
                {
                    pk::unit@ dst = pk::get_unit(rings[a]);
                    if (dst !is null and pk::is_alive(dst))
                    {
                        if (幻术)
                            幻术_effect_unit += 幻术_处理(unit, dst, stat);
                        if (毁粮)
                            毁粮_effect_unit += 毁粮_处理(unit, dst);
                    }
                }

                if (幻术 and 幻术_effect_unit > 0)
                {
                    pk::say(pk::encode('仙家幻术，凡人难明!'), pk::get_person(ch::who_has_skill(unit, 特技_幻术)), unit);
                }

                if (毁粮 and 毁粮_effect_unit > 0)
                {
                    pk::say(pk::encode('断敌粮秣，此战可胜!'), pk::get_person(ch::who_has_skill(unit, 特技_毁粮)), unit);
                }
            }
        }

        void func_复归(pk::unit@ target)
        {
            array<pk::point> rings = pk::range(target.get_pos(), 1, 2);
            int count = 0;
            for (int i = 0; i < int(rings.length); i++)
            {
                pk::unit@ dst = pk::get_unit(rings[i]);
                if (dst !is null and pk::is_alive(dst) and dst.get_force_id() == target.get_force_id() and ch::has_skill(dst, 特技_复归) and target.type != 部队类型_运输)
                {
                    pk::add_troops(dst, random(200, 300), true);
                    pk::say(pk::encode('使宣号令，令其归之'), pk::get_person(ch::who_has_skill(dst, 特技_复归)), dst);
                }
            }
        }

        int 幻术_处理(pk::unit@ attacker, pk::unit@ target, int stat)
        {
            if (target.get_force_id() != attacker.get_force_id() and int(target.attr.stat[部队能力_智力]) < stat)
            {
                ch::add_energy(target, -pk::core::skill_constant_value(特技_幻术, 1), true, true);
                return 1;
            }
            return 0;
        }

        int 毁粮_处理(pk::unit@ attacker, pk::unit@ target)
        {
            if (target.get_force_id() != attacker.get_force_id())
            {
                pk::add_food(target, -ch::randint(50, 200), true);
                return 1;
            }
            return 0;
        }

        void func_悲歌(pk::unit@ attacker, pk::unit@ target)
        {
            array<pk::point> rings = pk::range(target.get_pos(), 1, 1);
            int count = 0;
            for (int i = 0; i < int(rings.length); i++)
            {
                pk::unit@ dst = pk::get_unit(rings[i]);
                if (dst !is null and pk::is_alive(dst) and dst.get_force_id() != target.get_force_id())
                {
                    ch::add_energy(dst, -pk::core::skill_constant_value(特技_悲歌), true, true);
                    count += 1;
                }
            }

            if (count > 0)
                pk::say(pk::encode('就让我为君谱一曲悲歌吧'), pk::get_person(ch::who_has_skill(target, 特技_悲歌)), target);
        }

        void func_射马(pk::unit@ attacker, pk::unit@ target)
        {
            if (pk::is_alive(target))
            {
                for (int i = 2; i >= 0; i -= 1)
                {
                    pk::person@ person = pk::get_person(target.member[i]);
                    if (person !is null && pk::rand_bool(pk::core::skill_constant_value(特技_射马)))
                    {
                        pk::item@ item = ch::get_person_item(person, 宝物组_坐骑);
                        if (item !is null)
                        {
                            pk::set_item_owner(item, -1, pk::get_city_id(attacker.pos));
                            item.status = 宝物状态_未登场;
                            item.update();
                        }
                    }
                }
            }
        }

        void func_断粮(pk::unit@ attacker, pk::unit@ target)
        {
            if (pk::is_alive(target) and attacker.get_force_id() != target.get_force_id())
            {
                int 攻击力 = ch::get_unit_infact_able(attacker);
                int food = random(攻击力 * 2, 攻击力 * 5);
                pk::add_food(target, -pk::min(2000, food), true);
            }
        }

    } Main main;
} // namespace 群友新特技