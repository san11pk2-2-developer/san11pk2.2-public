// ## 2024/03/03 # 黑店小小二 # 添加history_log ##
// ## 2023/09/04 # 123 # 贸然称帝会被讨伐 ##
// ## 2023/09/01 # 123 # 菜单指向修改 ##
// ## 2022/09/06 # 123 # 兼容假想玩家 ##
// ## 2022/08/21 # 123 # 称帝有铜雀玉玺折扣 ##
// ## 2021/12/06 # 江东新风 # 选择国号窗口优化 ##
// ## 2020/12/12 # 江东新风 # 修复trace参数报错 ##
// ## 2020/09/21 # 江东新风 # ch::add_tp替换 ##
// ## 2020/08/08 # 氕氘氚 # 加入【国事】菜单 ##
// ## 2020/08/01 #江东新风#修复君主不在时可以无条件称帝的bug，禁止港口称帝##
// @@ 2020/03/01 @海盗五号@可以使用8000技巧点称帝@@
/*
@ 龄鱗諒: ryan_knight_12걸@베돝巧뵀
@ 綱츠: 랴丽몇앴菱접槨뒨，옵宅綠唐莖綾롸磎예쟉，쏭唐宁늴샙삔。
//---------------------------------------------

*/

namespace 国事指令_称帝
{

    /*[text=行动力 default=100]*/
    const int ACTION_COST = 100;
    /*[text=基础技巧 default=8000]*/
    const int TP_COST = 8000;

    // ===========================================

    class Main
    {

        pk::building @building_;
        pk::building @kunshu_building;

        pk::city @kunshu_city;
        pk::city @emperor_city;

        pk::force @force_;

        pk::person @kunshu_;
        pk::person @emperor;
        pk::person @support;

        int _TP_COST;

        Main()
        {
            pk::menu_item item;
            item.menu = state_menu::菜单_国事;
            // ch::u8debug(pk::format("menu: tui wei {}", state_menu::菜单_国事));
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
            @building_ = @building;
            @force_ = pk::get_force(building_.get_force_id());
            @kunshu_ = pk::get_person(pk::get_kunshu_id(building_));
            @kunshu_building = pk::get_building(kunshu_.service);
            @kunshu_city = pk::building_to_city(kunshu_building);
            @emperor = pk::get_person(pk::get_scenario().emperor);
            _TP_COST = TP_COST;
            pk::item @玉玺 = pk::get_item(宝物_玉玺);
            pk::item @铜雀 = pk::get_item(宝物_铜雀);
            if (玉玺.owner == kunshu_.get_id())
            {
                _TP_COST -= int(TP_COST / 2);
            }
            if (铜雀.owner == kunshu_.get_id())
            {
                _TP_COST -= int(TP_COST / 4);
            }
            if (emperor is null)
                return;
            else
            {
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
        }

        string getText()
        {
            return pk::encode("称帝");
        }

        string getDesc()
        {
            if (pk::get_scenario().event == 事件_全部发生 and pk::get_scenario().emperor != -1 and
                (kunshu_.get_id() == 武将_曹操 or kunshu_.get_id() == 武将_刘备))
                return pk::encode("史实下曹刘不能贸然废立.");
            else if (pk::get_scenario().event != 事件_无 and pk::get_scenario().emperor != -1 and
                     kunshu_.kanshitsu == 汉室_重视)
                return pk::encode("史实下重视汉室不能贸然称帝.");
            else if (pk::is_protecting_the_emperor(force_))
                return pk::encode("拥立东汉皇帝，请执行废黜.");
            else if (kunshu_city.get_id() != kunshu_.service)
                return pk::encode("只能在君主所在城市实行.");
            else if (pk::is_absent(kunshu_) or pk::is_unitize(kunshu_) or kunshu_.action_done)
                return pk::encode("君主已行动或不在城市中.");
            else if (int(force_.tp) < int(_TP_COST))
                return pk::encode(pk::format("技巧P不足.(技巧P {})", _TP_COST));
            else if (pk::get_district(pk::get_district_id(force_, 1)).ap < ACTION_COST)
                return pk::encode(pk::format("行动力不足 (必须 {} 行动力)", ACTION_COST));
            else
                return pk::encode(pk::format("称帝需要(技巧P{})", _TP_COST));
        }

        bool isVisible()
        {
            if (force_.title == 爵位_皇帝)
                return false;
            if (kunshu_building.get_id() >= 城市_末)
                return false;
            if (building_.get_id() != kunshu_.service)
                return false;
            return true;
        }

        bool isEnabled()
        {
            if (pk::get_scenario().event == 事件_全部发生 and pk::get_scenario().emperor != -1 and
                (kunshu_.get_id() == 武将_曹操 or kunshu_.get_id() == 武将_刘备))
                return false;
            else if (pk::get_scenario().event != 事件_无 and pk::get_scenario().emperor != -1 and
                     kunshu_.kanshitsu == 汉室_重视)
                return false;
            else if (pk::is_protecting_the_emperor(force_))
                return false;
            else if (kunshu_city.get_id() != kunshu_.service)
                return false;
            else if (pk::is_absent(kunshu_) or pk::is_unitize(kunshu_) or kunshu_.action_done)
                return false;
            else if (int(force_.tp) < int(_TP_COST))
                return false;
            else if (pk::get_district(pk::get_district_id(force_, 1)).ap < ACTION_COST)
                return false;
            return true;
        }

        bool handler()
        {

            if (pk::choose({pk::encode("  是  "), pk::encode("  否  ")},
                           pk::encode(pk::format("我借此机会,做一回皇帝,有何不妥?\n(技巧P{})", _TP_COST)),
                           kunshu_) == 1)
                return false;

            string kunshu_name = pk::decode(pk::get_name(kunshu_));

            // 후한 황제와의 대화
            pk::scene(pk::scene_t(scene_폐위));

            force_.title = 爵位_皇帝;
            kunshu_.rank = 官职_无; // 兼容汉官
            kunshu_.update();
            int kunshu_0 = kunshu_.get_id();
            // 국호 설정
            pk::select_kokugou(force_, -1);
            force_.update();
            // 讨伐惩罚：手下重视汉室的太守会讨伐
            if (emperor is null)
            {
                // 无惩罚，后续判定势力是否首位称帝
            }
            else
            {
                // 获取太守列表
                pk::list<pk::person @> list_t = pk::get_person_list(force_, pk::mibun_flags(身份_太守));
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
                        if (person.service < 城市_末)
                            continue;
                        if (pk::is_fuufu(person, kunshu_) or pk::is_gikyoudai(person, kunshu_))
                            continue;
                        int chance =
                            20 + int(pk::get_aishou_distance(person, kunshu_) / 5) +
                            (pk::is_dislike(person, kunshu_0) ? 20 : 0) + (person.character == 性格_莽撞 ? 10 : 0) +
                            (person.ambition == 野心_高 ? 25 : 0) + (person.ambition == 野心_较高 ? 20 : 0) +
                            (pk::is_like(person, kunshu_0) ? -20 : 0) + (pk::is_ketsuen(person, kunshu_0) ? -50 : 0);

                        if (!pk::rand_bool(pk::max(chance, 0)))
                            continue;
                        pk::message_box(
                            pk::encode(pk::format("\x1b[1x{}\x1b[0x竟敢贸然废立天子，随我起兵讨伐!", kunshu_name)),
                            person);
                        pk::force @force_new = pk::rise(person, false); // 被抽中的太守独立
                        // list_t[i].rank == 80;
                        person.update();
                        五贼外交(force_new.get_id(), -50, -50, -50, -50, -50);
                        force_new.title = 7 + pk::rand(1); // 爵位随机
                        force_new.update();
                        pk::history_log(force_new.get_pos(), force_new.color,
                                        pk::encode(pk::format("\x1b[1x{}\x1b[0x起兵讨伐\x1b[1x{}\x1b[0x.",
                                                              pk::decode(pk::get_name(person)), kunshu_name)));
                    }
                }
            }

            for (int i = 0; i < 武将_末; i += 1)
            {
                pk::person @person_0 = pk::get_person(i);
                if (person_0 !is null and pk::is_alive(person_0) and person_0.get_force_id() == kunshu_.get_force_id())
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

            auto district = pk::get_district(pk::get_district_id(force_, 1));
            pk::add_ap(district, -ACTION_COST);

            ch::add_tp(force_, -_TP_COST, force_.get_pos());

            string str = pk::encode(pk::format("\x1b[1x{}军\x1b[0x的\x1b[2x{}\x1b[0x称帝了.",
                                               pk::decode(pk::get_name(force_)), kunshu_name));
            pk::message_box(str);

            pk::create_effect(0x51, kunshu_building.pos); // 이펙트효과

            kunshu_.action_done = true;

            pk::history_log(kunshu_.pos, force_.color, str);

            return true;
        }

        void scene_폐위()
        {
            int pause = int(pk::option["MessagePause"]);
            pk::option["MessagePause"] = 100;
            pk::event::cutin(-52); // 컷인: 병사환호
            pk::message_box(pk::encode("今后,朕来治理这个国家!"), kunshu_);
            pk::option["MessagePause"] = 100;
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
    }

    Main main;
} // namespace 国事指令_称帝