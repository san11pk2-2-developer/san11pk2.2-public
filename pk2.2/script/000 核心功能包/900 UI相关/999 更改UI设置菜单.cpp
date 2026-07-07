

namespace 更改UI设置菜单
{

    class Main
    {
        pk::person@ 文官 = pk::get_person(武将_文官);
        int menu_num;
        Main()
        {
            add_menu();
        }

        void add_menu()
        {
            pk::menu_item menu_top;
            menu_top.menu = 菜单_用户;
            menu_top.init = pk::menu_item_init_t(init);
            menu_top.get_text = cast<pk::menu_item_get_text_t @>(function() { return pk::encode("更改UI设置菜单"); });
            menu_top.get_desc = cast<pk::menu_item_get_desc_t @>(function() { return pk::encode("可以隐藏部分UI"); });
            menu_num = pk::add_menu_item(menu_top);

            pk::menu_item menu_地理标注;
            menu_地理标注.menu = menu_num;
            menu_地理标注.get_text = cast<pk::menu_item_get_text_t @>(function() { return pk::encode("更改地理标注显示"); });
            menu_地理标注.get_desc = cast<pk::menu_item_get_desc_t @>(function() { return pk::encode("可以显示/隐藏地理标注"); });
            menu_地理标注.is_enabled = pk::menu_item_is_enabled_t(isEnabled);
            menu_地理标注.handler = pk::menu_item_handler_t(handler_地理标注);
            pk::add_menu_item(menu_地理标注);

            pk::menu_item menu_县城图标;
            menu_县城图标.menu = menu_num;
            menu_县城图标.get_text = cast<pk::menu_item_get_text_t @>(function() { return pk::encode("更改县城图标显示"); });
            menu_县城图标.get_desc = cast<pk::menu_item_get_desc_t @>(function() { return pk::encode("可以显示/隐藏县城图标"); });
            menu_县城图标.is_enabled = pk::menu_item_is_enabled_t(isEnabled);
            menu_县城图标.handler = pk::menu_item_handler_t(handler_县城图标);
            pk::add_menu_item(menu_县城图标);
        }

        //---------------------------------------------------------------------------------------

        void init()
        {
        }

        bool isEnabled()
        {
            return true;
        }

        bool handler_地理标注()
        {
            pk::array<string> arr_settings = {"隐藏", "显示" };

            int value = UI::show_address_name;
            int answer = pk::choose(
                {pk::encode("隐藏"), pk::encode("显示"), pk::encode("取消")},
                pk::encode(pk::format("当前设置为\x1b[1x{}\x1b[0x.\n地理标注，是否更改?", arr_settings[value])), 文官);

            if (answer > 1)
                return false;

            UI::show_address_name = answer;
            pk::message_box(pk::encode(pk::format("已\x1b[1x{}\x1b[0x地理标注!!", arr_settings[answer])), 文官);

            return true;
        }

        bool handler_县城图标()
        {
            pk::array<string> arr_settings = {"隐藏", "显示" };

            int value = UI::show_spec_icon;
            int answer = pk::choose(
                {pk::encode("隐藏"), pk::encode("显示"), pk::encode("取消")},
                pk::encode(pk::format("当前设置为\x1b[1x{}\x1b[0x.\n地理标注，是否更改?", arr_settings[value])), 文官);

            if (answer > 1)
                return false;

            UI::show_spec_icon = answer;
            pk::message_box(pk::encode(pk::format("已\x1b[1x{}\x1b[0x县城图标!!", arr_settings[answer])), 文官);

            return true;
        }

        
    }

    Main main;
} // namespace 플레이설정변경메뉴