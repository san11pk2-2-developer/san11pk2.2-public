// ## 2022/06/19 # 铃 # 为新内政系统增加新的一级菜单，暂时注释掉早前的自动内政 ##
// ## 2021/09/26 # 江东新风 # 事件手动触发的一级菜单 ##
// ## 2021/01/18 # 江东新风 # 禁止拆建拼音改简体 ##
// ## 2020/12/15 # messi # 内政自动化改为太守自治 ##
// ## 2020/08/11 # 氕氘氚 # 修复太守不在时点击买卖可能出现的指針錯誤 ##
// ## 2020/08/08 # 氕氘氚 # 新增三个一级菜单 ##

namespace individual_menu
{
    // ======================================================================

    const string shortcut_个人 = "R";

    // ======================================================================

    int 菜单_个人 = -1;

    // ======================================================================

    class Main
    {

        pk::building @building_;
        pk::force @force_;
        pk::person @taishu_;
        pk::person @kunshu_;
        pk::city @city_;
        pk::gate @gate_;
        pk::port @port_;
        pk::district @district_;

        int menu_city_id_;
        int menu_force_id_;

        Main()
        {
            pk::menu_item menu_item_个人;
            menu_item_个人.menu = 菜单_建筑;
            menu_item_个人.pos = 9;
            menu_item_个人.shortcut = shortcut_个人;
            menu_item_个人.init = pk::building_menu_item_init_t(init_菜单_个人);
            menu_item_个人.is_visible = pk::menu_item_is_visible_t(isVisible_菜单_个人);
            menu_item_个人.is_enabled = pk::menu_item_is_enabled_t(isEnabled_菜单_个人);
            menu_item_个人.get_text = pk::menu_item_get_text_t(getText_菜单_个人);
            menu_item_个人.get_desc = pk::menu_item_get_desc_t(getDesc_菜单_个人);
            菜单_个人 = pk::add_menu_item(menu_item_个人);
            // ch::u8debug(pk::format("ge ren menu {}", 菜单_个人));
        }

        // =============================================================================================

        void init_菜单_个人(pk::building @building)
        {
            @building_ = @building;
            @force_ = pk::get_force(building.get_force_id());
            @taishu_ = pk::get_person(pk::get_taishu_id(building));
            @kunshu_ = pk::get_person(force_.kunshu);

            if ((building_.get_id() <= 41) and (building_.get_id() >= 0))
                @city_ = pk::building_to_city(building);
            else if ((building_.get_id() <= 51) and (building_.get_id() >= 42))
                @gate_ = pk::building_to_gate(building);
            else if ((building_.get_id() <= 86) and (building_.get_id() >= 52))
                @port_ = pk::building_to_port(building);
        }

        bool isVisible_菜单_个人()
        {
            if (pk::is_campaign() or pk::is_mission_running())
                return false;
            if (!ch::get_set_p(0).get_mod_set(个人菜单扩展_开关))
                return false;
            if (building_.get_id() >= 据点_末)
                return false;
            if (building_.get_id() != kunshu_.service)
                return false;
            return true;
        }

        string getText_菜单_个人()
        {
            return pk::encode("个人");
        }

        bool isEnabled_菜单_个人()
        {
            if (building_.get_id() >= 据点_末)
                return false;
            if (pk::is_absent(kunshu_) or pk::is_unitize(kunshu_))
                return false;
            // if (kunshu_.action_done == true) return false;   //和修养矛盾
            return true;
        }

        string getDesc_菜单_个人()
        {
            if (pk::is_absent(kunshu_) or pk::is_unitize(kunshu_))
                return pk::encode("君主未在城中.");
            // else if (kunshu_.action_done == true)
            //     return pk::encode("君主已完成行动.");
            else
                return pk::encode("执行君主个人行动.");
        }

    }

    Main main;
} // namespace individual_menu
