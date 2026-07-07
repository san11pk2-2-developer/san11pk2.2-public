namespace 修复补丁
{

    class Main
    {
        pk::person @new_person;
        pk::list<pk::person @> all_person;
        pk::list<pk::building @> building_list;
        Main()
        {
            pk::bind(102, pk::trigger102_t(choukashiji));
            pk::bind(107, pk::trigger107_t(choukashiji));

        }

        void choukashiji()
        {

            for (int i = 0; i < 非贼武将_末; i++)
            {
                pk::person @person = pk::get_person(i);
                if (person is null)
                    continue;
                if (person.mibun == 身份_君主 or person.mibun == 身份_都督 or person.mibun == 身份_太守 or person.mibun == 身份_一般)
                {
                    if (pk::is_unitize(person))
                    {
                        // 部队中
                        if (pk::get_building(person.service).get_force_id() != person.get_force_id())
                        {
                            pk::info(pk::format("{}所在异常, 在{}军", pk::decode(pk::get_name(person)), pk::decode(pk::get_name(pk::get_unit(pk::get_unit_id(person))))));
                        }
                    }
                    else
                    {
                        // 非部队中
                        if (person.absence_timer == 0 and person.service != -1 and pk::get_building(person.service).get_force_id() != person.get_force_id())
                        {
                            pk::info(pk::format("{}所在异常，在{}城", pk::decode(pk::get_name(person)), pk::decode(pk::get_name(pk::get_building(person.service)))));
                        }
                    }
                }
                if (person.location == -1)
                    continue;
                if(person.mibun != 身份_一般)
                continue;

                if (person.get_force_id() != pk::get_building(person.service).get_force_id())
                {
                    int real_force = pk::get_building(person.service).get_force_id();
                    pk::trace(pk::format("{}号武将{}异常", i, pk::decode(pk::get_name(person))));
                    pk::set_district(person, pk::get_district_id(pk::get_force(real_force), 1));

                    person.update();

                }
            }

        }

    }

    Main main;
} // namespace 随机三国志