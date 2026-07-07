// ## 2024/03/04 # 黑店小小二 # 进修支持第二第三特技，默认关闭 ##
// ## 2024/02/20 # 黑店小小二 # 君主对话调整 ##
// ## 2022/02/14 # 江东新风 # 部分常量中文化 ##
// ## 2022/02/13 # 江东新风 # 重写函数，进修的特技添加对应能力和适性限制 ##
// ## 2020/09/21 # 江东新风 # ch::add_tp替换 ##
// ## 2020/09/16 # 江东新风 # 使用条件对君主行动状态进行判定 ##
// ## 2020/08/09 # 氕氘氚 # 加入【培养】菜单 ##
/**
원본 제작자 : HoneyBee
수정자 : 바바부부
설명 : 특정 무장에게 랜덤 특기를 부여함. 양자 스크립트 개조
**/

namespace 进修特技
{
    // const array<int> ACTION_COST_LIST = {20, 50, 100};
    // const array<int> GOLD_COST_LIST = {1000, 2000, 5000};
    // const array<int> TP_COST_LIST = {500, 1000, 2000};
    const array<int> ACTION_COST_LIST = 进修特技_ACTION_COST_LIST;
    const array<int> GOLD_COST_LIST = 进修特技_GOLD_COST_LIST;
    const array<int> TP_COST_LIST = 进修特技_TP_COST_LIST;

    // ===========================================
    class Main
    {
        pk::c_bool 进修三特技 = pk::c_bool(true);
        pk::building@ building_;
        // int check_result_;
        array<string> skill_level_list = {"第一", "第二", "第三"};
        pk::list<pk::person@> person_list;
        pk::force@ force_t;
        int ai_select_type = 0;

        Main()
        {
            add_menu();
            pk::bind(202, pk::trigger202_t(onAIRunningOrder));
            pk::bind(260, pk::trigger260_t(进修特技));
        }

        void 进修特技()
        {
            ImGui::Checkbox("开启进修三特技", 进修三特技);
        }

        void onAIRunningOrder(pk::ai_context@ context, pk::building@ base, int cmd)
        {
            if (cmd == 据点AI_进修特技1)
            {
                int base_id = base.get_id();
                pk::force@ force = context.force;
                @force_t = context.force;

                int ap = ACTION_COST_LIST[0];
                int gold = GOLD_COST_LIST[0];
                int tp = TP_COST_LIST[0];
                // 第一特技：2倍行动力（40）；4倍金（2000）；基础要求外2倍技巧
                if (int(context.ap) >= (ap * 2) and int(context.gold) >= (gold * 4) and int(force.tp) >= (tp * 2))
                {
                    pk::person@ person = find_person(base, 0);
                    if (person !is null)
                    {
                        run_order(person, base, 0);
                        ch::remove_idle_person(context, person);
                    }
                }
            }
            if (cmd == 据点AI_进修特技2)
            {
                int base_id = base.get_id();
                pk::force@ force = context.force;
                @force_t = context.force;

                int ap = ACTION_COST_LIST[1];
                int gold = GOLD_COST_LIST[1];
                int tp = TP_COST_LIST[1];
                // 第一特技：2倍行动力（40）；4倍金（2000）；基础要求外2倍技巧
                if (int(context.ap) >= (ap * 2) and int(context.gold) >= (gold * 4) and int(force.tp) >= (tp * 2))
                {
                    pk::person@ person = find_person(base, 1);
                    if (person !is null)
                    {
                        run_order(person, base, 1);
                        ch::remove_idle_person(context, person);
                    }
                }
            }
            if (cmd == 据点AI_进修特技3)
            {
                int base_id = base.get_id();
                pk::force@ force = context.force;
                @force_t = context.force;

                int ap = ACTION_COST_LIST[2];
                int gold = GOLD_COST_LIST[2];
                int tp = TP_COST_LIST[2];
                // 第一特技：2倍行动力（40）；4倍金（2000）；基础要求外2倍技巧
                if (int(context.ap) >= (ap * 2) and int(context.gold) >= (gold * 4) and int(force.tp) >= (tp * 2))
                {
                    pk::person@ person = find_person(base, 2);
                    if (person !is null)
                    {
                        run_order(person, base, 2);
                        ch::remove_idle_person(context, person);
                    }
                }
            }
        }

        void add_menu()
        {
            pk::menu_item item_培养;
            item_培养.menu = cultivate_menu::菜单_培养;
            item_培养.init = pk::building_menu_item_init_t(init);
            item_培养.get_text = cast<pk::menu_item_get_text_t@>(function() { return pk::encode("进修"); });
            item_培养.get_desc = cast<pk::menu_item_get_desc_t@>(function() { return pk::encode("点击展开或收起"); });
            item_培养.handler = pk::menu_item_handler_t(进修_handler);
            pk::add_menu_item(item_培养);

            pk::menu_item item;

            item.menu = cultivate_menu::菜单_培养;
            item.init = pk::building_menu_item_init_t(init);
            item.is_visible = cast<pk::menu_item_is_visible_t@>(function() { return main.isMenuVisible(0); });
            item.is_enabled = cast<pk::menu_item_is_enabled_t@>(function() { return main.isEnabled(0); });
            item.get_text = cast<pk::menu_item_get_text_t@>(function() { return pk::encode("进修第一特技"); });
            item.get_desc = cast<pk::menu_item_get_desc_t@>(function() { return main.getDesc(0); });
            item.handler = cast<pk::menu_item_handler_t@>(function() { return main.handler_进修特技(0); });
            pk::add_menu_item(item);

            item.menu = cultivate_menu::菜单_培养;
            item.init = pk::building_menu_item_init_t(init);
            item.is_visible = cast<pk::menu_item_is_visible_t@>(function() { return main.isMenuVisible(1); });
            item.is_enabled = cast<pk::menu_item_is_enabled_t@>(function() { return main.isEnabled(1); });
            item.get_text = cast<pk::menu_item_get_text_t@>(function() { return pk::encode("进修第二特技"); });
            item.get_desc = cast<pk::menu_item_get_desc_t@>(function() { return main.getDesc(1); });
            item.handler = cast<pk::menu_item_handler_t@>(function() { return main.handler_进修特技(1); });
            pk::add_menu_item(item);

            item.menu = cultivate_menu::菜单_培养;
            item.init = pk::building_menu_item_init_t(init);
            item.is_visible = cast<pk::menu_item_is_visible_t@>(function() { return main.isMenuVisible(2); });
            item.is_enabled = cast<pk::menu_item_is_enabled_t@>(function() { return main.isEnabled(2); });
            item.get_text = cast<pk::menu_item_get_text_t@>(function() { return pk::encode("进修第三特技"); });
            item.get_desc = cast<pk::menu_item_get_desc_t@>(function() { return main.getDesc(2); });
            item.handler = cast<pk::menu_item_handler_t@>(function() { return main.handler_进修特技(2); });
            pk::add_menu_item(item);
        }

        void init(pk::building@ building)
        {
            @building_ = @building;
            person_list = pk::get_idle_person_list(building_);
            // check_result_ = check_avaliable(building, person_list);
        }

        int check_avaliable(pk::building@ building, pk::list<pk::person@> list, int type = 0)
        {
            int action_cost = ACTION_COST_LIST[type];
            int gold_cost = GOLD_COST_LIST[type];
            int tp_cost = TP_COST_LIST[type];

            if (list.count == 0)
                return 1;
            else if (int(pk::get_district(building.get_district_id()).ap) < int(action_cost))
                return 2;
            else if (pk::get_gold(building) < int(gold_cost))
                return 3;
            else if (int(pk::get_force(building.get_force_id()).tp) < int(tp_cost))
                return 4;
            else
                return 0;
        }

        bool isEnabled(int type)
        {
            int check_result_ = check_avaliable(building_, person_list, type);
            if (check_result_ != 0)
                return false;
            else
                return true;
        }

        string getDesc(int type)
        {
            int check_result_ = check_avaliable(building_, person_list, type);
            int action_cost = ACTION_COST_LIST[type];
            int gold_cost = GOLD_COST_LIST[type];
            int tp_cost = TP_COST_LIST[type];

            switch (check_result_)
            {
                case 1:
                    return pk::encode("没有可执行的武将. ");
                case 2:
                    return pk::encode(pk::format("行动力不足 (必须 {} 行动力)", action_cost));
                case 3:
                    return pk::encode(pk::format("资金不足 (至少 {} 资金)", gold_cost));
                case 4:
                    return pk::encode(pk::format("技巧值不足 (至少 {} 技巧)", tp_cost));
                case 0:
                    return pk::encode(pk::format("让武将进修学习{}特技.(消耗：(金{}+技巧{}+行动力{}))", skill_level_list[type], gold_cost, tp_cost, action_cost));
                default:
                    return pk::encode("");
            }
        }

        bool 进修_handler()
        {
            cultivate_menu::培养_展开_当前 = (cultivate_menu::培养_展开_当前 == cultivate_menu::培养_展开_进修特技) ? 0 : cultivate_menu::培养_展开_进修特技;
            return false;
        }

        bool isMenuVisible(int type = 0)
        {
            if (cultivate_menu::培养_展开_当前 != cultivate_menu::培养_展开_进修特技)
                return false;
            if (!pk::is_valid_base_id(building_.get_id()))
                return false;
            if (type > 0 and !进修三特技.v)
                return false;
            return building_.get_force_id() == pk::get_current_turn_force_id();
        }

        bool handler_进修特技(int type)
        {
            int action_cost = ACTION_COST_LIST[type];
            int gold_cost = GOLD_COST_LIST[type];
            int tp_cost = TP_COST_LIST[type];

            if (pk::choose({pk::encode(" 是 "), pk::encode(" 否 ")}, pk::encode(pk::format("是否让所属武将进修学习?\n(技巧点{},金{})", tp_cost, gold_cost)), pk::get_person(武将_文官)) == 1)
            {
                return false;
            }

            bool person_confirm = false;
            // auto person_list = pk::get_idle_person_list(building_);

            pk::person@ monster;
            string monster_name = "";

            while (!person_confirm)
            {
                auto person_sel = pk::person_selector(pk::encode("选择武将"), pk::encode("请选择要进修的武将."), person_list, 1, 1);
                if (person_sel.count == 0)
                    return false;
                @monster = @person_sel[0];
                monster_name = pk::decode(pk::get_name(monster));
                person_confirm = pk::yes_no(pk::encode(pk::format("是否让\x1b[1x{}\x1b[0x进修学习{}特技?", monster_name, skill_level_list[type])));
            }

            run_order(monster, building_, type);

            return true;
        }

        void run_order(pk::person@ person, pk::building@ base, int type = 0)
        {
            int action_cost = ACTION_COST_LIST[type];
            int gold_cost = GOLD_COST_LIST[type];
            int tp_cost = TP_COST_LIST[type];

            string msg = '';
            string person_name = pk::decode(pk::get_name(person));
            int old_skill_id = type == 0 ? person.skill : (type == 1 ? person.skill2 : person.skill3);

            int new_skill_id = person_talent::limit_skill_set(person, type * 20, type * 5, type + 1);
            // person.update();
            pk::core::update_person(person.get_id());
            bool is_king = pk::is_kunshu(person);
            bool is_player = person.is_player();
            pk::person@ king = pk::get_person(pk::get_kunshu_id(person));
            string king_name = pk::decode(pk::get_name(king));
            if (is_player)
                pk::message_box(pk::encode(is_king ? "就让我来学习新特技试试" : "我将以学习的新特技来为主公战斗."), person);

            bool is_valid_skill = pk::is_valid_skill_id2(new_skill_id);

            int color = type == 0 ? 16 : (type == 1 ? 27 : 29);

            if (is_valid_skill)
            {
                if (new_skill_id != old_skill_id)
                {
                    string skill_name = pk::get_name(pk::get_skill(new_skill_id));
                    msg = pk::encode(pk::format("\x1b[2x{}\x1b[0x军的\x1b[1x{}\x1b[0x进修成功，\x1b[{}x{}\x1b[0x特技变为{}", king_name, person_name, color, skill_level_list[type], pk::decode(skill_name)));
                    if (is_player)
                        pk::message_box(pk::encode(pk::format("\x1b[1x{}\x1b[0x{}特技变为{}", person_name, skill_level_list[type], pk::decode(skill_name))));
                }
                else
                {
                    msg = pk::encode(pk::format("\x1b[2x{}\x1b[0x军的\x1b[1x{}\x1b[0x进修失败，未习得新特技", king_name, person_name));
                    if (is_player)
                        pk::message_box(pk::encode(is_king ? " (难道我真的愚钝？\n不行，不能让别人知道)" : "主公，恕臣愚钝，无法学会新特技."), person);
                }
            }
            else
            {
                if (pk::is_valid_skill_id2(old_skill_id))
                {
                    msg = pk::encode(pk::format("\x1b[2x{}\x1b[0x军的\x1b[1x{}\x1b[0x进修失败，原特技也遗忘了...", king_name, person_name));
                    if (is_player)
                        pk::message_box(pk::encode("遭了，原来的特技我也忘了..."), person);
                }
                else
                {
                    msg = pk::encode(pk::format("\x1b[2x{}\x1b[0x军的\x1b[1x{}\x1b[0x进修失败，未习得新特技", king_name, person_name));
                    if (is_player)
                        pk::message_box(pk::encode(is_king ? " (难道我真的愚钝？\n不行，不能让别人知道)" : "主公，恕臣愚钝，无法学会新特技."), person);
                }
            }

            pk::history_log(base.pos, pk::get_force(base.get_force_id()).color, msg);

            auto district = pk::get_district(base.get_district_id());
            pk::add_ap(district, -action_cost);
            ch::add_tp(pk::get_force(base.get_force_id()), -tp_cost, base.get_pos());
            pk::add_gold(base, -gold_cost, true);
            person.action_done = true;
        }

        pk::person@ find_person(pk::building@ building, int type = 0)
        {
            auto person_list = pk::get_idle_person_list(building);
            if (person_list.count > 1)
            {
                ai_select_type = type;
                person_list.sort(function(a, b) {
                    array<int> a_skill_list = {a.skill, a.skill2, a.skill3};
                    array<int> b_skill_list = {b.skill, b.skill2, b.skill3};
                    int a_skill_id = a_skill_list[main.ai_select_type];
                    int b_skill_id = b_skill_list[main.ai_select_type];

                    int a_valid_skill_score = a_skill_id == -1 ? 500 : -100;
                    int b_valid_skill_score = b_skill_id == -1 ? 500 : -100;

                    // int a_skill_level = a_skill is null ? 0 : (a_skill.level * -50);
                    // int b_skill_level = a_skill is null ? 0 : (a_skill.level * -50);

                    return a_valid_skill_score > b_valid_skill_score;
                });
            }

            pk::person@ person = person_list.count > 0 ? person_list[0] : null;

            if (person is null)
                return null;

            array<int> person_skill = {person.skill, person.skill2, person.skill3};
            int skill_id = person_skill[type];
            return pk::is_valid_skill_id2(skill_id) ? null : person;
        }
    }

    Main main;
} // namespace 进修特技