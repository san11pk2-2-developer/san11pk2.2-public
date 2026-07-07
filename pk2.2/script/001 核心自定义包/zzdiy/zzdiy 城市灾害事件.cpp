/*{
author=黑店小小二
version=1.0
date=2022/05/12
}*/
/*
城市灾害事件
  1 4-6月，所有城市有概率触发火灾（5圈火焰）
  2 7-9月，有堤坝城市有概率堤坝破坏
  3 10-12月，所有城市有概率触发雷电，随机破坏内政设施跟城市
*/

// ## 2022/05/22 # 黑店小小二 # 完成城市灾害事件 ##

namespace 城市灾害事件
{
    /*[text=AI_是否影响 tip=开始后AI也会受影响 default=false]*/
    const bool AI_是否影响 = false;
    /*[text=城市治安最低值 tip=城池低于该治安值才会触发 default=90 min=0 max=100]*/
    const int 城市治安最低值 = 90;

    class Main
    {
        // 随机数方法
        pk::random random(pk::rand());
        // pk::list<pk::city@> citys = pk::get_city_list();
        array<string> summer_msg = {"呜呜呜，我藏的钱...", "不好，我妻子给我写的信", "天降大火，这是凶兆啊"};

        Main()
        {
            pk::bind(109, 5, pk::trigger109_t(onSeasonStart));
        }

        void 历史日志(pk::building @building, string name, string result)
        {
            string building_name = pk::format("\x1b[1x{}\x1b[0x", pk::decode(pk::get_name(building)));
            string action_name = pk::format("\x1b[27x{}\x1b[0x", name);

            string str = pk::format("{}遭遇{}，{}", building_name, action_name, result);
            pk::force @building_force = pk::get_force(building.get_force_id());
            int color = building_force is null ? -1 : building_force.color;
            pk::history_log(building.pos, color, pk::encode(str));
        }

        void onSeasonStart()
        {
            int season_id = pk::get_season();
            ;
            switch (season_id)
            {
            case 季节_夏:
                summer();
                break;
            case 季节_秋:
                autumn();
                break;
            case 季节_冬:
                winter();
                break;
            }
        }

        void summer()
        {
            for (int i = 0; i < 据点_末; i++)
            {
                pk::building @building = pk::get_building(i);
                // pk::city@ city = citys[i];
                if (!building.is_player() and !AI_是否影响)
                    return;
                int public_order = ch::get_public_order(i);
                if (public_order < 城市治安最低值)
                {
                    int chance = 5 + int((城市治安最低值 - public_order) / 5);
                    if (pk::rand_bool(chance))
                    {
                        array<pk::point> range = pk::range(building.get_pos(), 0, i < 城市_末 ? 3 : 2);
                        for (int l = 0; l < int(range.length); l++)
                        {
                            pk::create_fire(range[l], 1 + pk::rand(2), null, true); // 火计
                        }
                        pk::person @taishu = pk::get_person(pk::get_taishu_id(building));
                        if (taishu !is null)
                            pk::say(pk::encode('着火了，快来人啊'), taishu);

                        string msg = summer_msg[pk::rand(int(summer_msg.length))];
                        pk::say(pk::encode(msg), pk::get_person(武将_士兵), building);
                        历史日志(building, '夏季干燥失火', '遭受了巨大损失');
                    }
                }
            }
        }
        void autumn()
        {
            pk::list<pk::building @> building_list = pk::get_building_list();
            for (int i = 0; i < building_list.count; i++)
            {
                pk::building @building = building_list[i];
                if (building.facility == 设施_堤防)
                {
                    pk::point pos = building.get_pos();
                    pk::city @city = pk::get_city(pk::get_city_id(pos));
                    if (!city.is_player() and !AI_是否影响)
                        return;
                    if (int(city.public_order) < 城市治安最低值)
                    {
                        int chance = 5 + int((城市治安最低值 - city.public_order) / 5);
                        if (pk::rand_bool(chance))
                        {
                            pk::kill(building, true);
                            pk::create_building(pk::get_facility(设施_堤防), pos, -1);
                            city.next_ekibyou = true;
                            city.update();
                            if (pk::is_valid_person_id(city.get_taishu_id()))
                            {
                                pk::say(pk::encode('堤坝破损了，快，快修好'), pk::get_person(city.get_taishu_id()));
                            }
                            历史日志(pk::city_to_building(city), '秋季江河泛滥', '遭受了巨大损失');
                        }
                    }
                }
            }
        }
        void winter()
        {
            for (int i = 0; i < 城市_末; i++)
            {
                pk::city @city = pk::get_city(i);
                if (!city.is_player() and !AI_是否影响)
                    return;
                if (city.num_devs == 0)
                    return;
                if (int(city.public_order) < 城市治安最低值)
                {
                    int chance = 5 + int((城市治安最低值 - city.public_order) / 5);
                    if (pk::rand_bool(chance))
                    {
                        pk::create_effect(0x40, city.get_pos());
                        int hp = ch::randint(1, int(pk::get_hp(city) * 0.1));
                        int troops = ch::randint(1, int(pk::get_troops(city) * 0.1));
                        pk::add_hp(city, -hp, true);
                        ch::add_troops(city, -troops, true);
                        for (int d = 0; d < 30; d++)
                        {
                            auto t = city.dev[d].building;
                            if (pk::is_alive(t) and pk::rand_bool(50))
                            {
                                pk::create_effect(0x40, city.dev[d].pos);
                                pk::kill(t, true);
                            }
                        }
                        if (pk::is_valid_person_id(city.get_taishu_id()))
                        {
                            pk::say(pk::encode('打雷喽，下雨咯，快收衣服啊'), pk::get_person(city.get_taishu_id()));
                        }
                        历史日志(pk::city_to_building(city), '冬季雷雨天气', '遭受了巨大损失');
                    }
                }
            }
        }
    }

    Main main;
} // namespace 城市灾害事件
