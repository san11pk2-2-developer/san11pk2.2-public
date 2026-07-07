// ## 2024/04/14 # 铃 # 完全汉化,优化逻辑.参数等 ##
// ## 2022/02/14 # 江东新风 # 部分常量中文化 ##
// ## 2022/02/01 # 江东新风 # 挑衅成功率参考伪报稍加改动,短期多次挑衅成功率大幅下降 ##
// ## 2022/01/29 # 江东新风 # 挑衅成功率参考扰乱，挑衅目标改为城中所有武将，城中武将过少时成功率大幅下降，论客优势 ##
// ## 2021/10/24 # 江东新风 # 将pk::add_troops换成ch::add_troops以修正显示错误 ##
// ## 2021/03/02 # 江东新风 # 将特殊地名重建的改写，cpp里调用kill_building都需要这样设定 ##
// ## 2021/01/14 # 江东新风 # 修复参数重名错误 ##
// ## 2021/01/05 # 江东新风 # 为攻城计略添加特殊地名设施争夺 ##
// ## 2020/12/19 # 江东新风 # 修复无目标和气力不足可用奇袭的bug ##
// ## 2020/10/30 # 江东新风 # 同步马术书大神的更新 ##
// ## 2020/09/21 # 江东新风 # ch::add_tp替换 ##
// ## 2020/08/16 # 氕氘氚  ##

namespace 部队指令_部队计略
{
    const bool 计略_特技_设置 = true;

    const bool 菜单_计略_启用 = true;
    /*[text=开启_奇袭 default=true]*/
    const bool 计略_奇袭_启用 = false;

    /*[text=开启_挑衅 default=true]*/
    // const bool 计略_挑衅_启用 = true;
    /*[text=开启_挑衅舌战 default=true]*/
    const bool 计略_挑衅_舌战启用 = false;
    /*[text=观看挑衅舌战 default=true]*/
    const bool 计略_挑衅_舌战观看 = false;

    /*[text=开启_落石 default=true]*/
    const bool 计略_落石_启用 = false;

    /*[text=开启_鼓舞 default=true]*/
    const bool 计略_鼓舞_启用 = true;
    /*[text=开启_大鼓舞 default=true]*/
    const bool 计略_大鼓舞_启用 = true;
    /*[text=开启_回归 default=true]*/
    const bool 计略_回归_启用 = true;

    /*[text=奇袭耗气 default=25 min=1 max=200]*/
    const int ENERGY_COST_奇袭 = 30;
    /*[text=落石耗气 default=20 min=1 max=200]*/
    const int ENERGY_COST_落石 = 50;
    /*[text=挑衅耗气 default=20 min=1 max=200]*/
    const int ENERGY_COST_挑衅 = 30;
    /*[text=挑衅舌战耗气 default=10 min=1 max=200]*/
    const int ENERGY_COST_挑衅舌战 = 20;
    /*[text=破坏耗气 default=20 min=1 max=200]*/
    const int ENERGY_COST_破坏 = 50;
    /*[text=鼓舞耗气 default=30 min=1 max=200]*/
    const int ENERGY_COST_鼓舞 = 50;
    /*[text=大鼓舞耗气 default=65 min=1 max=200]*/
    const int ENERGY_COST_大鼓舞 = 80;
    /*[text=回归耗气 default=80 min=1 max=200]*/
    const int ENERGY_COST_回归 = 100;

    /*[text=奇袭移动比例 default=0.6 min=0.1 max=2.0]*/
    const float 奇袭_移动力 = 0.6f;

    //---------------------------------------------------------------------------------------

    class Main
    {
        Main()
        {
            // 부대 경험치 획득 트리거
            unit_debate_list.clear();
            pk::bind(173, pk::trigger173_t(onUnitExpAdd));
            pk::bind(111, pk::trigger111_t(onTurnStart));
            pk::bind(112, pk::trigger112_t(onTurnEnd));
            pk::bind(102, pk::trigger102_t(onGameInit));

            add_menu_stragety();
        }

        pk::unit @src_unit;
        pk::unit @dst_unit;
        pk::point old_pos;
        pk::point src_pos_;
        pk::point dst_pos_;

        pk::unit @src_unit_debate;
        pk::unit @dst_unit_debate;

        pk::list<pk::unit @> unit_debate_list;
        int debate_result;

        void add_menu_stragety()
        {
            //-------------------------------------------------------------
            if (菜单_计略_启用)
            {
                if (计略_落石_启用)
                {
                    pk::menu_item 计略_落石;
                    计略_落石.menu = 菜单_部队计略;
                    计略_落石.init = pk::unit_menu_item_init_t(init);
                    计略_落石.get_text = pk::menu_item_get_text_t(getText_计略_落石);
                    计略_落石.get_desc = pk::menu_item_get_desc_t(getDesc_计略_落石);
                    计略_落石.is_visible = pk::menu_item_is_visible_t(isVisible_计略_落石);
                    计略_落石.is_enabled = pk::menu_item_is_enabled_t(isEnabled_计略_落石);
                    计略_落石.get_targets = pk::unit_menu_item_get_targets_t(getTargets_计略_落石);
                    计略_落石.get_chance = pk::unit_menu_item_get_chance_t(getChance_落石);
                    计略_落石.handler = pk::unit_menu_item_handler_t(handler_计略_落石);
                    pk::add_menu_item(计略_落石);
                }

                if (计略_奇袭_启用)
                {
                    pk::menu_item 计略_奇袭;
                    计略_奇袭.menu = 菜单_部队计略;
                    计略_奇袭.init = pk::unit_menu_item_init_t(init);
                    计略_奇袭.get_text = pk::menu_item_get_text_t(getText_计略_奇袭);
                    计略_奇袭.get_desc = pk::menu_item_get_desc_t(getDesc_计略_奇袭);
                    计略_奇袭.is_visible = pk::menu_item_is_visible_t(isVisible_计略_奇袭);
                    计略_奇袭.is_enabled = pk::menu_item_is_enabled_t(isEnabled_计略_奇袭);
                    计略_奇袭.get_targets = pk::unit_menu_item_get_targets_t(getTargets_计略_奇袭);
                    计略_奇袭.get_chance = pk::unit_menu_item_get_chance_t(getChance_100);
                    计略_奇袭.handler = pk::unit_menu_item_handler_t(handler_计略_奇袭);
                    pk::add_menu_item(计略_奇袭);
                }

                if (false /*计略_挑衅_启用*/)
                {
                    pk::menu_item 计略_挑衅;
                    计略_挑衅.menu = 菜单_部队计略;
                    计略_挑衅.init = pk::unit_menu_item_init_t(init);
                    计略_挑衅.get_text = pk::menu_item_get_text_t(getText_计略_挑衅);
                    计略_挑衅.get_desc = pk::menu_item_get_desc_t(getDesc_计略_挑衅);
                    计略_挑衅.is_visible = pk::menu_item_is_visible_t(isVisible_计略_挑衅);
                    计略_挑衅.is_enabled = pk::menu_item_is_enabled_t(isEnabled_计略_挑衅);
                    计略_挑衅.get_targets = pk::unit_menu_item_get_targets_t(getTargets_计略_挑衅);
                    计略_挑衅.get_chance = pk::unit_menu_item_get_chance_t(getChance_挑衅);
                    计略_挑衅.handler = pk::unit_menu_item_handler_t(handler_计略_挑衅);
                    pk::add_menu_item(计略_挑衅);
                }

                if (计略_鼓舞_启用)
                {
                    pk::menu_item 计略_鼓舞;
                    计略_鼓舞.menu = 菜单_部队计略;
                    计略_鼓舞.init = pk::unit_menu_item_init_t(init);
                    计略_鼓舞.get_text = pk::menu_item_get_text_t(getText_计略_鼓舞);
                    计略_鼓舞.get_desc = pk::menu_item_get_desc_t(getDesc_计略_鼓舞);
                    计略_鼓舞.is_visible = pk::menu_item_is_visible_t(isVisible_计略_鼓舞);
                    计略_鼓舞.is_enabled = pk::menu_item_is_enabled_t(isEnabled_计略_鼓舞);
                    计略_鼓舞.get_targets = pk::unit_menu_item_get_targets_t(getTargets_计略_鼓舞);
                    计略_鼓舞.get_chance = pk::unit_menu_item_get_chance_t(getChance_100);
                    计略_鼓舞.handler = pk::unit_menu_item_handler_t(handler_计略_鼓舞);
                    pk::add_menu_item(计略_鼓舞);
                }

                // 大鼓舞 : 대상+주위부대 기력 회복
                if (计略_大鼓舞_启用)
                {
                    pk::menu_item 计略_大鼓舞;
                    计略_大鼓舞.menu = 菜单_部队计略;
                    计略_大鼓舞.init = pk::unit_menu_item_init_t(init);
                    计略_大鼓舞.get_text = pk::menu_item_get_text_t(getText_计略_大鼓舞);
                    计略_大鼓舞.get_desc = pk::menu_item_get_desc_t(getDesc_计略_大鼓舞);
                    计略_大鼓舞.is_visible = pk::menu_item_is_visible_t(isVisible_计略_大鼓舞);
                    计略_大鼓舞.is_enabled = pk::menu_item_is_enabled_t(isEnabled_计略_大鼓舞);
                    计略_大鼓舞.get_targets = pk::unit_menu_item_get_targets_t(getTargets_计略_大鼓舞);
                    计略_大鼓舞.get_chance = pk::unit_menu_item_get_chance_t(getChance_100);
                    计略_大鼓舞.handler = pk::unit_menu_item_handler_t(handler_计略_大鼓舞);
                    pk::add_menu_item(计略_大鼓舞);
                }

                // 回归 : 기력 대폭 启用하여 행동완료 아군부대 재행동
                if (计略_回归_启用)
                {
                    pk::menu_item 计略_回归;
                    计略_回归.menu = 菜单_部队计略;
                    计略_回归.init = pk::unit_menu_item_init_t(init);
                    计略_回归.get_text = pk::menu_item_get_text_t(getText_计略_回归);
                    计略_回归.get_desc = pk::menu_item_get_desc_t(getDesc_计略_回归);
                    计略_回归.is_visible = pk::menu_item_is_visible_t(isVisible_计略_回归);
                    计略_回归.is_enabled = pk::menu_item_is_enabled_t(isEnabled_计略_回归);
                    计略_回归.get_targets = pk::unit_menu_item_get_targets_t(getTargets_计略_回归);
                    计略_回归.get_chance = pk::unit_menu_item_get_chance_t(getChance_100);
                    计略_回归.handler = pk::unit_menu_item_handler_t(handler_计略_回归);
                    pk::add_menu_item(计略_回归);
                }
            }
        }

        void onUnitExpAdd(pk::unit @unit, int type)
        {
            if (pk::is_campaign() or pk::is_mission_running())
                return;
            if (!ch::get_set_p(0).get_mod_set(部队计略扩展_开关))
                return;

            if (unit_debate_list.contains(unit) and src_unit_debate !is null and pk::is_alive(src_unit_debate) and dst_unit_debate !is null and pk::is_alive(dst_unit_debate))
            {
                pk::scene(pk::scene_t(scene_挑衅舌战));
                func_debate_result();

                unit_debate_list.clear();
            }
        }
        void onTurnStart(pk::force @force)
        {
            if (pk::is_campaign() or pk::is_mission_running())
                return;
            if (!ch::get_set_p(0).get_mod_set(部队计略扩展_开关))
                return;
            unit_debate_list.clear();
        }
        void onTurnEnd(pk::force @force)
        {
            if (pk::is_campaign() or pk::is_mission_running())
                return;
            if (!ch::get_set_p(0).get_mod_set(部队计略扩展_开关))
                return;
            unit_debate_list.clear();
        }
        void onGameInit()
        {
            if (pk::is_campaign() or pk::is_mission_running())
                return;
            if (!ch::get_set_p(0).get_mod_set(部队计略扩展_开关))
                return;
            unit_debate_list.clear();
        }

        //---------------------------------------------------------------------------

        void init(pk::unit @unit, pk::point src_pos)
        {
            @src_unit = @unit;
            src_pos_ = src_pos;
        }

        int getChance_100(pk::point dst_pos)
        {
            return 100;
        }

        bool func_priority(pk::point dst_pos)
        {
            if (!计略_特技_设置)
                return false;

            if (src_unit.has_skill(特技_神算))
                return true;

            pk::unit @dst_unit = pk::get_unit(dst_pos);
            if (pk::is_alive(dst_unit))
            {
                if (src_unit.has_skill(特技_虚实) and (src_unit.attr.stat[部队能力_智力] > dst_unit.attr.stat[部队能力_智力]))
                    return true;
            }
            else if (!pk::is_alive(dst_unit) and pk::get_building(dst_pos) is null and src_unit.has_skill(特技_虚实))
                return true;

            return false;
        }

        int func_range_add()
        {
            if (!计略_特技_设置)
                return 0;

            if (src_unit.has_skill(特技_鬼谋))
                return 1;

            return 0;
        }

        //---------------------------------------------------------------------------

        bool call_stragety_chance(pk::point dst_pos, int strategy_id)
        {
            int chance = (pk::int_bool(cast<pk::func206_t>(pk::get_func(206))(src_unit, src_pos_, dst_pos, strategy_id))).first;
            return pk::rand_bool(chance);
        }

        //---------------------------------------------------------------------------
        // 落石 计略_落石
        //---------------------------------------------------------------------------

        int getChance_落石(pk::point dst_pos)
        {
            return 100;
        }

        string getText_计略_落石()
        {
            return pk::encode(pk::format("落石 ({})", batt::get_strtegy_energy_cost(src_unit, ENERGY_COST_落石)));
        }

        string getDesc_计略_落石()
        {
            if (src_unit.energy < batt::get_strtegy_energy_cost(src_unit, ENERGY_COST_落石))
                return pk::encode("气力不足");
            else if (getTargets_计略_落石().length == 0)
                return pk::encode("周围没有敌军");
            else
                return pk::encode("进行落石攻击");
        }

        bool isVisible_计略_落石()
        {
            if (pk::is_campaign() or pk::is_mission_running())
                return false;
            if (!ch::get_set_p(0).get_mod_set(部队计略扩展_开关))
                return false;
            return true;
        }

        bool isEnabled_计略_落石()
        {
            if (src_unit.energy < batt::get_strtegy_energy_cost(src_unit, ENERGY_COST_落石))
                return false;
            return getTargets_计略_落石().length > 0;
        }

        pk::array<pk::point_int> getTargets_计略_落石()
        {
            pk::array<pk::point_int> targets;
            auto range = pk::range(src_pos_, 1, 1);
            for (int i = 0; i < int(range.length); i++)
            {
                pk::hex @hex = pk::get_hex(range[i]);
                if (pk::is_terrain_enabled(hex.terrain) and hex.terrain == 地形_崖 and get_height_diff(src_pos_, range[i]) >= 0 and !hex.has_building and (!hex.has_unit or src_unit.pos == range[i]))
                {
                    targets.insertLast(pk::point_int(range[i], 1));
                }
            }
            return targets;
        }

        bool handler_计略_落石(pk::point dst_pos)
        {
            pk::add_energy(src_unit, -batt::get_strtegy_energy_cost(src_unit, ENERGY_COST_落石), true);

            if (func_priority(dst_pos) or pk::rand_bool(pk::min(100, pk::max(0, src_unit.attr.stat[部队能力_智力]))))
            {

                pk::create_building(pk::get_facility(设施_落石), dst_pos, src_unit.get_force_id());
                pk::building @building = pk::get_building(dst_pos);
                pk::complete(building);

                pk::attack(src_unit, pk::get_hex_object(dst_pos));

                if (pk::is_in_screen(src_pos_))
                {
                    switch (pk::rand(4))
                    {
                    case 0:
                        pk::say(pk::encode("成功了"), pk::get_person(src_unit.leader));
                        break;
                    case 1:
                        pk::say(pk::encode("用石头砸死敌军"), pk::get_person(src_unit.leader));
                        break;
                    case 2:
                        pk::say(pk::encode("滚石木全都扔下去"), pk::get_person(src_unit.leader));
                        break;
                    case 3:
                        pk::say(pk::encode("压垮敌方部队"), pk::get_person(src_unit.leader));
                        break;
                    }
                }

                ch::add_tp(pk::get_force(src_unit.get_force_id()), 10, dst_pos);

                pk::add_stat_exp(src_unit, 武将能力_统率, 4);

                pk::add_kouseki(src_unit, 100);
            }
            else
            {
                if (pk::is_in_screen(src_pos_))
                {
                    switch (pk::rand(2))
                    {
                    case 0:
                        pk::say(pk::encode("落石失败了"), pk::get_person(src_unit.leader));
                        break;
                    case 1:
                        pk::say(pk::encode("没有可用的石头"), pk::get_person(src_unit.leader));
                        break;
                    }
                }
            }

            ch::set_unit_action_done(src_unit);

            return true;
        }

        int get_height_diff(const pk::point &in src, const pk::point &in dst)
        {
            return pk::get_terrain_vertex(pk::hex_to_terrain_vertex_pos(src) + 2).height - pk::get_terrain_vertex(pk::hex_to_terrain_vertex_pos(dst) + 2).height;
        }

        //---------------------------------------------------------------------------
        // 奇袭
        //---------------------------------------------------------------------------

        string getText_计略_奇袭()
        {
            return pk::encode(pk::format("奇袭 ({})", batt::get_strtegy_energy_cost(src_unit, ENERGY_COST_奇袭)));
        }

        string getDesc_计略_奇袭()
        {
            if (src_unit.weapon > 兵器_战马 and !pk::is_in_water(src_unit))
                return pk::encode("该兵种无法实行");
            else if (src_unit.weapon == 兵器_走舸 and pk::is_in_water(src_unit))
                return pk::encode("走舸无法实行");
            else if (src_unit.energy < batt::get_strtegy_energy_cost(src_unit, ENERGY_COST_奇袭))
                return pk::encode("气力不足");
            else if (getTargets_计略_奇袭().length == 0)
                return pk::encode("周围没有敌军");
            else
                return pk::encode(pk::format("消耗气力执行奇袭 (必须 {} 气力)", ENERGY_COST_奇袭));
        }

        bool isVisible_计略_奇袭()
        {
            if (pk::is_campaign() or pk::is_mission_running())
                return false;
            if (!ch::get_set_p(0).get_mod_set(部队计略扩展_开关))
                return false;
            // if (src_unit.weapon > 兵器_战马 and !pk::is_in_water(src_unit)) return false;
            // else if (src_unit.weapon == 兵器_走舸 and pk::is_in_water(src_unit)) return false;
            return true;
        }

        bool isEnabled_计略_奇袭()
        {
            if (src_unit.weapon > 兵器_战马 and !pk::is_in_water(src_unit))
                return false;
            else if (src_unit.weapon == 兵器_走舸 and pk::is_in_water(src_unit))
                return false;
            else if (src_unit.energy < batt::get_strtegy_energy_cost(src_unit, ENERGY_COST_奇袭))
                return false;
            return getTargets_计略_奇袭().length > 0;
        }

        pk::array<pk::point_int> getTargets_计略_奇袭()
        {
            int movement = int(奇袭_移动力 * src_unit.attr.stat[部队能力_移动]);

            // 이동 목표 지점 획득
            pk::array<pk::point_int> target_pos;
            auto range = src_unit.get_movable_pos(src_pos_, movement);
            for (int i = 0; i < int(range.length); i++)
            {
                auto arr = pk::range(range[i], 1, 1);
                for (int j = 0; j < int(arr.length); j++)
                {
                    pk::unit @target_unit = pk::get_unit(arr[j]);
                    if (target_unit !is null and pk::is_enemy(src_unit, target_unit) and pk::is_valid_pos(getEmptyPos(arr[j])))
                        target_pos.insertLast(pk::point_int(arr[j], 0));
                }
            }
            return target_pos;
        }

        pk::point getEmptyPos(pk::point dst_pos)
        {
            pk::point EmptyPos = -1;
            int pos_range = 0;

            auto arr = pk::range(dst_pos, 1, 1);
            for (int i = 0; i < int(arr.length); i++)
            {
                pk::hex @hex = pk::get_hex(arr[i]);
                if (pk::is_terrain_enabled(hex.terrain) and !hex.has_building and !hex.has_unit and pos_range <= pk::get_distance(src_pos_, arr[i]))
                {
                    pos_range = pk::get_distance(src_pos_, arr[i]);
                    EmptyPos = arr[i];
                }
            }
            return EmptyPos;
        }

        bool handler_计略_奇袭(pk::point dst_pos)
        {
            pk::unit @target_unit = pk::get_unit(dst_pos);

            pk::point emptyPos = getEmptyPos(dst_pos);

            array<pk::point> steps;
            if (pk::is_valid_pos(emptyPos))
            {

                pk::add_energy(src_unit, -batt::get_strtegy_energy_cost(src_unit, ENERGY_COST_奇袭), true);

                if (pk::is_in_screen(src_pos_))
                {
                    pk::event::play_se(0x39, src_pos_);
                    pk::create_effect(0x3a, src_pos_);
                }

                int stat_delta = 100;
                if (target_unit.leader < 武将_灵帝 or target_unit.leader > 武将_学者)
                    stat_delta = pk::max(0, src_unit.attr.stat[部队能力_智力] - target_unit.attr.stat[部队能力_智力]);

                if (func_priority(dst_pos) or pk::rand_bool(pk::min(100, 40 + pk::max(0, stat_delta))) or (src_unit.has_skill(特技_急袭) and !pk::is_in_water(src_unit)) or (src_unit.has_skill(特技_强袭) and pk::is_in_water(src_unit)))
                {
                    if (pk::is_in_screen(src_pos_))
                    {
                        switch (pk::rand(2))
                        {
                        case 0:
                            pk::play_voice(0x1C, pk::get_person(src_unit.leader));
                            break;
                        case 1:
                            pk::play_voice(0x1D, pk::get_person(src_unit.leader));
                            break;
                        }
                    }

                    pk::person @src_leader = pk::get_person(src_unit.leader);
                    pk::person @attacker = pk::get_person(武将_武将);

                    pk::force @force = pk::get_force(src_unit.get_force_id());
                    int district_num = pk::get_district_id(force, 1);

                    pk::set_district(attacker, district_num);
                    attacker.mibun = 身份_一般;
                    attacker.birth = pk::get_year() - 30;
                    attacker.death = pk::min(353, attacker.birth + 99);
                    attacker.appearance = pk::get_year() - 10;
                    attacker.skill = 特技_突袭;

                    attacker.base_stat[武将能力_统率] = int(1.0f * src_leader.stat[武将能力_统率]);
                    attacker.base_stat[武将能力_武力] = int(1.0f * src_leader.stat[武将能力_武力]);
                    attacker.base_stat[武将能力_智力] = int(1.0f * src_leader.stat[武将能力_智力]);
                    attacker.base_stat[武将能力_政治] = int(1.0f * src_leader.stat[武将能力_政治]);
                    attacker.base_stat[武将能力_魅力] = int(1.0f * src_leader.stat[武将能力_魅力]);

                    int ground_weapon = pk::get_ground_weapon_id(src_unit);

                    attacker.update();

                    int troops = src_unit.troops;
                    int gold = 0;
                    int food = troops;

                    pk::unit @atk_unit = pk::create_unit(pk::get_building(pk::get_service(src_unit)), attacker, null, null, troops, ground_weapon, 兵器_走舸, gold, food, emptyPos);
                    pk::set_energy(atk_unit, src_unit.energy);

                    if (pk::is_in_screen(emptyPos))
                        pk::create_effect(0x4b, emptyPos);

                    if (atk_unit.status == 部队状态_通常)
                        pk::attack(atk_unit, target_unit);

                    if (pk::rand_bool(30))
                        pk::set_status(target_unit, atk_unit, 部队状态_混乱, 2, true);

                    ch::add_troops(src_unit, -(troops - atk_unit.troops) / 2, true);

                    if (!pk::is_alive(atk_unit))
                        pk::reset(attacker);

                    ch::add_troops(atk_unit, -atk_unit.troops, false);
                    if (atk_unit.troops <= 0)
                    {
                        pk::kill(atk_unit);
                        pk::reset(attacker);
                    }

                    //---------------------------------------------

                    if (pk::is_in_screen(src_pos_))
                    {
                        switch (pk::rand(4))
                        {
                        case 0:
                            pk::say(pk::encode("大意了..."), pk::get_person(target_unit.leader));
                            break;
                        case 1:
                            pk::say(pk::encode("敌人的奇袭?"), pk::get_person(target_unit.leader));
                            break;
                        case 2:
                            pk::say(pk::encode("到底从何而来的?"), pk::get_person(target_unit.leader));
                            break;
                        case 3:
                            pk::say(pk::encode("快振作起来."), pk::get_person(target_unit.leader));
                            break;
                        }
                        switch (pk::rand(4))
                        {
                        case 0:
                            pk::say(pk::encode("成功奇袭敌军"), pk::get_person(src_unit.leader));
                            break;
                        case 1:
                            pk::say(pk::encode("趁势扰乱敌军后方!"), pk::get_person(src_unit.leader));
                            break;
                        case 2:
                            pk::say(pk::encode("我们上"), pk::get_person(src_unit.leader));
                            break;
                        case 3:
                            pk::say(pk::encode("敌军被冲垮了"), pk::get_person(src_unit.leader));
                            break;
                        }
                    }

                    ch::add_tp(pk::get_force(src_unit.get_force_id()), 20, dst_pos);

                    pk::add_stat_exp(src_unit, 武将能力_统率, 4);

                    pk::add_kouseki(src_unit, 100);
                }
                else
                {
                    if (pk::is_in_screen(src_pos_))
                    {
                        switch (pk::rand(2))
                        {
                        case 0:
                            pk::play_voice(0x45, pk::get_person(target_unit.leader));
                            break;
                        case 1:
                            pk::play_voice(0x46, pk::get_person(target_unit.leader));
                            break;
                        }
                        pk::say(pk::encode("奇袭早被我看透了."), pk::get_person(target_unit.leader));
                        pk::say(pk::encode("被敌人发现了吗?"), pk::get_person(src_unit.leader));
                    }
                }
            }

            // 행동완료
            ch::set_unit_action_done(src_unit);

            return true;
        }

        //---------------------------------------------------------------------------
        // 鼓舞
        //---------------------------------------------------------------------------

        string getText_计略_鼓舞()
        {
            return pk::encode(pk::format("鼓舞({})", batt::get_strtegy_energy_cost(src_unit, ENERGY_COST_鼓舞))); // guwu
        }

        string getDesc_计略_鼓舞()
        {
            if (pk::get_person(src_unit.leader).rank >= 官职_无 and pk::get_person(src_unit.leader).mibun == 身份_一般)
                return pk::encode("将领官职不符合条件");
            else if (src_unit.energy < batt::get_strtegy_energy_cost(src_unit, ENERGY_COST_鼓舞))
                return pk::encode("气力不足.");
            else if (getTargets_计略_鼓舞().length == 0)
                return pk::encode("范围内没有我军部队");
            else
                return pk::encode("消耗气力, 恢复其他我方部队气力");
        }

        bool isVisible_计略_鼓舞()
        {
            if (pk::is_campaign() or pk::is_mission_running())
                return false;
            if (!ch::get_set_p(0).get_mod_set(部队计略扩展_开关))
                return false;
            if (pk::get_person(src_unit.leader).rank >= 官职_无 and pk::get_person(src_unit.leader).mibun == 身份_一般)
                return false;
            return true;
        }

        bool isEnabled_计略_鼓舞()
        {
            if (pk::get_person(src_unit.leader).rank >= 官职_无 and pk::get_person(src_unit.leader).mibun == 身份_一般)
                return false;
            else if (src_unit.energy < batt::get_strtegy_energy_cost(src_unit, ENERGY_COST_鼓舞))
                return false;
            return getTargets_计略_鼓舞().length > 0;
        }

        pk::array<pk::point_int> getTargets_计略_鼓舞()
        {
            pk::array<pk::point_int> target_units;
            auto range = pk::range(src_pos_, 1, 1 + func_range_add());
            for (int i = 0; i < int(range.length); i++)
            {
                auto dst_unit = pk::get_unit(range[i]);
                if (dst_unit !is null and src_unit.pos != dst_unit.pos and src_unit.get_force_id() == dst_unit.get_force_id())
                    target_units.insertLast(pk::point_int(range[i], 1));
            }
            return target_units;
        }

        bool handler_计略_鼓舞(pk::point dst_pos)
        {
            pk::unit @target_unit = pk::get_unit(dst_pos);

            if (pk::is_in_screen(src_pos_))
            {
                pk::play_voice(0x31, pk::get_person(src_unit.leader));
                pk::event::play_se(0x39, src_pos_);
                pk::create_effect(0x3a, src_pos_);
            }

            pk::add_energy(src_unit, -batt::get_strtegy_energy_cost(src_unit, ENERGY_COST_鼓舞), true);
            pk::say(pk::encode("给我方部队鼓舞士气!"), pk::get_person(src_unit.leader));

            pk::add_energy(target_unit, (ENERGY_COST_鼓舞 / 2), true);

            pk::say(pk::encode("感谢!我们会加把劲的!"), pk::get_person(target_unit.leader));

            if (pk::is_in_screen(target_unit.pos))
                pk::create_effect(0x3d, target_unit.pos);

            ch::add_tp(pk::get_force(src_unit.get_force_id()), 30, dst_pos);

            pk::add_stat_exp(src_unit, 武将能力_智力, 4);

            pk::add_kouseki(src_unit, 100);

            ch::set_unit_action_done(src_unit);

            return true;
        }

        //---------------------------------------------------------------------------
        // 大鼓舞
        //---------------------------------------------------------------------------

        string getText_计略_大鼓舞()
        {
            return pk::encode(pk::format("大鼓舞 ({})", batt::get_strtegy_energy_cost(src_unit, ENERGY_COST_大鼓舞))); // da guwu
        }

        string getDesc_计略_大鼓舞()
        {
            if (pk::get_person(src_unit.leader).rank >= 官职_无 and pk::get_person(src_unit.leader).mibun == 身份_一般)
                return pk::encode("官职不符合条件.");
            else if (src_unit.energy < batt::get_strtegy_energy_cost(src_unit, ENERGY_COST_大鼓舞))
                return pk::encode("气力不足.");
            else if (getTargets_计略_大鼓舞().length == 0)
                return pk::encode("范围内没有我军部队");
            else
                return pk::encode("耗尽气力, 恢复所选部队及周围部队气力");
        }

        bool isVisible_计略_大鼓舞()
        {
            if (pk::is_campaign() or pk::is_mission_running())
                return false;
            if (!ch::get_set_p(0).get_mod_set(部队计略扩展_开关))
                return false;
            if (pk::get_person(src_unit.leader).rank >= 官职_无 and pk::get_person(src_unit.leader).mibun == 身份_一般)
                return false;
            return true;
        }

        bool isEnabled_计略_大鼓舞()
        {
            if (pk::get_person(src_unit.leader).rank >= 官职_无 and pk::get_person(src_unit.leader).mibun == 身份_一般)
                return false;
            else if (src_unit.energy < batt::get_strtegy_energy_cost(src_unit, ENERGY_COST_大鼓舞))
                return false;
            return getTargets_计略_大鼓舞().length > 0;
        }

        pk::array<pk::point_int> getTargets_计略_大鼓舞()
        {
            pk::array<pk::point_int> target_units;
            auto range = pk::range(src_pos_, 1, 2 + func_range_add());
            for (int i = 0; i < int(range.length); i++)
            {
                auto dst_unit = pk::get_unit(range[i]);
                if (dst_unit !is null and src_unit.pos != dst_unit.pos and src_unit.get_force_id() == dst_unit.get_force_id())
                    target_units.insertLast(pk::point_int(range[i], 1));
            }
            return target_units;
        }

        bool handler_计略_大鼓舞(pk::point dst_pos)
        {
            pk::unit @target_unit = pk::get_unit(dst_pos);

            if (pk::is_in_screen(src_pos_))
            {
                pk::play_voice(0x31, pk::get_person(src_unit.leader)); // 음성 : 계략2
                pk::event::play_se(0x39, src_pos_);
                pk::create_effect(0x3a, src_pos_);
            }

            pk::add_energy(src_unit, -batt::get_strtegy_energy_cost(src_unit, ENERGY_COST_大鼓舞), true);
            pk::say(pk::encode("擂鼓助威!"), pk::get_person(src_unit.leader));

            pk::add_energy(target_unit, (ENERGY_COST_大鼓舞 / 4), true);

            auto range = pk::range(target_unit.pos, 1, 1);
            for (int i = 0; i < int(range.length); i++)
            {
                auto dst_unit = pk::get_unit(range[i]);
                if (dst_unit !is null and src_unit.pos != dst_unit.pos and src_unit.get_force_id() == dst_unit.get_force_id())
                {
                    pk::add_energy(dst_unit, (ENERGY_COST_大鼓舞 / 4), true);

                    if (pk::is_in_screen(dst_unit.pos))
                    {
                        pk::say(pk::encode("士气旺盛,勇往直前!"), pk::get_person(dst_unit.leader));

                        if (pk::is_in_screen(dst_unit.pos))
                            pk::create_effect(0x3d, dst_unit.pos);
                    }
                }
            }

            ch::add_tp(pk::get_force(src_unit.get_force_id()), 50, dst_pos);

            pk::add_stat_exp(src_unit, 武将能力_智力, 6);

            pk::add_kouseki(src_unit, 150);

            ch::set_unit_action_done(src_unit);

            return true;
        }

        int getChance_挑衅(pk::point dst_pos)
        {
            pk::building @target_building = pk::get_building(dst_pos);
            pk::person @gunshi = ch::get_best_stat_member(target_building, 武将能力_智力);
            int rate = get_provoke_rate(src_unit, gunshi);
            if (src_unit.has_skill(特技_论客))
                rate *= 2;
            if (pk::is_alive(target_building) and pk::is_valid_base_id(target_building.get_id()))
            {
                // pk::list<pk::person@> list = pk::get_idle_person_list(target_building);
                // if (list.count == 1) rate /= 10;
                // else if (list.count == 2) rate /= 5;
                // 每一点cd降低15成功率上限
                rate = pk::min(rate, int(100 - ch::get_base_p(target_building.get_id()).provoke_cd * 15));
                return rate;
            }
            return 0;
        }

        string getText_计略_挑衅()
        {
            return pk::encode(pk::format("挑衅({})", batt::get_strtegy_energy_cost(src_unit, ENERGY_COST_挑衅)));
        }

        string getDesc_计略_挑衅()
        {
            if (src_unit.energy < batt::get_strtegy_energy_cost(src_unit, ENERGY_COST_挑衅))
                return pk::encode("气力不足");
            else if (getTargets_计略_挑衅().length == 0)
                return pk::encode("范围内没有敌方太守据点");
            else
                return pk::encode("消耗气力挑动敌方将领");
        }

        bool isVisible_计略_挑衅()
        {
            if (pk::is_campaign() or pk::is_mission_running())
                return false;
            if (!ch::get_set_p(0).get_mod_set(部队计略扩展_开关))
                return false;
            return true;
        }

        bool isEnabled_计略_挑衅()
        {
            if (src_unit.energy < batt::get_strtegy_energy_cost(src_unit, ENERGY_COST_挑衅))
                return false;
            return getTargets_计略_挑衅().length > 0;
        }

        pk::array<pk::point_int> getTargets_计略_挑衅()
        {
            pk::array<pk::point_int> targets;
            auto range = pk::range(src_pos_, 1, 2 + func_range_add());
            for (int i = 0; i < int(range.length); i++)
            {
                auto hex = pk::get_hex(range[i]);
                if (hex.has_building)
                {
                    auto dst_building = pk::get_building(range[i]);
                    if (dst_building !is null and pk::is_enemy(src_unit, dst_building))
                    {
                        if (pk::is_valid_base_id(dst_building.get_id()))
                        {
                            pk::list<pk::person @> list = pk::get_person_list(dst_building, pk::mibun_flags(身份_君主, 身份_都督, 身份_太守, 身份_一般));
                            if (list.count > 0)
                                targets.insertLast(pk::point_int(range[i], 1));
                        }
                    }
                }
                else if (hex.has_unit)
                {
                    auto enemy_unit = pk::get_unit(range[i]);
                    if (enemy_unit !is null and pk::is_enemy(src_unit, enemy_unit))
                        targets.insertLast(pk::point_int(range[i], 1));
                }
            }
            return targets;
        }

        bool handler_计略_挑衅(pk::point dst_pos)
        {
            // pk::set_action_done(src_unit, true);
            auto hex = pk::get_hex(dst_pos);
            if (hex.has_building)
            {
                pk::building @target_building = pk::get_building(dst_pos);
                int base_id = target_building.get_id();
                if (pk::is_alive(target_building) and pk::is_valid_base_id(base_id))
                {
                    if (pk::is_in_screen(src_pos_))
                    {
                        pk::play_voice(0x32, pk::get_person(src_unit.leader));
                        pk::event::play_se(0x39, src_pos_);
                        pk::create_effect(0x3a, src_pos_);
                    }

                    pk::add_energy(src_unit, -batt::get_strtegy_energy_cost(src_unit, ENERGY_COST_挑衅), true);

                    pk::person @gunshi = ch::get_best_stat_member(target_building, 武将能力_智力);
                    int rate = get_provoke_rate(src_unit, gunshi);

                    if (src_unit.has_skill(特技_论客))
                        rate *= 2;
                    pk::list<pk::person @> list = pk::get_idle_person_list(target_building);
                    if (list.count == 1)
                        rate /= 10;
                    else if (list.count == 2)
                        rate /= 5;
                    // 每一点cd降低15成功率上限
                    rate = pk::min(rate, int(100 - ch::get_base_p(base_id).provoke_cd * 15));
                    // 挑衅概率重做，多次挑衅成功率降低（建筑物和部队设置被扰乱被挑衅的cd？随cd减少成功率逐渐恢复），被挑衅方智力加成计算，降低成功率上限？
                    if (pk::rand_bool(rate))
                    {
                        ch::get_base_p(base_id).provoke_cd = 5;
                        pk::say(pk::encode("别躲躲藏藏了,快出来吧!"), pk::get_person(src_unit.leader));

                        pk::point NearEmptyPos = func_EmptyPos(target_building);
                        if (pk::is_valid_pos(NearEmptyPos))
                        {
                            int weapon_id = 兵器_剑;
                            int default_troops = pk::min(5000, int(pk::get_troops(target_building) / 5));
                            int target_troops = default_troops;

                            func_weapon_select(target_building, default_troops, weapon_id, target_troops);

                            int target_food = pk::min(int(target_troops * 1.5f), int(pk::get_food(target_building) / 2));

                            ch::add_troops(target_building, -target_troops, false);
                            pk::add_food(target_building, -target_food, false);

                            if (weapon_id != 兵器_剑)
                                pk::add_weapon_amount(target_building, weapon_id, -target_troops, false);

                            @dst_unit = pk::create_unit(target_building, list[pk::rand(list.count)], null, null, target_troops, weapon_id, 兵器_走舸, 0, target_food, NearEmptyPos);
                            pk::say(pk::encode("我来会会你!"), pk::get_person(dst_unit.leader));

                            pk::set_order(dst_unit, 部队任务_攻击, src_unit.get_pos());

                            if (计略_挑衅_舌战启用)
                            {
                                func_fuck_atk(src_unit, dst_unit, 计略_挑衅_舌战启用);

                                if (pk::is_alive(src_unit) and pk::is_alive(dst_unit))
                                {
                                    @dst_unit_debate = @dst_unit;
                                    @src_unit_debate = @src_unit;

                                    unit_debate_list.clear();
                                    unit_debate_list.add(dst_unit);
                                }
                            }

                            ch::add_tp(pk::get_force(src_unit.get_force_id()), 30, dst_pos);

                            pk::add_stat_exp(src_unit, 武将能力_智力, 5);

                            pk::add_kouseki(src_unit, 100);
                        }
                    }
                    else
                    {
                        if (ch::get_base_p(base_id).provoke_cd > 0)
                            pk::say(pk::encode("同样的计策难道还妄想我们会多次上当嘛？"), gunshi);
                        pk::say(pk::encode("挑衅失败"), pk::get_person(src_unit.leader));
                    }
                }
            }
            else if (hex.has_unit)
            {

                @dst_unit = pk::get_unit(dst_pos);
                if (pk::is_alive(dst_unit))
                {
                    if (pk::is_in_screen(src_pos_))
                    {
                        pk::play_voice(0x32, pk::get_person(src_unit.leader));
                        pk::event::play_se(0x39, src_pos_);
                        pk::create_effect(0x3a, src_pos_);
                    }

                    pk::add_energy(src_unit, -batt::get_strtegy_energy_cost(src_unit, ENERGY_COST_挑衅), true);
                    func_fuck_msg(src_unit, 0);

                    int stat_delta = 100;
                    if (dst_unit.leader < 武将_灵帝 or dst_unit.leader > 武将_学者)
                        stat_delta = pk::max(0, src_unit.attr.stat[部队能力_智力] - dst_unit.attr.stat[部队能力_智力]);

                    if (func_priority(dst_pos) or src_unit.has_skill(特技_论客) or (pk::rand_bool(pk::min(100, 40 + pk::max(0, stat_delta)))))
                    {
                        func_fuck_msg(dst_unit, 1);

                        pk::add_energy(dst_unit, -(src_unit.attr.stat[部队能力_智力] / 5), true);
                        pk::set_order(dst_unit, 部队任务_攻击, src_unit.get_pos());

                        if (计略_挑衅_舌战启用)
                        {
                            func_fuck_atk(src_unit, dst_unit, 计略_挑衅_舌战启用);

                            if (pk::is_alive(src_unit) and pk::is_alive(dst_unit))
                            {
                                @dst_unit_debate = @dst_unit;
                                @src_unit_debate = @src_unit;

                                unit_debate_list.clear();
                                unit_debate_list.add(dst_unit);
                            }
                        }

                        ch::add_tp(pk::get_force(src_unit.get_force_id()), 30, dst_pos);

                        pk::add_stat_exp(src_unit, 武将能力_智力, 5);

                        pk::add_kouseki(src_unit, 100);
                    }
                    else
                    {
                        func_fuck_msg(dst_unit, 2);
                    }
                }
            }

            // 행동완료
            ch::set_unit_action_done(src_unit);

            return true;
        }

        int get_provoke_rate(pk::unit @src, pk::person @dst)
        {
            int dst_int = dst.stat[武将能力_智力];
            int src_int = src.attr.stat[部队能力_智力];
            if (ch::get_best_member_stat(src, 特技_神算, 武将能力_智力) > dst_int)
                return 100;

            int a = 0, b = 0, c = 0, d = 0, e = 0, f = 0, n = 0;
            b = data_849b24(dst.character);
            c = ch::get_best_member_stat(src, 部队能力_武力) / 20;

            d = src_int * 3 / 10 - dst_int / 5;
            d += b;
            d += c;

            e = a + d + 70;

            f = 100;
            f -= dst_int * 9 / 10;
            f *= src_int * src_int * 100;
            f /= dst_int * dst_int + src_int * src_int;
            f /= 55;
            f -= (100 - src_int) / 10;
            f += a;
            f += b;
            f += c;
            if (src_int < dst_int)
                f -= (dst_int - src_int) / 3;
            if (f < 1)
                f = 1;

            n = pk::max(1, pk::min(99, e, f));

            return n;
        }

        int data_849b24(int character)
        {
            switch (character)
            {
            case 性格_小心:
                return 3;
            case 性格_冷静:
                return 1;
            case 性格_刚胆:
                return 0;
            case 性格_莽撞:
                return -2;
            }
            return 0;
        }

        void func_fuck_atk(pk::unit @attacker, pk::unit @target, bool 启用)
        {
            if (启用 and attacker.status == 部队状态_通常)
            {
                if (pk::get_distance(target.pos, attacker.pos) == 1)
                    pk::attack(target, attacker);
                else if (pk::get_distance(target.pos, attacker.pos) == 2 and target.weapon == 兵器_弩)
                    pk::attack(target, attacker);
            }
        }

        pk::point func_EmptyPos(pk::building @building)
        {
            int max_range = 3;
            auto range = pk::range(building.get_pos(), 1, max_range);

            for (int j = 1; j <= int(max_range); j++)
            {
                for (int i = 0; i < int(range.length); i++)
                {
                    pk::hex @hex = pk::get_hex(range[i]);
                    if (!hex.has_building and !hex.has_unit and (pk::get_distance(range[i], src_unit.pos) <= j))
                        return range[i];
                }
            }
            return -1;
        }

        void func_weapon_select(pk::building @building, int troops, int &out weapon_sel, int &out troops_sel)
        {
            int weapon_max = 0;

            weapon_sel = 0;
            troops_sel = 0;

            for (int i = 兵器_枪; i <= 兵器_战马; i++)
            {
                int weapon_t = pk::get_weapon_amount(building, i);
                if (2000 <= weapon_t and weapon_max <= weapon_t)
                {
                    weapon_max = weapon_t;
                    weapon_sel = i;
                    troops_sel = pk::min(troops, weapon_max);
                }
            }

            if (weapon_sel == 0)
            {
                troops_sel = troops;
            }
        }

        void func_fuck_msg(pk::unit @msg_unit, int msg_case)
        {
            pk::person @leader = pk::get_person(msg_unit.leader);

            if (msg_case == 0)
            {
                switch (pk::rand(4))
                {
                case 0:
                    pk::say(pk::encode("你还是太年轻了"), leader);
                    break;
                case 1:
                    pk::say(pk::encode("真是头脑简单"), leader);
                    break;
                case 2:
                    pk::say(pk::encode("真是莽撞..."), leader);
                    break;
                case 3:
                    pk::say(pk::encode("受死..."), leader);
                    break;
                }
            }
            else if (msg_case == 1)
            {
                switch (pk::rand(4))
                {
                case 0:
                    pk::say(pk::encode("势要取汝之项上人头"), leader);
                    break;
                case 1:
                    pk::say(pk::encode("你在那等着!"), leader);
                    break;
                case 2:
                    pk::say(pk::encode("给我杀了他们!"), leader);
                    break;
                case 3:
                    pk::say(pk::encode("给我冲!"), leader);
                    break;
                }
            }
            else if (msg_case == 2)
            {
                switch (pk::rand(4))
                {
                case 0:
                    pk::say(pk::encode("无视他."), leader);
                    break;
                case 1:
                    pk::say(pk::encode("别管他."), leader);
                    break;
                case 2:
                    pk::say(pk::encode("当作犬吠..."), leader);
                    break;
                case 3:
                    pk::say(pk::encode("....."), leader);
                    break;
                }
            }
        }

        void scene_挑衅舌战()
        {
            pk::person @p0 = pk::get_person(src_unit_debate.leader);
            pk::person @p1 = pk::get_person(dst_unit_debate.leader);
            if (p0 !is null and p1 !is null)
            {
                string p0_name = pk::decode(pk::get_name(p0));
                string p1_name = pk::decode(pk::get_name(p1));

                pk::event::cutin(20);
                pk::message_box(pk::encode(pk::format("\x1b[1x{}\x1b[0x,你能成为我的对手嘛", p1_name)), p0);
                pk::message_box(pk::encode(pk::format("\x1b[1x{}\x1b[0x,你才不是我的对手.", p0_name)), p1);
                debate_result = pk::event::debate(p0, p1, p0.is_player(), p1.is_player(), false, 计略_挑衅_舌战观看).first;
            }
        }

        void func_debate_result()
        {
            // 舌战 결과 반영
            if (debate_result == 0)
            {
                func_debate_msg(src_unit_debate, 0);
                func_debate_msg(dst_unit_debate, 1);

                pk::add_energy(src_unit_debate, +2 * ENERGY_COST_挑衅舌战, true);
                pk::add_energy(dst_unit_debate, -2 * ENERGY_COST_挑衅舌战, true);

                pk::add_loyalty(pk::get_person(dst_unit_debate.leader), -5);
            }
            else if (debate_result == 1)
            {
                func_debate_msg(dst_unit_debate, 0);
                func_debate_msg(src_unit_debate, 1);

                pk::add_energy(dst_unit_debate, +2 * ENERGY_COST_挑衅舌战, true);
                pk::add_energy(src_unit_debate, -2 * ENERGY_COST_挑衅舌战, true);

                pk::add_loyalty(pk::get_person(src_unit_debate.leader), -5);
            }
        }

        void func_debate_msg(pk::unit @msg_unit, int msg_case)
        {
            pk::person @leader = pk::get_person(msg_unit.leader);

            if (msg_case == 0)
            {
                switch (pk::rand(4))
                {
                case 0:
                    pk::say(pk::encode("我们赢了!"), leader);
                    break;
                case 1:
                    pk::say(pk::encode("庆祝胜利!"), leader);
                    break;
                case 2:
                    pk::say(pk::encode("再前进一点!"), leader);
                    break;
                case 3:
                    pk::say(pk::encode("还是我军占了上风.."), leader);
                    break;
                }
            }
            else if (msg_case == 1)
            {
                switch (pk::rand(4))
                {
                case 0:
                    pk::say(pk::encode("竟然输了.."), leader);
                    break;
                case 1:
                    pk::say(pk::encode("快撤退!"), leader);
                    break;
                case 2:
                    pk::say(pk::encode("我不行了..."), leader);
                    break;
                case 3:
                    pk::say(pk::encode("这种请况.."), leader);
                    break;
                }
            }
            else if (msg_case == 2)
            {
                switch (pk::rand(4))
                {
                case 0:
                    pk::say(pk::encode("无视他!"), leader);
                    break;
                case 1:
                    pk::say(pk::encode("别管他..."), leader);
                    break;
                case 2:
                    pk::say(pk::encode("当作犬吠..."), leader);
                    break;
                case 3:
                    pk::say(pk::encode("不动如山..."), leader);
                    break;
                }
            }
        }

        //---------------------------------------------------------------------------
        // 回归
        //---------------------------------------------------------------------------

        string getText_计略_回归()
        {
            return pk::encode(pk::format("回归 ({})", batt::get_strtegy_energy_cost(src_unit, ENERGY_COST_回归)));
        }

        string getDesc_计略_回归()
        {
            if (pk::get_person(src_unit.leader).mibun == 身份_一般 and !src_unit.has_skill(特技_指导))
                return pk::encode("不是君主或都督,或没有特技指导");
            else if (src_unit.energy < batt::get_strtegy_energy_cost(src_unit, ENERGY_COST_回归))
                return pk::encode("气力不足");
            else if (getTargets_计略_回归().length == 0)
                return pk::encode("范围内没有我军完成行动的部队");
            else
                return pk::encode("大幅消耗该部队气力选中部队再行动");
        }

        bool isVisible_计略_回归()
        {
            if (pk::is_campaign() or pk::is_mission_running())
                return false;
            if (!ch::get_set_p(0).get_mod_set(部队计略扩展_开关))
                return false;
            if (pk::get_person(src_unit.leader).mibun == 身份_一般 and !src_unit.has_skill(特技_指导))
                return false;
            return true;
        }

        bool isEnabled_计略_回归()
        {
            if (pk::get_person(src_unit.leader).mibun == 身份_一般 and !src_unit.has_skill(特技_指导))
                return false;
            else if (src_unit.energy < batt::get_strtegy_energy_cost(src_unit, ENERGY_COST_回归))
                return false;
            return getTargets_计略_回归().length > 0;
        }

        pk::array<pk::point_int> getTargets_计略_回归()
        {
            pk::person @src_leader = pk::get_person(src_unit.leader);
            pk::array<pk::point_int> target_units;
            int src_官阶 = 0;
            if (src_leader.mibun != 身分_君主)
                src_官阶 = src_leader.rank / 8;
            auto range = pk::range(src_pos_, 1, 1 + func_range_add());
            for (int i = 0; i < int(range.length); i++)
            {
                auto dst_unit = pk::get_unit(range[i]);
                if (dst_unit !is null and src_unit.pos != dst_unit.pos and src_unit.get_force_id() == dst_unit.get_force_id() and dst_unit.action_done == true and (dst_unit.status != 部队状态_混乱 and dst_unit.status != 部队状态_伪报))
                {
                    pk::person @dst_leader = pk::get_person(dst_unit.leader);
                    if (dst_leader.mibun == 身分_君主)
                        continue; //  对君主无效
                    if (ch::compare_rank(src_leader, dst_leader, true))
                        continue;
                    // int rank = dst_leader.rank < 0 ? 80 : dst_leader.rank; // 血色剧本无官职是-1
                    // int dst_官阶 = rank / 8;
                    // if (src_官阶 >= dst_官阶) continue;    //  只能对官职低与自己的使用
                    target_units.insertLast(pk::point_int(range[i], 1));
                }
            }
            return target_units;
        }

        bool handler_计略_回归(pk::point dst_pos)
        {
            pk::unit @target_unit = pk::get_unit(dst_pos);

            if (pk::is_in_screen(src_pos_))
            {
                pk::play_voice(0x37, pk::get_person(src_unit.leader));
                pk::event::play_se(0x39, src_pos_);
                pk::create_effect(0x3a, src_pos_);
            }

            pk::add_energy(src_unit, -batt::get_strtegy_energy_cost(src_unit, ENERGY_COST_回归), true);
            pk::say(pk::encode("按照我的计策部队再度行动!!"), pk::get_person(src_unit.leader));

            pk::say(pk::encode("快动身别犹豫了!"), pk::get_person(target_unit.leader));
            target_unit.action_done = false;
            pk::set_remain_movement(target_unit, target_unit.attr.stat[部队能力_移动]);

            if (pk::is_in_screen(target_unit.pos))
                pk::create_effect(0x3a, target_unit.pos);

            ch::add_tp(pk::get_force(src_unit.get_force_id()), 30, dst_pos);

            pk::add_stat_exp(src_unit, 武将能力_智力, 4);

            pk::add_kouseki(src_unit, 100);

            ch::set_unit_action_done(src_unit);

            return true;
        }

        // -----------------------------------------------------------

    }

    Main main;
} // namespace 部队指令_部队计略