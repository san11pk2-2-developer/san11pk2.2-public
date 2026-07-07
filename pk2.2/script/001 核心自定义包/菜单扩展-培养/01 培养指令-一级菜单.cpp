// ## 2022/06/19 # 铃 # 为新内政系统增加新的一级菜单，暂时注释掉早前的自动内政 ##
// ## 2021/09/26 # 江东新风 # 事件手动触发的一级菜单 ##
// ## 2021/01/18 # 江东新风 # 禁止拆建拼音改简体 ##
// ## 2020/12/15 # messi # 内政自动化改为太守自治 ##
// ## 2020/08/11 # 氕氘氚 # 修复太守不在时点击买卖可能出现的指針錯誤 ##
// ## 2020/08/08 # 氕氘氚 # 新增三个一级菜单 ##

namespace cultivate_menu
{
    // ======================================================================

    const string shortcut_培养 = "T";

    // ======================================================================

    int 菜单_培养 = -1;

    int 培养_展开_当前 = 0;
    const int 培养_展开_强化战术 = 1;
    const int 培养_展开_脱胎換骨 = 2;
    const int 培养_展开_进修特技 = 3;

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

            pk::menu_item menu_item_培养;
            menu_item_培养.menu = 菜单_建筑;
            menu_item_培养.pos = 10;
            menu_item_培养.shortcut = shortcut_培养;
            menu_item_培养.init = pk::building_menu_item_init_t(init_菜单_培养);
            menu_item_培养.is_visible = pk::menu_item_is_visible_t(isVisible_菜单_培养);
            menu_item_培养.is_enabled = pk::menu_item_is_enabled_t(isEnabled_菜单_培养);
            menu_item_培养.get_text = pk::menu_item_get_text_t(getText_菜单_培养);
            menu_item_培养.get_desc = pk::menu_item_get_desc_t(getDesc_菜单_培养);
            菜单_培养 = pk::add_menu_item(menu_item_培养);
        }

        // =============================================================================================

        void init_菜单_培养(pk::building @building)
        {
            @building_ = @building;
            @taishu_ = pk::get_person(pk::get_taishu_id(building));
        }

        bool isVisible_菜单_培养()
        {
            if (pk::is_campaign() or pk::is_mission_running())
                return false;
            if (!ch::get_set_p(0).get_mod_set(培养菜单扩展_开关))
                return false;
            if (building_.get_id() >= 据点_末)
                return false;
            return true;
        }

        string getText_菜单_培养()
        {
            return pk::encode("培养");
        }

        bool isEnabled_菜单_培养()
        {
            if (building_.get_id() >= 据点_末)
                return false;
            return true;
        }

        string getDesc_菜单_培养()
        {
            return pk::encode("执行人才培养指令.");
        }

        // =============================================================================================

    }

    Main main;
} // namespace cultivate_menu
