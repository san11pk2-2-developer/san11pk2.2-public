
namespace ch
{
    ////////////////////////////has_skill函数扩展/////////////////////////////
    bool has_skill(pk::person@ person, int skill_id)
    {
        return pk::has_skill(person, skill_id);
    }

    // 新增针对部队成员计算特技的has_skill版本，用于修复163移动力显示异常的bug
    bool has_skill(const pk::detail::arrayptr<pk::person@>& in member, int skill_id)
    {
        return pk::has_skill(member, skill_id);
    }

    bool has_skill(const array<pk::person@>& member, int skill_id)
    {
        return pk::has_skill(member, skill_id);
    }

    bool has_skill(pk::unit@ unit, int skill_id)
    {
        // pk::trace(pk::format("开始判断部队的特技{}持有与否",skill_id));
        if (unit is null)
        {
            // pk::trace("部队不存在");
            return false;
        }
        return unit.has_skill(skill_id); // 因为unit.has_skill调用了4895c0,所以不需要改
    }

    bool has_skill(pk::list<pk::person@> list, int skill_id)
    {
        for (int i = 0; i < list.count; i++)
        {
            pk::person@ person = list[i];
            if (pk::is_alive(person) and pk::has_skill(person, skill_id))
                return true;
        }
        return false;
    }
    /**
     * @param only_not_absent: 只在武将空閑时生效
     */
    bool has_skill(pk::building@ building, int skill_id, bool only_not_absent = false)
    {
        if (building.facility > 2)
            return false;
        auto defender_list = pk::get_person_list(building, pk::mibun_flags(身份_君主, 身份_都督, 身份_太守, 身份_一般));
        if (defender_list.count > 0)
        {
            for (int i = 0; i < defender_list.count; i++)
            {
                pk::person@ defender = defender_list[i];
                if ((!only_not_absent) or (!pk::is_unitize(defender) and !pk::is_absent(defender)))
                {
                    if (pk::has_skill(defender, skill_id))
                        return true;
                }
            }
        }
        return false;
    }

    bool has_skill(pk::force@ force, int skill_id)
    {
        if (!pk::is_alive(force))
            return false;
        auto person_list = pk::list_to_array(pk::get_person_list(force, pk::mibun_flags(身份_君主, 身份_都督, 身份_太守, 身份_一般)));
        if (person_list.length > 0)
        {
            for (int i = 0; i < int(person_list.length); i++)
            {
                pk::person@ person = person_list[i];
                if (pk::has_skill(person, skill_id))
                    return true;
            }
        }
        return false;
    }

    pk::bool_bool has_skill(pk::building@ building, int skill_id0, int skill_id1)
    {
        if (building.facility > 2)
            return pk::bool_bool(false, false);
        auto defender_list = pk::get_person_list(building, pk::mibun_flags(身份_君主, 身份_都督, 身份_太守, 身份_一般));
        if (defender_list.count > 0)
        {
            bool has_skill0 = false;
            bool has_skill1 = false;
            for (int i = 0; i < defender_list.count; i++)
            {
                pk::person@ defender = defender_list[i];

                if (!has_skill0 and pk::has_skill(defender, skill_id0))
                    has_skill0 = true;

                if (!has_skill1 and pk::has_skill(defender, skill_id1))
                    has_skill1 = true;

                if (has_skill0 and has_skill1)
                    break;
            }
            return pk::bool_bool(has_skill0, has_skill1);
        }
        return pk::bool_bool(false, false);
    }

    int who_has_skill(pk::unit@ unit, int skill_id)
    {
        if (unit is null)
            return -1;
        if (skill_id < 0 || skill_id > 特技_末)
            return -1;
        if (skill_id <= 特技_末)
        {
            for (int m = 0; m < 3; m++)
            {
                if (pk::is_valid_person_id(unit.member[m]))
                {
                    pk::person@ member_t = pk::get_person(unit.member[m]); // 隊伍中的武將
                    if (member_t is null || !pk::is_alive(member_t))
                        continue;
                    if (has_skill(member_t, skill_id))
                        return unit.member[m];
                }
            }
        }
        return -1;
    }

    int who_has_skill(pk::building@ building, int skill_id, bool only_not_absent = false)
    {
        if (building.get_id() > 87)
            return -1;
        auto defender_list = pk::list_to_array(pk::get_person_list(building, pk::mibun_flags(身份_君主, 身份_都督, 身份_太守, 身份_一般)));
        if (defender_list.length > 0)
        {
            for (int i = 0; i < int(defender_list.length); i++)
            {
                pk::person@ defender = defender_list[i];
                if ((!only_not_absent) or (!pk::is_unitize(defender) and !pk::is_absent(defender)))
                {
                    if (pk::has_skill(defender, skill_id))
                        return defender.get_id();
                }
            }
        }
        return -1;
    }

    // 武将是否含有skill_ids里任意特技
    bool has_any_one_skill(pk::person@ person, array<int> skill_ids)
    {
        for (int i = 0; i < int(skill_ids.length); i += 1)
        {
            if (has_skill(person, skill_ids[i]))
                return true;
        }
        return false;
    }

    // 武将是否含有skill_ids里全部特技
    bool has_all_skill(pk::person@ person, array<int> skill_ids)
    {
        for (int i = 0; i < int(skill_ids.length); i += 1)
        {
            if (!has_skill(person, skill_ids[i]))
                return false;
        }
        return true;
    }

    /**
     * 城里拥有指定特技武将人数
     * @param only_not_absent: 只在武将空閑时生效
     */
    int has_skill_count(pk::building@ building, int skill_id, bool only_not_absent = false)
    {
        if (building.facility > 2)
            return 0;
        auto defender_list = pk::get_person_list(building, pk::mibun_flags(身份_君主, 身份_都督, 身份_太守, 身份_一般));
        int count = 0;
        if (defender_list.count > 0)
        {
            for (int i = 0; i < defender_list.count; i++)
            {
                pk::person@ defender = defender_list[i];
                if ((!only_not_absent) or (!pk::is_unitize(defender) and !pk::is_absent(defender)))
                {
                    if (pk::has_skill(defender, skill_id))
                        count += 1;
                }
            }
        }
        return count;
    }

    /**
     * 城里拥有指定特技武将列表
     * @param only_not_absent: 只在武将空閑时生效
     */
    array<pk::person@> has_skill_person_list(pk::building@ building, int skill_id, bool only_not_absent = false)
    {
        array<pk::person@> person_list;
        if (building.facility > 2)
            return person_list;
        auto defender_list = pk::get_person_list(building, pk::mibun_flags(身份_君主, 身份_都督, 身份_太守, 身份_一般));

        if (defender_list.count > 0)
        {
            for (int i = 0; i < defender_list.count; i++)
            {
                pk::person@ defender = defender_list[i];
                if ((!only_not_absent) or (!pk::is_unitize(defender) and !pk::is_absent(defender)))
                {
                    if (pk::has_skill(defender, skill_id))
                        person_list.insertLast(defender);
                }
            }
        }
        return person_list;
    }

    void set_unit_kill(pk::unit@ attacker, int count = 1)
    {
        if (attacker is null)
            return;
        for (int i = 0; i < 3; i++)
        {
            if (pk::is_valid_person_id(attacker.member[i]))
            {
                auto sc_person = ch::get_person_p(attacker.member[i]);
                sc_person.kill_unit += count;
            }
        }
    }
    
    void set_skill(pk::person@ person, int skill_id, int type = 0)
    {
        switch (type)
        {
            case 0:
            case 1:
                person.skill = skill_id;
                break;
            case 2:
                person.skill2 = skill_id;
                break;
            case 3:
                person.skill3 = skill_id;
                break;
        }
        person.update();
    }

} // namespace ch
