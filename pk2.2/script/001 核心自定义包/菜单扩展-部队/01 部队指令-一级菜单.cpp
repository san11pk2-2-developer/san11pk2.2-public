// ## 2026/01/08 # 星辰刻岁 # 更新menu的id为unit_menu::自定义菜单_部队指挥，避免和全局常量"菜单_部队"重名而出错 ##
// ## 2020/08/08 # 氕氘氚 # 从全局菜单分离到部队指令内 ##
namespace unit_menu
{

    int 自定义菜单_部队指挥 = -1;

    // ======================================================================

    class Main
    {
        Main()
        {

            // 部队菜单======================================================================================
            if (自定义菜单_部队指挥 == -1)
            {
                pk::menu_item menu_item_部队指挥;

                menu_item_部队指挥.menu = 菜单_部队;
                menu_item_部队指挥.get_text = cast<pk::menu_item_get_text_t @>(function() { return pk::encode("指挥"); }); // budui
                menu_item_部队指挥.is_visible = pk::menu_item_is_visible_t(isVisible);
                自定义菜单_部队指挥 = pk::add_menu_item(menu_item_部队指挥);
            }
        }

        bool isVisible()
        {
            if (pk::is_campaign() or pk::is_mission_running())
                return false;
            if (!ch::get_set_p(0).get_mod_set(部队指挥扩展_开关))
                return false;
            return true;
        }
    }

    Main main;
} // namespace unit_menu
