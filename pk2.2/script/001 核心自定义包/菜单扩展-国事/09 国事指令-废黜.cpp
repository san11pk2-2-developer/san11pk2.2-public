// ## 2023/09/04 # 123 # 贸然废立被忠臣讨伐 ##
// ## 2023/09/01 # 123 # 菜单指向修改 ##
// ## 2022/09/06 # 123 # 兼容假想玩家 ##
// ## 2022/08/21 # 123 # 增加更换汉帝机制，有铜雀玉玺折扣 ##
// ## 2020/12/12 # 江东新风 # 修复trace参数报错 ##
// ## 2020/09/21 # 江东新风 # ch::add_tp替换 ##
// ## 2020/08/08 # 氕氘氚 # 加入【国事】菜单 ##
/*
@ 제작자: HoneyBee
@ 내용: 후한황제를 폐위시키고, 세력의 군주가 황제가 됨.
//---------------------------------------------
@ 수정자: 기마책사
@ UPDATE: '18.12.3   / 변경내용: 황제폐위 후 메뉴 초기화 오류 방지 추가
*/

namespace 폐위
{

    // ================ CUSTOMIZE ================

    /*[text=拥立要求行动力 default=100]*/
    const int ACTION_COST = 100;
    /*[text=拥立要求技巧 default=500]*/
    const int TP_COST_拥立新帝 = 500;
    /*[text=废帝要求技巧 default=5000]*/
    const int TP_COST_废帝自立 = 5000;

    // ===========================================

    class Main
    {

        pk::building @building;
        pk::building @kunshu_building;

        pk::city @kunshu_city;
        pk::city @emperor_city;

        pk::force @force;

        pk::person @kunshu;
        pk::person @emperor;
        pk::person @support;

        int ap;
        int _TP_COST_废帝自立;

        Main()
        {

            pk::menu_item item;
            item.menu = state_menu::菜单_国事;
            // ch::u8debug(pk::format("menu: fei chu {}", state_menu::菜单_国事));
            item.init = pk::building_menu_item_init_t(init);
            item.is_visible = pk::menu_item_is_visible_t(isVisible);
            item.is_enabled = pk::menu_item_is_enabled_t(isEnabled);
            item.get_text = pk::menu_item_get_text_t(getText);
            item.get_desc = pk::menu_item_get_desc_t(getDesc);
            item.handler = pk::menu_item_handler_t(handler);
            pk::add_menu_item(item);
        }

        void init(pk::building @building)
        {
            @building = @building;
            @force = pk::get_force(building.get_force_id());
            @kunshu = pk::get_person(pk::get_kunshu_id(building));
            @kunshu_building = pk::get_building(kunshu.service);
            @kunshu_city = pk::building_to_city(kunshu_building);
            @emperor = pk::get_person(pk::get_scenario().emperor);
            ap = pk::get_district(pk::get_district_id(force, 1)).ap;
            if (emperor is null)
                return;
            else
            {
                // 황제의 SUPPORT(황후,환관)을 설정
                if (emperor.get_id() == 武将_献帝)
                    @support = pk::get_person(武将_皇后);
                else if (emperor.get_id() == 武将_少帝)
                    @support = pk::get_person(武将_宦官);
                else if (emperor.get_id() == 武将_灵帝)
                {
                    switch (pk::rand(2))
                    {
                    case 0:
                        @support = pk::get_person(武将_张让);
                        break;
                    case 1:
                        @support = pk::get_person(武将_蹇硕);
                        break;
                    }
                }
                @emperor_city = pk::building_to_city(pk::hex_object_to_building(pk::get_hex_object(emperor.location)));
            }
            pk::item @玉玺 = pk::get_item(宝物_玉玺);
            pk::item @铜雀 = pk::get_item(宝物_铜雀);
            _TP_COST_废帝自立 = TP_COST_废帝自立;
            if (玉玺.owner == kunshu.get_id())
            {
                _TP_COST_废帝自立 -= int(TP_COST_废帝自立 / 2);
            }
            if (铜雀.owner == kunshu.get_id())
            {
                _TP_COST_废帝自立 -= int(TP_COST_废帝自立 / 4);
            }
        }

        string getText()
        {
            return pk::encode("废黜");
        }

        string getDesc()
        {
            if (pk::get_scenario().event == 事件_全部发生 and
                (kunshu.get_id() == 武将_曹操 or kunshu.get_id() == 武将_刘备))
                return pk::encode("史实下曹刘不能贸然废立.");
            else if (!pk::is_protecting_the_emperor(force) or force.title == 爵位_皇帝)
                return pk::encode("没有拥立东汉皇帝.");
            else if (emperor_city.get_id() != kunshu.service)
                return pk::encode("君主需和东汉皇帝在同一城市.");
            else if (kunshu_city.get_id() != kunshu.service)
                return pk::encode("只能在君主所在城市实行.");
            else if (pk::is_absent(kunshu) or pk::is_unitize(kunshu) or kunshu.action_done)
                return pk::encode("君主已行动或不在城市中.");
            // else if (force.tp < TP_COST1)
            // 	return pk::encode(pk::format("技巧P不足.(技巧P {})", TP_COST1));
            else if (ap < ACTION_COST)
                return pk::encode(pk::format("行动力不足 (至少 {} 行动力)", ACTION_COST));
            else
                return pk::encode("行废立之事");
        }

        bool isVisible()
        {
            if (emperor is null)
                return false;
            else if (!pk::is_protecting_the_emperor(force) or force.title == 爵位_皇帝)
                return false;
            return true;
        }

        bool isEnabled()
        {
            if (emperor is null)
                return false;
            else if (pk::get_scenario().event == 事件_全部发生 and
                     (kunshu.get_id() == 武将_曹操 or kunshu.get_id() == 武将_刘备))
                return false;
            else if (!pk::is_protecting_the_emperor(force) or force.title == 爵位_皇帝)
                return false;
            else if (emperor_city.get_id() != kunshu.service)
                return false;
            else if (kunshu_city.get_id() != kunshu.service)
                return false;
            else if (pk::is_absent(kunshu) or pk::is_unitize(kunshu) or kunshu.action_done)
                return false;
            // else if (force.tp < TP_COST1) return false;
            else if (ap < ACTION_COST)
                return false;
            return true;
        }

        pk::random randint(pk::rand());

        bool handler()
        {

            if (pk::choose({pk::encode("  是  "), pk::encode("  否  ")}, pk::encode("天子无能，是否行废立之事?\n"),
                           kunshu) == 1)
            {
                return false;
            }
            string kunshu_name = pk::decode(pk::get_name(kunshu));
            int kunshu_0 = kunshu.get_id();

            array<string> action_name = {pk::encode(pk::format("拥立新帝(技巧{})", TP_COST_拥立新帝)),
                                         pk::encode("取消")};
            if (kunshu.kanshitsu != 汉室_重视)
            {
                action_name.insertAt(0, pk::encode(pk::format("废帝自立(技巧{})", _TP_COST_废帝自立)));
            }

            int select = pk::choose(pk::encode("(那么，要怎么做呢)"), action_name);

            if ((action_name.length == 2 and select == 1) or (action_name.length == 3 and select == 2))
            {
                pk::message_box(pk::encode("（还是先缓缓吧）"), kunshu);
                return true;
            }

            if ((action_name.length == 2 and select == 0) or (action_name.length == 3 and select == 1))
            {
                if (int(force.tp) < int(TP_COST_拥立新帝))
                {
                    pk::message_box(pk::encode(pk::format("技巧P不足{}.", TP_COST_拥立新帝)));
                    return false;
                }
                // 拥立新帝
                pk::scene(pk::scene_t(scene_拥立_0));
                string e1 = pk::decode(pk::get_name(emperor));
                emperor.sei = pk::get_person(pk::rand(670)).mei;
                emperor.birth = pk::get_year() - 7;
                emperor.death = emperor.birth + randint(50, 75);
                emperor.update();
                string e2 = pk::decode(pk::get_name(emperor));
                pk::history_log(force.get_pos(), force.color,
                                pk::encode(pk::format("\x1b[1x{}\x1b[0x废\x1b[1x{}\x1b[0x为庶人,另选宗室为帝,尊号\x1b["
                                                      "1x{}\x1b[0x,其权势盈天，诸侯不敢侧目.",
                                                      kunshu_name, e1, e2)));
                pk::message_box(pk::encode("士兵增加了\x1b[1x10000\x1b[0x."));
                ch::add_troops(kunshu_city, 10000, true);
                pk::message_box(pk::encode("气力增加了\x1b[1x50\x1b[0x."));
                pk::add_energy(kunshu_city, 50, true);
                ch::add_tp(force, -TP_COST_拥立新帝, force.get_pos());
            }
            else if (action_name.length == 3 and select == 0)
            {
                if (int(force.tp) < int(_TP_COST_废帝自立))
                {
                    pk::message_box(pk::encode(pk::format("技巧P不足{}.", _TP_COST_废帝自立)));
                    return false;
                }
                pk::scene(pk::scene_t(scene_自立_0));
                pk::kill(emperor, kunshu, kunshu_building, null, 0);
                force.title = 爵位_皇帝;
                kunshu.rank = 80; // 兼容汉官
                kunshu.update();
                // 국호 설정
                pk::select_kokugou(force, -1);
                force.update();
                pk::create_effect(0x51, kunshu_building.pos);
                pk::message_box(pk::encode(pk::format("\x1b[1x{}\x1b[0x废汉称帝了.", kunshu_name)));
                ch::add_tp(force, -5000, force.get_pos());
            }

            // 获取太守列表
            pk::list<pk::person @> list_t = pk::get_person_list(force, pk::mibun_flags(身份_太守));
            list_t.sort(function(a, b) {
                return a.stat[武将能力_魅力] > b.stat[武将能力_魅力]; // 按魅力排序
            });
            if (list_t.count > 0)
            {
                for (int i = 0; i < list_t.count; i++)
                {
                    pk::person @person = list_t[i];
                    if (person.kanshitsu != 汉室_重视)
                        continue;
                    if (person.service >= 城市_末)
                        continue;
                    if (pk::is_fuufu(person, kunshu) or pk::is_gikyoudai(person, kunshu))
                        continue;
                    int chance = 20 + int(pk::get_aishou_distance(person, kunshu) / 5) +
                                 (pk::is_dislike(person, kunshu_0) ? 20 : 0) +
                                 (person.character == 性格_莽撞 ? 10 : 0) + (person.ambition == 野心_高 ? 25 : 0) +
                                 (person.ambition == 野心_较高 ? 20 : 0) + (pk::is_like(person, kunshu_0) ? -20 : 0) +
                                 (pk::is_ketsuen(person, kunshu_0) ? -50 : 0);

                    if (!pk::rand_bool(pk::max(chance, 0)))
                        continue;
                    pk::message_box(
                        pk::encode(pk::format("\x1b[1x{}\x1b[0x竟敢贸然废立天子，随我起兵讨伐!", kunshu_name)), person);
                    pk::force @force_new = pk::rise(person, false); // 被抽中的太守独立
                    五贼外交(force_new.get_id(), -50, -50, -50, -50, -50);
                    force_new.title = 7 + pk::rand(1); // 爵位随机
                    force_new.update();
                    pk::history_log(force_new.get_pos(), force_new.color,
                                    pk::encode(pk::format("\x1b[1x{}\x1b[0x起兵讨伐\x1b[1x{}\x1b[0x.",
                                                          pk::decode(pk::get_name(person)), kunshu_name)));
                }
            }
            // 忠诚度变动
            for (int i = 0; i < 武将_末; i += 1)
            {
                pk::person @person_0 = pk::get_person(i);
                if (person_0 !is null and pk::is_alive(person_0) and person_0.get_force_id() == kunshu.get_force_id())
                {
                    if (pk::is_gikyoudai(person_0, kunshu_0) or pk::is_fuufu(person_0, kunshu_0) or
                        pk::is_like(person_0, kunshu_0))
                        continue;

                    if (pk::is_dislike(person_0, kunshu_0))
                        pk::add_loyalty(person_0, -50);

                    if (person_0.kanshitsu == 汉室_重视)
                        pk::add_loyalty(person_0, -15);

                    else if (person_0.kanshitsu == 汉室_无视)
                    {
                        pk::add_loyalty(person_0, 15);
                    }
                }
            }
            // 행동력 감소
            auto district = pk::get_district(pk::get_district_id(force, 1));
            pk::add_ap(district, -ACTION_COST);

            kunshu.action_done = true;

            return true;
        }

        void scene_自立_0()
        {
            int pause = int(pk::option["MessagePause"]);
            pk::option["MessagePause"] = 100;
            pk::message_box(pk::encode("我得借此机会废黜皇帝, 夺取江山."), kunshu);
            pk::event::cutin(18); // 컷인: 걸음걸이
            pk::event::move_screen(emperor_city.get_pos(), 2000);
            pk::event::diplomacy(emperor, support, kunshu, pk::event::diplomacy_t(scene_自立_1));
            pk::event::move_screen(kunshu_city.get_pos(), 2000);

            pk::message_box(pk::encode("从今天起朕就是这个国家的皇帝!"), kunshu);
            pk::event::cutin(21); // 컷인: 병사환호

            pk::option["MessagePause"] = 100;
        }

        void scene_自立_1()
        {
            string kunshu_name = pk::decode(pk::get_name(kunshu));
            string caller = pk::decode(kunshu.sei) + "爱卿";
            pk::message_box(pk::encode(pk::format("\x1b[1x{}\x1b[0x, 今天来有何贵干?", caller)), emperor);
            pk::message_box(pk::encode("臣觉得您已经不配做这个皇帝了!"), kunshu);
            pk::message_box(pk::encode("以后由我来治理这个国家!"), kunshu);
            pk::message_box(pk::encode("原来你也是个逆贼..."), emperor);
            pk::message_box(pk::encode(pk::format("陛下, 如果你忤逆了\x1b[1x{}\x1b[0x, 将会酿成大祸.", kunshu_name)),
                            support);
            pk::message_box(pk::encode("............"), emperor);
        }
        void scene_拥立_0()
        {
            int pause = int(pk::option["MessagePause"]);
            pk::option["MessagePause"] = 100;
            pk::event::cutin(18); // 컷인: 걸음걸이
            pk::event::move_screen(emperor_city.get_pos(), 2000);
            pk::event::diplomacy(emperor, support, kunshu, pk::event::diplomacy_t(scene_拥立_1));
            pk::event::move_screen(kunshu_city.get_pos(), 2000);
            pk::event::cutin(21); // 컷인: 병사환호
            pk::option["MessagePause"] = 100;
        }
        void scene_拥立_1()
        {
            string kunshu_name = pk::decode(pk::get_name(kunshu));
            pk::message_box(pk::encode(pk::format("\x1b[1x{}\x1b[0x, 今天来有何贵干?", kunshu_name)), emperor);
            pk::message_box(pk::encode("臣奉先帝遗诏，废尔为庶人!"), kunshu);
            pk::message_box(pk::encode("朕何罪之有..."), emperor);
            pk::message_box(pk::encode(pk::format("陛下, 如果你忤逆了\x1b[1x{}\x1b[0x, 将会酿成大祸.", kunshu_name)),
                            support);
            pk::message_box(pk::encode("............"), emperor);
        }
        void 五贼外交(int force_id, int 羌, int 越, int 乌, int 蛮, int 贼)
        {
            // pk::add_relations(force_t.get_id(),force_t.get_id(),100);
            pk::add_relations(force_id, pk::get_person(武将_羌头目).get_force_id(), 羌);
            pk::add_relations(force_id, pk::get_person(武将_山越头目).get_force_id(), 越);
            pk::add_relations(force_id, pk::get_person(武将_乌丸头目).get_force_id(), 乌);
            pk::add_relations(force_id, pk::get_person(武将_南蛮头目).get_force_id(), 蛮);
            pk::add_relations(force_id, pk::get_person(武将_贼将).get_force_id(), 贼);
        }
    } Main main;
} // namespace 폐위