/*{
author=pk2.2（黑店小小二）
date=2024/01/01
}*/

// ## 2024/01/01 #黑店小小二# 武将随机五维，随机适性，随机特技 ##

namespace 武将能力随机设定
{

    class Main
    {

        Main()
        {
            add_menu();
        }

        void add_menu()
        {
            pk::menu_item item;
            item.menu = global_menu::菜单_开局部署;
            item.is_enabled = cast<pk::menu_item_is_enabled_t @>(function() {
                return (!pk::is_campaign() and !pk::is_mission_running() and pk::get_scenario().turn_counter == 0);
            });
            item.get_text = cast<pk::menu_item_get_text_t @>(function() { return pk::encode("随机设置武将能力"); });
            item.get_desc = cast<pk::menu_item_get_desc_t @>(function() {
                if (pk::is_campaign())
                    return pk::encode("教程,决战称霸中不适用.");
                if (pk::is_mission_running())
                    return pk::encode("任务中不适用.");
                if (pk::get_scenario().turn_counter > 0)
                    return pk::encode("游戏已进行,不能再随机更改.");
                return pk::encode("随机更改武将能力.");
            });
            item.handler = pk::menu_item_handler_t(handler);
            pk::add_menu_item(item);
        }

        bool handler()
        {
            array<string> items = {pk::encode("随机能力"), pk::encode("随机特技"), pk::encode("随机能力跟特技"),
                                   pk::encode("取消")};

            int answer = pk::choose(pk::encode("请选择武将要随机变更的类目?"), items);
            if (answer == 3)
                return false;

            pk::random random(pk::rand());
            pk::person @貂蝉 = pk::get_person(武将_貂蝉);

            auto building_list = pk::list_to_array(pk::get_building_list());

            array<int> skill_list;

            for (int i = 0; i <= 特技_单特技使用最大值; i += 1)
            {
                skill_list.insertLast(i);
            }
            for (int i = 1000; i <= 1044; i += 1)
            {
                skill_list.insertLast(i);
            }

            for (int i = 0; i < 1000; ++i)
            {
                pk::person @person_0 = pk::get_person(i);

                if (answer == 0 or answer == 2)
                {
                    for (int k = 0; k < 武将能力_末; k++)
                    {
                        person_0.base_stat[k] = random(1, 100) + (pk::rand_bool(5) ? random(0, 20) : 0);
                        person_0.stat_aging[k] = random(能力成长_超持续型, 能力成长_张飞型);
                    }

                    for (int k = 0; k < 兵种_末; k++)
                    {
                        person_0.tekisei[k] = random(0, 3) + (pk::rand_bool(5) ? random(0, 2) : 0);
                        ;
                    }
                    person_0.update();
                }

                if (answer == 1 or answer == 2)
                {
                    array<int> temp_skill_list = skill_list;
                    int person_type = person_talent::getPersonType(person_0).second;
                    person_talent::init_person_skill(person_0, person_type, 3);
                    if ((person_0.skill == -1 and pk::rand_bool(10)))
                    {
                        int index = random(0, int(temp_skill_list.length - 1));
                        person_0.skill = pk::rand_bool(10) ? -1 : temp_skill_list[index];
                    }
                    for (int k = 1; k < 3; k += 1)
                    {
                        int chance = 100 - (k * 2) * 20;
                        int skill = person_talent::limit_skill_set(person_0, chance, k * 10, k + 1);
                        if (k == 1)
                        {
                            for (int s = 0; s < 2; s += 1)
                            {
                                if (person_0.skill != skill)
                                    break;
                                skill = person_talent::limit_skill_set(person_0, chance, k * 10, k + 1);
                                if (skill == person_0.skill)
                                    person_0.skill2 = -1;
                            }
                        }
                        if (k == 2)
                        {
                            for (int s = 0; s < 2; s += 1)
                            {
                                if (person_0.skill != skill and person_0.skill2 != skill)
                                    break;
                                skill = person_talent::limit_skill_set(person_0, chance, k * 10, k + 1);
                                if (person_0.skill != skill and person_0.skill2 != skill)
                                    person_0.skill3 = -1;
                            }
                        }
                    }
                } // if

                person_0.update();

            } // for

            string desc = answer == 0 ? "能力" : (answer == 1 ? '特技' : '能力与特技');
            pk::message_box(pk::encode(pk::format("武将的{}已经变更了!", desc)), 貂蝉);
            pk::message_box(pk::encode("以崭新的心情游玩游戏吧~"), 貂蝉);

            return true;

        } // bool handler

    } // class Main

    Main main;
} // namespace 武将能力随机设定