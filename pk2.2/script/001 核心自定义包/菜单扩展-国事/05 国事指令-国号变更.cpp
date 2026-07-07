// ## 2024/03/03 # 黑店小小二 # 剔除冗余代码 ##
// ## 2023/09/02 # 123 # 王爵国号 ##
// ## 2020/09/21 # 江东新风 # ch::add_tp替换 ##
// ## 2020/08/08 # 氕氘氚 # 加入【国事】菜单 ##
/*
@ 제작자: HoneyBee
@ 내용: 국호를 변경시킬 수 있는 기능

*/

namespace 국호_변경
{

    // ================ CUSTOMIZE ================

    const int TP_COST = 100;    // 기교P 필요량
    const int ACTION_COST = 50; // 행동력 필요량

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

        Main()
        {

            pk::menu_item item;
            item.menu = state_menu::菜单_国事;
            // ch::u8debug(pk::format("menu: guo hao bian geng {}", state_menu::菜单_国事));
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
        }

        string getText()
        {
            return pk::encode("变更国号");
        }

        string getDesc()
        {
            if (pk::is_protecting_the_emperor(force) or force.title > 爵位_王)
                return pk::encode("还未称王未拥有国号.");
            else if (force.kokugou == 国号_高丽)
                return pk::encode("高丽势力无法变更国号.");
            else if (force.kokugou == 国号_匈奴)
                return pk::encode("匈奴势力无法变更国号.");
            else if (force.kokugou == 国号_鲜卑)
                return pk::encode("鲜卑势力无法变更国号.");
            else if (kunshu_city.get_id() != kunshu.service)
                return pk::encode("只有君主所在的城市才能执行.");
            else if (pk::is_absent(kunshu) or pk::is_unitize(kunshu) or kunshu.action_done)
                return pk::encode("君主已行动或不在.");
            else if (force.tp < TP_COST)
                return pk::encode(pk::format("技巧点不足.(技巧点 {})", TP_COST));
            else if (pk::get_district(pk::get_district_id(force, 1)).ap < ACTION_COST)
                return pk::encode(pk::format("行动力不足. (必要行动力 {} )", ACTION_COST));
            else
                return pk::encode(pk::format("执行变更国号. (使用技巧点 {} )", TP_COST));
        }

        bool isVisible()
        {
            if (pk::is_protecting_the_emperor(force) or force.title > 爵位_王)
                return false;
            return true;
        }

        bool isEnabled()
        {
            if (pk::is_protecting_the_emperor(force) or force.title > 爵位_王)
                return false;
            else if (force.kokugou == 国号_高丽)
                return false;
            else if (force.kokugou == 国号_匈奴)
                return false;
            else if (force.kokugou == 国号_鲜卑)
                return false;
            else if (kunshu_city.get_id() != kunshu.service)
                return false;
            else if (pk::is_absent(kunshu) or pk::is_unitize(kunshu) or kunshu.action_done)
                return false;
            else if (force.tp < TP_COST)
                return false;
            else if (pk::get_district(pk::get_district_id(force, 1)).ap < ACTION_COST)
                return false;
            return true;
        }

        bool handler()
        {

            if (pk::choose({pk::encode(" 是 "), pk::encode(" 否 ")},
                           pk::encode(pk::format("是否要更改国家的国号?\n(使用技巧 {} )", TP_COST)), kunshu) == 1)
                return false;

            pk::message_box(pk::encode("我觉得更改这个国家的国号正是顺应天意!"), kunshu);

            // 국호 변경
            if (force.title == 爵位_皇帝)
                pk::select_kokugou(force, -1);
            else
            {
                int 王国号 = kunshu_city.get_id() + 42;
                force.kokugou = 王国号;
            }

            force.update();

            // 행동력 감소
            auto district = pk::get_district(pk::get_district_id(force, 1));
            pk::add_ap(district, -ACTION_COST);

            // 기교 감소
            ch::add_tp(force, -TP_COST, force.get_pos());

            pk::message_box(pk::encode("国号变更了."));
            pk::create_effect(0x51, kunshu_building.pos); // 이펙트효과

            kunshu.action_done = true;

            return true;
        }
    }

    Main main;
} // namespace 국호_변경